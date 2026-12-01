#ifndef ENGINE_GAME_OBSERVEREVENTLISTENS_H
#define ENGINE_GAME_OBSERVEREVENTLISTENS_H

// 原库 RTTI 链: ObserverEventListens; 主虚表 2 槽 (析构一对), 无基类。
// 析构只释放 +0x10 与 +0x04 两个由 operator delete 回收的块 (0x10 先, 0x04 后),
// 不经过元素析构, 说明两块是 POD 数组/缓冲; +0x08/+0x0c 在析构里没有访问。
// 原库没有构造函数符号。
#include "prelude.h"

class ObserverEventListens {
public:
  virtual ~ObserverEventListens();

  uint32_t m_uOwned04;  // 0x04 operator delete 回收的块
  uint32_t m_u08;       // 0x08
  uint32_t m_u0c;       // 0x0c
  uint32_t m_uOwned10;  // 0x10 operator delete 回收的块
};

#if defined(__SIZEOF_POINTER__) && (__SIZEOF_POINTER__ == 4)
static_assert(offsetof(ObserverEventListens, m_uOwned04) == 0x04, "offset mismatch");
static_assert(offsetof(ObserverEventListens, m_uOwned10) == 0x10, "offset mismatch");
#endif

#endif
