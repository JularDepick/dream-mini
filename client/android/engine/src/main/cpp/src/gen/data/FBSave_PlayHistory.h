// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::PlayHistory
// RTTI chain: FBSave::PlayHistory (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_PLAYHISTORY_H
#define CODEGEN_FBSAVE_PLAYHISTORY_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class PlayHistory : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a10834 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
