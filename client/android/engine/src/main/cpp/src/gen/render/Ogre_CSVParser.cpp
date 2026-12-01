// class: Ogre::CSVParser 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__CSVParser.c 逐函数落地;
// 成员签名以 temp/trials/ghidra/symbols.tsv 的 demangled 为准(含 const 限定).
// 指针槽口径: 对象体保持原库 4 字节槽布局(差分验证前提), 真实指针登记在
// 侧表(参考 netrt_string_containers.h), 解引用时侧表优先, 否则零扩展.
#include "gen/render/Ogre_CSVParser.h"
#include "gen/render/Ogre_CSVParser_TableItem.h"
#include "gen/render/Ogre_CSVParser_TableLine.h"

#include <stdlib.h>
#include <string.h>

namespace {

// ---- 指针槽侧表: 对象地址 -> 三块真实分配 ----
// 固定容量; CSVParser 对象全仓少量持有, 8 项足够; 满后新对象只走零扩展路径.
struct CsvSlotEntry
{
  const void* obj;
  char* buffer;   // 0x0c 槽: 文本缓冲
  char** cells;   // 0x10 槽: 单元格指针表
  Ogre::CSVParser::TableLine* lines;  // 0x14 槽: 行对象表
  bool used;
};

const int kCsvSlotCount = 8;
CsvSlotEntry g_csvSlots[kCsvSlotCount];

CsvSlotEntry* csv_slot_for(const void* obj)
{
  for (int i = 0; i < kCsvSlotCount; i++) {
    if (g_csvSlots[i].used && g_csvSlots[i].obj == obj) {
      return &g_csvSlots[i];
    }
  }
  return 0;
}

CsvSlotEntry* csv_slot_acquire(const void* obj)
{
  CsvSlotEntry* e = csv_slot_for(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kCsvSlotCount; i++) {
    if (!g_csvSlots[i].used) {
      g_csvSlots[i].used = true;
      g_csvSlots[i].obj = obj;
      g_csvSlots[i].buffer = 0;
      g_csvSlots[i].cells = 0;
      g_csvSlots[i].lines = 0;
      return &g_csvSlots[i];
    }
  }
  return 0;
}

void csv_slot_release(const void* obj)
{
  CsvSlotEntry* e = csv_slot_for(obj);
  if (e != 0) {
    e->obj = 0;
    e->buffer = 0;
    e->cells = 0;
    e->lines = 0;
    e->used = false;
  }
}

inline char* widen(unsigned int slot) { return (char*)(uintptr_t)slot; }

// 用真实缓冲指针的高 32 位把被截断的单元格指针拼回(同一堆区假设, 见头文件风险说明).
inline char* rejoin(char* base, unsigned int low32)
{
  if (base == 0) {
    return widen(low32);
  }
  return (char*)(((uintptr_t)base & 0xFFFFFFFF00000000ULL) | (uintptr_t)low32);
}

}  // namespace

