// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::VehicleItems
// RTTI chain: FBSave::VehicleItems (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_VEHICLEITEMS_H
#define CODEGEN_FBSAVE_VEHICLEITEMS_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class VehicleItems : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a80dac ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
