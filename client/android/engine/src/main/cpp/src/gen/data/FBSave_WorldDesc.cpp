// class: WorldDesc
// 逐函数对照 temp/trials/decompile-all/out/FBSave__WorldDesc.c 转写.
#include "gen/data/FBSave_WorldDesc.h"

namespace FBSave {

// ---- Verify @ 0x00a0f7f8
bool WorldDesc::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6 (0x6): 1 字节
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8 (0x8): 字符串
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14 (0xe): 1 字节
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16 (0x10): 字符串
  if (!VerifyField<unsigned char>(verifier, 18)) return false;  // voffset 18 (0x12): 1 字节
  if (!VerifyField<unsigned char>(verifier, 20)) return false;  // voffset 20 (0x14): 1 字节
  if (!VerifyField<unsigned char>(verifier, 22)) return false;  // voffset 22 (0x16): 1 字节
  if (!VerifyField<unsigned int>(verifier, 24)) return false;  // voffset 24 (0x18): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 26)) return false;  // voffset 26 (0x1a): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 28)) return false;  // voffset 28 (0x1c): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubString(verifier, 30)) return false;  // voffset 30 (0x1e): 字符串
  if (!VerifyField<unsigned char>(verifier, 32)) return false;  // voffset 32 (0x20): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned long long>(verifier, 34)) return false;  // voffset 34 (0x22): 8 字节
  if (!VerifySubString(verifier, 36)) return false;  // voffset 36 (0x24): 字符串
  if (!VerifyField<unsigned int>(verifier, 38)) return false;  // voffset 38 (0x26): 4 字节
  if (!VerifySubString(verifier, 40)) return false;  // voffset 40 (0x28): 字符串
  if (!VerifyField<unsigned char>(verifier, 42)) return false;  // voffset 42 (0x2a): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned int>(verifier, 44)) return false;  // voffset 44 (0x2c): 4 字节
  if (!VerifyField<unsigned int>(verifier, 46)) return false;  // voffset 46 (0x2e): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 48)) return false;  // voffset 48 (0x30): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 50)) return false;  // voffset 50 (0x32): 4 字节
  if (!VerifyField<unsigned int>(verifier, 52)) return false;  // voffset 52 (0x34): 4 字节
  if (!VerifyField<unsigned char>(verifier, 54)) return false;  // voffset 54 (0x36): 1 字节
  if (!VerifyField<unsigned int>(verifier, 56)) return false;  // voffset 56 (0x38): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 58)) return false;  // voffset 58 (0x3a): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 60)) return false;  // voffset 60 (0x3c): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubString(verifier, 62)) return false;  // voffset 62 (0x3e): 字符串
  if (!VerifyField<unsigned int>(verifier, 64)) return false;  // voffset 64 (0x40): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned char>(verifier, 66)) return false;  // voffset 66 (0x42): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned int>(verifier, 68)) return false;  // voffset 68 (0x44): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned char>(verifier, 70)) return false;  // voffset 70 (0x46): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned int>(verifier, 72)) return false;  // voffset 72 (0x48): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 74)) return false;  // voffset 74 (0x4a): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 76)) return false;  // voffset 76 (0x4c): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 78)) return false;  // voffset 78 (0x4e): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubString(verifier, 80)) return false;  // voffset 80 (0x50): 字符串
  if (!VerifyField<unsigned char>(verifier, 82)) return false;  // voffset 82 (0x52): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned int>(verifier, 84)) return false;  // voffset 84 (0x54): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 86)) return false;  // voffset 86 (0x56): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 88)) return false;  // voffset 88 (0x58): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned char>(verifier, 90)) return false;  // voffset 90 (0x5a): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned char>(verifier, 92)) return false;  // voffset 92 (0x5c): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned char>(verifier, 94)) return false;  // voffset 94 (0x5e): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<unsigned int>(verifier, 96)) return false;  // voffset 96 (0x60): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned long long>(verifier, 98)) return false;  // voffset 98 (0x62): 8 字节
  if (!VerifyField<unsigned long long>(verifier, 100)) return false;  // voffset 100 (0x64): 8 字节
  if (!VerifyField<unsigned int>(verifier, 102)) return false;  // voffset 102 (0x66): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 104)) return false;  // voffset 104 (0x68): 4 字节 (原库仅 VerifyOffset 槽校验, 无解引用)
  verifier.EndTable();
  return true;
}

}
