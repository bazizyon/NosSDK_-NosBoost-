#pragma once
#include <cstdint>
#include "TNTIconWidget.h"
#pragma pack(push, 1)
struct TNTDragIconWidget : TNTIconWidget {
    char pad_D4[0x4];                       // 0xD4
    TNTIconWidget* source;                  // 0xD8
    char pad_DC[0x28];                      // 0xDC

    TNTDragIconWidget() = delete;
    static constexpr auto ClassName = "TNTDragIconWidget";
    static constexpr uint32_t ExpectedSize = 0x104;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTDragIconWidget) == TNTDragIconWidget::ExpectedSize, "TNTDragIconWidget size mismatch");
#pragma pack(pop)
