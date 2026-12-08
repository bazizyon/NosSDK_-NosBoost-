#pragma once
#include <cstdint>
#include "TNTTimeAniIcon.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTQuickSlotWidget : TEWCustomFormWidget {
    char pad_C4[0x8];                       // 0xC4
    TNTTimeAniIcon* iconModel;              // 0xCC
    char pad_D0[0x14C];                     // 0xD0

    TNTQuickSlotWidget() = delete;
    static constexpr auto ClassName = "TNTQuickSlotWidget";
    static constexpr uint32_t ExpectedSize = 0x21C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTQuickSlotWidget) == TNTQuickSlotWidget::ExpectedSize, "TNTQuickSlotWidget size mismatch");
#pragma pack(pop)
