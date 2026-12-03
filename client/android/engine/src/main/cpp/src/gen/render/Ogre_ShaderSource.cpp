// class: Ogre::ShaderSource
// 依据: temp/trials/decompile-all/out/Ogre__ShaderSource.c
//       + 反汇编 0x00eb32e0(packToBinary) / 0x00eb32f0(unPackFromBinary).
// 两个函数都只把 this 当字符串对象转交 CBuffer, 不读其他字段.
#include "gen/render/Ogre_ShaderSource.h"

#include "gen/game/CBuffer.h"

Ogre::ShaderSource::ShaderSource()
{
}

// ---- packToBinary @ 00eb32e0 ----
// 原库汇编: r0 = buf(r1), r1 = this, bl 0x00eb4110 = CBuffer::WriteString(std::string const&).
// ---- packToBinary_2 @ 0x00eb32e0
void Ogre::ShaderSource::packToBinary(CBuffer& buf)
{
  buf.WriteString(m_source);
}

// ---- unPackFromBinary @ 00eb32f0 ----
// 原库同样只转交 this, 目标 0x00eb4304 = CBuffer::ReadString(std::string&).
// ---- unPackFromBinary_2 @ 0x00eb32f0
void Ogre::ShaderSource::unPackFromBinary(CBuffer& buf)
{
  buf.ReadString(m_source);
}
