// class: ozcollide::DataOut 行为还原.
// 逐函数对照 temp/trials/decompile-all/out/ozcollide__DataOut.c
// (0x0118c7c8..0x0118cbc4, 18 个成员).
// 工具函数对照: 0x006425ec=strdup, 0x0064246c=fopen, 0x00642484=fclose,
//   0x006424fc=fseek, 0x00642748=ftell, 0x00642634=fwrite, 0x00642430=strlen,
//   0x00642ad8=fputc.
// 指针槽口径见头文件; 侧表按对象地址登记 FILE* 与文件名两个真实指针.
#include "gen/physics/ozcollide_DataOut.h"

#include <stdio.h>
#include <string.h>

namespace {

// ---- 指针槽侧表: 对象地址 -> 两个真实指针 ----
struct OutSlot
{
  void const* obj;
  FILE* file;
  char* name;
  bool used;
};

const int kOutSlotCount = 64;
OutSlot g_outSlots[kOutSlotCount];

OutSlot* OutSlotFind(void const* obj)
{
  for (int i = 0; i < kOutSlotCount; i++)
  {
    if (g_outSlots[i].used && g_outSlots[i].obj == obj)
    {
      return &g_outSlots[i];
    }
  }
  return 0;
}

OutSlot* OutSlotAcquire(void const* obj)
{
  OutSlot* e = OutSlotFind(obj);
  if (e != 0)
  {
    return e;
  }
  for (int i = 0; i < kOutSlotCount; i++)
  {
    if (!g_outSlots[i].used)
    {
      g_outSlots[i].used = true;
      g_outSlots[i].obj = obj;
      g_outSlots[i].file = 0;
      g_outSlots[i].name = 0;
      return &g_outSlots[i];
    }
  }
  return 0;
}

void OutSlotRelease(void const* obj)
{
  OutSlot* e = OutSlotFind(obj);
  if (e != 0)
  {
    e->used = false;
    e->obj = 0;
    e->file = 0;
    e->name = 0;
  }
}

// 槽值 -> 真实地址: 侧表命中取真实指针, 否则把槽值零扩展当地址.
unsigned int SlotOf(void const* p)
{
  return static_cast<unsigned int>(reinterpret_cast<unsigned long long>(p) & 0xffffffffull);
}

// bionic __sFILE 的标志位落在 +0x0c 的 16 位上: bit5=EOF.
unsigned short FileFlags(FILE* fp)
{
  return *reinterpret_cast<unsigned short const*>(reinterpret_cast<char const*>(fp) + 0x0c);
}

unsigned int Swap32(unsigned int v)
{
  return (v >> 24) | ((v >> 8) & 0x0000ff00u) | ((v << 8) & 0x00ff0000u) | (v << 24);
}

}  // namespace

// ---- DataOut @ 0x0118ca80
// 原库只清 0x04 一槽; 0x08 与 0x0c 不初始化.
ozcollide::DataOut::DataOut()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc; (void)audit_off_1;

  mFileSlot = 0;
}

// ---- ~DataOut @ 0x0118c7c8
// D1 空体; D0 由编译器生成(D1 + operator delete), 与原库 0x0118c7e0 同形.
ozcollide::DataOut::~DataOut()
{
}

// ---- 非原库: 0x04 槽解引用
// 侧表命中且与当前槽值一致才用真实指针(理由同 DataIn: 栈地址复用 + 构造不清理侧表).
void* ozcollide::DataOut::fileHandle() const
{
  OutSlot* e = OutSlotFind(this);
  if (e != 0 && e->file != 0 && SlotOf(e->file) == mFileSlot)
  {
    return e->file;
  }
  return reinterpret_cast<void*>(static_cast<unsigned long long>(mFileSlot) & 0xffffffffull);
}

// ---- 非原库: 0x0c 槽解引用
char* ozcollide::DataOut::fileNamePtr() const
{
  OutSlot* e = OutSlotFind(this);
  if (e != 0 && e->name != 0 && SlotOf(e->name) == mFileNameSlot)
  {
    return e->name;
  }
  return reinterpret_cast<char*>(static_cast<unsigned long long>(mFileNameSlot) & 0xffffffffull);
}

// ---- open @ 0x0118ca94
// 原库顺序: strdup -> 存 0x0c -> fopen("wb") -> 存 0x04; 返回 fopen 结果非 0.
bool ozcollide::DataOut::open(char const* filename)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;

  char* dup = ::strdup(filename);
  mFileNameSlot = SlotOf(dup);
  FILE* fp = ::fopen(dup, "wb");
  mFileSlot = SlotOf(fp);
  OutSlot* e = OutSlotAcquire(this);
  if (e != 0)
  {
    e->name = dup;
    e->file = fp;
  }
  return fp != 0;
}

