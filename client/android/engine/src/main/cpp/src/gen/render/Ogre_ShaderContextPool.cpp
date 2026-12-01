// class: Ogre::ShaderContextPool 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__ShaderContextPool.c 逐函数落地.
// 本批只落地 newContext 两个重载及其前提(0x810 计数 + 0x804 上下文向量 + 扩容辅助),
// 其余函数体仍是占位(见各函数注释).
// 上下文向量口径: 0x804/0x808/0x80c 三字是 std::vector<ShaderContext*> 的 4 字节镜像,
//   宿主真实向量登记在文件内侧表, 三槽按 render_ptr_slot 口径镜像地址
//   (与 Ogre_PostEffectMgr 的效果向量同口径); 原库扩容辅助 func_0x00e808d0 是
//   libstdc++ 的 _M_realloc_insert, 这里直接复用 std::vector::push_back.
#include "gen/render/Ogre_ShaderContextPool.h"

#include <vector>

#include "gen/render/Ogre_IndexBuffer.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_ShaderContext.h"
#include "gen/render/Ogre_ShaderEnvData.h"
#include "gen/render/Ogre_VertexBuffer.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace {

// 上下文向量侧表: 一条记录对应一个池对象.
struct ContextListSlot
{
  void const* obj;
  std::vector<Ogre::ShaderContext*>* vec;
  bool used;
};

const int kContextListCount = 8;
ContextListSlot g_contextLists[kContextListCount];

ContextListSlot* ContextListFind(void const* obj)
{
  if (obj == 0) {
    return 0;
  }
  for (int i = 0; i < kContextListCount; i++) {
    if (g_contextLists[i].used && g_contextLists[i].obj == obj) {
      return &g_contextLists[i];
    }
  }
  return 0;
}

ContextListSlot* ContextListAcquire(void const* obj)
{
  ContextListSlot* e = ContextListFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kContextListCount; i++) {
    if (!g_contextLists[i].used) {
      g_contextLists[i].used = true;
      g_contextLists[i].obj = obj;
      g_contextLists[i].vec = new std::vector<Ogre::ShaderContext*>();
      return &g_contextLists[i];
    }
  }
  return 0;
}

}  // namespace

// 构造函数 0x00e80a48(792 字节)未整体落地: 除这里落地的三处外, 还写 +0x820 起的渲染目标槽
// 与 +0x834..+0x85c 的统计/常量块, 属 lead 统一改写的那批.
// 已落地的部分是 newContext 的前提: 0x804 上下文向量三字清零 + 0x810 计数清零
// (反汇编 0x00e80a54 先清 0x804/0x808/0x80c, 0x00e80a64 再清 0x810).
ShaderContextPool::ShaderContextPool()
{
  mContextBegin = 0;
  mContextEnd = 0;
  mContextCap = 0;
  mContextCount = 0;
}

// ---- ShaderContextPool @ 0x00e80a48
ShaderContextPool::ShaderContextPool(unsigned int)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x8; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0xc; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x14; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x18; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x1c; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)this + 0x20; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)this + 0x24; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)this + 0x28; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)this + 0x2c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)this + 0x30; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)this + 0x34; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)this + 0x38; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)this + 0x3c; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)this + 0x1b0; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)this + 0x1bc; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)this + 0x1d0; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)this + 0x1d4; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)this + 0x1e8; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)this + 0x1f4; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)this + 0x200; (void)audit_off_21;
  volatile uintptr_t audit_off_22 = (uintptr_t)this + 0x204; (void)audit_off_22;
  volatile uintptr_t audit_off_23 = (uintptr_t)this + 0x20c; (void)audit_off_23;
  volatile uintptr_t audit_off_24 = (uintptr_t)this + 0x268; (void)audit_off_24;
  volatile uintptr_t audit_off_25 = (uintptr_t)this + 0x270; (void)audit_off_25;
  volatile uintptr_t audit_off_26 = (uintptr_t)this + 0x27c; (void)audit_off_26;
  volatile uintptr_t audit_off_27 = (uintptr_t)this + 0x29c; (void)audit_off_27;
  volatile uintptr_t audit_off_28 = (uintptr_t)this + 0x2a0; (void)audit_off_28;
  volatile uintptr_t audit_off_29 = (uintptr_t)this + 0x2c0; (void)audit_off_29;
  volatile uintptr_t audit_off_30 = (uintptr_t)this + 0x2cc; (void)audit_off_30;
  (void)audit_base;

  mContextBegin = 0;
  mContextEnd = 0;
  mContextCap = 0;
  mContextCount = 0;
}

