// 原库: FBSave::TransferRecord (flatc 生成的表包装)
// 字段规格来自 CreateTransferRecord @ 0x00a73294 的 TrackField voffset 序列, 并与符号签名
// (FlatBufferBuilder&, int, int, Offset<String>, bool, int, Offset<String>, Coord3 const*,
//  Offset<Vector<Offset<Condition>>>, unsigned long long, Coord3 const*) 逐参核对;
// 原库符号: _ZN6FBSave20CreateTransferRecordERN11flatbuffers17FlatBufferBuilderEiiNS0_6OffsetINS0_6StringEEEbiS5_PKNS_6Coord3ENS3_INS0_6VectorINS3_INS_9ConditionEEEEEEEyS8_
//   voffset 4 = int   voffset 6 = int            voffset 8  = 字符串
//   voffset 10 = bool voffset 12 = int           voffset 14 = 字符串
//   voffset 16 = Coord3 (12 字节内联结构)        voffset 18 = Condition 表向量
//   voffset 20 = unsigned long long              voffset 22 = Coord3
// 校验体没有独立符号, 内联在 VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8 里.
#ifndef CODEGEN_FBSAVE_TRANSFERRECORD_H
#define CODEGEN_FBSAVE_TRANSFERRECORD_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class TransferRecord : private flatbuffers::Table
{
public:
  // ---- Verify @ (无独立符号, 内联进 VerifyBufferFromStart<FBSave::TransferData> @ 0x00a743b8)
  bool Verify(flatbuffers::Verifier &verifier) const;
};

}

#endif
