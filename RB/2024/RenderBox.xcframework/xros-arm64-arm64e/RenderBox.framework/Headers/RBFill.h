//
//  RBFill.h
//  RenderBox

#pragma once

#include <RenderBox/RBColor.h>
#include <RenderBox/RBImage.h>
#include <RenderBox/RBInterpolationMode.h>
#include <RenderBox/RBGradientFlags.h>
#include <RenderBox/RBShader.h>

#if RB_OBJC_FOUNDATION
#import <CoreGraphics/CoreGraphics.h>
#import <Foundation/Foundation.h>

RB_ASSUME_NONNULL_BEGIN

@interface RBFill : NSObject
- (void)setMeshGradientType:(uint32_t)type positions:(const float *)positions colors:(const RBColor *)colors count:(NSUInteger)count width:(NSUInteger)width background:(RBColor)background colorSpace:(RBColorSpace)space flags:(uint32_t)flags RB_SWIFT_NAME(setMesh(type:positions:colors:count:width:background:colorSpace:flags:));
- (void)setShader:(RBShader *)shader bounds:(const CGRect *_Nullable)bounds flags:(uint32_t)flags RB_SWIFT_NAME(setShader(_:bounds:flags:));
- (void)setRBImage:(RBImage)image transform:(CGAffineTransform)transform interpolation:(RBInterpolationMode)interpolation tintColor:(RBColor)tint flags:(uint32_t)flags RB_SWIFT_NAME(setImage(_:transform:interpolation:tint:flags:));
- (void)set9PartRBImage:(RBImage)image transform:(CGAffineTransform)transform destinationRect:(CGRect)rect capInsets:(RBImageCapInsets)insets repeat:(bool)repeats interpolation:(RBInterpolationMode)interpolation tintColor:(RBColor)tint flags:(uint32_t)flags RB_SWIFT_NAME(set9PartImage(_:transform:destination:insets:repeats:interpolation:tint:flags:));
- (void)setTiledRBImage:(RBImage)image transform:(CGAffineTransform)transform sourceRect:(CGRect)source interpolation:(RBInterpolationMode)interpolation tintColor:(RBColor)tint flags:(uint32_t)flags RB_SWIFT_NAME(setTiledImage(_:transform:source:interpolation:tint:flags:));
- (void)setColor:(RBColor)color;
- (void)concat:(CGAffineTransform)transform;
- (void)setAxialGradientStartPoint:(CGPoint)start endPoint:(CGPoint)end stopCount:(NSInteger)count colors:(const RBColor *)colors locations:(const CGFloat *_Nullable)locations flags:(RBGradientFlags)flags RB_SWIFT_NAME(setAxial(start:end:count:colors:locations:flags:));
- (void)setRadialGradientCenter:(CGPoint)center startRadius:(CGFloat)start endRadius:(CGFloat)end stopCount:(NSInteger)count colors:(const RBColor *)colors locations:(const CGFloat *_Nullable)locations flags:(RBGradientFlags)flags RB_SWIFT_NAME(setRadial(center:start:end:count:colors:locations:flags:));
- (void)setRadialGradientStartCenter:(CGPoint)start startRadius:(CGFloat)startRadius endCenter:(CGPoint)end endRadius:(CGFloat)endRadius stopCount:(NSInteger)count colors:(const RBColor *)colors locations:(const CGFloat *_Nullable)locations flags:(RBGradientFlags)flags RB_SWIFT_NAME(setRadial(start:startRadius:end:endRadius:count:colors:locations:flags:));
- (void)setConicGradientCenter:(CGPoint)center angle:(CGFloat)angle stopCount:(NSInteger)count colors:(const RBColor *)colors locations:(const CGFloat *_Nullable)locations flags:(RBGradientFlags)flags RB_SWIFT_NAME(setConic(center:angle:count:colors:locations:flags:));
- (void)setAngularGradientCenter:(CGPoint)center startAngle:(CGFloat)start endAngle:(CGFloat)end stopCount:(NSInteger)count colors:(const RBColor *)colors colorSpace:(RBColorSpace)space locations:(const CGFloat *_Nullable)locations flags:(RBGradientFlags)flags RB_SWIFT_NAME(setAngular(center:start:end:count:colors:colorSpace:locations:flags:));
@end

RB_ASSUME_NONNULL_END
#endif
