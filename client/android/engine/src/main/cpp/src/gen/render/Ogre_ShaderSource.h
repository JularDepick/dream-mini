// class: Ogre::ShaderSource
// RTTI chain: Ogre::ShaderSource
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__ShaderSource.c
//       + 反汇编 0x00eb32e0: 把 this(r1) 原样作为第二个实参交给 0x00eb4110
//       (CBuffer::WriteString(std::string const&)), 即 std::string 在 +0x00.
#ifndef CODEGEN_OGRE_SHADERSOURCE_H
#define CODEGEN_OGRE_SHADERSOURCE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class ShaderSource
{
public:
  ShaderSource();
  // ---- non-virtual member functions ----
  void packToBinary(CBuffer&);  // 0x00eb32e0
  void unPackFromBinary(CBuffer&);  // 0x00eb32f0
  // ---- fields ----
  _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char m_source;  // +0x00
};
}

#endif
