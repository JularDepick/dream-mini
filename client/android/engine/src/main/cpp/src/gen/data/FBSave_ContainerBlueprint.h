// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerBlueprint
// RTTI chain: FBSave::ContainerBlueprint (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERBLUEPRINT_H
#define CODEGEN_FBSAVE_CONTAINERBLUEPRINT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerBlueprint : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099a468 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
