// class: TransferRecord
// 逐字段对照 VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8 的向量元素内联体转写.
// 元素内联体位于该函数的表向量循环体内 (0x00a7471c 起): 每轮先做 VerifyTableStart,
// 再依次判定 voffset 4/6/8/10/12/14/16/18/20/22, 最后 depth -= 1.
#include "gen/data/FBSave_TransferRecord.h"
#include "gen/data/FBSave_OrphanTables.h"   // Condition

namespace FBSave {

// ---- Verify @ (内联体, 见上)
bool TransferRecord::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节整型 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节整型 (原库 VerifyField<int>)
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8: 字符串
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节 (Create 侧 bool)
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节整型 (原库 VerifyField<int>)
  if (!VerifySubString(verifier, 14)) return false;  // voffset 14: 字符串
  if (!VerifyField<flatbuffers::InlineStruct<12> >(verifier, 16)) return false;  // voffset 16: 12 字节内联结构 (Coord3)
  if (!VerifySubVectorOfTables<FBSave::Condition>(verifier, 18)) return false;  // voffset 18: Condition 表向量
  if (!VerifyField<unsigned long long>(verifier, 20)) return false;  // voffset 20: 8 字节
  if (!VerifyField<flatbuffers::InlineStruct<12> >(verifier, 22)) return false;  // voffset 22: 12 字节内联结构 (Coord3)
  verifier.EndTable();
  return true;
}

}

