// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerTransfer
// RTTI chain: FBSave::ContainerTransfer (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERTRANSFER_H
#define CODEGEN_FBSAVE_CONTAINERTRANSFER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerTransfer : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00999dd4 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
