//
//  RBInterpolationMode.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_ENUM(int32_t, RBInterpolationMode) {
    RBInterpolationModeNone = 0,
    RBInterpolationModeLinear = 1,
    RBInterpolationModeLinearMipmap = 2,
    RBInterpolationModeCubic = 3,
    RBInterpolationModeCubicMipmap = 4,
    RBInterpolationModeLowQuality = 5,
    RBInterpolationModeMediumQuality = 6,
    RBInterpolationModeHighQuality = 7,
    RBInterpolationModeLinearLevel = 8,
    RBInterpolationModeCubicLevel = 9,
    RBInterpolationModeQuadratic = 10,
    RBInterpolationModeQuadraticLevel = 11,
    RBInterpolationModeQuadraticMipmap = 12,
};
