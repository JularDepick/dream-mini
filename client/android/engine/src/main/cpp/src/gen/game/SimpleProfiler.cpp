/* class: SimpleProfiler */
#include "gen/game/SimpleProfiler.h"

SimpleProfiler::SimpleProfiler()
{
}

int SimpleProfiler::createEntry(char const*)
{
  // 具名 GOT 对象 SimpleProfiler::m_entryNum / m_entries: 原库按 20 字节步长写入条目槽.
  unsigned int idx = m_entryNum;
  m_entryNum = idx + 1;
  char *entry = reinterpret_cast<char *>(m_entries) + static_cast<uintptr_t>(idx) * 20u;
  // 具名常量对象 Ogre::StringUtil::BLANK 的原语义是把名称槽清空到空串表示.
  *reinterpret_cast<unsigned int *>(entry + 16) = 0;
  *reinterpret_cast<unsigned int *>(entry + 4) = 0;
  *reinterpret_cast<unsigned int *>(entry + 8) = 0;
  return static_cast<int>(reinterpret_cast<uintptr_t>(entry));
}

undefined4 SimpleProfiler::getTime()
{
  return (undefined4)0;
}

// ---- printAll @ 0x00eaeea8 ----
void SimpleProfiler::printAll()
{
  return;
  return;
}

void SimpleProfiler::resetAll()
{
  // 具名 GOT 对象 SimpleProfiler::m_entryNum / m_entries: 原库按计数清空每个 20 字节槽.
  unsigned int n = m_entryNum;
  unsigned int i = 0;
  while (i < n) {
    char *entry = reinterpret_cast<char *>(m_entries) + static_cast<uintptr_t>(i) * 20u;
    *reinterpret_cast<unsigned int *>(entry) = 0;
    *reinterpret_cast<unsigned int *>(entry + 4) = 0;
    *reinterpret_cast<unsigned int *>(entry + 8) = 0;
    entry += 20;
    ++i;
  }
}

unsigned int SimpleProfiler::m_entries = 0;

unsigned int SimpleProfiler::m_entryNum = 0;
