// class: ozcollide::DataIn
// RTTI chain: ozcollide::DataIn
// vtable: 2 slots (16 bytes) = D1/D0, 与原库 _ZTVN9ozcollide6DataInE (16 字节) 同尺寸.
// 依据: temp/trials/decompile-all/out/ozcollide__DataIn.c (0x0118c7c4..0x0118ca58).
// 原库 32 位布局 sizeof=0x1c:
//   +0x00 vptr  +0x04 源类型(0=文件/1=内存)  +0x08 FILE* 槽  +0x0c 内存源基址槽
//   +0x10 内存源字节数  +0x14 读位置  +0x18 文件名槽(strdup 结果)
// 指针槽口径: 0x08/0x0c/0x18 三槽按原库 4 字节保存(差分验证前提), 真实指针登记在
//   .cpp 侧表; 解引用侧表优先, 未命中把槽值零扩展当地址(与 Ogre_CGif 系列同一口径).
//   arm64 上 4 字节槽会截断高 32 位, 因此真实运行必须走侧表.
#ifndef CODEGEN_OZCOLLIDE_DATAIN_H
#define CODEGEN_OZCOLLIDE_DATAIN_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace ozcollide {

class DataIn
{
public:
  DataIn();                                // 0x0118c7f4
  virtual ~DataIn();                       // 0x0118c7c4 (D1) / 0x0118c7cc (D0)

  // ---- 非原库方法: 槽 -> 真实指针(侧表优先), 供本类与外来调用方使用 ----
  void* fileHandle() const;                // 0x08 槽解引用
  void* memoryBase() const;                // 0x0c 槽解引用
  char* fileNamePtr() const;               // 0x18 槽解引用

  // ---- 原库成员函数(地址即原库 vaddr) ----
  bool advance(int bytes);                 // 0x0118c89c
  int close();                             // 0x0118c84c
  unsigned int eof() const;                // 0x0118c948 返回 0/1
  unsigned int error() const;              // 0x0118c884 返回 0/1
  unsigned int getFileName() const;        // 0x0118c898 返回 0x18 槽值
  int getSize() const;                     // 0x0118c910
  int getSourceType() const;               // 0x0118c848
  bool isOpen() const;                     // 0x0118c870
  bool open(char const* filename);         // 0x0118c810 文件源, fopen(.., "rb")
  void open(void* buffer, int size);       // 0x0118c83c 内存源
  int read(void* dst, int bytes);          // 0x0118c970
  int readByte();                          // 0x0118c9b8 有符号扩展
  unsigned int readDword();                // 0x0118ca2c 大端转本机
  float readFloat();                       // 0x0118ca58 大端转本机
  int readStrZ(char* dst);                 // 0x0118c9d4
  int readWord();                          // 0x0118ca08 大端转本机, 有符号扩展
  bool seek(int offset);                   // 0x0118c8c0
  int tell() const;                        // 0x0118c8fc

  // ---- 字段(原库 32 位偏移, 具名) ----
  unsigned int mSourceType;    // +0x04 0=文件源 1=内存源(构造不初始化, 与原库一致)
  unsigned int mFileSlot;      // +0x08 FILE* 指针槽(4 字节, 侧表见文件头)
  unsigned int mBufferSlot;    // +0x0c 内存源基址槽(4 字节, 侧表见文件头)
  int mSize;                   // +0x10 内存源字节数
  int mPos;                    // +0x14 当前读位置
  unsigned int mFileNameSlot;  // +0x18 strdup 的文件名槽(4 字节, 侧表见文件头)
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct ozcollide_DataIn_layout32
{
  unsigned int vptr_slot;     // 0x00 虚表槽
  unsigned int mSourceType;   // 0x04
  unsigned int mFileSlot;     // 0x08
  unsigned int mBufferSlot;   // 0x0c
  int mSize;                  // 0x10
  int mPos;                   // 0x14
  unsigned int mFileNameSlot; // 0x18
};
#pragma pack(pop)
}

#endif
