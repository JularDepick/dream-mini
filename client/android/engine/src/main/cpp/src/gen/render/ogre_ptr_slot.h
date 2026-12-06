// 4 字节指针槽 + 可增长侧表 (Ogre 主链反编译重建专用).
// 原库是 32 位 EABI, 对象里的指针字段在 32 位布局上固定 4 字节. 宿主机指针 8 字节时
// 直接写槽会压掉相邻字段并把后续字段整体后移, 因此槽内只放 32 位令牌, 真指针进侧表;
// 槽值能按 32 位原样承载时(含 0 与原库 32 位地址)直接入槽, 与原库逐字节一致,
// 32 位目标上本表恒为空, 槽内就是指针本身, 行为与原库完全相同.
//
// 与 Ogre::RenderSlot (gen/render/render_ptr_slot.h + .cpp) 的分工:
//   RenderSlot 按 (对象地址, 字段偏移) 登记, 表项固定 256 条且满表淘汰最久未用项;
//   它服务的是每个对象上少数几个一次性登记点(Entity/Model 的子网格槽等).
//   Ogre::MovableObject 是 Ogre 主链基类, 场景实例数量级远超 256, 且父子指针槽一旦被
//   淘汰就会解出截断指针, 因此本表不按对象地址做键, 而把令牌写进槽内:
//   令牌是侧表下标+1, 表按需倍增, 槽被显式置空时归还下标, 常驻条目数随活跃槽数有界.
//   令牌随槽内字节整块拷贝而保持有效, 解引用也不依赖槽自身地址.
//
// 与 gen/physics/physx_ptr_slot.h 的口径差异(依据见 temp/r85m2/REPORT.md 4.3):
//   physx 侧表把槽地址截断成 32 位做键且容量固定 8192, 低位相同或超出容量的槽会互相
//   覆盖或静默截断; 本表不复用该实现, render 侧另行收口.
// 侧表非线程安全, 只允许在设置/读取该槽所属对象的线程上使用.
#ifndef CODEGEN_RENDER_OGRE_PTR_SLOT_H
#define CODEGEN_RENDER_OGRE_PTR_SLOT_H

#include <stdint.h>
#include <stdlib.h>

namespace ogre_rt {

static_assert(sizeof(unsigned int) == 4, "4 字节指针槽要求 unsigned int 为 32 位");

// 槽内令牌语义: 0 = 空槽; 1..count = 侧表下标+1; 其余值按 32 位原样当指针(32 位目标恒走这条).
struct PtrSlotEntry
{
  uintptr_t val;  // 真指针; 归还后保留旧值, 让仍在持令牌的副本照旧解出原指针
  uint32_t next;  // 自由链下一项下标+1 (0 表示链尾)
  uint32_t live;  // 1 = 在用; 归还置 0, 重复归还因此是无操作
};

inline PtrSlotEntry** ptrSlotEntries()
{
  static PtrSlotEntry* entries = 0;
  return &entries;
}

inline uint32_t* ptrSlotCount()
{
  static uint32_t count = 0;
  return &count;
}

inline uint32_t* ptrSlotCap()
{
  static uint32_t cap = 0;
  return &cap;
}

inline uint32_t* ptrSlotFreeHead()
{
  static uint32_t freeHead = 0;
  return &freeHead;
}

inline uint32_t* ptrSlotFaults()
{
  static uint32_t faults = 0;
  return &faults;
}

// 侧表增容: 按需倍增. 返回 false 表示扩容失败(计数已累加), 调用方保留原槽值.
inline bool ptrSlotReserve(uint32_t need)
{
  PtrSlotEntry** entries = ptrSlotEntries();
  uint32_t* cap = ptrSlotCap();
  if (need <= *cap) {
    return true;
  }
  uint32_t next = *cap == 0 ? 256u : *cap;
  while (next < need) {
    next *= 2u;
  }
  PtrSlotEntry* grown = static_cast<PtrSlotEntry*>(realloc(*entries, sizeof(PtrSlotEntry) * next));
  if (grown == 0) {
    ++*ptrSlotFaults();
    return false;
  }
  *entries = grown;
  *cap = next;
  return true;
}

// 写槽: 0 与 32 位可承载的指针直接入槽; 只有 64 位真指针才登记侧表.
inline void ptrSlotSet(unsigned int& slot, void* p)
{
  const uintptr_t value = reinterpret_cast<uintptr_t>(p);
  if (value == 0) {
    slot = 0;
    return;
  }
  if (value <= 0xffffffffu) {
    slot = static_cast<unsigned int>(value);
    return;
  }
  const uint32_t token = slot;
  uint32_t* count = ptrSlotCount();
  PtrSlotEntry** entries = ptrSlotEntries();
  if (token != 0 && token <= *count && (*entries)[token - 1].live != 0) {
    (*entries)[token - 1].val = value;  // 同一槽反复写: 复用原令牌, 不新增条目
    return;
  }
  uint32_t index;
  uint32_t* freeHead = ptrSlotFreeHead();
  if (*freeHead != 0) {
    index = *freeHead - 1;
    *freeHead = (*entries)[index].next;
  } else {
    if (!ptrSlotReserve(*count + 1)) {
      return;
    }
    index = *count;
    ++*count;
  }
  PtrSlotEntry& entry = (*ptrSlotEntries())[index];
  entry.val = value;
  entry.next = 0;
  entry.live = 1;
  slot = index + 1;
}

// 读槽: 令牌解侧表, 其余按 32 位原样当指针.
inline void* ptrSlotGet(unsigned int const& slot)
{
  const uint32_t token = slot;
  if (token == 0) {
    return 0;
  }
  if (token <= *ptrSlotCount()) {
    return reinterpret_cast<void*>((*ptrSlotEntries())[token - 1].val);
  }
  return reinterpret_cast<void*>(static_cast<uintptr_t>(token));
}

// 归还槽: 令牌下标回到自由链, 槽清零. 对非令牌槽(32 位原样指针)只清零.
// 重复归还同一下标是无操作(live 已为 0), 不会把同一项两次压进自由链.
inline void ptrSlotRelease(unsigned int& slot)
{
  const uint32_t token = slot;
  if (token != 0 && token <= *ptrSlotCount()) {
    PtrSlotEntry** entries = ptrSlotEntries();
    PtrSlotEntry& entry = (*entries)[token - 1];
    if (entry.live != 0) {
      uint32_t* freeHead = ptrSlotFreeHead();
      entry.live = 0;
      entry.next = *freeHead;
      *freeHead = token;
    }
  }
  slot = 0;
}

}  // namespace ogre_rt

#endif
