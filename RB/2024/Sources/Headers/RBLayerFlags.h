//
//  RBLayerFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBLayerFlags) {
    RBLayerFlagsNeedsBackground = 1 << 0,
    RBLayerFlagsAlphaOnly = 1 << 1,
    RBLayerFlagsLinearColor = 1 << 2,
    RBLayerFlagsDeviceColor = 1 << 3,
    RBLayerFlagsLowersTransition = 1 << 4,
    RBLayerFlagsOnlyMetadata = 1 << 5,
};
