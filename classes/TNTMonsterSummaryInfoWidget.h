#pragma once
#include <cstdint>
#include "TEWLabel.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTMonsterSummaryInfoWidget : TEWCustomFormWidget {
    char pad_C4[0x1C];                      // 0xC4
    TEWLabel* nameLabel;                    // 0xE0
    char pad_E4[0x10C];                     // 0xE4

    TNTMonsterSummaryInfoWidget() = delete;
    static constexpr auto ClassName = "TNTMonsterSummaryInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x1F0;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTMonsterSummaryInfoWidget) == TNTMonsterSummaryInfoWidget::ExpectedSize, "TNTMonsterSummaryInfoWidget size mismatch");
#pragma pack(pop)
