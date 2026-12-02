// class: ozcollide::DataOut
// RTTI chain: ozcollide::DataOut
// vtable: 2 slots (16 bytes) = D1/D0, 与原库 _ZTVN9ozcollide7DataOutE (16 字节) 同尺寸.
// 依据: temp/trials/decompile-all/out/ozcollide__DataOut.c (0x0118c7c8..0x0118cbc4).
// 原库 32 位布局 sizeof=0x10:
//   +0x00 vptr  +0x04 FILE* 槽  +0x08 原库本类方法既不读也不写  +0x0c 文件名槽
// 指针槽口径: 0x04/0x0c 两槽按原库 4 字节保存, 真实指针登记在 .cpp 侧表;
//   解引用侧表优先, 未命中把槽值零扩展当地址(与 ozcollide::DataIn 同一口径).
#ifndef CODEGEN_OZCOLLIDE_DATAOUT_H
#define CODEGEN_OZCOLLIDE_DATAOUT_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace ozcollide {

class DataOut
{
public:
  DataOut();                               // 0x0118ca80
  virtual ~DataOut();                      // 0x0118c7c8 (D1) / 0x0118c7e0 (D0)

  // ---- 非原库方法: 槽 -> 真实指针(侧表优先) ----
  void* fileHandle() const;                // 0x04 槽解引用
  char* fileNamePtr() const;               // 0x0c 槽解引用

  // ---- 原库成员函数(地址即原库 vaddr) ----
  bool advance(int bytes);                 // 0x0118caec fseek(SEEK_CUR) == 0
  int close();                             // 0x0118cab4
  unsigned int eof() const;                // 0x0118cadc
  unsigned int getFileName() const;        // 0x0118cae8 返回 0x0c 槽值
  bool isOpen() const;                     // 0x0118cad4
  bool open(char const* filename);         // 0x0118ca94 fopen(.., "wb")
  bool seek(int offset);                   // 0x0118cafc fseek(SEEK_SET) == 0
  int tell() const;                        // 0x0118cb0c
  void write(void const* src, int bytes);  // 0x0118cb18
  void writeByte(char value);              // 0x0118cb68
  void writeDword(int value);              // 0x0118cb9c 大端
  void writeFloat(float value);            // 0x0118cbc4 大端
  void writeStr(char const* str);          // 0x0118cb28 不带结尾 0
  int writeStrZ(char const* str);          // 0x0118cb40 带结尾 0, 返回写入字节数
  void writeWord(short value);             // 0x0118cb80 大端

  // ---- 字段(原库 32 位偏移, 具名) ----
  unsigned int mFileSlot;      // +0x04 FILE* 指针槽(4 字节, 侧表见文件头)
  unsigned int mReserved0008;  // +0x08 原库本类方法既不读也不写(构造也不清)
  unsigned int mFileNameSlot;  // +0x0c strdup 的文件名槽(4 字节, 侧表见文件头)
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct ozcollide_DataOut_layout32
{
  unsigned int vptr_slot;     // 0x00 虚表槽
  unsigned int mFileSlot;     // 0x04
  unsigned int mReserved0008; // 0x08
  unsigned int mFileNameSlot; // 0x0c
};
#pragma pack(pop)
}

#endif
