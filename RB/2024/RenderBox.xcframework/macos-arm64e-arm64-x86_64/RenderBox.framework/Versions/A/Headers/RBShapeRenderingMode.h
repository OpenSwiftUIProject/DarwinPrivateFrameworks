//
//  RBShapeRenderingMode.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_ENUM(uint32_t, RBShapeRenderingMode) {
    RBShapeRenderingModeAntialiased = 0,
    RBShapeRenderingModeNoAntialiasing = 1,
    RBShapeRenderingModeInnerDistance = 2,
    RBShapeRenderingModeOuterDistance = 3,
};
