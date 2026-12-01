// class: Ogre::DataStreamShell
// 依据: temp/trials/decompile-all/out/Ogre__DataStreamShell.c
//       与反汇编 0x00ea012c(getValue) / 0x00ea1158(DataStreamShell(Ogre::DataStream*)).
#include "gen/render/Ogre_DataStreamShell.h"

Ogre::DataStreamShell::DataStreamShell()
{
}

// ---- DataStreamShell @ 00ea1158 ----
// 原库汇编: str r1,[r0,#4] 后写 vptr = vtable+8(32 位: offset_to_top 4 字节 +
// typeinfo 4 字节, 之后才是首槽). 即只把入参存进 +0x04 字段.
Ogre::DataStreamShell::DataStreamShell(Ogre::DataStream* stream)
{
  m_stream = stream;
}

Ogre::DataStreamShell::~DataStreamShell()
{
}

// ---- getValue @ 00ea012c ----
// 原库汇编: ldr r3,[r0,#4] / movs r0,#1 / str r3,[r1] —— 把 +0x04 的流指针写进出参,
// 返回 1(true). 两个参数都不是 this, 出参在 r1.
undefined4 Ogre::DataStreamShell::getValue(Ogre::DataStream*& out)
{
  out = m_stream;
  return 1;
}

static_assert(sizeof(Ogre::Ogre_DataStreamShell_layout32) == 8, "sizeof mismatch for Ogre::DataStreamShell");
static_assert(offsetof(Ogre::Ogre_DataStreamShell_layout32, f0004_u32) == 4, "offset mismatch");
