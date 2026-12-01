// class: BPChunkContainer
// 逐函数对照原库 Thumb 反汇编转写.
// 原库该表没有独立 Verify 符号, 函数体被内联进
// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BPChunkContainer> @0x0099dffc 的循环里.
#include "gen/data/FBSave_BPChunkContainer.h"
#include "gen/data/FBSave_ChunkContainer.h"

namespace FBSave {

// ---- Verify @ 0x0099e024 (内联于 0x0099dffc)
bool BPChunkContainer::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ChunkContainer>(verifier, 4)) return false;  // voffset 4: 子表 ChunkContainer
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节内联结构 (Coord3)
  verifier.EndTable();
  return true;
}

}
