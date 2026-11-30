// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::FullyCustomModel
// RTTI chain: FBSave::FullyCustomModel (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_FULLYCUSTOMMODEL_H
#define CODEGEN_FBSAVE_FULLYCUSTOMMODEL_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class FullyCustomModel : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0075096c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
