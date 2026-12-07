//
//  RBDrawingState.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>
#include <RenderBox/RBBlendMode.h>
#include <RenderBox/RBBlurFlags.h>
#include <RenderBox/RBColor.h>
#include <RenderBox/RBColorFilterFlags.h>
#include <RenderBox/RBGradientFlags.h>
#include <RenderBox/RBLayerFlags.h>
#include <RenderBox/RBPath.h>
#include <RenderBox/RBShaderFlags.h>
#include <RenderBox/RBShadowFlags.h>
#include <RenderBox/RBUUID.h>

#if RB_OBJC_FOUNDATION
#import <CoreGraphics/CoreGraphics.h>
#import <Foundation/Foundation.h>
#endif

RB_ASSUME_NONNULL_BEGIN

typedef struct _RBDrawingState *RBDrawingState RB_SWIFT_STRUCT;

#if RB_OBJC_FOUNDATION
@class RBAnimation, RBDisplayList, RBDisplayListPredicate, RBDisplayListTransform, RBFill, RBShader, RBShape, RBTransition;
@protocol RBDisplayListContents;

RB_EXTERN_C_BEGIN

RB_EXPORT RBDrawingState RBDrawingStateInit(RBDrawingState source) RB_SWIFT_NAME(RBDrawingState.copy(self:));
RB_EXPORT void RBDrawingStateDestroy(RBDrawingState state) RB_SWIFT_NAME(RBDrawingState.destroy(self:));
RB_EXPORT RBDisplayList *RBDrawingStateGetDisplayList(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.displayList(self:));
RB_EXPORT RBColorSpace RBDrawingStateGetDefaultColorSpace(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.defaultColorSpace(self:));

RB_EXPORT uint32_t RBDrawingStateGetIdentifier(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.identifier(self:));
RB_EXPORT void RBDrawingStateSetIdentifier(RBDrawingState state, uint32_t identifier, NSUUID *_Nullable ns) RB_SWIFT_NAME(RBDrawingState.setIdentifier(self:_:namespace:));
RB_EXPORT RBUUID RBDrawingStateGetIdentifierNamespace2(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.identifierNamespace(self:));
RB_EXPORT void RBDrawingStateSetIdentifier2(RBDrawingState state, uint32_t identifier, RBUUID ns) RB_SWIFT_NAME(RBDrawingState.setIdentifier(self:_:in:));
RB_EXPORT void RBDrawingStateSetTransition(RBDrawingState state, RBTransition *_Nullable transition) RB_SWIFT_NAME(RBDrawingState.setTransition(self:_:));
RB_EXPORT void RBDrawingStateSetAttribute(RBDrawingState state, id value, uint32_t attribute) RB_SWIFT_NAME(RBDrawingState.setAttribute(self:_:forKey:));
RB_EXPORT void RBDrawingStateAddAnimationStyle(RBDrawingState state, RBAnimation *_Nullable animation, RBUUID id) RB_SWIFT_NAME(RBDrawingState.addAnimation(self:_:id:));

RB_EXPORT CGAffineTransform RBDrawingStateGetCTM(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.ctm(self:));
RB_EXPORT void RBDrawingStateSetCTM(RBDrawingState state, CGAffineTransform transform) RB_SWIFT_NAME(setter:RBDrawingState.ctm(self:newValue:));
RB_EXPORT void RBDrawingStateConcatCTM(RBDrawingState state, CGAffineTransform transform) RB_SWIFT_NAME(RBDrawingState.concatenate(self:_:));
RB_EXPORT void RBDrawingStateTranslateCTM(RBDrawingState state, CGFloat x, CGFloat y) RB_SWIFT_NAME(RBDrawingState.translate(self:x:y:));
RB_EXPORT void RBDrawingStateScaleCTM(RBDrawingState state, CGFloat x, CGFloat y) RB_SWIFT_NAME(RBDrawingState.scale(self:x:y:));
RB_EXPORT void RBDrawingStateRotateCTM(RBDrawingState state, CGFloat radians) RB_SWIFT_NAME(RBDrawingState.rotate(self:by:));
RB_EXPORT CGRect RBDrawingStateGetClipBoundingBox(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.clipBoundingBox(self:));
RB_EXPORT void RBDrawingStateClipShape(RBDrawingState state, RBShape *shape, uint32_t mode) RB_SWIFT_NAME(RBDrawingState.clip(self:shape:mode:));
RB_EXPORT void RBDrawingStateClipShape2(RBDrawingState state, RBShape *shape, float alpha, uint32_t mode) RB_SWIFT_NAME(RBDrawingState.clip(self:shape:alpha:mode:));
RB_EXPORT void RBDrawingStateDrawShape(RBDrawingState state, RBShape *shape, RBFill *fill, float alpha, RBBlendMode mode) RB_SWIFT_NAME(RBDrawingState.draw(self:shape:fill:alpha:blendMode:));
RB_EXPORT void RBDrawingStateDrawDisplayList(RBDrawingState state, id<RBDisplayListContents> contents) RB_SWIFT_NAME(RBDrawingState.draw(self:contents:));
RB_EXPORT void RBDrawingStateDrawDisplayList2(RBDrawingState state, id<RBDisplayListContents> contents, float alpha) RB_SWIFT_NAME(RBDrawingState.draw(self:contents:alpha:));

