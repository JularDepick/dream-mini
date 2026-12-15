// class: Ogre::CSVParser::TableLine
// 依据: temp/trials/decompile-all/out/Ogre__CSVParser__TableLine.c (构造 0x00e9d0b0, bx lr).
// 原库构造不写任何字段(行对象由 CSVParser 侧按 8 字节步长连续分配并填值).
#include "gen/render/Ogre_CSVParser_TableLine.h"

// ---- TableLine @ 0x00e9d0b0 ----
// ---- TableLine @ 0x00e9d0b0 ----
Ogre::CSVParser::TableLine::TableLine()
{
  return;
}

static_assert(sizeof(Ogre_CSVParser_TableLine_layout32) == 8, "sizeof mismatch for Ogre::CSVParser::TableLine");
static_assert(offsetof(Ogre_CSVParser_TableLine_layout32, mOwnerSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre_CSVParser_TableLine_layout32, mIndex) == 4, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre_CSVParser_TableLine_layout32, mOwnerSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre_CSVParser_TableLine_layout32, mIndex) == 4, "offset mismatch");
static_assert(sizeof(Ogre_CSVParser_TableLine_layout32) == 8, "sizeof mismatch");
