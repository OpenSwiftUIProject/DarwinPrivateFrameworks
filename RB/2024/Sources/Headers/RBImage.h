//
//  RBImage.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <CoreGraphics/CoreGraphics.h>
#include <IOSurface/IOSurfaceRef.h>
#include <Metal/MTLTexture.h>
#include <RenderBox/RBSurface.h>

RB_ASSUME_NONNULL_BEGIN
RB_IMPLICIT_BRIDGING_ENABLED
RB_EXTERN_C_BEGIN

typedef RB_ENUM(int32_t, RBImageType) {
    RBImageTypeCGImage = 0,
    RBImageTypeIOSurface = 1,
    RBImageTypeRBSurface = 2,
    RBImageTypeMTLTexture = 4,
};

typedef struct {
    RBImageType type;
    void *_Nullable data;
} RBImage;

typedef struct {
    CGFloat top, left, bottom, right;
} RBImageCapInsets;

RB_EXPORT CGAffineTransform RBImageTransform(CGSize pixelSize, CGRect destination, CGRect source) RB_SWIFT_NAME(RBImage.transform(pixelSize:destination:source:));
RB_EXPORT CGAffineTransform RBImageSimpleTransform(CGRect destination) RB_SWIFT_NAME(RBImage.transform(for:));
RB_EXPORT CGAffineTransform RBTiledImageTransform(CGSize pixelSize, CGFloat scale, CGPoint origin, CGRect source) RB_SWIFT_NAME(RBImage.tiledTransform(pixelSize:scale:origin:source:));

// These factories borrow their input. Keep the source alive while using the image.
RB_EXPORT RBImage RBImageMakeCGImage(CGImageRef image) RB_SWIFT_NAME(RBImage.init(_:));
RB_EXPORT RBImage RBImageMakeIOSurface(IOSurfaceRef surface) RB_SWIFT_NAME(RBImage.init(surface:));
RB_EXPORT RBImage RBImageMakeRBSurface(RBSurface *surface) RB_SWIFT_NAME(RBImage.init(renderBoxSurface:));
RB_EXPORT RBImage RBImageMakeMTLTexture(id<MTLTexture> texture) RB_SWIFT_NAME(RBImage.init(texture:));

// Returns a retained image when the source is a CGImage.
RB_EXPORT CGImageRef _Nullable RBImageCopyCGImage(RBImage image) CF_RETURNS_RETAINED RB_SWIFT_NAME(RBImage.copyCGImage(self:));

RB_EXTERN_C_END
RB_IMPLICIT_BRIDGING_DISABLED
RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */
