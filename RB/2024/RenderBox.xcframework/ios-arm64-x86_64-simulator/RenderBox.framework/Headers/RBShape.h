//
//  RBShape.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>
#include <RenderBox/RBPath.h>
#include <RenderBox/RBShapeRenderingMode.h>

#if RB_OBJC_FOUNDATION
#import <CoreGraphics/CoreGraphics.h>
#import <Foundation/Foundation.h>

RB_ASSUME_NONNULL_BEGIN

@interface RBShape : NSObject
@property (nonatomic, readonly) CGRect boundingRect;
@property (nonatomic) BOOL EOFill RB_SWIFT_NAME(eoFill);
@property (nonatomic, getter=isAntialiased) BOOL antialiased;
@property (nonatomic) RBShapeRenderingMode renderingMode;
@property (nonatomic) CGFloat renderingModeArgument;
- (void)setInfinite;
- (void)setEmpty;
- (void)setRect:(CGRect)rect;
- (void)setEllipseInRect:(CGRect)rect RB_SWIFT_NAME(setEllipse(in:));
- (void)setRoundedRect:(CGRect)rect cornerSize:(CGSize)cornerSize cornerStyle:(RBPathRoundedCornerStyle)cornerStyle;
- (void)setPath:(CGPathRef)path;
- (void)setRBPath:(RBPath)path transform:(CGAffineTransform)transform RB_SWIFT_NAME(setPath(_:transform:));
- (void)setStrokedRect:(CGRect)rect lineWidth:(CGFloat)lineWidth;
- (void)setStrokedCircleAtPoint:(CGPoint)point radius:(CGFloat)radius lineWidth:(CGFloat)lineWidth RB_SWIFT_NAME(setStrokedCircle(at:radius:lineWidth:));
- (void)setStrokedRoundedRect:(CGRect)rect cornerRadius:(CGFloat)cornerRadius cornerStyle:(RBPathRoundedCornerStyle)cornerStyle lineWidth:(CGFloat)lineWidth;
- (void)setStrokedRBPath:(RBPath)path transform:(CGAffineTransform)transform lineWidth:(CGFloat)lineWidth lineCap:(CGLineCap)lineCap lineJoin:(CGLineJoin)lineJoin miterLimit:(CGFloat)miterLimit dashPhase:(CGFloat)dashPhase dashPattern:(const CGFloat *_Nullable)dashPattern dashCount:(NSInteger)dashCount RB_SWIFT_NAME(setStrokedPath(_:transform:lineWidth:lineCap:lineJoin:miterLimit:dashPhase:dashPattern:dashCount:));
@end

RB_ASSUME_NONNULL_END
#endif
