// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::ContainerSensorValue
// RTTI chain: FBSave::ContainerSensorValue (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_CONTAINERSENSORVALUE_H
#define CODEGEN_FBSAVE_CONTAINERSENSORVALUE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class ContainerSensorValue : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00999f4c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
