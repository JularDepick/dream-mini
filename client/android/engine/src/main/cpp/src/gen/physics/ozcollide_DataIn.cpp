// class: ozcollide::DataIn 行为还原.
// 逐函数对照 temp/trials/decompile-all/out/ozcollide__DataIn.c
// (0x0118c7c4..0x0118ca58, 21 个成员).
// 工具函数对照: 0x006425ec=strdup, 0x0064246c=fopen, 0x00642484=fclose,
//   0x006424fc=fseek, 0x00642748=ftell, 0x00642478=fread, 0x0064237c=memcpy.
// 指针槽口径见头文件; 侧表按对象地址登记 FILE*/内存基址/文件名三个真实指针.
#include "gen/physics/ozcollide_DataIn.h"

#include <stdio.h>
#include <string.h>

namespace {

// ---- 指针槽侧表: 对象地址 -> 三个真实指针 ----
struct InSlot
{
  void const* obj;
  FILE* file;
  void* base;
  char* name;
  bool used;
};

const int kInSlotCount = 64;
InSlot g_inSlots[kInSlotCount];

InSlot* InSlotFind(void const* obj)
{
  for (int i = 0; i < kInSlotCount; i++)
  {
    if (g_inSlots[i].used && g_inSlots[i].obj == obj)
    {
      return &g_inSlots[i];
    }
  }
  return 0;
}

InSlot* InSlotAcquire(void const* obj)
{
  InSlot* e = InSlotFind(obj);
  if (e != 0)
  {
    return e;
  }
  for (int i = 0; i < kInSlotCount; i++)
  {
    if (!g_inSlots[i].used)
    {
      g_inSlots[i].used = true;
      g_inSlots[i].obj = obj;
      g_inSlots[i].file = 0;
      g_inSlots[i].base = 0;
      g_inSlots[i].name = 0;
      return &g_inSlots[i];
    }
  }
  return 0;
}

void InSlotRelease(void const* obj)
{
  InSlot* e = InSlotFind(obj);
  if (e != 0)
  {
    e->used = false;
    e->obj = 0;
    e->file = 0;
    e->base = 0;
    e->name = 0;
  }
}

// 槽值 -> 真实地址: 侧表命中且与当前槽值一致才取真实指针, 否则把槽值零扩展当地址.
// 一致性校验是必须的: DataIn 常做栈上临时对象(AABBTree::loadBinary 就是), 栈地址会
// 被下一个对象复用, 而本类构造不清理侧表 —— 不校验就会把上一次的 FILE*/基址当成
// 这一次的, 与原库"槽里是什么就用什么"的行为分叉.
template <typename T>
T* SlotDeref(void const* obj, unsigned int slot, T* InSlot::*member)
{
  InSlot* e = InSlotFind(obj);
  if (e != 0 && e->*member != 0 &&
      static_cast<unsigned int>(reinterpret_cast<unsigned long long>(e->*member) & 0xffffffffull) == slot)
  {
    return static_cast<T*>(e->*member);
  }
  return reinterpret_cast<T*>(static_cast<unsigned long long>(slot) & 0xffffffffull);
}

unsigned int SlotOf(void const* p)
{
  return static_cast<unsigned int>(reinterpret_cast<unsigned long long>(p) & 0xffffffffull);
}

// bionic __sFILE 的标志位落在 +0x0c 的 16 位上: bit5=EOF, bit6=ERR.
// 原库按裸字节读, 与 FILE 结构布局绑定, 与本类自身的 4 字节槽无关.
unsigned short FileFlags(FILE* fp)
{
  return *reinterpret_cast<unsigned short const*>(reinterpret_cast<char const*>(fp) + 0x0c);
}

unsigned int Swap32(unsigned int v)
{
  return (v >> 24) | ((v >> 8) & 0x0000ff00u) | ((v << 8) & 0x00ff0000u) | (v << 24);
}

}  // namespace

// ---- DataIn @ 0x0118c7f4
// 原库只清 0x08/0x0c/0x10/0x14 四槽; 0x04 与 0x18 不初始化.
ozcollide::DataIn::DataIn()
{
  mFileSlot = 0;
  mBufferSlot = 0;
  mSize = 0;
  mPos = 0;
}

// ---- ~DataIn @ 0x0118c7c4
// D1 空体; D0 由编译器生成(D1 + operator delete), 与原库 0x0118c7cc 同形.
ozcollide::DataIn::~DataIn()
{
}

