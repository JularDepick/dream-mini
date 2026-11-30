// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::Account
// RTTI chain: FBSave::Account (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_ACCOUNT_H
#define CODEGEN_FBSAVE_ACCOUNT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class Account : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a0ff5c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
