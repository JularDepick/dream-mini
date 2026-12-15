// class: Ogre::RenderUsageCache
// 依据: temp/trials/decompile-all/out/Ogre__RenderUsageCache.c
//       + 反汇编 0x00e84620(operator=).
#include <cstring>

#include "gen/render/Ogre_RenderUsageCache.h"

Ogre::RenderUsageCache::RenderUsageCache()
{
  m_flag = false;
  m_usage[0] = 0;
  m_usage[1] = 0;
  m_usage[2] = 0;
  m_usage[3] = 0;
}

// ---- operator= @ 00e84620 ----
// 原库汇编: ldrb r3,[r1] / strb r3,[r0]; adds r1,#4 / adds r0,#4 / bl 0x00ea71e4
//           (Ogre::FixedString::operator=); 然后 memcpy(this+8, src+8, 0x10).
// 返回 r0 已在 memcpy 前被重设为 this, 所以返回的是自身引用.
Ogre::RenderUsageCache& Ogre::RenderUsageCache::operator=(Ogre::RenderUsageCache& other)
{
  m_flag = other.m_flag;
  m_key = other.m_key;
  std::memcpy(m_usage, other.m_usage, 0x10);
  return *this;
}

static_assert(sizeof(Ogre::Ogre_RenderUsageCache_layout32) == 24, "sizeof mismatch for Ogre::RenderUsageCache");
static_assert(offsetof(Ogre::Ogre_RenderUsageCache_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderUsageCache_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_RenderUsageCache_layout32, f0000_u8) == 0, "offset mismatch");
