// class: TransferData
// 逐字段对照 VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8 的内联体转写.
// 该实例就是根表 TransferData 的校验体: 先按 start 处 uoffset 定位根表 (VerifyTableStart),
// 再判定 voffset 4/6, 最后 EndTable (depth -= 1).
#include "gen/data/FBSave_TransferData.h"
#include "gen/data/FBSave_TransferRecord.h"

namespace FBSave {

// ---- Verify @ (内联体, 见上)
bool TransferData::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节整型 (原库 VerifyField<int>)
  if (!VerifySubVectorOfTables<FBSave::TransferRecord>(verifier, 6)) return false;  // voffset 6: TransferRecord 表向量
  verifier.EndTable();
  return true;
}

}

namespace flatbuffers {

// ---- VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8 ----
template bool Verifier::VerifyBufferFromStart<FBSave::TransferData>(
    const char *identifier, const unsigned char *start);

}

