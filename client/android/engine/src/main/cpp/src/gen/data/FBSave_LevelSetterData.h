// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::LevelSetterData
// RTTI chain: FBSave::LevelSetterData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_LEVELSETTERDATA_H
#define CODEGEN_FBSAVE_LEVELSETTERDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class LevelSetterData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x009aad40 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
