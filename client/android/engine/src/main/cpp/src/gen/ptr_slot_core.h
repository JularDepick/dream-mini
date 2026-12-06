// 四字节句柄槽的唯一侧表 (全库共用).
// 原库是 32 位 EABI, 对象里的指针字段在 32 位布局上固定 4 字节. 宿主 64 位时真指针 8 字节, 直接写槽
// 会压掉相邻字段, 因此统一的建模口径是:
//   槽值 0            -> 空槽;
//   值 <= 0xffffffff  -> 槽内就是 32 位原样值 (与原库逐字节等价, 32 位目标恒走这条, 表恒空);
//   其余 64 位真指针  -> 登记本表, 槽内改写为令牌 (下标 + 1).
// 读槽: 令牌在表内取真指针, 其余按 32 位原样值当地址 (差分用例的假指针对象走这条).
//
// 只有这一张表. game/gp8_rt.h、gen/physics/physx_ptr_slot.h、gen/render/ogre_ptr_slot.h 都转发到这里,
// 因此同一字段无论用哪个命名空间读写都能解出同一个真指针, 不再存在"跨表解不出"的口径分裂.
// 槽地址不参与做键, 避免槽地址截断成 32 位后互相覆盖; 令牌与地址无关, 归还后可复用下标.
// 非线程安全, 只允许在持有该对象的线程上使用 (与 physx 侧表既有约定一致).
#ifndef CODEGEN_PTR_SLOT_CORE_H
#define CODEGEN_PTR_SLOT_CORE_H

#include <stdint.h>

namespace ptrslot {

static_assert(sizeof(uint32_t) == 4, "4 字节句柄槽要求 uint32_t 为 32 位");

constexpr uint32_t kCap = 16384u;

struct Entry
{
  uintptr_t val;   // 真指针; 归还后保留旧值, 让仍在持旧令牌的副本照旧解出原指针
  uint32_t next;   // 自由链下一项下标 + 1 (0 表示链尾)
  uint32_t live;   // 1 = 在用; 归还置 0
};

inline Entry *entries()
{
  static Entry table[kCap];
  return table;
}

inline uint32_t *count()
{
  static uint32_t value = 0;
  return &value;
}

inline uint32_t *freeHead()
{
  static uint32_t value = 0;
  return &value;
}

inline uint32_t *overflowed()
{
  static uint32_t value = 0;
  return &value;
}

// 归还槽: 令牌下标回到自由链, 槽清零. 对非令牌槽只清零.
// 重复归还同一下标是无操作 (live 已为 0), 不会把同一项两次压进自由链.
inline void release(uint32_t &slot)
{
  const uint32_t token = slot;
  if (token != 0 && token <= *count()) {
    Entry *table = entries();
    Entry &entry = table[token - 1];
    if (entry.live != 0) {
      entry.live = 0;
      entry.next = *freeHead();
      *freeHead() = token;
    }
  }
  slot = 0;
}

// 写槽, 返回写进槽内的值.
inline uint32_t set(uint32_t &slot, uintptr_t value)
{
  if (value == 0) {
    release(slot);  // 写空即归还令牌, 让下标可复用, 避免反复挂接/摘除耗尽表项
    return 0;
  }
  if (value <= (uintptr_t)0xffffffffu) {
    slot = static_cast<uint32_t>(value);
    return slot;
  }
  Entry *table = entries();
  const uint32_t token = slot;
  if (token != 0 && token <= *count() && table[token - 1].live != 0) {
    table[token - 1].val = value;  // 同一槽反复写: 复用原令牌, 不新增条目
    return slot;
  }
  uint32_t *head = freeHead();
  uint32_t index;
  if (*head != 0) {
    index = *head - 1;
    *head = table[index].next;
  } else {
    if (*count() >= kCap) {
      ++*overflowed();  // 容量耗尽: 退回 32 位截断值, 与既有 physx 侧表口径一致
      slot = static_cast<uint32_t>(value);
      return slot;
    }
    index = *count();
    ++*count();
  }
  Entry &entry = table[index];
  entry.val = value;
  entry.next = 0;
  entry.live = 1;
  slot = index + 1;
  return slot;
}

// 读槽. 令牌解表 (已归还的令牌仍解出旧真指针); 其余按 32 位原样值当地址.
inline uintptr_t get(uint32_t slot)
{
  if (slot == 0) {
    return 0;
  }
  if (slot <= *count()) {
    return entries()[slot - 1].val;
  }
  return static_cast<uintptr_t>(slot);
}

// 槽内是否为在表内的令牌 (诊断用, 不参与读写).
inline bool isToken(uint32_t slot)
{
  return slot != 0 && slot <= *count() && entries()[slot - 1].live != 0;
}

}  // namespace ptrslot

#endif