RB_EXPORT RBDrawingState RBDrawingStateBeginLayer(RBDrawingState state, RBLayerFlags flags) RB_SWIFT_NAME(RBDrawingState.beginLayer(self:flags:));
RB_EXPORT void RBDrawingStateDrawLayer(RBDrawingState state, RBDrawingState layer, float alpha, RBBlendMode mode) RB_SWIFT_NAME(RBDrawingState.draw(self:layer:alpha:blendMode:));
RB_EXPORT void RBDrawingStateClipLayer(RBDrawingState state, RBDrawingState layer, float alpha, uint32_t mode) RB_SWIFT_NAME(RBDrawingState.clip(self:layer:alpha:mode:));
RB_EXPORT RBDrawingState _Nullable RBDrawingStateFromCGContext(CGContextRef context, float *alpha, RBBlendMode *blendMode) RB_SWIFT_NAME(RBDrawingState.from(_:alpha:blendMode:));
RB_EXPORT CGContextRef RBDrawingStateBeginCGContext(RBDrawingState state, float alpha, uint32_t flags) CF_RETURNS_NOT_RETAINED RB_SWIFT_NAME(RBDrawingState.beginCGContext(self:alpha:flags:));
RB_EXPORT void RBDrawingStateEndCGContext(RBDrawingState state) RB_SWIFT_NAME(RBDrawingState.endCGContext(self:));

