// class: Ogre::ShaderProper
// RTTI chain: Ogre::ShaderProper
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__ShaderProper.c
//       + 反汇编 0x00eb3288(packToBinary) / 0x00eb32b4(unPackFromBinary):
//       依次读写 +0x00(8 字节) / +0x08(8 字节) / +0x10(4 字节) / +0x14(4 字节), 共 24 字节.
//       注: struct-extract 给的 +0x02 字段与 +0x10 字段偏移被这条次序推翻, 以读写次序为准.
#ifndef CODEGEN_OGRE_SHADERPROPER_H
#define CODEGEN_OGRE_SHADERPROPER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class ShaderProper
{
public:
  ShaderProper();
  // ---- non-virtual member functions ----
  void packToBinary(CBuffer&);  // 0x00eb3288
  void unPackFromBinary(CBuffer&);  // 0x00eb32b4
  // ---- fields (offset / type / confidence), from 0x00eb3288 的读写次序 ----
  unsigned long long m_qword0;  // +0x00 certain: WriteUint64(r2:r3) / ReadUint64
  unsigned long long m_qword1;  // +0x08 certain
  unsigned int m_dword0;        // +0x10 certain
  unsigned int m_dword1;        // +0x14 certain
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_ShaderProper_layout32
{
  unsigned long long f0000_u64;
  unsigned long long f0008_u64;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
};
#pragma pack(pop)
}

#endif
