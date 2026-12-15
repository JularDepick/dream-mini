// class: Ogre::ShaderProper
// 依据: temp/trials/decompile-all/out/Ogre__ShaderProper.c
//       + 反汇编 0x00eb3288(packToBinary) / 0x00eb32b4(unPackFromBinary).
#include "gen/render/Ogre_ShaderProper.h"

#include "gen/game/CBuffer.h"

Ogre::ShaderProper::ShaderProper()
{
}

// ---- packToBinary @ 00eb3288 ----
// 原库汇编四条写: WriteUint64(this[0],this[4]) / WriteUint64(this[8],this[0xc]) /
// WriteUint32(this[0x10]) / WriteUint32(this[0x14]).
// 每次 r0 都是 buf(r4), 所以 buf 是显式实参, 不是 this.
// ---- packToBinary_2 @ 0x00eb3288
void Ogre::ShaderProper::packToBinary(CBuffer& buf)
{
  buf.WriteUint64(m_qword0);
  buf.WriteUint64(m_qword1);
  buf.WriteUint32(m_dword0);
  buf.WriteUint32(m_dword1);
}

// ---- unPackFromBinary @ 00eb32b4 ----
// 原库汇编把 ReadUint64 的 r0:r1 直接 str 到 [r4] / [r4,#4] 与 [r4,#8] / [r4,#0xc],
// 再 ReadUint32 存 [r4,#0x10] 与 [r4,#0x14], 次序与 pack 完全对称.
// ---- unPackFromBinary_2 @ 0x00eb32b4
void Ogre::ShaderProper::unPackFromBinary(CBuffer& buf)
{
  m_qword0 = buf.ReadUint64();
  m_qword1 = buf.ReadUint64();
  m_dword0 = buf.ReadUint32();
  m_dword1 = buf.ReadUint32();
}

static_assert(sizeof(Ogre::Ogre_ShaderProper_layout32) == 24, "sizeof mismatch for Ogre::ShaderProper");
static_assert(offsetof(Ogre::Ogre_ShaderProper_layout32, f0008_u64) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderProper_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderProper_layout32, f0014_u32) == 20, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_ShaderProper_layout32, f0000_u64) == 0, "offset mismatch");
