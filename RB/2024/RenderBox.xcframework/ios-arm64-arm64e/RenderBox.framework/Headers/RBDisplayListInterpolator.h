//
//  RBDisplayListInterpolator.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <RenderBox/RBDisplayListContents.h>
#include <RenderBox/RBDrawingState.h>
#include <Foundation/Foundation.h>
#include <CoreGraphics/CoreGraphics.h>

RB_ASSUME_NONNULL_BEGIN

typedef NSString *RBDisplayListInterpolatorOptionKey NS_TYPED_EXTENSIBLE_ENUM;

RB_EXPORT RBDisplayListInterpolatorOptionKey const RBDisplayListInterpolatorTransition RB_SWIFT_NAME(RBDisplayListInterpolatorOptionKey.transition);
RB_EXPORT RBDisplayListInterpolatorOptionKey const RBDisplayListInterpolatorAnimation RB_SWIFT_NAME(RBDisplayListInterpolatorOptionKey.animation);
RB_EXPORT RBDisplayListInterpolatorOptionKey const RBDisplayListInterpolatorFadeInOutFraction RB_SWIFT_NAME(RBDisplayListInterpolatorOptionKey.fadeInOutFraction);

@interface RBDisplayListInterpolator : NSObject <NSCopying>

@property (retain, nonatomic) id<RBDisplayListContents> from;
@property (readonly, nonatomic) id<RBDisplayListContents> to;
@property (readonly, copy, nonatomic, nullable) NSDictionary<RBDisplayListInterpolatorOptionKey, id> *options;
@property (readonly, nonatomic, getter=isIdentity) BOOL identity;
@property (readonly, nonatomic) BOOL onlyFades;
@property (readonly, nonatomic) double activeDuration;

+ (instancetype)interpolatorWithFrom:(id<RBDisplayListContents>)from to:(id<RBDisplayListContents>)to options:(nullable NSDictionary<RBDisplayListInterpolatorOptionKey, id> *)options;
+ (instancetype)newInterpolatorWithFrom:(id<RBDisplayListContents>)from to:(id<RBDisplayListContents>)to options:(nullable NSDictionary<RBDisplayListInterpolatorOptionKey, id> *)options;

- (instancetype)initWithFrom:(id<RBDisplayListContents>)from to:(id<RBDisplayListContents>)to options:(nullable NSDictionary<RBDisplayListInterpolatorOptionKey, id> *)options;
- (id)copyWithZone:(nullable NSZone *)zone;
- (void)drawInState:(RBDrawingState)state by:(float)by;
- (CGRect)boundingRectWithProgress:(float)progress;
- (id<RBDisplayListContents>)contentsWithProgress:(float)progress;
- (id<RBDisplayListContents>)copyContentsWithProgress:(float)progress;
- (double)maxAbsoluteVelocityWithProgress:(float)progress;

@end

RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */
