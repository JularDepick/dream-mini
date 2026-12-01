// class: Ogre::RenderUsageCache
// RTTI chain: Ogre::RenderUsageCache
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__RenderUsageCache.c
//       + 反汇编 0x00e84620(operator=): 拷 +0x00 的 1 字节 -> 调 0x00ea71e4(FixedString::operator=)
//       处理 +0x04 -> memcpy(this+8, src+8, 0x10). 故布局 {bool, FixedString, 16 字节块}.
#ifndef CODEGEN_OGRE_RENDERUSAGECACHE_H
#define CODEGEN_OGRE_RENDERUSAGECACHE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_FixedString.h"

namespace Ogre {

class RenderUsageCache
{
public:
  RenderUsageCache();
  // ---- non-virtual member functions ----
  // 原库符号 _ZN4Ogre16RenderUsageCacheaSERS0_: 形参是非 const 引用.
  RenderUsageCache& operator=(RenderUsageCache&);  // 0x00e84620
  // ---- fields (offset / type / confidence) ----
  bool m_flag;                 // +0x00 certain: ldrb/strb 单字节
  Ogre::FixedString m_key;     // +0x04 certain: 交给 FixedString::operator=
  unsigned int m_usage[4];     // +0x08 certain: memcpy 0x10 字节, 语义未解析
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_RenderUsageCache_layout32
{
  unsigned char f0000_u8;
  unsigned char _pad_0001[3];
  unsigned int f0004_u32;
  unsigned int f0008_u32[4];
};
#pragma pack(pop)
}

#endif
