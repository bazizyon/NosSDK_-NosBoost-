#pragma once
#include <cstdint>
#include "TEWButtonWidget.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTMessageBoxWidget : TEWCustomFormWidget {
    char pad_C4[0x20];                      // 0xC4
    TEWButtonWidget* confirm;               // 0xE4
    TEWButtonWidget* cancel;                // 0xE8
    char pad_EC[0x18];                      // 0xEC
    const char* command;                    // 0x104
    char pad_108[0x4];                      // 0x108

    TNTMessageBoxWidget() = delete;
    static constexpr auto ClassName = "TNTMessageBoxWidget";
    static constexpr uint32_t ExpectedSize = 0x10C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTMessageBoxWidget) == TNTMessageBoxWidget::ExpectedSize, "TNTMessageBoxWidget size mismatch");
#pragma pack(pop)
