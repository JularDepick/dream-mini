// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ActorCommon
// RTTI chain: FBSave::ActorCommon (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_ACTORCOMMON_H
#define CODEGEN_FBSAVE_ACTORCOMMON_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ActorCommon : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00946a2c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
