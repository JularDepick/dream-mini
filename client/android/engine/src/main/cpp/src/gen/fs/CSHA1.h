/* SHA-1 哈希: 原库 0x0102f938..0x01031358 共 12 个函数.
 * 依据 temp/trials/decompile-all/out/CSHA1.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mHash[5]@0x00, mCountLow@0x14, mCountHigh@0x18,
 *             mReserved1c[4]@0x1c, mBuffer[64]@0x20, mDigest[20]@0x60,
 *             mReserved74[12]@0x74, mWorkspace[64]@0x80, mWorkPtr@0xc0,
 *             合计 0xc4 = 196 字节.
 * mWorkPtr 是 4 字节指针槽, 原库恒存 this+0x80(Transform 经它取工作区);
 * 64 位重建时 8 字节地址无法放入 4 字节槽, 本实现直接用 mWorkspace 成员,
 * 槽内只写截断后的低 32 位, 属既定口径的 64 位覆盖风险点
 * (参照 netrt_string_containers.h 的侧表说明, 此处值为确定性的 this+0x80,
 * 无需侧表即可恢复).
 * Reset 初值/轮常数/ipad(0x36363636)/opad(0x5c5c5c5c) 均从镜像核验
 * (uRam0102f954.. = 0x67452301 等 5 个标准 SHA-1 初值). */
#ifndef CODEGEN_CSHA1_H
#define CODEGEN_CSHA1_H
#include "gen/prelude.h"
#include "gen/types.h"

class CSHA1
{
public:
  /* 原库枚举名未知, 值从 ReportHash 的分支还原: 0 = 大写十六进制(带空格),
   * 1 = 十进制(带空格), 2 = 大写十六进制(无空格). */
  enum REPORT_TYPE { REPORT_HEX = 0, REPORT_DIGIT = 1, REPORT_HEX_PLAIN = 2 };

  CSHA1();
  ~CSHA1();
  // ---- non-virtual member functions ----
  void Final();  // 0x01030fd4
  unsigned char* GetHash() const;  // 0x010311b0
  bool GetHash(unsigned char* out) const;  // 0x01031194
  void HMAC(unsigned char* key, int keyLen, unsigned char* data, int dataLen, unsigned char* out);  // 0x010311b4
  uint HashFile(char const* path);  // 0x01030f64
  undefined4 ReportHash(char* out, REPORT_TYPE type) const;  // 0x010310a4
  int ReportHashStl(std::string& out, REPORT_TYPE type) const;  // 0x0103116c
  void Reset();  // 0x0102f938
  void Transform(unsigned long* state, unsigned char const* block);  // 0x0102f988
  void Update(unsigned char const* data, unsigned long len);  // 0x01030ec4

  // ---- fields (offset / type / confidence), from struct-extract ----
  unsigned int mHash[5];            // +0x00
  unsigned int mCountLow;           // +0x14 比特计数低 32 位
  unsigned int mCountHigh;          // +0x18 比特计数高 32 位
  unsigned char mReserved1c[4];     // +0x1c
  unsigned char mBuffer[64];        // +0x20 输入缓冲
  unsigned char mDigest[20];        // +0x60 Final 结果
  unsigned char mReserved74[12];    // +0x74
  unsigned char mWorkspace[64];     // +0x80 Transform 工作区
  unsigned int mWorkPtr;            // +0xc0 4 字节指针槽, 见头注释

private:
  CSHA1(CSHA1 const&);
  CSHA1& operator=(CSHA1 const&);
};

#pragma pack(push, 1)
struct CSHA1_layout32
{
  unsigned int f0000_u32;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned char _pad_001c[4];
  unsigned char _pad_0020[64];
  unsigned char _pad_0060[20];
  unsigned char _pad_0074[12];
  unsigned char _pad_0080[64];
  unsigned int f00c0_ptr;
};
#pragma pack(pop)
#endif
