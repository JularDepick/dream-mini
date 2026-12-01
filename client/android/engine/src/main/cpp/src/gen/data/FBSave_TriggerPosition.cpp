// class: TriggerPosition
// 逐字段对照 VerifyBufferFromStart<FBSave::TriggerPosition> @ 0x00b19724 的内联体转写.
// 该实例就是根表 TriggerPosition 的校验体, 因此在这里把模板实例化出来
// (原库符号: _ZN11flatbuffers8Verifier21VerifyBufferFromStartIN6FBSave15TriggerPositionEEEbPKcPKh).
#include "gen/data/FBSave_TriggerPosition.h"
#include "gen/data/FBSave_TriggerPositionPoint.h"

namespace FBSave {

// ---- Verify @ (内联体)
bool TriggerPosition::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节整型
  if (!VerifySubVectorOfTables<TriggerPositionPoint>(verifier, 6)) return false;  // voffset 6: 表向量
  verifier.EndTable();
  return true;
}

}

namespace flatbuffers {

// ---- VerifyBufferFromStart<FBSave::TriggerPosition> @ 0x00b19724 ----
template bool Verifier::VerifyBufferFromStart<FBSave::TriggerPosition>(
    const char *identifier, const unsigned char *start);

}