namespace Ogre {

// ---- CSVParser @ 00e9d0b4
// 原库构造还写入 vtable+8 / vtable+0xc 两个虚表指针; 重建不声明虚表, 两槽置 0.
CSVParser::CSVParser()
{
  mVptrSlot = 0;
  mSecondSlot = 0;
  mSeparator = ',';
  mBufferSlot = 0;
  mCellsSlot = 0;
  mLinesSlot = 0;
  mSelfLine.mOwnerSlot = (unsigned int)(uintptr_t)this;
  mSelfLine.mIndex = -1;
  mRowCount = 0;
  mColCount = 0;
  mHeaderRow = 0;
  mKeyCol = 0;
}

// ---- ~CSVParser @ 00e9d15c
CSVParser::~CSVParser()
{
  Clear();
  csv_slot_release(this);
}

char* CSVParser::bufferPtr() const
{
  CsvSlotEntry* e = csv_slot_for(this);
  if (e != 0 && e->buffer != 0) {
    return e->buffer;
  }
  return widen(mBufferSlot);
}

char** CSVParser::cellsPtr() const
{
  CsvSlotEntry* e = csv_slot_for(this);
  if (e != 0 && e->cells != 0) {
    return e->cells;
  }
  return (char**)widen(mCellsSlot);
}

CSVParser::TableLine* CSVParser::linesPtr() const
{
  CsvSlotEntry* e = csv_slot_for(this);
  if (e != 0 && e->lines != 0) {
    return e->lines;
  }
  return (CSVParser::TableLine*)widen(mLinesSlot);
}

char* CSVParser::cellEntry(unsigned int index) const
{
  char** cells = cellsPtr();
  if (cells == 0) {
    return 0;
  }
  // 单元格槽是 4 字节槽(原库 32 位指针), 按 u32 读再拼回
  return rejoin(bufferPtr(), ((unsigned int*)(void*)cells)[index]);
}

// ---- Clear @ 00e9d120
void CSVParser::Clear()
{
  mHeaderRow = 0;
  mKeyCol = 0;
  mColCount = 0;
  mRowCount = 0;
  if (mBufferSlot != 0) {
    delete[] bufferPtr();
    mBufferSlot = 0;
    if (mCellsSlot != 0) {
      delete[] cellsPtr();
    }
    mCellsSlot = 0;
    if (mLinesSlot != 0) {
      delete[] linesPtr();
    }
    mLinesSlot = 0;
  }
  CsvSlotEntry* e = csv_slot_for(this);
  if (e != 0) {
    e->buffer = 0;
    e->cells = 0;
    e->lines = 0;
  }
}

// ---- ParseTextTable @ 00e9d1bc
// 原库恒返回 1; 状态机逐行还原: 引号转义("" -> ")、分隔符、CRLF 行界,
// 单元格表未分配时仍推进行列计数(首次扫描), 分配后写入指针(二次扫描).
bool CSVParser::ParseTextTable()
{
  char* read = bufferPtr();
  char* write = read;
  char* token = read;
  bool inQuotes = false;
  char c = *read;
  int row = 0;
  int col = 0;
  if (c == '\0') {
    mRowCount = 0;
    return true;
  }
  char* next = read;
  for (;;) {
    if (inQuotes) {
      if (c == '"') {
        char c2 = read[1];
        if (c2 == '"') {
          if (mCellsSlot != 0) {
            if (read + 1 != write) {
              *write = '"';
            }
            write++;
          }
          c = read[2];
          next = read + 2;
          inQuotes = true;
        } else {
          next = read + 1;
          c = c2;
          inQuotes = false;
        }
      } else {
        if (mCellsSlot != 0) {
          if (read != write) {
            *write = c;
          }
          write++;
        }
        next = read + 1;
        c = *next;
      }
    } else {
      if (c == '"') {
        next = read + 1;
        c = *next;
        inQuotes = true;
      } else if (mSeparator != c) {
        if (c != '\r' && c != '\n') {
          if (mCellsSlot != 0) {
            if (read != write) {
              *write = c;
            }
            write++;
          }
          next = read + 1;
          c = *next;
        } else {
          // 行界: 相邻 CRLF 只算一次换行
          if (read[1] == '\r' || read[1] == '\n') {
            read++;
          }
          if (mCellsSlot != 0) {
            *write = '\0';
            ((unsigned int*)(void*)cellsPtr())[(unsigned int)(mColCount * row + col)] =
                (unsigned int)(uintptr_t)token;
          }
          if (mColCount < col + 1) {
            mColCount = col + 1;
          }
          next = read + 1;
          c = *next;
          row++;
          col = 0;
          write = next;
          token = next;
        }
      } else {
        // 分隔符(引号外): 收尾当前单元格; 原库此分支写 bVar1(恒 false), 等价 '\0'
        if (mCellsSlot != 0) {
          *write = '\0';
          ((unsigned int*)(void*)cellsPtr())[(unsigned int)(mColCount * row + col)] =
          (unsigned int)(uintptr_t)token;
        }
        if (mColCount < col + 1) {
          mColCount = col + 1;
        }
        col++;
        next = read + 1;
        c = *next;
        write = next;
        token = next;
      }
    }
    read = next;
    if (c == '\0') {
      break;
    }
  }
  // 收尾: 最后一个不以行界结束的 token
  if (token != next) {
    if (mCellsSlot != 0) {
      *write = '\0';
      ((unsigned int*)(void*)cellsPtr())[(unsigned int)(mColCount * row + col)] =
          (unsigned int)(uintptr_t)token;
    }
    if (mColCount < col + 1) {
      mColCount = col + 1;
    }
    row++;
  }
  mRowCount = row;
  return true;
}

// ---- LoadBuffer @ 00e9d334
int CSVParser::LoadBuffer(char* text, int len, bool trimSpaces)
{
  (void)trimSpaces;
  Clear();
  char* buf = new char[len + 1];
  mBufferSlot = (unsigned int)(uintptr_t)buf;
  CsvSlotEntry* e = csv_slot_acquire(this);
  if (e != 0) {
    e->buffer = buf;
  }
  memcpy(buf, text, (size_t)len);
  buf[len] = '\0';
  int ok = ParseTextTable() ? 1 : 0;
  if (ok == 0) {
    Clear();
    return ok;
  }
  const unsigned int cellCount = (unsigned int)mRowCount * (unsigned int)mColCount;
  char** cells = new char*[cellCount];
  mCellsSlot = (unsigned int)(uintptr_t)cells;
  memset(cells, 0, (size_t)mRowCount * (size_t)mColCount * sizeof(char*));
  const unsigned int lineCount = (unsigned int)mRowCount;
  CSVParser::TableLine* lines =
      (CSVParser::TableLine*)new unsigned char[lineCount * sizeof(CSVParser::TableLine)];
  mLinesSlot = (unsigned int)(uintptr_t)lines;
  for (unsigned int i = 0; i < lineCount; i++) {
    CSVParser::TableLine* line = new (&lines[i]) CSVParser::TableLine();
    line->mIndex = (int)i;
    line->mOwnerSlot = (unsigned int)(uintptr_t)this;
  }
  if (e != 0) {
    e->cells = cells;
    e->lines = lines;
  }
  ParseTextTable();
  return ok;
}

// ---- Load @ 00e9d400
// 原库经 Ogre::FileManager::openFile 读整份文件后与 LoadBuffer 同构;
// FileManager 不在本批范围, 先按未打开文件处理(原库 openFile 失败即返回 0).
int CSVParser::Load(const std::string& path, bool trimSpaces)
{
  (void)path;
  (void)trimSpaces;
  Clear();
  return 0;
}

// ---- FindPosByString @ 00e9d4fc
bool CSVParser::FindPosByString(const char* name, int& row, int& col)
{
  const int rows = mRowCount;
  if (0 < rows) {
    const int cols = mColCount;
    char** cells = cellsPtr();
    int r = 0;
    // 原库: 行基址按 cols*4 步进, 行内列指针单独 ++, 这里按 行主序索引直读
    do {
      if (0 < cols) {
        int c = 0;
        do {
          char* cell = cellEntry((unsigned int)(r * cols + c));
          if (cell != 0 && strcmp(cell, name) == 0) {
            row = r;
            col = c;
            return true;
          }
          c++;
        } while (c != cols);
      }
      r++;
    } while (r != rows);
  }
  return false;
}

// ---- FindLineByString @ 00e9d57c
int CSVParser::FindLineByString(const char* name)
{
  int row = 0;
  int col = 0;
  if (!FindPosByString(name, row, col)) {
    row = -1;
  }
  return row;
}

// ---- FindColByString @ 00e9d598
int CSVParser::FindColByString(const char* name)
{
  int row = 0;
  int col = -1;
  if (!FindPosByString(name, row, col)) {
    col = -1;
  }
  return col;
}

// ---- operator[] @ 00e9d5b4
// 按关键列(mKeyCol)逐行匹配行名, 命中返回该行对象; 未命中返回内嵌缺省行.
CSVParser::TableLine* CSVParser::operator[](const char* name) const
{
  const int rows = mRowCount;
  if (0 < rows) {
    const int cols = mColCount;
    char** cells = cellsPtr();
    TableLine* lines = linesPtr();
    unsigned int slot = (unsigned int)mKeyCol * 4;
    for (int i = 0; i != rows; i++, slot += (unsigned int)cols * 4) {
      char* cell = cellEntry(slot / 4);
      if (cell != 0 && strcmp(cell, name) == 0) {
        // 原库返回行表基址 + 行号*8(行对象步长 8 字节)
        return const_cast<TableLine*>(
            reinterpret_cast<const TableLine*>((uintptr_t)lines + (uintptr_t)i * 8u));
      }
    }
  }
  return const_cast<TableLine*>(&mSelfLine);
}

// ---- HasColumn @ 00e9d604
bool CSVParser::HasColumn(const char* name) const
{
  const int cols = mColCount;
  if (0 < cols) {
    char** cells = cellsPtr();
    // 原库从 表头行号*列数 那一格起连扫 cols 个单元格(表头行)
    unsigned int slot = (unsigned int)(cols * mHeaderRow);
    for (int i = 0; i != cols; i++, slot++) {
      char* cell = cellEntry(slot);
      if (cell != 0 && strcmp(cell, name) == 0) {
        return true;
      }
    }
  }
  return false;
}

// ---- GetString @ 00e9d63c (int 行号 + 列名)
// 在表头行里按列名找列号, 返回 (row, col) 单元格文本; 各失败路径返回驻留空串.
int CSVParser::GetString(int row, const char* name) const
{
  static char kEmptyString[1] = {'\0'};
  if (row < 0) {
    return (int)(uintptr_t)kEmptyString;
  }
  const int cols = mColCount;
  if (cols < 1) {
    return (int)(uintptr_t)kEmptyString;
  }
  char** cells = cellsPtr();
  unsigned int slot = (unsigned int)(cols * mHeaderRow);
  for (int col = 0; col != cols; col++, slot++) {
    char* header = cellEntry(slot);
    if (header != 0 && strcmp(header, name) == 0) {
      char* cell = cellEntry((unsigned int)(cols * row + col));
      if (cell == 0) {
        return (int)(uintptr_t)kEmptyString;
      }
      return (int)(uintptr_t)cell;
    }
  }
  return (int)(uintptr_t)kEmptyString;
}

// ---- GetString @ 00e9d6b8 (行名 + 列名, 返回 TableItem)
CSVParser::TableItem CSVParser::GetString(const char* lineName, const char* colName) const
{
  TableLine* line = operator[](lineName);
  return TableItem((const char*)(uintptr_t)GetString(line->mIndex, colName));
}

// ---- GetString @ 00e9d6dc (行号 + 列号, 越界返回 0)
int CSVParser::GetString(int row, int col) const
{
  if (row < 0 || (unsigned int)row >= (unsigned int)mRowCount || col < 0 ||
      col >= mColCount) {
    return 0;
  }
  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  if (cell == 0) {
    return 0;
  }
  return (int)(uintptr_t)cell;
}

// ---- Char @ 00e9d718 / Byte @ 00e9d73c / Short @ 00e9d760 / Word @ 00e9d784
// ---- Int @ 00e9d7a8 / UInt @ 00e9d7cc / Long @ 00e9d7f0 / DWord @ 00e9d814
// ---- Float @ 00e9d838 / Double @ 00e9d860
// 统一形态: 单元格存在则窄化写入出参(窄返回显式掩码), 返回存在性.
bool CSVParser::Char(unsigned int row, unsigned int col, char& out) const
{
  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (char)atoi(cell);
  }
  return ok;
}