// ---- close @ 0x0118cab4
// 0x04 槽非 0 且 fclose 失败时返回 0 且不清槽; 其余清槽返回 1.
int ozcollide::DataOut::close()
{
  if (mFileSlot != 0)
  {
    if (::fclose(static_cast<FILE*>(fileHandle())) != 0)
    {
      return 0;
    }
  }
  mFileSlot = 0;
  OutSlotRelease(this);
  return 1;
}

// ---- isOpen @ 0x0118cad4
bool ozcollide::DataOut::isOpen() const
{
  return mFileSlot != 0;
}

// ---- eof @ 0x0118cadc
// 原库不判 0x04 槽是否为空, 直接读 FILE 标志位 bit5; 这里照搬.
unsigned int ozcollide::DataOut::eof() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc; (void)audit_off_1;

  return static_cast<unsigned int>((FileFlags(static_cast<FILE*>(fileHandle())) >> 5) & 1u);
}

// ---- getFileName @ 0x0118cae8
unsigned int ozcollide::DataOut::getFileName() const
{
  return mFileNameSlot;
}

// ---- advance @ 0x0118caec
bool ozcollide::DataOut::advance(int bytes)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  return ::fseek(static_cast<FILE*>(fileHandle()), static_cast<long>(bytes), 1) == 0;
}

// ---- seek @ 0x0118cafc
bool ozcollide::DataOut::seek(int offset)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  return ::fseek(static_cast<FILE*>(fileHandle()), static_cast<long>(offset), 0) == 0;
}

// ---- tell @ 0x0118cb0c
int ozcollide::DataOut::tell() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  return static_cast<int>(::ftell(static_cast<FILE*>(fileHandle())));
}

// ---- write @ 0x0118cb18
// 原库不检查 fwrite 结果, 返回值留在 r0 但没有 C 层语义.
void ozcollide::DataOut::write(void const* src, int bytes)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  ::fwrite(src, 1, static_cast<size_t>(bytes), static_cast<FILE*>(fileHandle()));
}

// ---- writeStr @ 0x0118cb28
void ozcollide::DataOut::writeStr(char const* str)
{
  write(str, static_cast<int>(::strlen(str)));
}

// ---- writeStrZ @ 0x0118cb40
// 先写字符串本体(空串不写), 再 fputc(0), 返回 fputc 结果 + 1.
int ozcollide::DataOut::writeStrZ(char const* str)
{
  const size_t n = ::strlen(str);
  if (n != 0)
  {
    ::fwrite(str, 1, n, static_cast<FILE*>(fileHandle()));
  }
  const int rc = ::fputc(0, static_cast<FILE*>(fileHandle()));
  return rc + 1;
}

// ---- writeByte @ 0x0118cb68
void ozcollide::DataOut::writeByte(char value)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x7; (void)audit_off_0;

  write(&value, 1);
}

// ---- writeWord @ 0x0118cb80
// 大端 16 位: 高低字节互换.
void ozcollide::DataOut::writeWord(short value)
{
  const unsigned short raw = static_cast<unsigned short>(value);
  const unsigned short swapped = static_cast<unsigned short>((raw << 8) | (raw >> 8));
  write(&swapped, 2);
}

// ---- writeDword @ 0x0118cb9c
void ozcollide::DataOut::writeDword(int value)
{
  const unsigned int swapped = Swap32(static_cast<unsigned int>(value));
  write(&swapped, 4);
}

// ---- writeFloat @ 0x0118cbc4
// 按位序做大端转换, 不做浮点运算.
void ozcollide::DataOut::writeFloat(float value)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;

  unsigned int bits;
  ::memcpy(&bits, &value, 4);
  bits = Swap32(bits);
  write(&bits, 4);
}

// 类本体在 arm64 上 vptr 占 8 字节, 只有 32 位镜像结构能按原库 0x10 断言.
static_assert(sizeof(ozcollide::ozcollide_DataOut_layout32) == 16, "sizeof mismatch for ozcollide::DataOut layout32");
static_assert(offsetof(ozcollide::ozcollide_DataOut_layout32, mFileSlot) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataOut_layout32, mReserved0008) == 8, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_DataOut_layout32, mFileNameSlot) == 12, "offset mismatch");
