#pragma once
#include <cstdint>
#include "TLBSWidget.h"
#include "NosShownPet.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTNewCharacterStandardInfoWidget : TEWCustomFormWidget {
    char pad_C4[0xEC];                      // 0xC4
    TLBSWidget* portraitButtons[23];        // 0x1B0
    char pad_20C[0x560];                    // 0x20C
    NosShownPet shownPets[10];              // 0x76C
    char pad_EC4[0x9D44];                   // 0xEC4

    TNTNewCharacterStandardInfoWidget() = delete;
    static constexpr auto ClassName = "TNTNewCharacterStandardInfoWidget";
    static constexpr uint32_t ExpectedSize = 0xAC08;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTNewCharacterStandardInfoWidget) == TNTNewCharacterStandardInfoWidget::ExpectedSize, "TNTNewCharacterStandardInfoWidget size mismatch");
#pragma pack(pop)
