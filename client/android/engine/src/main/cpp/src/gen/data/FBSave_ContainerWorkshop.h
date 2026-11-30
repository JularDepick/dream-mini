// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerWorkshop
// RTTI chain: FBSave::ContainerWorkshop (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERWORKSHOP_H
#define CODEGEN_FBSAVE_CONTAINERWORKSHOP_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerWorkshop : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099cf38 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
