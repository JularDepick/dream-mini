// class: Ogre::CSVParser::TableItem
// 依据: temp/trials/decompile-all/out/Ogre__CSVParser__TableItem.c (0x00e9d0ac)
#include "gen/render/Ogre_CSVParser_TableItem.h"

Ogre::CSVParser::TableItem::TableItem()
{
}

// ---- TableItem @ 0x00e9d0ac
Ogre::CSVParser::TableItem::TableItem(const char* value)
{
  mValueSlot = (unsigned int)(uintptr_t)value;
}

static_assert(sizeof(Ogre_CSVParser_TableItem_layout32) == 52, "sizeof mismatch for Ogre::CSVParser::TableItem");
static_assert(offsetof(Ogre_CSVParser_TableItem_layout32, mValueSlot) == 0, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre_CSVParser_TableItem_layout32, mValueSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre_CSVParser_TableItem_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(sizeof(Ogre_CSVParser_TableItem_layout32) == 52, "sizeof mismatch");
