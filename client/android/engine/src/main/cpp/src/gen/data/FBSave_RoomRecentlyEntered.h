// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::RoomRecentlyEntered
// RTTI chain: FBSave::RoomRecentlyEntered (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_ROOMRECENTLYENTERED_H
#define CODEGEN_FBSAVE_ROOMRECENTLYENTERED_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class RoomRecentlyEntered : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a53e18 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
