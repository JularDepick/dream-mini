// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::RoleBaseAttr
// RTTI chain: FBSave::RoleBaseAttr (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_ROLEBASEATTR_H
#define CODEGEN_FBSAVE_ROLEBASEATTR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class RoleBaseAttr : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a5eab8 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
