//
//  RBShape.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION
#import <CoreGraphics/CoreGraphics.h>
#import <Foundation/Foundation.h>

RB_ASSUME_NONNULL_BEGIN

@interface RBShape : NSObject
@property (nonatomic) BOOL EOFill RB_SWIFT_NAME(eoFill);
@property (nonatomic, getter=isAntialiased) BOOL antialiased;
- (void)setRect:(CGRect)rect;
- (void)setEllipseInRect:(CGRect)rect RB_SWIFT_NAME(setEllipse(in:));
- (void)setPath:(CGPathRef)path;
@end

RB_ASSUME_NONNULL_END
#endif
