#pragma once
#include "TEWControlWidget.h"
#include "TEWCustomButtonWidget.h"
#pragma pack(push, 1)

struct TEWGraphicButtonWidget : TEWCustomButtonWidget {
    uint8_t toggles;           // 0xE0
    char unknown_e1[3];        // 0xE1
    explicit TEWGraphicButtonWidget(const uintptr_t vTable)
        : TEWCustomButtonWidget(vTable)
    {
        toggles = 0;
        memset(unknown_e1, 0, sizeof(unknown_e1));
    }

    static constexpr auto ClassName = "TEWGraphicButtonWidget";
    static constexpr uint32_t ExpectedSize = 0xE4;
    static constexpr uint32_t Version = 1;
};

static_assert(sizeof(TEWGraphicButtonWidget) == TEWGraphicButtonWidget::ExpectedSize, "TEWGraphicButtonWidget size mismatch (see TEWGraphicButtonWidget::ExpectedSize)");
#pragma pack(pop)
