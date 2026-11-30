// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerDragonCup
// RTTI chain: FBSave::ContainerDragonCup (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERDRAGONCUP_H
#define CODEGEN_FBSAVE_CONTAINERDRAGONCUP_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerDragonCup : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00999d58 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
