// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerCommon
// RTTI chain: FBSave::ContainerCommon (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERCOMMON_H
#define CODEGEN_FBSAVE_CONTAINERCOMMON_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerCommon : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00999bec ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
