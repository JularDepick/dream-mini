#include "ObserverEventListens.h"

#include <new>

// ---- ~ObserverEventListens @ 00ab5900  (_ZN22ObserverEventListensD1Ev)
ObserverEventListens::~ObserverEventListens()
{
  // 原库顺序: 先 +0x10 后 +0x04, 都走 operator delete(void*)。
  if (m_uOwned10 != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(m_uOwned10)));
  }
  if (m_uOwned04 != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(m_uOwned04)));
  }
}