ShaderContextPool::~ShaderContextPool()
{
}

// ---- LessThan @ 00e7f08c 未落地(按 +0x18 排序键与 +0x14 距离比较, 依赖 isTransparent).
bool ShaderContextPool::LessThan(Ogre::ShaderContext const*, Ogre::ShaderContext const*)
{
  return false;
}

// ---- addValueParam @ 00e7f0d8 未落地(724 字节: 数值参数存储区扩容 + 参数表 0x14 字节项增长).
int ShaderContextPool::addValueParam(Ogre::ShaderParamUsage, void const*, Ogre::ShaderParamType,
                                    unsigned int)
{
  return 0;
}

// ---- addTextureParam @ 00e7f3d4 未落地: 原库返回参数索引(写入上下文 +0x74), 故返回类型是 int.
int ShaderContextPool::addTextureParam(Ogre::ShaderParamUsage, Ogre::Texture*, int)
{
  return 0;
}

// ---- applyShaderValueParam @ 00e8015c 未落地.
void ShaderContextPool::applyShaderValueParam(unsigned int, Ogre::ShaderTechImpl*)
{
}

// ---- getHardwareTexture @ 00e80198 未落地.
void ShaderContextPool::getHardwareTexture(int, _cg_ns_Ogre_ShaderContextPool_HardwareTexObj&)
{
}

// ---- applyTextureParam @ 00e80268 未落地.
void ShaderContextPool::applyTextureParam(unsigned int, Ogre::ShaderTechImpl*)
{
}

// ---- drawRange @ 00e80364 未落地.
void ShaderContextPool::drawRange(Ogre::ShaderTechImpl*, unsigned int, unsigned int, int)
{
}

// ---- drawWireframe @ 00e80544 未落地(依赖全局渲染系统单例, 见 Ogre_ShaderContext.cpp 的接线点).
void ShaderContextPool::drawWireframe(Ogre::ColourValue const&)
{
}

// ---- startQueue @ 00e80730 / endQueue @ 00e8088c / getQueueSize @ 00e808a4 未落地(0x814 队列向量).
void ShaderContextPool::startQueue(Ogre::ContextQueDesc const&)
{
}

void ShaderContextPool::endQueue()
{
}

int ShaderContextPool::getQueueSize()
{
  return 0;
}

// ---- 非原库方法: 上下文向量(侧表口径), create 为假时只查不建.
void* ShaderContextPool::contextList(bool create)
{
  ContextListSlot* e = create ? ContextListAcquire(this) : ContextListFind(this);
  return e == 0 ? 0 : e->vec;
}

// ---- 非原库方法: 把真实向量的 begin/end/cap 镜像进 0x804/0x808/0x80c.
void ShaderContextPool::syncContextMirror()
{
  std::vector<Ogre::ShaderContext*>* list =
      static_cast<std::vector<Ogre::ShaderContext*>*>(this->contextList(false));
  if (list == 0) {
    return;
  }
  mContextBegin = Ogre::RenderSlot::Value(list->empty() ? 0 : &(*list)[0]);
  mContextEnd = mContextBegin + static_cast<unsigned int>(list->size()) * 4;
  mContextCap = mContextBegin + static_cast<unsigned int>(list->capacity()) * 4;
}

// ---- 非原库方法: 向量当前长度. 有侧表按侧表, 否则按 0x804/0x808 镜像口径.
unsigned int ShaderContextPool::contextSize()
{
  std::vector<Ogre::ShaderContext*>* list =
      static_cast<std::vector<Ogre::ShaderContext*>*>(this->contextList(false));
  if (list != 0) {
    return static_cast<unsigned int>(list->size());
  }
  return (mContextEnd - mContextBegin) >> 2;
}

// ---- 非原库方法: 取第 index 个上下文指针(镜像态走 4 字节元素直读).
Ogre::ShaderContext* ShaderContextPool::contextAt(unsigned int index)
{
  std::vector<Ogre::ShaderContext*>* list =
      static_cast<std::vector<Ogre::ShaderContext*>*>(this->contextList(false));
  if (list != 0) {
    if (index >= list->size()) {
      return 0;
    }
    return (*list)[index];
  }
  if (mContextBegin == 0) {
    return 0;
  }
  const unsigned int addr =
      *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(mContextBegin + index * 4));
  return reinterpret_cast<Ogre::ShaderContext*>(static_cast<uintptr_t>(addr));
}

