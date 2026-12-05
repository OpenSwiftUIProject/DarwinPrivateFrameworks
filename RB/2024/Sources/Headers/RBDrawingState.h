//
//  RBDrawingState.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>
#include <RenderBox/RBBlendMode.h>
#include <RenderBox/RBColor.h>

#if RB_OBJC_FOUNDATION
#import <CoreGraphics/CoreGraphics.h>
#endif

RB_ASSUME_NONNULL_BEGIN

typedef struct _RBDrawingState *RBDrawingState RB_SWIFT_STRUCT;

#if RB_OBJC_FOUNDATION
@class RBDisplayList, RBFill, RBShader, RBShape;
@protocol RBDisplayListContents;

RB_EXTERN_C_BEGIN

RB_EXPORT RBDrawingState RBDrawingStateInit(RBDrawingState source) RB_SWIFT_NAME(RBDrawingState.copy(self:));
RB_EXPORT void RBDrawingStateDestroy(RBDrawingState state) RB_SWIFT_NAME(RBDrawingState.destroy(self:));
RB_EXPORT RBDisplayList *RBDrawingStateGetDisplayList(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.displayList(self:));
RB_EXPORT RBColorSpace RBDrawingStateGetDefaultColorSpace(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.defaultColorSpace(self:));

RB_EXPORT CGAffineTransform RBDrawingStateGetCTM(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.ctm(self:));
RB_EXPORT void RBDrawingStateSetCTM(RBDrawingState state, CGAffineTransform transform) RB_SWIFT_NAME(setter:RBDrawingState.ctm(self:newValue:));
RB_EXPORT void RBDrawingStateConcatCTM(RBDrawingState state, CGAffineTransform transform) RB_SWIFT_NAME(RBDrawingState.concatenate(self:_:));
RB_EXPORT void RBDrawingStateTranslateCTM(RBDrawingState state, CGFloat x, CGFloat y) RB_SWIFT_NAME(RBDrawingState.translate(self:x:y:));
RB_EXPORT void RBDrawingStateScaleCTM(RBDrawingState state, CGFloat x, CGFloat y) RB_SWIFT_NAME(RBDrawingState.scale(self:x:y:));
RB_EXPORT void RBDrawingStateRotateCTM(RBDrawingState state, CGFloat radians) RB_SWIFT_NAME(RBDrawingState.rotate(self:by:));
RB_EXPORT CGRect RBDrawingStateGetClipBoundingBox(RBDrawingState state) RB_SWIFT_NAME(getter:RBDrawingState.clipBoundingBox(self:));
RB_EXPORT void RBDrawingStateClipShape2(RBDrawingState state, RBShape *shape, float alpha, uint32_t mode) RB_SWIFT_NAME(RBDrawingState.clip(self:shape:alpha:mode:));
RB_EXPORT void RBDrawingStateDrawShape(RBDrawingState state, RBShape *shape, RBFill *fill, float alpha, RBBlendMode mode) RB_SWIFT_NAME(RBDrawingState.draw(self:shape:fill:alpha:blendMode:));
RB_EXPORT void RBDrawingStateDrawDisplayList2(RBDrawingState state, id<RBDisplayListContents> contents, float alpha) RB_SWIFT_NAME(RBDrawingState.draw(self:contents:alpha:));

RB_EXPORT RBDrawingState RBDrawingStateBeginLayer(RBDrawingState state, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.beginLayer(self:flags:));
RB_EXPORT void RBDrawingStateDrawLayer(RBDrawingState state, RBDrawingState layer, float alpha, RBBlendMode mode) RB_SWIFT_NAME(RBDrawingState.draw(self:layer:alpha:blendMode:));
RB_EXPORT void RBDrawingStateClipLayer(RBDrawingState state, RBDrawingState layer, float alpha, uint32_t mode) RB_SWIFT_NAME(RBDrawingState.clip(self:layer:alpha:mode:));
RB_EXPORT RBDrawingState _Nullable RBDrawingStateFromCGContext(CGContextRef context, float *alpha, RBBlendMode *blendMode) RB_SWIFT_NAME(RBDrawingState.from(_:alpha:blendMode:));
RB_EXPORT CGContextRef RBDrawingStateBeginCGContext(RBDrawingState state, float alpha, uint32_t flags) CF_RETURNS_NOT_RETAINED RB_SWIFT_NAME(RBDrawingState.beginCGContext(self:alpha:flags:));
RB_EXPORT void RBDrawingStateEndCGContext(RBDrawingState state) RB_SWIFT_NAME(RBDrawingState.endCGContext(self:));

