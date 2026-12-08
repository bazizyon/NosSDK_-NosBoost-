#pragma once
#include <cstdint>
#include "TNTTimeAniIcon.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTNewBuffSlotWidget : TEWCustomFormWidget {
    char pad_C4[0x8];                       // 0xC4
    TNTTimeAniIcon* icons[45];              // 0xCC
    char pad_180[0x4];                      // 0x180

    TNTNewBuffSlotWidget() = delete;
    static constexpr auto ClassName = "TNTNewBuffSlotWidget";
    static constexpr uint32_t ExpectedSize = 0x184;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTNewBuffSlotWidget) == TNTNewBuffSlotWidget::ExpectedSize, "TNTNewBuffSlotWidget size mismatch");
#pragma pack(pop)
