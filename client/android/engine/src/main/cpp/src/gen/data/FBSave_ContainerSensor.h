// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerSensor
// RTTI chain: FBSave::ContainerSensor (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERSENSOR_H
#define CODEGEN_FBSAVE_CONTAINERSENSOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerSensor : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x0099c6e0 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
