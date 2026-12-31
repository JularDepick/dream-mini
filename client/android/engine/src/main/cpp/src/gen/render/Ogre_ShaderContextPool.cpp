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
#include "stubs.h"

// --- 自动反编译辅助 ---
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e8088c(int param_1 = 0);
static uintptr_t iRam00e808a0 = 0;

// --- 自动反编译辅助 ---
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e80730(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e80880 = 0;
static uintptr_t iRam00e80884 = 0;
static uintptr_t uRam00e80888 = 0;

// --- 自动反编译辅助 ---
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e80544(int param_1 = 0, undefined4 *param_2 = 0);
static uintptr_t iRam00e805cc = 0;
static uintptr_t iRam00e805d0 = 0;
static uintptr_t iRam00e805d4 = 0;

// --- 自动反编译辅助 ---
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e80364(int param_1 = 0, int *param_2 = 0, uint param_3 = 0, uint param_4 = 0);
extern "C" int func_0x00e802ac(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam00e803dc = 0;
static uintptr_t iRam00e803e0 = 0;
static uintptr_t iRam00e803e8 = 0;
static uintptr_t uRam00e803e4 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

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

ShaderContextPool::~ShaderContextPool()
{
}

// ---- LessThan @ 0x00e7f08c ----
// 反编译: 先比 +0x18 排序键, 不等则按键升序; 相等时看 a->isTransparent() (0x00e7f084):
//   不透明 -> 比 +0x0c 着色技术槽, 仍相等则比 +0x14 排序距离升序;
//   透明   -> +0x14 排序距离降序.
// 重建侧 isTransparent() 声明为非 const(原库符号不带 const 限定), 这里用 const_cast
// 承接同一个对象指针, 不改头契约.
bool ShaderContextPool::LessThan(Ogre::ShaderContext const* a, Ogre::ShaderContext const* b)
{
  if (a->mSortKey != b->mSortKey) {
    return a->mSortKey < b->mSortKey;
  }
  Ogre::ShaderContext* const lhs = const_cast<Ogre::ShaderContext*>(a);
  if (lhs->isTransparent() == 0) {
    if (a->mTechSlot != b->mTechSlot) {
      return a->mTechSlot < b->mTechSlot;
    }
    return a->mSortDistance < b->mSortDistance;
  }
  return a->mSortDistance > b->mSortDistance;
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

// 原库: 值参表 +0x8dc 每项 0x14; 以 +0x8cc 基址加第 4 字得数据指针, 走 tech 虚槽 +0x38 下发.
// ---- applyShaderValueParam @ 00e8015c ----
void ShaderContextPool::applyShaderValueParam(unsigned int index, Ogre::ShaderTechImpl* tech)
{
  if (tech == 0) {
    return;
  }
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const unsigned int table = *reinterpret_cast<unsigned int*>(self + 0x8dc);
  unsigned int* const entry = reinterpret_cast<unsigned int*>(table + index * 0x14);
  const unsigned int base = *reinterpret_cast<unsigned int*>(self + 0x8cc);
  const unsigned int valuePtr = base + entry[3];
  typedef void (*SetConstantFn)(Ogre::ShaderTechImpl*, unsigned int, unsigned int,
                                unsigned int, unsigned int);
  const unsigned int* const vt = *reinterpret_cast<const unsigned int**>(tech);
  const SetConstantFn fn = reinterpret_cast<SetConstantFn>(vt[0x38 / 4]);
  fn(tech, entry[0], valuePtr, entry[1], entry[2]);
}

// 原库: 纹理参数表 +0x8ec 每项 0xc (usage,纹理,索引); 纹理非空经 vt[0x24] 取硬件缓冲写三字.
// ---- getHardwareTexture @ 00e80198 ----
void ShaderContextPool::getHardwareTexture(int index, _cg_ns_Ogre_ShaderContextPool_HardwareTexObj& out)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const unsigned int table = *reinterpret_cast<unsigned int*>(self + 0x8ec);
  unsigned int* const entry = reinterpret_cast<unsigned int*>(table + static_cast<unsigned int>(index) * 0xc);
  unsigned int* const dst = reinterpret_cast<unsigned int*>(&out);
  dst[0] = entry[0];
  if (entry[1] == 0) {
    dst[1] = 0;
    return;
  }
  const unsigned int* const vt = *reinterpret_cast<const unsigned int**>(entry[1]);
  typedef unsigned int (*GetHwFn)(unsigned int);
  const GetHwFn fn = reinterpret_cast<GetHwFn>(vt[0x24 / 4]);
  dst[1] = fn(entry[1]);
  dst[2] = entry[2];
}

// 原库: 同一纹理参数表; 纹理为空按 (usage,0,0) 调 vt[0x40], 否则带硬件缓冲与索引.
// ---- applyTextureParam @ 00e80268 ----
void ShaderContextPool::applyTextureParam(unsigned int index, Ogre::ShaderTechImpl* tech)
{
  if (tech == 0) {
    return;
  }
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const unsigned int table = *reinterpret_cast<unsigned int*>(self + 0x8ec);
  unsigned int* const entry = reinterpret_cast<unsigned int*>(table + index * 0xc);
  const unsigned int* const vt = *reinterpret_cast<const unsigned int**>(tech);
  // vt[0x40] = setTexture(ShaderParamUsage, HardwarePixelBuffer*, int): this + 3 参.
  typedef void (*SetTextureFn)(Ogre::ShaderTechImpl*, unsigned int, unsigned int, unsigned int);
  const SetTextureFn fn = reinterpret_cast<SetTextureFn>(vt[0x40 / 4]);
  if (entry[1] == 0) {
    fn(tech, entry[0], 0, 0);
    return;
  }
  const unsigned int* const texVt = *reinterpret_cast<const unsigned int**>(entry[1]);
  typedef unsigned int (*GetHwFn)(unsigned int);
  const GetHwFn getHw = reinterpret_cast<GetHwFn>(texVt[0x24 / 4]);
  fn(tech, entry[0], getHw(entry[1]), entry[2]);
}

// ---- drawRange @ 00e80364 未落地.
void ShaderContextPool::drawRange(Ogre::ShaderTechImpl* arg0, unsigned int arg1, unsigned int arg2, int arg3)
{
  auto_00e80364((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)));
}

// ---- drawWireframe @ 00e80544 未落地(依赖全局渲染系统单例, 见 Ogre_ShaderContext.cpp 的接线点).
void ShaderContextPool::drawWireframe(Ogre::ColourValue const& arg0)
{
  auto_00e80544((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- startQueue @ 00e80730 / endQueue @ 00e8088c / getQueueSize @ 00e808a4 未落地(0x814 队列向量).
void ShaderContextPool::startQueue(Ogre::ContextQueDesc const& arg0)
{
  auto_00e80730((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void ShaderContextPool::endQueue()
{
  auto_00e8088c((int)((uintptr_t)this));
}

// ---- getQueueSize @ 0x00e808a4
// ---- getQueueSize @ 0x00e808a4 ----
int ShaderContextPool::getQueueSize()
{
  return ((uint32_t)(((int32_t)((*(uint32_t *)((uintptr_t)this + 0x818) - *(uint32_t *)((uintptr_t)this + 0x814))) >> 2)) >> 0x20);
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
// ---- newContext_3 @ 0x00e80974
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

// 原库: 先逐个 ShaderContext::reset(pool), 再释放纹理参表对象, 清计数与三个缓存槽.
// ---- reset @ 00e805d8 ----
void ShaderContextPool::reset()
{
  const unsigned int count = mContextCount;
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  unsigned int* const contexts = reinterpret_cast<unsigned int*>(mContextBegin);
  for (unsigned int i = 0; i < count; i++) {
    if (contexts[i] != 0) {
      Ogre::ShaderContext* ctx =
          reinterpret_cast<Ogre::ShaderContext*>(static_cast<uintptr_t>(contexts[i]));
      ctx->reset(this);
    }
  }
  const unsigned int texCount = *reinterpret_cast<unsigned int*>(self + 0x8f8);
  const unsigned int texBegin = *reinterpret_cast<unsigned int*>(self + 0x8ec);
  for (unsigned int i = 0; i < texCount; i++) {
    const unsigned int obj = *reinterpret_cast<unsigned int*>(texBegin + i * 0xc + 4);
    if (obj != 0) {
      const unsigned int* const vt = *reinterpret_cast<const unsigned int**>(static_cast<uintptr_t>(obj));
      typedef void (*ReleaseFn)(unsigned int);
      reinterpret_cast<ReleaseFn>(vt[4 / 4])(obj);
    }
  }
  mContextCount = 0;
  *reinterpret_cast<unsigned int*>(self + 0x8d8) = 0;
  *reinterpret_cast<unsigned int*>(self + 0x8e8) = 0;
  *reinterpret_cast<unsigned int*>(self + 0x8f8) = 0;
  // 原库以 (end - begin) >> 2 的 magic 乘积判非空; magic 为奇数可逆, 等价于移位结果非零.
  unsigned int* const queueEnd = reinterpret_cast<unsigned int*>(self + 0x818);
  const unsigned int queueBegin = *reinterpret_cast<unsigned int*>(self + 0x814);
  if (((static_cast<int>(*queueEnd) - static_cast<int>(queueBegin)) >> 2) != 0) {
    *queueEnd = queueBegin;
  }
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

Ogre::ShaderContextPool::ShaderContextPool(unsigned int)
{
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0838_u32) == 2104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f083c_u32) == 2108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0840_u32) == 2112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0844_u32) == 2116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0848_u32) == 2120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f084c_u32) == 2124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0850_u32) == 2128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0854_u32) == 2132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContextPool_layout32, f0858_u32) == 2136, "offset mismatch");

