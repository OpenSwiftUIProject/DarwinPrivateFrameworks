//
//  RBShadowFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBShadowFlags) {
    RBShadowFlagsAbove = 1 << 0,
    RBShadowFlagsOnly = 1 << 1,
    RBShadowFlagsInvertsAlpha = 1 << 2,
    RBShadowFlagsDisablesGroup = 1 << 3,
    RBShadowFlagsNoDither = 1 << 4,
};
