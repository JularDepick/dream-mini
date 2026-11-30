// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerPiston
// RTTI chain: FBSave::ContainerPiston (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERPISTON_H
#define CODEGEN_FBSAVE_CONTAINERPISTON_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerPiston : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099adb0 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
