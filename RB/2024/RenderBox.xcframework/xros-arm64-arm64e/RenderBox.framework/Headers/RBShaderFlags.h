//
//  RBShaderFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBShaderFillFlags) {
    RBShaderFillFlagsDithersColor = 1 << 0,
};

typedef RB_OPTIONS(uint32_t, RBShaderFilterFlags) {
    RBShaderFilterFlagsColor = 1 << 0,
    RBShaderFilterFlagsDistortion = 1 << 1,
    RBShaderFilterFlagsDithersColor = 1 << 4,
    RBShaderFilterFlagsAlphaOnlyLayer = 1 << 6,
};
