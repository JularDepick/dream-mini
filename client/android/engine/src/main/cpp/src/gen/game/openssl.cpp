/* class: openssl */
#include "gen/game/openssl.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_01840738(int *param_1 = 0, byte *param_2 = 0, int param_3 = 0);
extern "C" int func_0x01840766(...);
static uintptr_t iRam01840b88 = 0;
static uintptr_t iRam01840b8c = 0;
static uintptr_t iRam01840b90 = 0;
static uintptr_t iRam01840b94 = 0;
static uintptr_t iRam01840b98 = 0;
static uintptr_t iRam01840b9c = 0;
static uintptr_t iRam01840ba0 = 0;
static uintptr_t iRam01840ba4 = 0;
static uintptr_t iRam01840ba8 = 0;
static uintptr_t iRam01840bac = 0;
static uintptr_t iRam01840bb0 = 0;
static uintptr_t iRam01840bb4 = 0;
static uintptr_t iRam01840bb8 = 0;
static uintptr_t iRam01840bbc = 0;
static uintptr_t iRam01840bc0 = 0;
static uintptr_t iRam01840bc4 = 0;
static uintptr_t iRam01840bc8 = 0;
static uintptr_t iRam01840bcc = 0;
static uintptr_t iRam01840bd0 = 0;
static uintptr_t iRam01840bd4 = 0;
static uintptr_t iRam01840bd8 = 0;
static uintptr_t iRam01840fe4 = 0;
static uintptr_t iRam01840fe8 = 0;
static uintptr_t iRam01840fec = 0;
static uintptr_t iRam01840ff0 = 0;
static uintptr_t iRam01840ff4 = 0;
static uintptr_t iRam01840ff8 = 0;
static uintptr_t iRam01840ffc = 0;
static uintptr_t iRam01841000 = 0;
static uintptr_t iRam01841004 = 0;
static uintptr_t iRam01841008 = 0;
static uintptr_t iRam0184100c = 0;
static uintptr_t iRam01841010 = 0;
static uintptr_t iRam01841014 = 0;
static uintptr_t iRam01841018 = 0;
static uintptr_t iRam0184101c = 0;
static uintptr_t iRam01841020 = 0;
static uintptr_t iRam01841024 = 0;
static uintptr_t iRam01841028 = 0;
static uintptr_t iRam0184102c = 0;
static uintptr_t iRam01841030 = 0;
static uintptr_t iRam01841034 = 0;
static uintptr_t iRam01841038 = 0;
static uintptr_t iRam0184103c = 0;
static uintptr_t iRam01841040 = 0;
static uintptr_t iRam01841044 = 0;
static uintptr_t iRam01841048 = 0;
static uintptr_t iRam0184104c = 0;
static uintptr_t iRam01841050 = 0;
static uintptr_t iRam01841054 = 0;
static uintptr_t iRam01841058 = 0;
static uintptr_t iRam0184105c = 0;
static uintptr_t iRam01841060 = 0;
static uintptr_t iRam01841064 = 0;
static uintptr_t iRam01841068 = 0;
static uintptr_t iRam0184106c = 0;
static uintptr_t iRam01841070 = 0;
static uintptr_t iRam01841178 = 0;
static uintptr_t iRam0184117c = 0;
static uintptr_t iRam01841180 = 0;
static uintptr_t iRam01841184 = 0;
static uintptr_t iRam01841188 = 0;
static uintptr_t iRam0184118c = 0;
static uintptr_t iRam01841190 = 0;

openssl::openssl()
{
}

// 原库符号 0x018406cc 的 openssl::MD5(int 返回) 与 MMKV 内联的 openssl 副本
// (unsigned char* 返回, size_t 长度) 在 32 位 ABI 下 mangled 名相同, 会撞重复符号.
// MMKV 是唯一调用方, 且上游实现是真实 MD5, 故本条不提供定义, 由 third_party/mmkv 提供.
// 保留声明以免其它 TU 的 include 断链.

undefined4 openssl::MD5_Final(unsigned char*, _cg_ns_openssl_MD5state_st*)
{
  return (undefined4)0;
}

undefined4 openssl::MD5_Init(_cg_ns_openssl_MD5state_st*)
{
  return (undefined4)0;
}

undefined4 openssl::MD5_Update(_cg_ns_openssl_MD5state_st*, void const*, unsigned int)
{
  return (undefined4)0;
}

void openssl::md5_block_data_order(_cg_ns_openssl_MD5state_st* arg0, void const* arg1, unsigned int arg2)
{
  auto_01840738((int *)((uintptr_t)this), (byte *)((uintptr_t)arg0), (int)((uintptr_t)arg1));
}


