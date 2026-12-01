// class: FullyCustomBoneData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__FullyCustomBoneData.c 转写;
// 字段规格同时与 VerifyVectorOfTables<FullyCustomBoneData> @0x00750434 内联体互证.
#include "gen/data/FBSave_FullyCustomBoneData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00750434
bool FullyCustomBoneData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_000e = uintptr_t(0) + 0xe; (void)_pad_000e;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0012 = uintptr_t(0) + 0x12; (void)_pad_0012;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0016 = uintptr_t(0) + 0x16; (void)_pad_0016;
  volatile uintptr_t _pad_0150 = uintptr_t(0) + 0x150; (void)_pad_0150;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4 (0x4): 字符串
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6 (0x6): 字符串
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8 (0x8): 字符串
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 10)) return false;  // voffset 10 (0xa): 12 字节内联结构 (Coord3)
  if (!VerifyField<unsigned short>(verifier, 12)) return false;  // voffset 12 (0xc): 2 字节
  if (!VerifyField<unsigned short>(verifier, 14)) return false;  // voffset 14 (0xe): 2 字节
  if (!VerifyField<unsigned short>(verifier, 16)) return false;  // voffset 16 (0x10): 2 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18 (0x12): 4 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 20)) return false;  // voffset 20 (0x14): 12 字节内联结构 (Coord3)
  if (!VerifySubVectorOfTables<FBSave::MotionData>(verifier, 22)) return false;  // voffset 22 (0x16): 表向量 MotionData
  if (!VerifySubVectorOfTables<FBSave::FullyCustomBoneData>(verifier, 24)) return false;  // voffset 24 (0x18): 表向量 FullyCustomBoneData (自递归)
  if (!VerifyField<unsigned char>(verifier, 26)) return false;  // voffset 26 (0x1a): 1 字节
  if (!VerifyField<unsigned short>(verifier, 28)) return false;  // voffset 28 (0x1c): 2 字节
  if (!VerifyField<unsigned short>(verifier, 30)) return false;  // voffset 30 (0x1e): 2 字节
  if (!VerifyField<unsigned short>(verifier, 32)) return false;  // voffset 32 (0x20): 2 字节
  if (!VerifyField<unsigned int>(verifier, 34)) return false;  // voffset 34 (0x22): 4 字节
  if (!VerifyField<unsigned char>(verifier, 36)) return false;  // voffset 36 (0x24): 1 字节
  verifier.EndTable();
  return true;
}

}
