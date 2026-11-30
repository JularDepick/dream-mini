// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerBookEditorTable
// RTTI chain: FBSave::ContainerBookEditorTable (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERBOOKEDITORTABLE_H
#define CODEGEN_FBSAVE_CONTAINERBOOKEDITORTABLE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerBookEditorTable : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099c380 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
