//
//  RBDevice.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <Foundation/Foundation.h>
#include <Metal/Metal.h>
#include <RenderBox/RBImageRenderer.h>
#include <dispatch/dispatch.h>

@class RBShader;
@protocol MTLCaptureScope, MTLDevice, OS_dispatch_queue;

RB_ASSUME_NONNULL_BEGIN

@interface RBDevice: NSObject <RBImageRenderer>

@property (readonly, nonatomic) id<MTLDevice> device;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> *queue;
@property (readonly, nonatomic, nullable) id<MTLCaptureScope> captureScope;
@property NSUInteger GPUPriority;
@property NSUInteger backgroundGPUPriority;

/* class methods */
+ (nullable instancetype)sharedDefaultDevice RB_SWIFT_NAME(sharedDefault());
+ (NSArray<RBDevice *> *)allDevices;
+ (BOOL)isSupported;
+ (void)setAllowsRenderingInBackground:(BOOL)background;
+ (BOOL)allowsRenderingInBackground;
+ (NSUInteger)defaultBackgroundGPUPriority;
+ (NSUInteger)defaultGPUPriority;
+ (BOOL)isRunningInBackground;
+ (void)setDefaultBackgroundGPUPriority:(NSUInteger)gpupriority;
+ (void)setDefaultGPUPriority:(NSUInteger)gpupriority;
+ (nullable instancetype)sharedDevice:(id<MTLDevice>)device RB_SWIFT_NAME(sharedDevice(_:));
#if TARGET_OS_OSX
+ (nullable instancetype)sharedDeviceForDisplay:(unsigned int)display RB_SWIFT_NAME(sharedDevice(forDisplay:));
#endif

/* instance methods */
- (instancetype)initWithDevice:(id<MTLDevice>)device;
- (nullable CGImageRef)renderImageInRect:(CGRect)rect options:(nullable id)options renderer:(nullable id /* block */)renderer;
- (void)collectResources;
- (nullable id)pipelineDescriptions:(nullable id)descriptions extraColorFormats:(nullable id)formats;
- (void)renderImageInRect:(CGRect)rect options:(nullable id)options renderer:(nullable id /* block */)renderer completionQueue:(nullable id)queue handler:(nullable id /* block */)handler;

@end

@interface RBDevice (RBShader)

- (void)compileShader:(RBShader *)shader
       completionQueue:(nullable dispatch_queue_t)queue
                handler:(void (^ _Nullable)(NSError *_Nullable error))handler;
- (BOOL)compileShader:(RBShader *)shader error:(NSError * _Nullable * _Nullable)error;

@end

RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */

