// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::CustomGameData
// RTTI chain: FBSave::CustomGameData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CUSTOMGAMEDATA_H
#define CODEGEN_FBSAVE_CUSTOMGAMEDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class CustomGameData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x009ae0d8 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
