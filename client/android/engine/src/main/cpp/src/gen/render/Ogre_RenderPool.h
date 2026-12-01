// class: Ogre::RenderPool
// 依据: temp/trials/decompile-all/out/Ogre__RenderPool.c (0x00e7c214..0x00e7c2ac).
// 原库 32 位布局 sizeof=8: +0x00 ShaderContextPool*  +0x04 DynamicBufferPool*
// 非多态(无虚表), 对象体按 32 位偏移原样保留, 两个指针走 render_ptr_slot 侧表.
// 未落地: 构造函数 0x00e7c214 写的是全局单例槽(iRam00e7c41c+0xe7c3a0 一类的
//   绝对取址), 属 lead 正在统一改写的那批, 本批不动.
#ifndef CODEGEN_OGRE_RENDERPOOL_H
#define CODEGEN_OGRE_RENDERPOOL_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class ShaderContextPool;
class DynamicBufferPool;

class RenderPool
{
public:
  RenderPool();
  RenderPool(unsigned int, unsigned int);
  ~RenderPool();
  // ---- non-virtual member functions ----
  void reset();  // 0x00e7c27c
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned int mShaderContextPoolSlot;  // +0x00 ShaderContextPool* 指针槽(侧表见 render_ptr_slot.h)
  unsigned int mDynamicBufferPoolSlot;  // +0x04 DynamicBufferPool* 指针槽
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_RenderPool_layout32
{
  unsigned int mShaderContextPoolSlot;
  unsigned int mDynamicBufferPoolSlot;
};
#pragma pack(pop)
}

#endif
