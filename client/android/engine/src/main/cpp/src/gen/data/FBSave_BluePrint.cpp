// class: BluePrint
// 逐函数对照原库 Thumb 反汇编 (0x0099e0d0) 转写.
#include "gen/data/FBSave_BluePrint.h"
#include "gen/data/FBSave_OrphanTables.h"
#include "gen/data/FBSave_BPChunkContainer.h"

namespace FBSave {

// ---- Verify @ 0x0099e0d0
bool BluePrint::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0016 = uintptr_t(0) + 0x16; (void)_pad_0016;
  volatile uintptr_t _pad_0138 = uintptr_t(0) + 0x138; (void)_pad_0138;
  volatile uintptr_t _pad_0230 = uintptr_t(0) + 0x230; (void)_pad_0230;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::BPBlockData>(verifier, 4)) return false;  // voffset 4: 表向量 BPBlockData
  if (!VerifySubVectorOfTables<FBSave::BPBlockData>(verifier, 6)) return false;  // voffset 6: 表向量 BPBlockData
  if (!VerifySubVectorOfTables<FBSave::BPChunkContainer>(verifier, 8)) return false;  // voffset 8: 表向量 BPChunkContainer
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10: 字符串
  if (!VerifySubString(verifier, 12)) return false;  // voffset 12: 字符串
  if (!VerifyField<int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16: 字符串
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 18)) return false;  // voffset 18: 12 字节内联结构 (Coord3)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 20)) return false;  // voffset 20: 12 字节内联结构 (Coord3)
  if (!VerifySubString(verifier, 22)) return false;  // voffset 22: 字符串
  if (!VerifyField<signed char>(verifier, 24)) return false;  // voffset 24: 1 字节
  verifier.EndTable();
  return true;
}

}
