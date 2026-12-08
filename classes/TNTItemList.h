#pragma once
#include <cstdint>
#include "TList.h"
#include "NosSlotRecord.h"
#pragma pack(push, 1)
struct TNTItemList : TList<NosSlotRecord*> {
    char pad_10[0x8];                       // 0x10

    TNTItemList() = delete;
    static constexpr auto ClassName = "TNTItemList";
    static constexpr uint32_t ExpectedSize = 0x18;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTItemList) == TNTItemList::ExpectedSize, "TNTItemList size mismatch");
#pragma pack(pop)
