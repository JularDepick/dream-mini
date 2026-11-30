/* AES/Rijndael: 原库 0x00f031dc..0x00f05778 共 11 个函数.
 * 依据 temp/trials/decompile-all/out/AES.c 逐函数对照重写.
 * 多态类: vtable 2 槽(析构 D1/D0), 以隐式 vptr 为锚, 不声明 _pad_0000.
 * 布局(32 位): mReady@0x04, 15 块 x 8 字加密轮密钥 @0x08..0x1e7,
 *             15 块 x 8 字解密轮密钥 @0x1e8..0x3c7, mSizeA@0x3c8,
 *             mSizeB@0x3cc(操作尺寸: Xor 长度/Encrypt 步长/密钥字数),
 *             mNr@0x3d0, mKeyBuf[32]@0x3d4, mSeedBuf[68]@0x3f4(尾部 8 字兼作扩展临时),
 *             mBlockScratch[15]@0x438, 合计 1140 字节.
 * T 表全部从原库镜像 temp/trials/ghidra/native_image_full.bin 逐字导出
 * (Te0..Te3/Td0..Td3 词表 + 两个字节表 kSubEnc/kSubDec + kRcon 字节表),
 * 与公开 AES 表一致处已抽验(Td0 全 256 项一致; Te0 与常见公式序不同但表值即真值).
 * 原库密钥扩展按反编译字节序逐字实现, 与 FIPS-197 的 RotWord 排布不同,
 * 属原库自定义变体, 加解密自洽(Decrypt 与 Encrypt 镜像配套). */
#ifndef CODEGEN_AES_H
#define CODEGEN_AES_H
#include "gen/prelude.h"
#include "gen/types.h"

class AES
{
public:
  AES();
  virtual ~AES();  // vt[0..1]
  // ---- non-virtual member functions ----
  void Decrypt(char const* in, char* out, unsigned int len, int mode);  // 0x00f05638
  void DecryptBlock(char const* in, char* out);  // 0x00f04068
  void DefDecryptBlock(char const* in, char* out);  // 0x00f03550
  void DefEncryptBlock(char const* in, char* out);  // 0x00f03244
  void Encrypt(char const* in, char* out, unsigned int len, int mode);  // 0x00f054f8
  void EncryptBlock(char const* in, char* out);  // 0x00f03870
  void MakeKey(char const* key, char const* seed, int sizeA, int sizeB);  // 0x00f04880
  void Xor(char* dst, char const* src);  // 0x00f0321c

  // ---- fields (offset / type / confidence), from struct-extract ----
  unsigned char mReady;        // +0x04 原库 f0004_u8, MakeKey 成功后置 1
  unsigned int mEncKeys[15][8];  // +0x08 加密轮密钥, 每块 8 字
  unsigned int mDecKeys[15][8];  // +0x1e8 解密轮密钥, 每块 8 字
  unsigned int mSizeA;         // +0x3c8
  unsigned int mSizeB;         // +0x3cc
  unsigned int mNr;            // +0x3d0
  unsigned char mKeyBuf[32];   // +0x3d4 MakeKey 拷入的 key
  unsigned char mSeedBuf[68];  // +0x3f4 MakeKey 拷入的 seed/iv
  unsigned int mBlockScratch[15];  // +0x438 大块路径的工作区

private:
  void expandKey(const unsigned char* key);  // 轮密钥扩展(反编译 MakeKey 主体)
};

// 32 位目标布局断言沿用骨架的 AES_layout32.
#pragma pack(push, 1)
struct AES_layout32
{
  unsigned int f0000_vfptr;
  unsigned char f0004_u8;
  unsigned char _pad_0005[3];
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
  unsigned int f0024_u32;
  unsigned char _pad_0028[28];
  unsigned char _pad_0044[420];
  unsigned int f01e8_u32;
  unsigned int f01ec_u32;
  unsigned int f01f0_u32;
  unsigned int f01f4_u32;
  unsigned int f01f8_u32;
  unsigned int f01fc_u32;
  unsigned int f0200_u32;
  unsigned int f0204_u32;
  unsigned char _pad_0208[28];
  unsigned char _pad_0224[420];
  unsigned int f03c8_u32;
  unsigned int f03cc_u32;
  unsigned int f03d0_u32;
  unsigned char _pad_03d4[32];
  unsigned char _pad_03f4[68];
  unsigned int f0438_u32;
  unsigned char _pad_043c[4];
  unsigned int f0440_u32;
  unsigned char _pad_0444[4];
  unsigned int f0448_u32;
  unsigned char _pad_044c[4];
  unsigned int f0450_u32;
  unsigned char _pad_0454[4];
  unsigned int f0458_u32;
  unsigned char _pad_045c[4];
  unsigned int f0460_u32;
  unsigned char _pad_0464[4];
  unsigned int f0468_u32;
  unsigned char _pad_046c[4];
  unsigned int f0470_u32;
};
#pragma pack(pop)
#endif
