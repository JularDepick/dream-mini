// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::FullyCustomBoneData
// RTTI chain: FBSave::FullyCustomBoneData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_FULLYCUSTOMBONEDATA_H
#define CODEGEN_FBSAVE_FULLYCUSTOMBONEDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class FullyCustomBoneData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00750434 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