// addr=00e80365 size=1

static void auto_00e80364(int param_1, int *param_2, uint param_3, uint param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam00e803dc;
  if (param_2 != (int *)0x0) {
    iVar3 = param_3 * 4;
    (**(code **)(*param_2 + 0x2c))
              (param_2,*(undefined4 *)(*(int *)(param_1 + iRam00e803dc) + iVar3));
    if (param_3 < param_4) {
      iVar2 = *(int *)(*(int *)(param_1 + iVar1) + iVar3);
      while (iVar2 != 0) {
        param_3 = param_3 + 1;
        iVar3 = iVar3 + 4;
        func_0x00e802ac(iVar2,param_2);
        if (param_3 == param_4) goto code_r0x00e803b4;
        iVar2 = *(int *)(*(int *)(param_1 + iVar1) + iVar3);
      }
      func_0x00ed0994(iRam00e803e0 + 0xe803ce,uRam00e803e4,8);
      func_0x00ed09b4(iRam00e803e8 + 0xe803d8,param_3);
    }
    else {
code_r0x00e803b4:
      (**(code **)(*param_2 + 0x30))(param_2);
    }
  }
  return;
}




// addr=00e80545 size=1

static void auto_00e80544(int param_1, undefined4 *param_2){
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar2 = *(int **)(**(int **)(iRam00e805cc + 0xe80552) + 0x50);
  if (piVar2 != (int *)0x0) {
    uStack_30 = *param_2;
    uStack_2c = param_2[1];
    uStack_28 = param_2[2];
    uStack_24 = param_2[3];
    (**(code **)(*piVar2 + 0x34))(piVar2,iRam00e805d0 + 0xe80582,&uStack_30,3,1);
    iVar1 = iRam00e805d4;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x810) != 0) {
      do {
        uVar4 = *(undefined4 *)(uVar3 * 4 + *(int *)(param_1 + iVar1));
        uVar3 = uVar3 + 1;
        (**(code **)(*piVar2 + 0x2c))(piVar2,uVar4);
        func_0x00e802ac(uVar4,piVar2);
        (**(code **)(*piVar2 + 0x30))(piVar2);
      } while (uVar3 < *(uint *)(param_1 + 0x810));
    }
  }
  return;
}




