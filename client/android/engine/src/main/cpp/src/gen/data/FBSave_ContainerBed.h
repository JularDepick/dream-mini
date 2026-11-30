// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerBed
// RTTI chain: FBSave::ContainerBed (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERBED_H
#define CODEGEN_FBSAVE_CONTAINERBED_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerBed : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00999fe8 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
