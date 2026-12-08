#pragma once
#include <cstdint>
#include "TNaviMultiSelect.h"
#include "TLBSWidget.h"
#pragma pack(push, 1)
struct TNaviWidget : TLBSWidget {
    char pad_24[0x4];                       // 0x24
    uint8_t dragging;                       // 0x28
    char pad_29[0x13];                      // 0x29
    uintptr_t overhead;                     // 0x3C
    TNaviMultiSelect* select;               // 0x40
    char pad_44[0x12];                      // 0x44
    uint8_t busy;                           // 0x56
    char pad_57[0x7D9];                     // 0x57
    uint16_t petCommandSent;                // 0x830
    char pad_832[0x6];                      // 0x832

    TNaviWidget() = delete;
    static constexpr auto ClassName = "TNaviWidget";
    static constexpr uint32_t ExpectedSize = 0x838;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNaviWidget) == TNaviWidget::ExpectedSize, "TNaviWidget size mismatch");
#pragma pack(pop)
