#pragma once
#include <cstdint>
#include "TList.h"
#include "TSvrCtlObjManager.h"
#include "TLBSWidget.h"
#pragma pack(push, 1)
struct TNaviMultiSelect : TLBSWidget {
    char pad_24[0x8];                       // 0x24
    TList<TSvrCtlObjManager*>* pets;        // 0x2C
    char pad_30[0x8];                       // 0x30
    uint8_t mayMove;                        // 0x38
    char pad_39[0x3];                       // 0x39

    TNaviMultiSelect() = delete;
    static constexpr auto ClassName = "TNaviMultiSelect";
    static constexpr uint32_t ExpectedSize = 0x3C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNaviMultiSelect) == TNaviMultiSelect::ExpectedSize, "TNaviMultiSelect size mismatch");
#pragma pack(pop)
