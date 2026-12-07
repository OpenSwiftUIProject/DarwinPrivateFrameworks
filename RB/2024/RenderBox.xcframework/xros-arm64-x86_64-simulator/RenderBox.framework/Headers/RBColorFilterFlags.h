//
//  RBColorFilterFlags.h
//  RenderBox

#pragma once

#include <RenderBox/RBBase.h>

typedef RB_OPTIONS(uint32_t, RBColorFilterFlags) {
    RBColorFilterFlagsLinearColor = 1 << 0,
    RBColorFilterFlagsDeviceColor = 1 << 1,
    RBColorFilterFlagsPremultiplied = 1 << 2,
};
