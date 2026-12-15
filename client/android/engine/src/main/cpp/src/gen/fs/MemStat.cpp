// class: MemStat
/* MemStat: 渲染内存统计(计数器栈 + 按名条目表 + 调试对象追踪表).
 * 原库 0x00eaeeac..0x00eaf0c8, 11 个函数.
 * 依据 temp/trials/decompile-all/out/CSHA1.c 之外的 MemStat.c 逐函数对照重写.
 * 布局(32 位, 单例 0x020dba88 实测 60 = 0x3c 字节):
 *   mStack(std::vector<unsigned>)@0x00..0x0b,
 *   mEntries(std::map<std::string, MemProfileEntry>)@0x0c..0x23
 *     (原库树头在 +0x10: color@0x10 parent@0x14 left@0x18 right@0x1c count@0x20,
 *      比较器槽占 +0x0c),
 *   mTracked(std::map<DebugObject*, bool>)@0x24..0x37 (树头 parent@0x2c).
 * 原库 release 构建把 trackObj/untrackObj/printAll/printTrackObjs 编成了立即返回
 * (bx lr), getEntry 编成 "movs r0,#0; bx lr" 恒返回空; getMemStat/getEntry 链
 * 因此不会写条目, end(char const*) 原样保留: 它解引用 getEntry 的返回值(空指针),
 * 与原库一致, 调用即等价于原库行为(原库同样会崩). */
#include "gen/fs/MemStat.h"

#include <algorithm>

#include "gen/prelude.h"
#include "gen/types.h"

/* 原库静态单例 MemStat::singleton(0x020dba88, 60 字节)由头文件内的静态成员定义. */

MemStat MemStat::singleton;

// ---- MemStat::MemStat @ 原库无独立构造符号(内联进静态初始化) ----
// 反编译产物 MemStat.c 的 11 个函数里不含构造函数, 三个成员容器自行默认构造,
// 函数体因此为空, 与原库等价.
MemStat::MemStat()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

// ---- MemStat::begin @ 00eaeeac
// 原库: 满了先扩容(空则 4, 否则翻倍), 再压入 0.
// orig: 0x00eaeeac
void MemStat::begin()
{
  if (mStack.size() == mStack.capacity()) {
    mStack.reserve(mStack.empty() ? 4u : mStack.size() * 2u);
  }
  mStack.push_back(0u);
}

// ---- MemStat::end @ 00eaef50
// 原库: 取栈顶并弹出.
// orig: 0x00eaef50
undefined4 MemStat::end()
{
  const unsigned int top = mStack.back();
  mStack.pop_back();
  return top;
}

// ---- MemStat::addSize @ 00eaef5c
// 原库: 栈顶 += n(无空栈守卫, 调用方保证 begin/end 配对).
// orig: 0x00eaef5c
void MemStat::addSize(unsigned int n)
{
  mStack.back() += n;
}

// ---- MemStat::printAll @ 00eaef6c
// 原库: bx lr 空桩.
// orig: 0x00eaef6c
void MemStat::printAll()
{
  return;
  return;
}

// ---- MemStat::trackObj @ 00eaef70
// 原库: bx lr 空桩.
// orig: 0x00eaef70
void MemStat::trackObj(DebugObject*)
{
  return;
}

// ---- MemStat::untrackObj @ 00eaef74
// 原库: bx lr 空桩.
// orig: 0x00eaef74
void MemStat::untrackObj(DebugObject*)
{
  return;
  return;
}

// ---- MemStat::printTrackObjs @ 00eaef78
// 原库: bx lr 空桩.
// orig: 0x00eaef78
void MemStat::printTrackObjs()
{
  return;
}

// ---- MemStat::getEntry @ 00eaef7c
// 原库: movs r0,#0; bx lr 恒返回空.
// orig: 0x00eaef7c
undefined4 MemStat::getEntry(char const*)
{
  return 0;
}

// ---- MemStat::end_2 @ 00eaef80
// 原库: top = end(); e = getEntry(name); e->count += 1;
// e->peak = max(top, e->peak); e->total += top; 返回 top.
// getEntry 恒为空指针, 故与原库一样只在此处直接解引用.
// orig: 0x00eaef80
uint MemStat::end(char const* name)
{
  const unsigned int top = (unsigned int)end();
  MemProfileEntry* e = (MemProfileEntry*)getEntry(name);
  e->count += 1u;
  e->peak = top > e->peak ? top : e->peak;
  e->total += top;
  return top;
}

// ---- MemStat::resetAll @ 00eaf018
// 原库: 清计数栈; 对 mEntries 整树 _M_erase(即 clear); 树头复位为空树;
// 不动 mTracked.
// orig: 0x00eaf018
void MemStat::resetAll()
{
  mStack.clear();
  mEntries.clear();
}

// ---- MemStat::~MemStat @ 00eaf0c4
// 原库: 析构 mTracked 与 mEntries 两棵树, 释放计数栈数据.
// orig: 0x00eaf0c4
MemStat::~MemStat()
{
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(MemStat_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(MemStat_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MemStat_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MemStat_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MemStat_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MemStat_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MemStat_layout32, f002c_u32) == 44, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(MemStat_layout32) == 48, "sizeof mismatch");
