// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerArmPrismatic
// RTTI chain: FBSave::ContainerArmPrismatic (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERARMPRISMATIC_H
#define CODEGEN_FBSAVE_CONTAINERARMPRISMATIC_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerArmPrismatic : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099b94c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