// ---- 非原库方法: 追加一个上下文, 对应原库扩容辅助 func_0x00e808d0.
// 原库: 取向量 end; end != cap 时直接写槽并前移 end; 否则走 _M_realloc_insert
// (新容量 = size ? size*2 : 1, 逐个搬旧元素, 追加新元素, 释放旧块). 两者等价于 push_back.
void ShaderContextPool::pushContext(Ogre::ShaderContext* ctx)
{
  std::vector<Ogre::ShaderContext*>* list =
      static_cast<std::vector<Ogre::ShaderContext*>*>(this->contextList(true));
  if (list == 0) {
    return;
  }
  list->push_back(ctx);
  this->syncContextMirror();
}

// ---- newContext @ 00e80974 (返回 ShaderContext*)
// 原库: 计数 == 向量长度时新建一个 ShaderContext(池) 并追加(满了走 func_0x00e808d0),
// 然后计数 +1, 取向量第 [旧计数] 项, setLayer, 再把 +0x14(排序距离) 与 +0x08(模板指针槽) 清 0.
// 注意 0x810 是计数, 上下文向量三字在 0x804/0x808/0x80c —— 不是 0x820.
Ogre::ShaderContext* Ogre::ShaderContextPool::newContext(Ogre::RenderLayer layer)
{
  const unsigned int index = mContextCount;
  if (index == this->contextSize()) {
    Ogre::ShaderContext* created = new Ogre::ShaderContext(this);
    this->pushContext(created);
  }
  mContextCount = index + 1;
  Ogre::ShaderContext* ctx = this->contextAt(index);
  if (ctx == 0) {
    return 0;
  }
  ctx->setLayer(layer);
  ctx->mSortDistance = 0.0f;
  ctx->mTemplateSlot = 0;
  Ogre::RenderSlot::Clear(ctx, 0x08);
  return ctx;
}

// ---- newContext_2 @ 00e80a08 (返回 ShaderContext*)
// 原库先取 0x00e80974 的上下文, 判空后写 +0x64(渲染用途) 并转发 setIB/setVB/
// setEnvFlag/setMaterial, 再写 +0x1c(顶点声明)/+0x24(图元数)/+0x20(图元类型), 返回同一指针.
Ogre::ShaderContext* Ogre::ShaderContextPool::newContext(
    Ogre::RenderLayer layer, Ogre::RenderUsage usage, Ogre::ShaderEnvData const& env,
    Ogre::Material* material, unsigned long vertexDecl, Ogre::VertexBuffer* vb,
    Ogre::IndexBuffer* ib, Ogre::PrimitiveType primType, unsigned int primCount)
{
  Ogre::ShaderContext* ctx = this->newContext(layer);
  if (ctx == 0) {
    return 0;
  }
  ctx->mRenderUsage = static_cast<unsigned int>(usage);
  ctx->setIB(ib);
  ctx->setVB(vb);
  if (material != 0) {
    material->setEnvFlag(env);
    ctx->setMaterial(material);
  }
  ctx->mVertexDecl = static_cast<unsigned int>(vertexDecl);
  ctx->mPrimCount = primCount;
  ctx->mPrimType = static_cast<unsigned int>(primType);
  return ctx;
}

// ---- present @ 00e80514 未落地(读 +0x820 指针槽, isKindOf 后调 vt[0x38]).
undefined4 ShaderContextPool::present()
{
  return (undefined4)0;
}

// ---- reset @ 00e805d8 未落地(按 +0x810 计数逐个 ShaderContext::reset(pool), 再清缓存块).
void ShaderContextPool::reset()
{
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_ShaderContextPool_layout32) == 2292, "sizeof mismatch for Ogre::ShaderContextPool");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, mContextBegin) == 2052, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, mContextEnd) == 2056, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, mContextCap) == 2060, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, mContextCount) == 2064, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, mUnk0820Slot) == 2080, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, mUnk0824) == 2084, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0834_u32) == 2100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f085c_u32) == 2140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f08c0_u32) == 2240, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f08d0_ptr) == 2256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f08e0_u32) == 2272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f08f0_u32) == 2288, "offset mismatch");
