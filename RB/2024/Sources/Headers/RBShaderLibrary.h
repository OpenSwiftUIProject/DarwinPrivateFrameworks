//
//  RBShaderLibrary.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

#if RB_OBJC_FOUNDATION

#include <Foundation/Foundation.h>
#include <Metal/MTLLibrary.h>

RB_ASSUME_NONNULL_BEGIN

@interface RBShaderLibrary : NSObject

@property (class, nonatomic, readonly) RBShaderLibrary *defaultLibrary RB_SWIFT_NAME(standard);
@property (class, nonatomic, readonly) RBShaderLibrary *systemLibrary RB_SWIFT_NAME(system) API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));

@property (nonatomic, readonly, nullable) NSBundle *bundle;
@property (nonatomic, copy, readonly, nullable) NSData *data;
@property (nonatomic, copy, readonly, nullable) NSURL *URL;
@property (nonatomic, readonly, nullable) id<MTLLibrary> metalLibrary;
@property (nonatomic, copy, readonly, nullable) NSString *source;
@property (nonatomic) int32_t ABIVersion API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));
@property (nonatomic, copy, nullable) NSURL *binaryArchiveURL API_AVAILABLE(macos(26.0), ios(26.0), visionos(26.0));

+ (RBShaderLibrary *)defaultLibraryWithBundle:(NSBundle *)bundle RB_SWIFT_NAME(inBundle(_:));
+ (RBShaderLibrary *)libraryWithData:(NSData *)data RB_SWIFT_NAME(from(data:));
+ (RBShaderLibrary *)libraryWithContentsOfURL:(NSURL *)url RB_SWIFT_NAME(from(url:));
+ (RBShaderLibrary *)libraryWithMetalLibrary:(id<MTLLibrary>)library RB_SWIFT_NAME(from(metalLibrary:));
+ (RBShaderLibrary *)libraryWithSource:(NSString *)source RB_SWIFT_NAME(from(source:));

- (uint32_t)addErrorHandler:(void (^)(NSError *error))handler;
- (void)removeErrorHandler:(uint32_t)token;

@end

RB_ASSUME_NONNULL_END

#endif /* RB_OBJC_FOUNDATION */
