//
//  RBShader.h
//  RenderBox

#pragma once

#include <RenderBox/RBColor.h>

#if RB_OBJC_FOUNDATION

#include <CoreGraphics/CGAffineTransform.h>
#include <CoreImage/CIFilter.h>
#include <Foundation/Foundation.h>
#include <RenderBox/RBDecodable.h>
#include <RenderBox/RBDecoderDelegate.h>
#include <RenderBox/RBEncodable.h>
#include <RenderBox/RBEncoderDelegate.h>
#include <RenderBox/RBShaderLibrary.h>

RB_ASSUME_NONNULL_BEGIN

@class RBShader;

typedef struct {
    uint32_t type;
    uint32_t flags;
    NSUInteger count;
    void *_Nullable bytes;
    int32_t colorSpace;
} RBShaderArgument;

typedef CIFilter *_Nullable (^RBShaderCIFilterProvider)(RBShader *shader, CGRect bounds);

@interface RBShader : NSObject <NSCopying, RBEncodable, RBDecodable>

@property (nonatomic, readonly, nullable) RBShaderLibrary *library;
@property (nonatomic) int32_t type;
@property (nonatomic, copy, readonly, nullable) NSString *function;
@property (nonatomic, readonly) NSUInteger numberOfArguments;
@property (nonatomic, copy, nullable) RBShaderCIFilterProvider CIFilterProvider API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));
@property (nonatomic) CGAffineTransform CIFilterCTM API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));

- (instancetype)initWithLibrary:(RBShaderLibrary *)library function:(NSString *)function;
- (instancetype)initWithSystemShader:(NSString *)function API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));

- (void)removeAllArguments;
// The shader owns the argument bytes. Read them before modifying the arguments.
- (RBShaderArgument)argumentAtIndex:(NSUInteger)index;
- (float)argumentHeadroomAtIndex:(NSUInteger)index API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));
- (void)setArgumentHeadroom:(float)headroom atIndex:(NSUInteger)index API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));
- (void)setArgumentBytes:(const void *_Nullable)bytes atIndex:(NSUInteger)index type:(uint32_t)type count:(NSUInteger)count flags:(uint32_t)flags RB_SWIFT_NAME(setBytes(_:at:type:count:flags:));
- (void)setArgumentData:(NSData *)data atIndex:(NSUInteger)index type:(uint32_t)type flags:(uint32_t)flags RB_SWIFT_NAME(setData(_:at:type:flags:));
- (void)setArgumentColorSpace:(RBColorSpace)space atIndex:(NSUInteger)index RB_SWIFT_NAME(setColorSpace(_:at:));

@end

RB_EXTERN_C_BEGIN
RB_EXPORT id<RBEncoderDelegate, RBDecoderDelegate> RBArchiveDelegate(uint32_t flags);
RB_EXTERN_C_END

RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */
