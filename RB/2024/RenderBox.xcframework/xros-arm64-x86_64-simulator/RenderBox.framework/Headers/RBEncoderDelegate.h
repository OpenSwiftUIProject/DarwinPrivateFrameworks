//
//  RBEncoderDelegate.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <RenderBox/RBEncoderSet.h>
#include <RenderBox/RBImage.h>
#include <RenderBox/RBShaderLibrary.h>
#include <Foundation/Foundation.h>
#include <CoreGraphics/CoreGraphics.h>

RB_ASSUME_NONNULL_BEGIN
RB_IMPLICIT_BRIDGING_ENABLED

@protocol RBEncoderDelegate <NSObject>

@required

@optional

@property (readonly, nonatomic, nullable) RBEncoderSet *encoderSet;

- (nullable NSData *)encodedShaderLibraryData:(RBShaderLibrary *)library error:(NSError *_Nullable *_Nullable)error;
- (nullable NSData *)encodedMetadata;
- (nullable NSData *)encodedCGFontData:(CGFontRef)cgFont error:(NSError *_Nullable *_Nullable)error RB_SWIFT_NAME(encodedData(cgFont:));
- (nullable NSData *)encodedFontData:(NSData *)data cgFont:(CGFontRef)cgFont error:(NSError *_Nullable *_Nullable)error RB_SWIFT_NAME(encodedFontData(data:cgFont:));
- (nullable NSData *)encodedFontSubsetData:(NSData *)data cgFont:(CGFontRef)cgFont error:(NSError *_Nullable *_Nullable)error;
- (nullable NSData *)encodedImageData:(RBImage)image error:(NSError *_Nullable *_Nullable)error RB_SWIFT_NAME(encodedData(image:));
- (BOOL)shouldEncodeFontSubset:(CGFontRef)cgFont RB_SWIFT_NAME(shouldEncodeFontSubset(cgFont:));

@end

RB_IMPLICIT_BRIDGING_DISABLED
RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */
