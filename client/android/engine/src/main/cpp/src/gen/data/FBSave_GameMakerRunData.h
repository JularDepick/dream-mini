// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::GameMakerRunData
// RTTI chain: FBSave::GameMakerRunData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_GAMEMAKERRUNDATA_H
#define CODEGEN_FBSAVE_GAMEMAKERRUNDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class GameMakerRunData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x009aaa80 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
