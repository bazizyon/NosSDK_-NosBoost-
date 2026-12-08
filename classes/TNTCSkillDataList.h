#pragma once
#include <cstdint>
#include "TList.h"
#include "NosSkillDefinition.h"
#pragma pack(push, 1)
struct TNTCSkillDataList : TList<NosSkillDefinition*> {

    TNTCSkillDataList() = delete;
    static constexpr auto ClassName = "TNTCSkillDataList";
    static constexpr uint32_t ExpectedSize = 0x10;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTCSkillDataList) == TNTCSkillDataList::ExpectedSize, "TNTCSkillDataList size mismatch");
#pragma pack(pop)
