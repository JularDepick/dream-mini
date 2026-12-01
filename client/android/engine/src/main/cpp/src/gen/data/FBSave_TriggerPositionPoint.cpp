// class: TriggerPositionPoint
// 逐字段对照 VerifyBufferFromStart<FBSave::TriggerPosition> @ 0x00b19724 的内联体转写.
#include "gen/data/FBSave_TriggerPositionPoint.h"

namespace FBSave {

// ---- Verify @ (内联体, 见上)
// 原库对 4/6 号槽只做 4 字节范围判定 (Create 侧对应 PushElement<int>),
// 8 号槽是 12 字节内联结构, 10 号槽是字符串.
bool TriggerPositionPoint::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节整型
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节整型
  if (!VerifyField<flatbuffers::InlineStruct<12> >(verifier, 8)) return false;  // voffset 8: 12 字节内联结构 (Coord3)
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10: 字符串
  verifier.EndTable();
  return true;
}

}

