//
//  RBGradientFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBGradientFlags) {
    RBGradientFlagsRepeat = 1 << 0,
    RBGradientFlagsMirror = 1 << 1,
    RBGradientFlagsLinearColor = 1 << 6,
    RBGradientFlagsDeviceColor = 1 << 7,
    RBGradientFlagsPerceptualColor = 0xc0,
    RBGradientFlagsInterpolations = 1 << 9,
};