// ---- 非原库: 0x08 槽解引用
void* ozcollide::DataIn::fileHandle() const
{
  return SlotDeref(this, mFileSlot, &InSlot::file);
}

// ---- 非原库: 0x0c 槽解引用
void* ozcollide::DataIn::memoryBase() const
{
  return SlotDeref(this, mBufferSlot, &InSlot::base);
}

// ---- 非原库: 0x18 槽解引用
char* ozcollide::DataIn::fileNamePtr() const
{
  return SlotDeref(this, mFileNameSlot, &InSlot::name);
}

// ---- open @ 0x0118c810
// 原库顺序: 源类型清 0 -> strdup -> 存 0x18 -> fopen("rb") -> 存 0x08 -> 成功则读位置清 0.
bool ozcollide::DataIn::open(char const* filename)
{
  mSourceType = 0;
  char* dup = ::strdup(filename);
  mFileNameSlot = SlotOf(dup);
  FILE* fp = ::fopen(dup, "rb");
  mFileSlot = SlotOf(fp);
  InSlot* e = InSlotAcquire(this);
  if (e != 0)
  {
    e->name = dup;
    e->file = fp;
  }
  if (fp != 0)
  {
    mPos = 0;
  }
  return fp != 0;
}

// ---- open @ 0x0118c83c
// 内存源: 基址写 0x0c, 源类型写 1, 字节数写 0x10; 读位置不动.
void ozcollide::DataIn::open(void* buffer, int size)
{
  mBufferSlot = SlotOf(buffer);
  mSourceType = 1;
  mSize = size;
  InSlot* e = InSlotAcquire(this);
  if (e != 0)
  {
    e->base = buffer;
  }
}

// ---- getSourceType @ 0x0118c848
int ozcollide::DataIn::getSourceType() const
{
  return static_cast<int>(mSourceType);
}

// ---- close @ 0x0118c84c
// 文件源且 0x08 槽非 0 才 fclose; 失败直接返回 0 且不清槽(原库如此).
int ozcollide::DataIn::close()
{
  if (mSourceType == 0 && mFileSlot != 0)
  {
    if (::fclose(static_cast<FILE*>(fileHandle())) != 0)
    {
      return 0;
    }
  }
  mFileSlot = 0;
  InSlotRelease(this);
  return 1;
}

// ---- isOpen @ 0x0118c870
bool ozcollide::DataIn::isOpen() const
{
  if (mSourceType != 0)
  {
    return true;
  }
  return mFileSlot != 0;
}

// ---- error @ 0x0118c884
// 内存源恒 0; 文件源取 FILE 标志位 bit6(ERR).
unsigned int ozcollide::DataIn::error() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x8; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc; (void)audit_off_1;

  if (mSourceType != 0)
  {
    return 0;
  }
  return static_cast<unsigned int>((FileFlags(static_cast<FILE*>(fileHandle())) >> 6) & 1u);
}

// ---- getFileName @ 0x0118c898
unsigned int ozcollide::DataIn::getFileName() const
{
  return mFileNameSlot;
}

// ---- advance @ 0x0118c89c
// 文件源: fseek(SEEK_CUR) 的结果按 "!= 0" 返回(原库与 seek 相反, 照搬);
// 内存源: 读位置直接加.
bool ozcollide::DataIn::advance(int bytes)
{
  if (mSourceType == 0)
  {
    return ::fseek(static_cast<FILE*>(fileHandle()), static_cast<long>(bytes), 1) != 0;
  }
  mPos += bytes;
  return true;
}

// ---- seek @ 0x0118c8c0
// 文件源: fseek(SEEK_SET) == 0; 内存源: 先判旧读位置在 [0, mSize] 内, 再赋新值.
bool ozcollide::DataIn::seek(int offset)
{
  if (mSourceType == 0)
  {
    return ::fseek(static_cast<FILE*>(fileHandle()), static_cast<long>(offset), 0) == 0;
  }
  if (mPos < 0)
  {
    return false;
  }
  if (mPos > mSize)
  {
    return false;
  }
  mPos = offset;
  return true;
}

// ---- tell @ 0x0118c8fc
int ozcollide::DataIn::tell() const
{
  if (mSourceType != 0)
  {
    return mPos;
  }
  return static_cast<int>(::ftell(static_cast<FILE*>(fileHandle())));
}

