// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ImportCustomModel
// RTTI chain: FBSave::ImportCustomModel (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_IMPORTCUSTOMMODEL_H
#define CODEGEN_FBSAVE_IMPORTCUSTOMMODEL_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ImportCustomModel : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00768e38 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