// addr=00e80731 size=1

static void auto_00e80730(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1 + iRam00e80880;
  iVar1 = *(int *)(iVar7 + 4);
  if (iVar1 != *(int *)(iVar7 + 8)) {
    iVar2 = 0;
    if (iVar1 != 0) {
      func_0x0064237c(iVar1,param_2,0xac);
      iVar2 = *(int *)(iVar7 + 4);
    }
    iVar2 = iVar2 + 0xac;
    *(int *)(iVar7 + 4) = iVar2;
    goto code_r0x00e8075e;
  }
  iVar3 = *(int *)(param_1 + iRam00e80880);
  iVar4 = iVar1 - iVar3;
  iVar5 = iVar4 >> 2;
  if (iVar5 * 0x2fa0be83 == 0) {
    iVar8 = 0xac;
code_r0x00e807b4:
    iVar5 = func_0x01843798(iVar8);
    iVar3 = *(int *)(param_1 + iRam00e80880);
    iVar1 = *(int *)(param_1 + iRam00e80884);
    iVar2 = iVar5 + 0xac;
    iVar4 = iVar1 - iVar3;
  }
  else {
    uVar6 = iVar5 * 0x5f417d06;
    iVar8 = -0x10;
    if ((uVar6 < (uintptr_t)(iVar5 * 0x2fa0be83)) || (uRam00e80888 < uVar6)) goto code_r0x00e807b4;
    iVar2 = 0xac;
    iVar8 = iVar5 * 8;
    if (uVar6 != 0) goto code_r0x00e807b4;
    iVar5 = 0;
  }
  if (iVar4 + iVar5 != 0) {
    func_0x0064237c(iVar4 + iVar5,param_2,0xac);
    iVar1 = *(int *)(iVar7 + 4);
    iVar3 = *(int *)(param_1 + iRam00e80880);
  }
  if (iVar3 != iVar1) {
    iVar4 = iVar5;
    iVar2 = iVar3;
    do {
      if (iVar4 != 0) {
        func_0x0064237c(iVar4,iVar2,0xac);
      }
      iVar2 = iVar2 + 0xac;
      iVar4 = iVar4 + 0xac;
    } while (iVar2 != iVar1);
    uVar6 = iVar1 - (iVar3 + 0xac);
    iVar1 = *(int *)(param_1 + iRam00e80880);
    iVar2 = (((uVar6 >> 2) * 0x2fa0be83 & 0x3fffffff) + 1) * 0xac + 0xac + iVar5;
  }
  if (iVar1 != 0) {
    func_0x018414b4(iVar1);
  }
  *(int *)(param_1 + iRam00e80880) = iVar5;
  *(int *)(iVar7 + 8) = iVar5 + iVar8;
  *(int *)(iVar7 + 4) = iVar2;
code_r0x00e8075e:
  *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(param_1 + 0x810);
  *(undefined4 *)(*(int *)(param_1 + iRam00e80884) + -4) = 0xffffffff;
  return;
}




// addr=00e8088d size=1

static void auto_00e8088c(int param_1){
  *(undefined4 *)(*(int *)(param_1 + iRam00e808a0) + -4) = *(undefined4 *)(param_1 + 0x810);
  return;
}