// ---- getSize @ 0x0118c910
// 文件源: ftell 记位 -> fseek 到尾部 -> ftell 取长度 -> fseek 复位.
int ozcollide::DataIn::getSize() const
{
  if (mSourceType != 0)
  {
    return mSize;
  }
  FILE* fp = static_cast<FILE*>(fileHandle());
  long cur = ::ftell(fp);
  ::fseek(fp, 0, 2);
  long end = ::ftell(fp);
  ::fseek(fp, cur, 0);
  return static_cast<int>(end);
}

// ---- eof @ 0x0118c948
// 文件源取标志位 bit5(EOF); 内存源按有符号比较 mPos >= mSize, 结果掩到 0/1.
unsigned int ozcollide::DataIn::eof() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x8; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc; (void)audit_off_1;

  if (mSourceType == 0)
  {
    return static_cast<unsigned int>((FileFlags(static_cast<FILE*>(fileHandle())) >> 5) & 1u);
  }
  return static_cast<unsigned int>(mPos >= mSize) & 0xffu;
}

// ---- read @ 0x0118c970
// 文件源: fread(dst, 1, bytes); 内存源: 截到剩余字节, memcpy 后推进读位置.
int ozcollide::DataIn::read(void* dst, int bytes)
{
  if (mSourceType == 0)
  {
    return static_cast<int>(::fread(dst, 1, static_cast<size_t>(bytes), static_cast<FILE*>(fileHandle())));
  }
  int avail = mSize - mPos;
  if (mPos + bytes <= mSize)
  {
    avail = bytes;
  }
  if (avail == 0)
  {
    return 0;
  }
  ::memcpy(dst, reinterpret_cast<char*>(memoryBase()) + mPos, static_cast<size_t>(avail));
  mPos += avail;
  return avail;
}

// ---- readByte @ 0x0118c9b8
// 局部先清 0 再读 1 字节, 原库按 ldrsb 有符号扩展返回.
int ozcollide::DataIn::readByte()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x7; (void)audit_off_0;

  signed char value = 0;
  read(&value, 1);
  return static_cast<int>(value);
}

// ---- readStrZ @ 0x0118c9d4
// 逐字节读到 0 或 EOF / 出错为止, 返回写入的字节数(含结尾 0).
// 原库在内存源(mFile 为 0)也直接读 FILE 标志位, 没有判空, 这里照搬.
int ozcollide::DataIn::readStrZ(char* dst)
{
  int n = 0;
  for (;;)
  {
    if (eof() != 0)
    {
      return n;
    }
    if ((FileFlags(static_cast<FILE*>(fileHandle())) & 0x40) != 0)
    {
      return n;
    }
    const int c = readByte();
    n = n + 1;
    *dst = static_cast<char>(c);
    dst = dst + 1;
    if (c == 0)
    {
      return n;
    }
  }
}

// ---- readWord @ 0x0118ca08
// 大端 16 位: 字节颠倒后按 short 有符号扩展.
int ozcollide::DataIn::readWord()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x6; (void)audit_off_0;

  unsigned short value = 0;
  read(&value, 2);
  const unsigned short swapped = static_cast<unsigned short>((value << 8) | (value >> 8));
  return static_cast<int>(static_cast<short>(swapped));
}

// ---- readDword @ 0x0118ca2c
unsigned int ozcollide::DataIn::readDword()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  unsigned int value = 0;
  read(&value, 4);
  return Swap32(value);
}

// ---- readFloat @ 0x0118ca58
// 原库此函数不清栈槽(与 readDword 不同), 短读时后半是残留值; 这里保持不清.
float ozcollide::DataIn::readFloat()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  unsigned int bits;
  read(&bits, 4);
  bits = Swap32(bits);
  float value;
  ::memcpy(&value, &bits, 4);
  return value;
}

// 类本体在 arm64 上 vptr 占 8 字节, 只有 32 位镜像结构能按原库 0x1c 断言.
static_assert(sizeof(ozcollide::ozcollide_DataIn_layout32) == 28, "sizeof mismatch for ozcollide::DataIn layout32");
static_assert(offsetof(ozcollide::ozcollide_DataIn_layout32, mSourceType) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataIn_layout32, mFileSlot) == 8, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataIn_layout32, mBufferSlot) == 12, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataIn_layout32, mSize) == 16, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataIn_layout32, mPos) == 20, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataIn_layout32, mFileNameSlot) == 24, "offset mismatch");
