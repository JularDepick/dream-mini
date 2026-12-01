// class: Ogre::CSVParser::TableItem (单元格取值包装)
// 依据: temp/trials/decompile-all/out/Ogre__CSVParser__TableItem.c (0x00e9d0ac)
//       + struct-extract: operator_new_multi 判 exact, sizeof 0x34 (52 字节).
// 布局(原库 32 位): 0x00 单元格 char* 指针槽, 其余 0x30 字节原库未使用.
// 64 位覆盖风险: 指针按 4 字节槽保存, 解引用口径同 Ogre_CSVParser.h 文件头.
#ifndef CODEGEN_OGRE_CSVPARSER_TABLEITEM_H
#define CODEGEN_OGRE_CSVPARSER_TABLEITEM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_CSVParser.h"

class Ogre::CSVParser::TableItem
{
public:
  TableItem();                     // 0x00e9d0a8 (构造为空)
  TableItem(const char* value);    // 0x00e9d0ac (仅写 0x00 槽)

  unsigned int mValueSlot;         // +0x00 单元格文本指针槽(4 字节)
  unsigned char _pad_0004[48];     // +0x04..0x33 原库未使用
};

// 32 位目标布局: sizeof 与字段偏移在 .cpp 内断言.
#pragma pack(push, 1)
struct Ogre_CSVParser_TableItem_layout32
{
  unsigned int mValueSlot;
  unsigned char _pad_0004[48];
};
#pragma pack(pop)

#endif
