// class: Ogre::DataStreamShell
// RTTI chain: Ogre::DataStreamShell -> Ogre::DataStreamHandle
// vtable: 3 slots (20 bytes)
// 依据: temp/trials/decompile-all/out/Ogre__DataStreamShell.c
//       + 反汇编 0x00ea1158: 构造只写 this+0x04(流指针) 与 vptr, +0x04 由 getValue 原样读回.
#ifndef CODEGEN_OGRE_DATASTREAMSHELL_H
#define CODEGEN_OGRE_DATASTREAMSHELL_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_DataStreamHandle.h"

namespace Ogre {

class DataStreamShell : public Ogre::DataStreamHandle
{
public:
  DataStreamShell();
  DataStreamShell(Ogre::DataStream*);
  // ---- virtual functions, in vtable slot order ----
  virtual ~DataStreamShell();  // vt[0..1]
  virtual undefined4 getValue(Ogre::DataStream*&);  // vt[2]
  // ---- fields (offset / type / confidence), from struct-extract ----
  // ---- vptr 锚点: 编译器已生成 vptr, 这里只声明 32 位镜像偏移下的后续字段 ----
  static_assert(sizeof(void*) == 8 || sizeof(void*) == 4, "unsupported pointer width");

  Ogre::DataStream* m_stream;  // +0x04 certain: 构造写入, getValue 原样读回
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct Ogre_DataStreamShell_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
};
#pragma pack(pop)
}

#endif
