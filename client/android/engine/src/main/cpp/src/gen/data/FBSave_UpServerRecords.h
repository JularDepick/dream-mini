// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::UpServerRecords
// RTTI chain: FBSave::UpServerRecords (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_UPSERVERRECORDS_H
#define CODEGEN_FBSAVE_UPSERVERRECORDS_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class UpServerRecords : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a0c46c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
