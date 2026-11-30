// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::AvatarModelData
// RTTI chain: FBSave::AvatarModelData (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_AVATARMODELDATA_H
#define CODEGEN_FBSAVE_AVATARMODELDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class AvatarModelData : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099b634 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