RB_EXPORT void RBDrawingStateAddPredicateStyle(RBDrawingState state, RBDisplayListPredicate *predicate) RB_SWIFT_NAME(RBDrawingState.addPredicate(self:_:));
RB_EXPORT void RBDrawingStateAddTransformStyle(RBDrawingState state, RBDisplayListTransform *transform) RB_SWIFT_NAME(RBDrawingState.addTransform(self:_:));
RB_EXPORT void RBDrawingStateAddProjectionStyle(RBDrawingState state, const float *matrix) RB_SWIFT_NAME(RBDrawingState.addProjection(self:_:));
RB_EXPORT void RBDrawingStateAddAffineTransformStyle(RBDrawingState state, const CGAffineTransform *transform) RB_SWIFT_NAME(RBDrawingState.addAffineTransform(self:_:));
RB_EXPORT void RBDrawingStateAddRotationStyle(RBDrawingState state, CGFloat angle, CGPoint anchor) RB_SWIFT_NAME(RBDrawingState.addRotation(self:angle:anchor:));
RB_EXPORT void RBDrawingStateAddRotation3DStyle(RBDrawingState state, CGFloat angle, float axisX, float axisY, float axisZ, float anchorX, float anchorY, float anchorZ, CGFloat perspective, CGFloat flipWidth) RB_SWIFT_NAME(RBDrawingState.addRotation3D(self:angle:axisX:axisY:axisZ:anchorX:anchorY:anchorZ:perspective:flipWidth:));
RB_EXPORT void RBDrawingStateAddPathProjectionStyle(RBDrawingState state, CGPoint startPoint, CGPoint endPoint, RBPath path, const CGAffineTransform *transform, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addPathProjection(self:startPoint:endPoint:path:transform:flags:));
RB_EXPORT void RBDrawingStateAddBlurFilter(RBDrawingState state, CGFloat radius, CGRect bounds, RBBlurFlags flags) RB_SWIFT_NAME(RBDrawingState.addBlur(self:radius:bounds:flags:));
RB_EXPORT void RBDrawingStateAddVariableBlurFilter(RBDrawingState state, CGFloat radius, RBFill *mask, CGRect bounds, RBBlurFlags flags) RB_SWIFT_NAME(RBDrawingState.addVariableBlur(self:radius:mask:bounds:flags:));
RB_EXPORT void RBDrawingStateAddVariableBlurLayer(RBDrawingState state, RBDrawingState layer, float alpha, CGFloat scale, CGFloat radius, CGRect bounds, RBBlurFlags flags) RB_SWIFT_NAME(RBDrawingState.addVariableBlurLayer(self:layer:alpha:scale:radius:bounds:flags:));
RB_EXPORT void RBDrawingStateAddColorMatrixFilter(RBDrawingState state, const float *matrix, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addColorMatrix(self:_:flags:));
RB_EXPORT void RBDrawingStateAddColorMultiplyFilter(RBDrawingState state, RBColor color, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addColorMultiply(self:_:flags:));
RB_EXPORT void RBDrawingStateAddAlphaMultiplyFilter(RBDrawingState state, RBColor color, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addAlphaMultiply(self:_:flags:));
RB_EXPORT void RBDrawingStateAddAlphaMultiplyFilter2(RBDrawingState state, RBColor color, RBColorSpace colorSpace, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addAlphaMultiply(self:_:colorSpace:flags:));
RB_EXPORT void RBDrawingStateAddHueRotationFilter(RBDrawingState state, CGFloat radians, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addHueRotation(self:_:flags:));
RB_EXPORT void RBDrawingStateAddSaturationFilter(RBDrawingState state, float amount, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addSaturation(self:_:flags:));
RB_EXPORT void RBDrawingStateAddBrightnessFilter(RBDrawingState state, float amount, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addBrightness(self:_:flags:));
RB_EXPORT void RBDrawingStateAddContrastFilter(RBDrawingState state, float amount, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addContrast(self:_:flags:));
RB_EXPORT void RBDrawingStateAddColorInvertFilter(RBDrawingState state, float amount, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addColorInvert(self:_:flags:));
RB_EXPORT void RBDrawingStateAddGrayscaleFilter(RBDrawingState state, float amount, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addGrayscale(self:_:flags:));
RB_EXPORT void RBDrawingStateAddLuminanceToAlphaFilter(RBDrawingState state, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addLuminanceToAlpha(self:flags:));
RB_EXPORT void RBDrawingStateAddAlphaThresholdFilter(RBDrawingState state, float minimum, float maximum, RBColor color) RB_SWIFT_NAME(RBDrawingState.addAlphaThreshold(self:min:max:color:));
RB_EXPORT void RBDrawingStateAddAlphaGradientFilter(RBDrawingState state, NSInteger count, const RBColor *colors, const CGFloat *locations, RBGradientFlags flags) RB_SWIFT_NAME(RBDrawingState.addAlphaGradient(self:stopCount:colors:locations:flags:));
RB_EXPORT void RBDrawingStateAddShadowStyle(RBDrawingState state, CGFloat radius, CGSize offset, RBColor color, RBBlendMode blend, RBShadowFlags flags) RB_SWIFT_NAME(RBDrawingState.addShadow(self:radius:offset:color:blendMode:flags:));
RB_EXPORT void RBDrawingStateAddShadowStyle3(RBDrawingState state, CGFloat radius, float midpoint, CGSize offset, RBColor color, RBColorSpace space, RBBlendMode blend, RBShadowFlags flags) RB_SWIFT_NAME(RBDrawingState.addShadow(self:radius:midpoint:offset:color:colorSpace:blendMode:flags:));

RB_EXPORT void RBDrawingStateAddShaderFilter(RBDrawingState state, RBShader *shader, CGSize maxSampleOffset, const CGRect *_Nullable bounds, RBShaderFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addShader(self:_:maxSampleOffset:bounds:flags:));
RB_EXPORT void RBDrawingStateAddColorMonochromeFilter(RBDrawingState state, float amount, RBColor color, float bias, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addMonochrome(self:amount:color:bias:flags:));
RB_EXPORT void RBDrawingStateAddLuminanceCurveFilter(RBDrawingState state, const float *curve, RBColor color, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addLuminanceCurve(self:_:color:flags:));
RB_EXPORT void RBDrawingStateAddRGBACurvesFilter(RBDrawingState state, const float *curves, RBColorFilterFlags flags) RB_SWIFT_NAME(RBDrawingState.addColorCurves(self:_:flags:));

RB_EXTERN_C_END
#endif

RB_ASSUME_NONNULL_END
