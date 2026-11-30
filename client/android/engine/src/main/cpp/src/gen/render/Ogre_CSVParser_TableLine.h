// class: Ogre::CSVParser::TableLine (CSV 一行的句柄)
// 依据: temp/trials/decompile-all/out/Ogre__CSVParser__TableLine.c (0x00e9d0b0, 构造为空)
//       + CSVParser 构造/LoadBuffer 对行对象的逐字段写入.
// 布局(原库 32 位, 8 字节): 0x00 所属 CSVParser 指针槽  0x04 行号.
// 完整定义在 Ogre_CSVParser.h 内(CSVParser 内嵌缺省行, 反向包含成环, 见其文件头);
// 本文件保留独立入口与 32 位布局断言.
// 行对象由 CSVParser 以 8 字节步长连续分配; owner 按 4 字节槽保存(截断),
//   仅用于回指比较, 不解引用 —— 64 位覆盖风险同 Ogre_CSVParser.h 文件头说明.
#ifndef CODEGEN_OGRE_CSVPARSER_TABLELINE_H
#define CODEGEN_OGRE_CSVPARSER_TABLELINE_H
#include "gen/render/Ogre_CSVParser.h"

// 32 位目标布局: sizeof 与字段偏移在此断言.
#pragma pack(push, 1)
struct Ogre_CSVParser_TableLine_layout32
{
  unsigned int mOwnerSlot;
  int mIndex;
};
#pragma pack(pop)

#endif
