// class: CustomModel
// 逐函数对照 temp/trials/decompile-all/out/FBSave__CustomModel.c 转写.
#include "gen/data/FBSave_CustomModel.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00de069c
bool CustomModel::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::BPBlockData>(verifier, 4)) return false;  // voffset 4: 表向量 BPBlockData
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8: 字符串
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned long long>(verifier, 12)) return false;  // voffset 12: 8 字节
  if (!VerifyField<unsigned long long>(verifier, 14)) return false;  // voffset 14: 8 字节
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16: 字符串
  if (!VerifySubString(verifier, 18)) return false;  // voffset 18: 字符串
  if (!VerifyField<unsigned char>(verifier, 20)) return false;  // voffset 20: 1 字节
  if (!VerifyField<unsigned int>(verifier, 22)) return false;  // voffset 22: 4 字节
  if (!VerifySubVectorOfTables<FBSave::BPBlockDataBit>(verifier, 24)) return false;  // voffset 24: 表向量 BPBlockDataBit
  if (!VerifyField<unsigned long long>(verifier, 26)) return false;  // voffset 26: 8 字节
  verifier.EndTable();
  return true;
}

}