RB_EXPORT void RBDrawingStateAddProjectionStyle(RBDrawingState state, const float *matrix) RB_SWIFT_NAME(RBDrawingState.addProjection(self:_:));
RB_EXPORT void RBDrawingStateAddBlurFilter(RBDrawingState state, CGFloat radius, CGRect bounds, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addBlur(self:radius:bounds:flags:));
RB_EXPORT void RBDrawingStateAddVariableBlurFilter(RBDrawingState state, CGFloat radius, RBFill *mask, CGRect bounds, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addVariableBlur(self:radius:mask:bounds:flags:));
RB_EXPORT void RBDrawingStateAddColorMatrixFilter(RBDrawingState state, const float *matrix, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addColorMatrix(self:_:flags:));
RB_EXPORT void RBDrawingStateAddColorMultiplyFilter(RBDrawingState state, RBColor color, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addColorMultiply(self:_:flags:));
RB_EXPORT void RBDrawingStateAddHueRotationFilter(RBDrawingState state, CGFloat radians, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addHueRotation(self:_:flags:));
RB_EXPORT void RBDrawingStateAddSaturationFilter(RBDrawingState state, float amount, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addSaturation(self:_:flags:));
RB_EXPORT void RBDrawingStateAddBrightnessFilter(RBDrawingState state, float amount, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addBrightness(self:_:flags:));
RB_EXPORT void RBDrawingStateAddContrastFilter(RBDrawingState state, float amount, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addContrast(self:_:flags:));
RB_EXPORT void RBDrawingStateAddColorInvertFilter(RBDrawingState state, float amount, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addColorInvert(self:_:flags:));
RB_EXPORT void RBDrawingStateAddGrayscaleFilter(RBDrawingState state, float amount, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addGrayscale(self:_:flags:));
RB_EXPORT void RBDrawingStateAddLuminanceToAlphaFilter(RBDrawingState state, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addLuminanceToAlpha(self:flags:));
RB_EXPORT void RBDrawingStateAddAlphaThresholdFilter(RBDrawingState state, float minimum, float maximum, RBColor color) RB_SWIFT_NAME(RBDrawingState.addAlphaThreshold(self:min:max:color:));
RB_EXPORT void RBDrawingStateAddShadowStyle3(RBDrawingState state, CGFloat radius, float midpoint, CGSize offset, RBColor color, RBColorSpace space, RBBlendMode blend, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addShadow(self:radius:midpoint:offset:color:colorSpace:blendMode:flags:));

RB_EXPORT void RBDrawingStateAddShaderFilter(RBDrawingState state, RBShader *shader, CGSize maxSampleOffset, const CGRect *_Nullable bounds, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addShader(self:_:maxSampleOffset:bounds:flags:));
RB_EXPORT void RBDrawingStateAddColorMonochromeFilter(RBDrawingState state, float amount, RBColor color, float bias, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addMonochrome(self:amount:color:bias:flags:));
RB_EXPORT void RBDrawingStateAddLuminanceCurveFilter(RBDrawingState state, const float *curve, RBColor color, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addLuminanceCurve(self:_:color:flags:));
RB_EXPORT void RBDrawingStateAddRGBACurvesFilter(RBDrawingState state, const float *curves, uint32_t flags) RB_SWIFT_NAME(RBDrawingState.addColorCurves(self:_:flags:));

RB_EXTERN_C_END
#endif

RB_ASSUME_NONNULL_END
