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
// 反汇编: operator new(0x8fc) + ShaderContextPool(实参1) 落 +0x00 槽,
// 随后 operator new(0x3c) + DynamicBufferPool(实参2) 落 +0x04 槽.
// 分配尺寸按实际类型 sizeof 走 new 表达式, 不沿用原库立即数.
RenderPool::RenderPool(unsigned int shaderContextCount, unsigned int dynamicBufferCount)
{
  Ogre::ShaderContextPool* shaderPool = new Ogre::ShaderContextPool(shaderContextCount);
  mShaderContextPoolSlot = Ogre::RenderSlot::Put(this, 0x00, shaderPool);
  Ogre::DynamicBufferPool* dynamicPool = new Ogre::DynamicBufferPool(dynamicBufferCount);
  mDynamicBufferPoolSlot = Ogre::RenderSlot::Put(this, 0x04, dynamicPool);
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
// ---- reset_2 @ 0x00e7c27c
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

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_RenderPool_layout32, mShaderContextPoolSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderPool_layout32, mDynamicBufferPoolSlot) == 4, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_RenderPool_layout32) == 8, "sizeof mismatch");
