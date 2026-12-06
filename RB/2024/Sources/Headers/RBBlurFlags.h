//
//  RBBlurFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBBlurFlags) {
    RBBlurFlagsOpaque = 1 << 0,
    RBBlurFlagsLinearColor = 1 << 1,
    RBBlurFlagsDeviceColor = 1 << 2,
    RBBlurFlagsDither = 1 << 3,
    RBBlurFlagsLowQuality = 1 << 4,
    RBBlurFlagsMediumQuality = 2 << 4,
    RBBlurFlagsHighQuality = 3 << 4,
};
