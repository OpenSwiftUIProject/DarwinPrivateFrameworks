//
//  RBGradientFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBGradientFlags) {
    RBGradientFlagsRepeat = 1 << 0,
    RBGradientFlagsMirror = 1 << 1,
    RBGradientFlagsUnclamped = RBGradientFlagsRepeat | RBGradientFlagsMirror,
    RBGradientFlagsLegacyUnclamped = 1 << 2,
    RBGradientFlagsEdgeModeMask = RBGradientFlagsRepeat | RBGradientFlagsMirror | RBGradientFlagsLegacyUnclamped,
    RBGradientFlagsLinearColor = 1 << 6,
    RBGradientFlagsDeviceColor = 1 << 7,
    RBGradientFlagsPerceptualColor = RBGradientFlagsLinearColor | RBGradientFlagsDeviceColor,
    RBGradientFlagsMidpoints = 1 << 8,
    RBGradientFlagsInterpolations = 1 << 9,
    RBGradientFlagsSmooth = 1 << 10,
    RBGradientFlagsInterpolationMask = 0xf << 8,
};