/* WARNING: Possible PIC construction at 0x0184075e: Changing call to branch */

static void auto_01840738(int *param_1, byte *param_2, int param_3){
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  if (param_3 != 0) {
    uVar20 = (uintptr_t)param_2[1] << 8 | (uintptr_t)param_2[2] << 0x10 | (uintptr_t)*param_2 |
             (uintptr_t)param_2[3] << 0x18;
    uVar2 = (uintptr_t)param_2[5] << 8 | (uintptr_t)param_2[6] << 0x10 | (uintptr_t)param_2[4] |
            (uintptr_t)param_2[7] << 0x18;
    uVar14 = ((uVar8 ^ uVar7) & uVar6 ^ uVar8) + iRam01840b88 + uVar20 + *param_1;
    uVar15 = (uVar14 >> 0x19 | uVar14 * 0x80) + uVar6;
    uVar3 = (uintptr_t)param_2[9] << 8 | (uintptr_t)param_2[10] << 0x10 | (uintptr_t)param_2[8] |
            (uintptr_t)param_2[0xb] << 0x18;
    uVar10 = iRam01840b8c + uVar8 + uVar2 + ((uVar7 ^ uVar6) & uVar15 ^ uVar7);
    uVar14 = (uintptr_t)param_2[0xc] | (uintptr_t)param_2[0xe] << 0x10 | (uintptr_t)param_2[0xd] << 8 |
             (uintptr_t)param_2[0xf] << 0x18;
    uVar11 = (uVar10 >> 0x14 | uVar10 * 0x1000) + uVar15;
    uVar10 = iRam01840b90 + uVar7 + uVar3 + ((uVar6 ^ uVar15) & uVar11 ^ uVar6);
    uVar4 = (uintptr_t)param_2[0x10] | (uintptr_t)param_2[0x12] << 0x10 | (uintptr_t)param_2[0x11] << 8 |
            (uintptr_t)param_2[0x13] << 0x18;
    uVar21 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar11;
    uVar10 = iRam01840b94 + uVar6 + uVar14 + ((uVar11 ^ uVar15) & uVar21 ^ uVar15);
    uVar5 = (uintptr_t)param_2[0x14] | (uintptr_t)param_2[0x16] << 0x10 | (uintptr_t)param_2[0x15] << 8 |
            (uintptr_t)param_2[0x17] << 0x18;
    uVar1 = (uVar10 >> 10 | uVar10 * 0x400000) + uVar21;
    uVar10 = iRam01840b98 + uVar4 + uVar15 + ((uVar21 ^ uVar11) & uVar1 ^ uVar11);
    uVar9 = (uVar10 >> 0x19 | uVar10 * 0x80) + uVar1;
    uVar15 = (uintptr_t)param_2[0x18] | (uintptr_t)param_2[0x1a] << 0x10 | (uintptr_t)param_2[0x19] << 8 |
             (uintptr_t)param_2[0x1b] << 0x18;
    uVar10 = iRam01840b9c + uVar5 + uVar11 + ((uVar1 ^ uVar21) & uVar9 ^ uVar21);
    uVar12 = (uVar10 >> 0x14 | uVar10 * 0x1000) + uVar9;
    uVar16 = (uintptr_t)param_2[0x1c] | (uintptr_t)param_2[0x1e] << 0x10 | (uintptr_t)param_2[0x1d] << 8 |
             (uintptr_t)param_2[0x1f] << 0x18;
    uVar10 = iRam01840ba0 + uVar15 + uVar21 + ((uVar9 ^ uVar1) & uVar12 ^ uVar1);
    uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar12;
    uVar11 = (uintptr_t)param_2[0x20] | (uintptr_t)param_2[0x22] << 0x10 | (uintptr_t)param_2[0x21] << 8 |
             (uintptr_t)param_2[0x23] << 0x18;
    uVar1 = iRam01840ba4 + uVar16 + uVar1 + ((uVar12 ^ uVar9) & uVar10 ^ uVar9);
    uVar1 = (uVar1 >> 10 | uVar1 * 0x400000) + uVar10;
    uVar22 = (uintptr_t)param_2[0x24] | (uintptr_t)param_2[0x26] << 0x10 | (uintptr_t)param_2[0x25] << 8 |
             (uintptr_t)param_2[0x27] << 0x18;
    uVar9 = iRam01840ba8 + uVar11 + uVar9 + ((uVar10 ^ uVar12) & uVar1 ^ uVar12);
    uVar21 = (uVar9 >> 0x19 | uVar9 * 0x80) + uVar1;
    uVar17 = (uintptr_t)param_2[0x28] | (uintptr_t)param_2[0x2a] << 0x10 | (uintptr_t)param_2[0x29] << 8 |
             (uintptr_t)param_2[0x2b] << 0x18;
    uVar9 = iRam01840bac + uVar22 + uVar12 + ((uVar1 ^ uVar10) & uVar21 ^ uVar10);
    uVar9 = (uVar9 >> 0x14 | uVar9 * 0x1000) + uVar21;
    uVar12 = (uintptr_t)param_2[0x2c] | (uintptr_t)param_2[0x2e] << 0x10 | (uintptr_t)param_2[0x2d] << 8 |
             (uintptr_t)param_2[0x2f] << 0x18;
    uVar10 = iRam01840bb0 + uVar17 + uVar10 + ((uVar21 ^ uVar1) & uVar9 ^ uVar1);
    uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
    uVar13 = (uintptr_t)param_2[0x30] | (uintptr_t)param_2[0x32] << 0x10 | (uintptr_t)param_2[0x31] << 8 |
             (uintptr_t)param_2[0x33] << 0x18;
    uVar1 = iRam01840bb4 + uVar12 + uVar1 + ((uVar9 ^ uVar21) & uVar10 ^ uVar21);
    uVar1 = (uVar1 >> 10 | uVar1 * 0x400000) + uVar10;
    uVar18 = (uintptr_t)param_2[0x36] << 0x10 | (uintptr_t)param_2[0x35] << 8 | (uintptr_t)param_2[0x34] |
             (uintptr_t)param_2[0x37] << 0x18;
    uVar21 = uVar13 + iRam01840bb8 + uVar21 + ((uVar10 ^ uVar9) & uVar1 ^ uVar9);
    uVar23 = (uVar21 >> 0x19 | uVar21 * 0x80) + uVar1;
    uVar19 = (uintptr_t)param_2[0x3b] << 0x18 |
             (uintptr_t)param_2[0x38] | (uintptr_t)param_2[0x39] << 8 | (uintptr_t)param_2[0x3a] << 0x10;
    uVar9 = iRam01840bbc + uVar18 + uVar9 + ((uVar1 ^ uVar10) & uVar23 ^ uVar10);
    uVar9 = (uVar9 >> 0x14 | uVar9 * 0x1000) + uVar23;
    uVar21 = (uintptr_t)param_2[0x3e] << 0x10 | (uintptr_t)param_2[0x3d] << 8 | (uintptr_t)param_2[0x3c] |
             (uintptr_t)param_2[0x3f] << 0x18;
    uVar10 = ((uVar23 ^ uVar1) & uVar9 ^ uVar1) + iRam01840bc0 + uVar19 + uVar10;
    uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
    uVar1 = ((uVar9 ^ uVar23) & uVar10 ^ uVar23) + iRam01840bc4 + uVar21 + uVar1;
    uVar1 = (uVar1 >> 10 | uVar1 * 0x400000) + uVar10;
    uVar23 = ((uVar1 ^ uVar10) & uVar9 ^ uVar10) + iRam01840bc8 + uVar2 + uVar23;
    uVar23 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar1;
    uVar9 = ((uVar23 ^ uVar1) & uVar10 ^ uVar1) + iRam01840bcc + uVar15 + uVar9;
    uVar9 = (uVar9 >> 0x17 | uVar9 * 0x200) + uVar23;
    uVar10 = ((uVar9 ^ uVar23) & uVar1 ^ uVar23) + iRam01840bd0 + uVar12 + uVar10;
    uVar10 = (uVar10 >> 0x12 | uVar10 * 0x4000) + uVar9;
    uVar1 = ((uVar10 ^ uVar9) & uVar23 ^ uVar9) + iRam01840bd4 + uVar20 + uVar1;
    uVar1 = (uVar1 >> 0xc | uVar1 * 0x100000) + uVar10;
    uVar23 = ((uVar1 ^ uVar10) & uVar9 ^ uVar10) + iRam01840bd8 + uVar5 + uVar23;
    uVar23 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar1;
    uVar9 = ((uVar23 ^ uVar1) & uVar10 ^ uVar1) + iRam01840fe4 + uVar17 + uVar9;
    uVar9 = (uVar9 >> 0x17 | uVar9 * 0x200) + uVar23;
    uVar10 = ((uVar9 ^ uVar23) & uVar1 ^ uVar23) + iRam01840fe8 + uVar21 + uVar10;
    uVar10 = (uVar10 >> 0x12 | uVar10 * 0x4000) + uVar9;
    uVar1 = ((uVar10 ^ uVar9) & uVar23 ^ uVar9) + iRam01840fec + uVar4 + uVar1;
    uVar1 = (uVar1 >> 0xc | uVar1 * 0x100000) + uVar10;
    uVar23 = ((uVar1 ^ uVar10) & uVar9 ^ uVar10) + iRam01840ff0 + uVar22 + uVar23;
    uVar23 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar1;
    uVar9 = ((uVar23 ^ uVar1) & uVar10 ^ uVar1) + iRam01840ff4 + uVar19 + uVar9;
    uVar9 = (uVar9 >> 0x17 | uVar9 * 0x200) + uVar23;
    uVar10 = ((uVar9 ^ uVar23) & uVar1 ^ uVar23) + iRam01840ff8 + uVar14 + uVar10;
    uVar10 = (uVar10 >> 0x12 | uVar10 * 0x4000) + uVar9;
    uVar1 = ((uVar10 ^ uVar9) & uVar23 ^ uVar9) + iRam01840ffc + uVar11 + uVar1;
    uVar1 = (uVar1 >> 0xc | uVar1 * 0x100000) + uVar10;
    uVar23 = ((uVar1 ^ uVar10) & uVar9 ^ uVar10) + iRam01841000 + uVar18 + uVar23;
    uVar23 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar1;
    uVar9 = ((uVar23 ^ uVar1) & uVar10 ^ uVar1) + iRam01841004 + uVar3 + uVar9;
    uVar24 = (uVar9 >> 0x17 | uVar9 * 0x200) + uVar23;
    uVar10 = iRam01841008 + uVar16 + uVar10 + ((uVar24 ^ uVar23) & uVar1 ^ uVar23);
    uVar10 = (uVar10 >> 0x12 | uVar10 * 0x4000) + uVar24;
    uVar1 = (uVar23 & (uVar24 ^ uVar10) ^ uVar24) + iRam0184100c + uVar13 + uVar1;
    uVar1 = (uVar1 >> 0xc | uVar1 * 0x100000) + uVar10;
    uVar9 = uVar23 + iRam01841010 + uVar5 + (uVar24 ^ uVar10 ^ uVar1);
    uVar9 = (uVar9 >> 0x1c | uVar9 * 0x10) + uVar1;
    uVar23 = (uVar1 ^ uVar10 ^ uVar9) + uVar24 + iRam01841014 + uVar11;
    uVar23 = (uVar23 >> 0x15 | uVar23 * 0x800) + uVar9;
    uVar10 = iRam01841018 + uVar12 + uVar10 + (uVar9 ^ uVar1 ^ uVar23);
    uVar10 = (uVar10 >> 0x10 | uVar10 * 0x10000) + uVar23;
    uVar1 = uVar19 + iRam0184101c + uVar1 + (uVar23 ^ uVar9 ^ uVar10);
    uVar1 = (uVar1 >> 9 | uVar1 * 0x800000) + uVar10;
    uVar9 = uVar9 + iRam01841020 + uVar2 + (uVar23 ^ uVar10 ^ uVar1);
    uVar9 = (uVar9 >> 0x1c | uVar9 * 0x10) + uVar1;
    uVar23 = uVar23 + iRam01841024 + uVar4 + (uVar1 ^ uVar10 ^ uVar9);
    uVar23 = (uVar23 >> 0x15 | uVar23 * 0x800) + uVar9;
    uVar10 = (uVar9 ^ uVar1 ^ uVar23) + iRam01841028 + uVar16 + uVar10;
    uVar10 = (uVar10 >> 0x10 | uVar10 * 0x10000) + uVar23;
    uVar1 = (uVar23 ^ uVar9 ^ uVar10) + iRam0184102c + uVar17 + uVar1;
    uVar24 = (uVar1 >> 9 | uVar1 * 0x800000) + uVar10;
    uVar1 = iRam01841030 + uVar18 + uVar9 + (uVar23 ^ uVar10 ^ uVar24);
    uVar9 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar24;
    uVar1 = (uVar24 ^ uVar10 ^ uVar9) + uVar23 + iRam01841034 + uVar20;
    uVar1 = (uVar1 >> 0x15 | uVar1 * 0x800) + uVar9;
    uVar10 = (uVar24 ^ uVar9 ^ uVar1) + iRam01841038 + uVar14 + uVar10;
    uVar10 = (uVar10 >> 0x10 | uVar10 * 0x10000) + uVar1;
    uVar23 = uVar24 + iRam0184103c + uVar15 + (uVar1 ^ uVar9 ^ uVar10);
    uVar24 = (uVar23 >> 9 | uVar23 * 0x800000) + uVar10;
    uVar9 = (uVar10 ^ uVar1 ^ uVar24) + iRam01841040 + uVar22 + uVar9;
    uVar23 = (uVar9 >> 0x1c | uVar9 * 0x10) + uVar24;
    uVar1 = uVar13 + iRam01841044 + uVar1 + (uVar24 ^ uVar10 ^ uVar23);
    uVar1 = (uVar1 >> 0x15 | uVar1 * 0x800) + uVar23;
    uVar10 = uVar21 + iRam01841048 + uVar10 + (uVar24 ^ uVar23 ^ uVar1);
    uVar9 = (uVar10 >> 0x10 | uVar10 * 0x10000) + uVar1;
    uVar10 = (uVar23 ^ uVar1 ^ uVar9) + uVar24 + iRam0184104c + uVar3;
    uVar10 = (uVar10 >> 9 | uVar10 * 0x800000) + uVar9;
    uVar20 = ((~uVar1 | uVar10) ^ uVar9) + uVar23 + uVar20 + iRam01841050;
    uVar20 = (uVar20 >> 0x1a | uVar20 * 0x40) + uVar10;
    uVar1 = uVar16 + iRam01841054 + uVar1 + ((~uVar9 | uVar20) ^ uVar10);
    uVar16 = (uVar1 >> 0x16 | uVar1 * 0x400) + uVar20;
    uVar1 = uVar19 + iRam01841058 + uVar9 + ((~uVar10 | uVar16) ^ uVar20);
    uVar1 = (uVar1 >> 0x11 | uVar1 * 0x8000) + uVar16;
    uVar10 = uVar5 + iRam0184105c + uVar10 + ((~uVar20 | uVar1) ^ uVar16);
    uVar10 = (uVar10 >> 0xb | uVar10 * 0x200000) + uVar1;
    uVar5 = uVar13 + iRam01841060 + uVar20 + ((~uVar16 | uVar10) ^ uVar1);
    uVar9 = (uVar5 >> 0x1a | uVar5 * 0x40) + uVar10;
    uVar14 = ((~uVar1 | uVar9) ^ uVar10) + uVar16 + uVar14 + iRam01841064;
    uVar5 = (uVar14 >> 0x16 | uVar14 * 0x400) + uVar9;
    uVar14 = ((~uVar10 | uVar5) ^ uVar9) + uVar17 + iRam01841068 + uVar1;
    uVar1 = (uVar14 >> 0x11 | uVar14 * 0x8000) + uVar5;
    uVar14 = ((~uVar9 | uVar1) ^ uVar5) + uVar2 + iRam0184106c + uVar10;
    uVar13 = (uVar14 >> 0xb | uVar14 * 0x200000) + uVar1;
    uVar14 = uVar11 + iRam01841070 + uVar9 + ((~uVar5 | uVar13) ^ uVar1);
    uVar2 = (uVar14 >> 0x1a | uVar14 * 0x40) + uVar13;
    uVar14 = uVar21 + iRam01841178 + uVar5 + ((~uVar1 | uVar2) ^ uVar13);
    uVar10 = (uVar14 >> 0x16 | uVar14 * 0x400) + uVar2;
    uVar14 = uVar15 + iRam0184117c + uVar1 + ((~uVar13 | uVar10) ^ uVar2);
    uVar1 = (uVar14 >> 0x11 | uVar14 * 0x8000) + uVar10;
    uVar14 = uVar18 + iRam01841180 + uVar13 + ((~uVar2 | uVar1) ^ uVar10);
    uVar14 = (uVar14 >> 0xb | uVar14 * 0x200000) + uVar1;
    uVar2 = uVar4 + iRam01841184 + uVar2 + ((~uVar10 | uVar14) ^ uVar1);
    uVar2 = (uVar2 >> 0x1a | uVar2 * 0x40) + uVar14;
    uVar10 = uVar12 + iRam01841188 + uVar10 + ((~uVar1 | uVar2) ^ uVar14);
    uVar10 = (uVar10 >> 0x16 | uVar10 * 0x400) + uVar2;
    uVar1 = uVar3 + iRam0184118c + uVar1 + ((~uVar14 | uVar10) ^ uVar2);
    uVar1 = (uVar1 >> 0x11 | uVar1 * 0x8000) + uVar10;
    uVar14 = uVar22 + iRam01841190 + uVar14 + ((~uVar2 | uVar1) ^ uVar10);
    param_1[1] = uVar6 + (uVar14 >> 0xb | uVar14 * 0x200000) + uVar1;
    param_1[2] = uVar7 + uVar1;
    param_1[3] = uVar8 + uVar10;
    *param_1 = *param_1 + uVar2;
    if (param_3 != 1) {
      func_0x01840766();
    }
  }
  return;
}



