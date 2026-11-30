// 原库: FBSave::TriggerPosition (flatc 生成的表包装)
// 字段规格来自 VerifyBufferFromStart<FBSave::TriggerPosition> @ 0x00b19724 的内联校验体,
// 并与 CreateTriggerPosition @ 0x00b18f88 的 TrackField voffset 序列核对:
//   voffset 4 = 4 字节整型 (PushElement<int>), voffset 6 = TriggerPositionPoint 表向量.
#ifndef CODEGEN_FBSAVE_TRIGGERPOSITION_H
#define CODEGEN_FBSAVE_TRIGGERPOSITION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class TriggerPosition : private flatbuffers::Table
{
public:
  // ---- Verify @ (无独立符号, 内联进 VerifyBufferFromStart<TriggerPosition> @ 0x00b19724)
  bool Verify(flatbuffers::Verifier &verifier) const;
};

}

#endif
