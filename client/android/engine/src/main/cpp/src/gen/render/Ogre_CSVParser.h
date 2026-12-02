// class: Ogre::CSVParser (CSV 文本表解析器)
// 依据: temp/trials/decompile-all/out/Ogre__CSVParser.c (0x00e9d0ac..0x00e9d8ec)
//       与 temp/trials/ghidra/symbols.tsv 的成员签名逐条核对(含 const 限定).
// 布局(原库 32 位, sizeof 0x30, struct-extract 判 exact):
//   0x00 虚表槽  0x04 分隔符  0x08 构造写入的第二表指针槽  0x0c 文本缓冲
//   0x10 单元格指针表  0x14 行对象表  0x18/0x1c 内嵌缺省 TableLine(owner,index)
//   0x20 行数  0x24 列数(行内步长)  0x28 表头行号  0x2c 关键列号
// 布局口径: 本类完全自包含(全仓无其他引用), 且作为差分验证目标, 对象体保持
//   原库 4 字节槽布局逐字节一致; 指针槽(0x0c/0x10/0x14)按 4 字节槽保存,
//   真实指针走 .cpp 侧表(参考 netrt_string_containers.h 口径).
// 64 位覆盖风险: 4 字节槽保存指针在 arm64 上截断高 32 位; .cpp 在分配时登记
//   真实指针, 解引用时优先侧表, 否则按缓冲区高 32 位拼回(同一堆区假设),
//   若缓冲与单元格指针跨 4GB 边界则失败 —— 与 netrt 系列同一风险口径.
// 虚表: 原库虚表仅两个析构槽(0x00e9d15d/0x00e9d1a9), 全仓无经由基类指针的
//   虚析构路径, 重建不声明虚函数, 0x00/0x08 两槽保留为数据以维持字节布局.
#ifndef CODEGEN_OGRE_CSVPARSER_H
#define CODEGEN_OGRE_CSVPARSER_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

namespace Ogre {

class CSVParser
{
public:
  class TableItem;

  // TableLine 完整定义内联在本头文件: CSVParser 内嵌一个缺省行(0x18..0x1f),
  // 且 Ogre_CSVParser_TableLine.h 需要本类完整类型, 反向包含会成环.
  class TableLine
  {
  public:
    TableLine();  // 0x00e9d0b0 (空构造, 字段由 CSVParser 写入)

    unsigned int mOwnerSlot;  // +0x00 所属 CSVParser 指针槽(4 字节, 只存不解)
    int mIndex;               // +0x04 行号, 缺省行置 -1
  };

  CSVParser();   // 0x00e9d0b4
  ~CSVParser();  // 0x00e9d15c (原库虚表槽 0/1 为两个析构, 见文件头说明)

  // ---- 解析 ----
  void Clear();                                // 0x00e9d120
  bool ParseTextTable();                       // 0x00e9d1bc (原库恒返回 1)
  int LoadBuffer(char* text, int len, bool trimSpaces);  // 0x00e9d334
  int Load(const std::string& path, bool trimSpaces);    // 0x00e9d400

  // ---- 查询 ----
  bool FindPosByString(const char* name, int& row, int& col);  // 0x00e9d4fc
  int FindLineByString(const char* name);                      // 0x00e9d57c
  int FindColByString(const char* name);                       // 0x00e9d598
  TableLine* operator[](const char* name) const;               // 0x00e9d5b4
  bool HasColumn(const char* name) const;                      // 0x00e9d604

  // ---- 取值 ----
  int GetString(int row, const char* name) const;              // 0x00e9d63c
  TableItem GetString(const char* lineName, const char* colName) const;  // 0x00e9d6b8
  int GetString(int row, int col) const;                       // 0x00e9d6dc
  bool Char(unsigned int row, unsigned int col, char& out) const;              // 0x00e9d718
  bool Byte(unsigned int row, unsigned int col, unsigned char& out) const;     // 0x00e9d73c
  bool Short(unsigned int row, unsigned int col, short& out) const;            // 0x00e9d760
  bool Word(unsigned int row, unsigned int col, unsigned short& out) const;    // 0x00e9d784
  bool Int(unsigned int row, unsigned int col, int& out) const;                // 0x00e9d7a8
  bool UInt(unsigned int row, unsigned int col, unsigned int& out) const;      // 0x00e9d7cc
  bool Long(unsigned int row, unsigned int col, long& out) const;              // 0x00e9d7f0
  bool DWord(unsigned int row, unsigned int col, unsigned long& out) const;    // 0x00e9d814
  bool Float(unsigned int row, unsigned int col, float& out) const;            // 0x00e9d838
  bool Double(unsigned int row, unsigned int col, double& out) const;          // 0x00e9d860

  // ---- fields (具名成员, 偏移对齐 temp/trials/struct-extract, 见文件头) ----
  unsigned int mVptrSlot;      // +0x00 原库虚表指针槽(重建不声明虚表, 置 0)
  char mSeparator;             // +0x04 分隔符, 构造置 ','
  unsigned char _pad_0005[3];  // +0x05..0x07
  unsigned int mSecondSlot;    // +0x08 原库构造写入的 vtable+0xc 指针槽, 保留为数据
  unsigned int mBufferSlot;    // +0x0c 文本缓冲指针槽(4 字节, 侧表见文件头)
  unsigned int mCellsSlot;     // +0x10 单元格表指针槽(char* [行数*列数])
  unsigned int mLinesSlot;     // +0x14 行对象表指针槽(TableLine [行数])
  TableLine mSelfLine;         // +0x18 内嵌缺省行(owner=本对象, index=-1)
  int mRowCount;               // +0x20
  int mColCount;               // +0x24 行内步长
  int mHeaderRow;              // +0x28 列名查找所用表头行号, 构造置 0
  int mKeyCol;                 // +0x2c operator[] 按此列匹配行名, 构造置 0

private:
  char* bufferPtr() const;          // 0x0c 槽解引用(侧表优先)
  char** cellsPtr(unsigned int slot) const;  // 0x10 槽解引用(槽值由调用方传入, 与原库内联读法一致)
  TableLine* linesPtr() const;      // 0x14 槽解引用
  char* cellEntry(char** cells, unsigned int index) const;  // 单元格槽内第 index 个 char* 解引用
};

}

#endif
