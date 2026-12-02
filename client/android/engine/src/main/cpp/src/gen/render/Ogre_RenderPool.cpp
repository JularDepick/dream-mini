// class: Ogre::RenderPool 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__RenderPool.c 逐函数落地.
// 指针槽口径: 对象体保持原库 4 字节槽布局, 真实指针登记在 render_ptr_slot 侧表.
#include "gen/render/Ogre_RenderPool.h"

#include "gen/render/Ogre_DynamicBufferPool.h"
#include "gen/render/Ogre_ShaderContextPool.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

// 构造函数未落地(见头文件说明), 保留空体以免链接缺失.
RenderPool::RenderPool()
{
}

// ---- RenderPool @ 0x00e7c214 ----
// 反编译: 先 new(uRam00e7c24c) 构造 ShaderContextPool, 再 new(0x3c) 构造 DynamicBufferPool,
// 两个分配尺寸都是未解析的 uRam 常量, 不能还原成具名分配; 整个函数跳过.
RenderPool::RenderPool(unsigned int, unsigned int)
{
}

// ---- ~RenderPool @ 00e7c250
// 原库依次析构并 delete 两个池对象, 不回写其它字段.
RenderPool::~RenderPool()
{
  Ogre::ShaderContextPool* scp =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x00, mShaderContextPoolSlot);
  if (scp != 0) {
    delete scp;
    mShaderContextPoolSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x00);
  }
  Ogre::DynamicBufferPool* dbp =
      Ogre::RenderSlot::Ptr<Ogre::DynamicBufferPool>(this, 0x04, mDynamicBufferPoolSlot);
  if (dbp != 0) {
    delete dbp;
    mDynamicBufferPoolSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x04);
  }
}

// ---- reset @ 00e7c27c
// 原库不做判空, 直接转发两个池的 reset.
void RenderPool::reset()
{
  Ogre::ShaderContextPool* scp =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x00, mShaderContextPoolSlot);
  scp->reset();
  Ogre::DynamicBufferPool* dbp =
      Ogre::RenderSlot::Ptr<Ogre::DynamicBufferPool>(this, 0x04, mDynamicBufferPoolSlot);
  dbp->reset();
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_RenderPool_layout32) == 8, "sizeof mismatch for Ogre::RenderPool");
static_assert(offsetof(Ogre::Ogre_RenderPool_layout32, mShaderContextPoolSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderPool_layout32, mDynamicBufferPoolSlot) == 4, "offset mismatch");
static_assert(sizeof(Ogre::RenderPool) == 8, "host layout must stay 32-bit faithful");
