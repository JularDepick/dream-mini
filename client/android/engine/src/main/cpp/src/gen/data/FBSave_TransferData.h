// 原库: FBSave::TransferData (flatc 生成的表包装)
// 字段规格来自 CreateTransferData @ 0x00a73184 的 TrackField voffset 序列, 并与符号签名
// (FlatBufferBuilder&, int, Offset<Vector<Offset<FBSave::TransferRecord> > >) 逐参核对:
//   voffset 4 = int, voffset 6 = TransferRecord 表向量.
// 校验体没有独立符号, 内联在 VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8 里
// (该模板实例的原库符号: _ZN11flatbuffers8Verifier21VerifyBufferFromStartIN6FBSave12TransferDataEEEbPKcPKh).
#ifndef CODEGEN_FBSAVE_TRANSFERDATA_H
#define CODEGEN_FBSAVE_TRANSFERDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class TransferData : private flatbuffers::Table
{
public:
  // ---- Verify @ (无独立符号, 内联进 VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8)
  bool Verify(flatbuffers::Verifier &verifier) const;
};

}

#endif
