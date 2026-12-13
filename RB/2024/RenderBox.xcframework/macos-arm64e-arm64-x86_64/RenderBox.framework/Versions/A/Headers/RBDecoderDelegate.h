//
//  RBDecoderDelegate.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <Foundation/Foundation.h>
#include <CoreGraphics/CoreGraphics.h>
#include <RenderBox/RBImage.h>

RB_ASSUME_NONNULL_BEGIN
RB_IMPLICIT_BRIDGING_ENABLED

@protocol RBDecoderDelegate <NSObject>

@required

@optional

- (nullable CGFontRef)decodedCGFontWithData:(NSData *)data error:(NSError *_Nullable *_Nullable)error CF_RETURNS_NOT_RETAINED RB_SWIFT_NAME(decodedCGFont(data:));
- (nullable CFTypeRef)decodedImageContentsWithData:(NSData *)data type:(RBImageType *)type error:(NSError *_Nullable *_Nullable)error CF_RETURNS_NOT_RETAINED RB_SWIFT_NAME(decodedImageContents(data:type:));
- (void)decodedMetadata:(NSData *)metadata;
- (nullable id)decodedShaderLibraryWithData:(NSData *)data error:(NSError *_Nullable *_Nullable)error;

@end

RB_EXTERN_C_BEGIN

RB_EXPORT CGFontRef _Nullable RBDecoderCreateCGFontWithData(NSData *data) CF_RETURNS_RETAINED;

RB_EXTERN_C_END

RB_IMPLICIT_BRIDGING_DISABLED
RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */
