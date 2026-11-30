// 原库: FBSave::TriggerPositionPoint (flatc 生成的表包装)
// 字段规格来自 VerifyBufferFromStart<FBSave::TriggerPosition> @ 0x00b19724 的内联校验体,
// 并与 CreateTriggerPositionPoint @ 0x00b18d60 的 TrackField voffset 序列逐条核对.
#ifndef CODEGEN_FBSAVE_TRIGGERPOSITIONPOINT_H
#define CODEGEN_FBSAVE_TRIGGERPOSITIONPOINT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class TriggerPositionPoint : private flatbuffers::Table
{
public:
  // ---- Verify @ (无独立符号, 内联进 VerifyBufferFromStart<TriggerPosition> @ 0x00b19724)
  bool Verify(flatbuffers::Verifier &verifier) const;
};

}

#endif
