// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::CustomCameraData
// RTTI chain: FBSave::CustomCameraData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CUSTOMCAMERADATA_H
#define CODEGEN_FBSAVE_CUSTOMCAMERADATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class CustomCameraData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x009aabbc ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
