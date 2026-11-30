// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::WorldDesc
// RTTI chain: FBSave::WorldDesc (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_WORLDDESC_H
#define CODEGEN_FBSAVE_WORLDDESC_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class WorldDesc : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a0f7f8 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
