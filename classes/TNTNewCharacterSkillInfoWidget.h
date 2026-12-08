#pragma once
#include <cstdint>
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTNewCharacterSkillInfoWidget : TEWCustomFormWidget {
    char pad_C4[0x98];                      // 0xC4
    TNTItemList* lists[4];                  // 0x15C
    char pad_16C[0x84];                     // 0x16C

    TNTNewCharacterSkillInfoWidget() = delete;
    static constexpr auto ClassName = "TNTNewCharacterSkillInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x1F0;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTNewCharacterSkillInfoWidget) == TNTNewCharacterSkillInfoWidget::ExpectedSize, "TNTNewCharacterSkillInfoWidget size mismatch");
#pragma pack(pop)