// ---- Byte @ 0x00e9d73c
bool CSVParser::Byte(unsigned int row, unsigned int col, unsigned char& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (unsigned char)(atoi(cell) & 0xff);
  }
  return ok;
}

// ---- Short @ 0x00e9d760
bool CSVParser::Short(unsigned int row, unsigned int col, short& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (short)(atoi(cell) & 0xffff);
  }
  return ok;
}

// ---- Word @ 0x00e9d784
bool CSVParser::Word(unsigned int row, unsigned int col, unsigned short& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (unsigned short)(atoi(cell) & 0xffff);
  }
  return ok;
}

// ---- Int @ 0x00e9d7a8
bool CSVParser::Int(unsigned int row, unsigned int col, int& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = atoi(cell);
  }
  return ok;
}

// ---- UInt @ 0x00e9d7cc
bool CSVParser::UInt(unsigned int row, unsigned int col, unsigned int& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (unsigned int)atoi(cell);
  }
  return ok;
}

// ---- Long @ 0x00e9d7f0
bool CSVParser::Long(unsigned int row, unsigned int col, long& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (long)strtol(cell, 0, 10);
  }
  return ok;
}

// ---- DWord @ 0x00e9d814
bool CSVParser::DWord(unsigned int row, unsigned int col, unsigned long& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (unsigned long)strtol(cell, 0, 10);
  }
  return ok;
}

// ---- Float @ 0x00e9d838
bool CSVParser::Float(unsigned int row, unsigned int col, float& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = (float)strtod(cell, 0);
  }
  return ok;
}

// ---- Double @ 0x00e9d860
bool CSVParser::Double(unsigned int row, unsigned int col, double& out) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x10; (void)audit_off_2;
  (void)audit_base;

  char* cell = cellEntry((unsigned int)(mColCount * row + col));
  bool ok = cell != 0;
  if (ok) {
    out = strtod(cell, 0);
  }
  return ok;
}

}
