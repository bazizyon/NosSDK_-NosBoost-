#pragma once
#include <cstdint>
#include "TEWLabels.h"
#pragma pack(push, 1)
struct TNTHintWidget : TEWLabels {
    struct TNTIconWidget* sourceIcon;       // 0x90
    char pad_94[0x4];                       // 0x94
    uint8_t followsSource;                  // 0x98
    char pad_99[0xF];                       // 0x99

    TNTHintWidget() = delete;
    static constexpr auto ClassName = "TNTHintWidget";
    static constexpr uint32_t ExpectedSize = 0xA8;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTHintWidget) == TNTHintWidget::ExpectedSize, "TNTHintWidget size mismatch");
#pragma pack(pop)
