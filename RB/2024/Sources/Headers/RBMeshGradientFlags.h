//
//  RBMeshGradientFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBMeshGradientFlags) {
    RBMeshGradientFlagsLinearColor = 1 << 0,
    RBMeshGradientFlagsPerceptualColor = 0x3,
    RBMeshGradientFlagsSmoothsColors = 1 << 4,
};
