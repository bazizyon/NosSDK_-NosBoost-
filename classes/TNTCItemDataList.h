#pragma once
#include <cstdint>
#include "TList.h"
#include "NosItemDefinition.h"
#pragma pack(push, 1)
struct TNTCItemDataList : TList<NosItemDefinition*> {
    char pad_10[0x10];                       // 0x10

    TNTCItemDataList() = delete;
    static constexpr auto ClassName = "TNTCItemDataList";
    static constexpr uint32_t ExpectedSize = 0x20;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTCItemDataList) == TNTCItemDataList::ExpectedSize, "TNTCItemDataList size mismatch");
#pragma pack(pop)
