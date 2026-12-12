//
//  RBImageRenderer.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <Foundation/Foundation.h>
#include <CoreGraphics/CoreGraphics.h>
#include <dispatch/dispatch.h>

@class RBDisplayList;

RB_ASSUME_NONNULL_BEGIN

typedef NSString *RBImageRendererProperty NS_TYPED_EXTENSIBLE_ENUM;

RB_EXPORT RBImageRendererProperty const RBImageRendererScale RB_SWIFT_NAME(RBImageRendererProperty.scale);
RB_EXPORT RBImageRendererProperty const RBImageRendererColorMode RB_SWIFT_NAME(RBImageRendererProperty.colorMode);
RB_EXPORT RBImageRendererProperty const RBImageRendererOpaque RB_SWIFT_NAME(RBImageRendererProperty.opaque);
RB_EXPORT RBImageRendererProperty const RBImageRendererBackgroundGPUMode RB_SWIFT_NAME(RBImageRendererProperty.backgroundGPUMode);

@protocol RBImageRenderer <NSObject>

@required

- (nullable CGImageRef)renderImageInRect:(CGRect)rect
                                options:(nullable NSDictionary<RBImageRendererProperty, id> *)options
                               renderer:(void (RB_NOESCAPE ^)(RBDisplayList *list))renderer CF_RETURNS_RETAINED;
- (void)renderImageInRect:(CGRect)rect
                  options:(nullable NSDictionary<RBImageRendererProperty, id> *)options
                 renderer:(void (RB_NOESCAPE ^)(RBDisplayList *list))renderer
          completionQueue:(dispatch_queue_t)queue
                  handler:(void (^)(CGImageRef _Nullable image))handler;

@end

@interface RBNullDevice : NSObject <RBImageRenderer>

+ (instancetype)sharedDevice RB_SWIFT_NAME(shared());

@end

RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */

