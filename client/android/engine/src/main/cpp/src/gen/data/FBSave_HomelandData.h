// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::HomelandData
// RTTI chain: FBSave::HomelandData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_HOMELANDDATA_H
#define CODEGEN_FBSAVE_HOMELANDDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class HomelandData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00b06ab0 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
