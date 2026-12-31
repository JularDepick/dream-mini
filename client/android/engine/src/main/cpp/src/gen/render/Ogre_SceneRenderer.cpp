// class: Ogre::SceneRenderer 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__SceneRenderer.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
//
// 未落地: 构造 0x00e7d1b8 与析构 0x00e7d2a4 写全局单例槽(iRam 绝对取址);
//   9 参 newContext 0x00e7d370 的实参摆放要把 r1..r7 与栈上 2 个实参逐个对齐
//   (反编译体的 param_3..param_9 有 Ghidra 噪声), 待寄存器级核对后再落.
#include "gen/render/Ogre_SceneRenderer.h"

#include "gen/render/Ogre_DynamicBufferPool.h"
#include "gen/render/Ogre_ShaderContextPool.h"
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
static void auto_00e7d6f0(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined4 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e56490(...);
extern "C" int func_0x00e589fc(...);
extern "C" int func_0x00e60920(...);
extern "C" int func_0x00e71858(...);
extern "C" int func_0x00e7d440(...);
extern "C" int func_0x00e7d5ec(...);
extern "C" int func_0x00e7d7ec(...);
extern "C" int func_0x00e7e764(...);
extern "C" int func_0x00e7eb30(...);
extern "C" int func_0x00e80730(...);
extern "C" int func_0x00e8088c(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x00ebb70c(...);
extern "C" int func_0x00ebb714(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00e7dae8 = 0;
static uintptr_t iRam00e7daec = 0;
static uintptr_t iRam00e7daf0 = 0;
static uintptr_t iRam00e7daf4 = 0;
static uintptr_t iRam00e7daf8 = 0;
static uintptr_t iRam00e7dafc = 0;
static uintptr_t iRam00e7db00 = 0;
static uintptr_t iRam00e7db04 = 0;
static uintptr_t iRam00e7db08 = 0;
static uintptr_t iRam00e7db0c = 0;
static uintptr_t iRam00e7db10 = 0;
static uintptr_t iRam00e7db14 = 0;
static uintptr_t iRam00e7db18 = 0;
static uintptr_t iRam00e7db1c = 0;
static uintptr_t iRam00e7db20 = 0;
static uintptr_t iRam00e7db24 = 0;
static uintptr_t iRam00e7db28 = 0;
static uintptr_t iRam00e7e020 = 0;
static uintptr_t iRam00e7e024 = 0;
static uintptr_t iRam00e7e030 = 0;
static uintptr_t iRam00e7e7b0 = 0;
static uintptr_t iRam00e7e7b8 = 0;
static uintptr_t iRam00e7e7bc = 0;
static uintptr_t iRam00e7e7c0 = 0;
static uintptr_t iRam00e7e7c4 = 0;
static uintptr_t iRam00e7e7c8 = 0;
static uintptr_t iRam00e7e7cc = 0;
static uintptr_t iRam00e7e7d0 = 0;
static uintptr_t iRam00e7e7d4 = 0;
static uintptr_t iRam00e7e7d8 = 0;
static uintptr_t iRam00e7e7dc = 0;
static uintptr_t iRam00e7e7e0 = 0;
static uintptr_t iRam00e7e7e4 = 0;
static uintptr_t iRam00e7e7e8 = 0;
static uintptr_t uRam00e7e018 = 0;
static uintptr_t uRam00e7e01c = 0;
static uintptr_t uRam00e7e028 = 0;
static uintptr_t uRam00e7e02c = 0;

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
static void auto_00e7d3c0(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ecefbc(...);
static uintptr_t iRam00e7d400 = 0;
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

// 构造函数未落地(见文件头), 保留空体.
SceneRenderer::SceneRenderer()
{
}

// 析构函数未落地(见文件头), 保留空体.
SceneRenderer::~SceneRenderer()
{
}

// ---- vistRenderable @ 00784eb8
// 反汇编即 bx lr(空实现).
// ---- vistRenderable @ 0x00784eb8 ----
void SceneRenderer::vistRenderable(Ogre::RenderableObject*, Ogre::Material*)
{
  return;
  return;
  return;
}

// ---- onLostDevice @ 00e6e8a8
// 反汇编即 bx lr(空实现).
// ---- onLostDevice @ 0x00e6e8a8 ----
void SceneRenderer::onLostDevice()
{
  return;
  return;
  return;
}

// ---- onRestoreDevice @ 00e6e8ac
// 反汇编即 bx lr(空实现).
// ---- onRestoreDevice @ 0x00e6e8ac ----
void SceneRenderer::onRestoreDevice()
{
  return;
  return;
  return;
}

// ---- setClearParams @ 00e7d33c
// 原库把 r1/r2/r3/r4 依次写进 +0x26c/+0x270/+0x274/+0x278, 不做范围检查.
// 第三个是 float, 按位模式原样存(调用方按 float 读).
// ---- setClearParams_2 @ 0x00e7d33c
void SceneRenderer::setClearParams(unsigned int r, unsigned int g, float a, unsigned int u)
{
  mClearParams[0] = r;
  mClearParams[1] = g;
  mClearParams[2] = *reinterpret_cast<unsigned int const*>(&a);
  mClearParams[3] = u;
}

// ---- newContext @ 00e7d35c
// 原库: 池的 0x00e80974 拿一个上下文, 再把本渲染器的 +0x0c(渲染层)写进上下文 +0x64.
// 0x00e80974 的返回类型已改成 ShaderContext*(见 Ogre_ShaderContextPool.h),
// 这里直接用 8 字节指针, 不再有 4 字节截断; +0x64 的写入口径(4 字节)与原库一致.
void SceneRenderer::newContext(Ogre::RenderLayer layer)
{
  Ogre::ShaderContextPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x23c, mShaderContextPoolSlot);
  Ogre::ShaderContext* context = pool->newContext(layer);
  if (context != 0) {
    *reinterpret_cast<unsigned int*>(reinterpret_cast<uintptr_t>(context) + 0x64) = mRenderLayer;
  }
}

// ---- newDynamicIB @ 00e7d3a0
// 原库只换 r0(池), r1/r2 原样传给池的 allocIndexBuffer(size, dynamic).
// ---- newDynamicIB_2 @ 0x00e7d3a0
Ogre::DynamicIndexBuffer* SceneRenderer::newDynamicIB(unsigned int size, bool dynamic)
{
  Ogre::DynamicBufferPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::DynamicBufferPool>(this, 0x240, mDynamicBufferPoolSlot);
  // 形参取原始字节, 避免编译器把 bool 归一化成 0/1 后与被调方判定分叉.
  bool forwarded = dynamic;
  *reinterpret_cast<unsigned char*>(&forwarded) = *reinterpret_cast<unsigned char const*>(&dynamic);
  return reinterpret_cast<Ogre::DynamicIndexBuffer*>(pool->allocIndexBuffer(size, forwarded));
}

// ---- newDynamicVB @ 00e7d3b0
// 原库只换 r0(池), r1/r2/r3 原样传给池的 allocVertexBuffer(format, size, dynamic).
// ---- newDynamicVB_2 @ 0x00e7d3b0
Ogre::DynamicVertexBuffer* SceneRenderer::newDynamicVB(Ogre::VertexFormat const& format,
                                                       unsigned int size, bool dynamic)
{
  Ogre::DynamicBufferPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::DynamicBufferPool>(this, 0x240, mDynamicBufferPoolSlot);
  bool forwarded = dynamic;
  *reinterpret_cast<unsigned char*>(&forwarded) = *reinterpret_cast<unsigned char const*>(&dynamic);
  return reinterpret_cast<Ogre::DynamicVertexBuffer*>(
      pool->allocVertexBuffer(format, size, forwarded));
}

// ---- getRenderTarget @ 00e7d404
// 原库直接返回 +0x260 的 4 字节槽值.
// ---- getRenderTarget_2 @ 0x00e7d404
undefined4 SceneRenderer::getRenderTarget()
{
  return mRenderTargetSlot;
}

// ---- getShaderContextPool @ 00e7d40c
// 原库直接返回 +0x23c 的 4 字节槽值.
// ---- getShaderContextPool_2 @ 0x00e7d40c
undefined4 SceneRenderer::getShaderContextPool()
{
  return mShaderContextPoolSlot;
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 构造/析构写全局单例槽, 9 参 newContext 的实参摆放待寄存器级核对,
// RenderResult 与 AddActorToBackScene 依赖大批未还原的渲染队列对象.
void SceneRenderer::AddActorToBackScene(Ogre::CullResult const* arg0)
{
  auto_00e7d3c0((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void SceneRenderer::RenderResult(Ogre::ShaderEnvData& arg0, Ogre::CullResult const* arg1, Ogre::RenderTarget* arg2, unsigned int arg3, unsigned int arg4, float arg5, unsigned int arg6, unsigned int arg7, Ogre::Plane* arg8, Ogre::RenderUsage arg9, unsigned int arg10, int arg11, _cg_tmpl_Ogre_TRect_float_const arg12, Ogre::Viewport const* arg13)
{
  auto_00e7d6f0((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)arg2), (undefined1)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)), (undefined1)((uintptr_t)(arg5)), (undefined1)((uintptr_t)(arg6)), (undefined1)((uintptr_t)(arg7)), (undefined1)((uintptr_t)arg8), (undefined1)((uintptr_t)&arg9), (undefined1)((uintptr_t)(arg10)), (undefined1)((uintptr_t)(arg11)), (undefined1)((uintptr_t)&arg12), (undefined1)((uintptr_t)arg13));
}

// ---- newContext_2 @ 0x00e7d370
Ogre::ShaderContext* SceneRenderer::newContext(Ogre::RenderLayer, Ogre::ShaderEnvData const&,
                                               Ogre::Material*, unsigned long, Ogre::VertexBuffer*,
                                               Ogre::IndexBuffer*, Ogre::PrimitiveType, unsigned int)
{
  return 0;
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_SceneRenderer_layout32) == 636, "sizeof mismatch for Ogre::SceneRenderer");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mFlag04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderLayer) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mShaderContextPoolSlot) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mDynamicBufferPoolSlot) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk244) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderTargetSlot) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk264) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mClearParams) == 620, "offset mismatch");
// 多态类: 宿主 vptr 8 字节时整类比原库大 4 字节(ARM32 目标下与逻辑布局相等).
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SceneRenderer) == 640 : sizeof(Ogre::SceneRenderer) == 636,
              "host sizeof must follow vptr width");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mFlag04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderLayer) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mShaderContextPoolSlot) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mDynamicBufferPoolSlot) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk244) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderTargetSlot) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk264) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk268) == 616, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mClearParams) == 620, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_SceneRenderer_layout32) == 636, "sizeof mismatch");

// addr=00e7d3c1 size=1

static void auto_00e7d3c0(undefined4 param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x234);
  iVar2 = 0;
  if (iVar3 != 0) {
    do {
      while (iVar1 = func_0x00ecefbc(param_2,iVar2), *(char *)(*(int *)(iVar1 + 4) + 0xf9) != '\0')
      {
        iVar2 = iVar2 + 1;
        (**(code **)(*(int *)**(undefined4 **)(iRam00e7d400 + 0xe7d3f2) + 0x24))();
        if (iVar3 == iVar2) {
          return;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar3 != iVar2);
  }
  return;
}




// addr=00e7d6f1 size=1

/* WARNING: Possible PIC construction at 0x00e7d7d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e7e77e: Changing call to branch */

static void auto_00e7d6f0(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined4 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined1 uStack00000000;
  undefined1 uStack00000120;
  undefined1 uStack00000124;
  undefined1 uStack00000128;
  undefined1 uStack0000012c;
  undefined1 uStack00000130;
  undefined1 uStack00000134;
  undefined1 uStack00000138;
  undefined1 uStack0000013c;
  undefined1 uStack00000140;
  undefined1 uStack00000144;
  undefined1 uStack00000148;
  undefined1 uStack0000014c;
  undefined1 uStack00000150;
  undefined1 uStack00000154;
  undefined1 uStack00000158;
  undefined1 uStack0000015c;
  undefined1 uStack00000160;
  undefined1 uStack00000164;
  undefined1 uStack00000168;
  undefined1 uStack0000016c;
  undefined1 uStack00000170;
  undefined1 uStack00000174;
  undefined1 uStack00000178;
  undefined1 uStack0000017c;
  undefined1 uStack00000180;
  undefined1 uStack00000184;
  undefined1 uStack00000188;
  undefined1 uStack0000018c;
  undefined1 uStack00000190;
  undefined1 uStack00000194;
  undefined1 uStack00000198;
  undefined1 uStack0000019c;
  undefined1 uStack000001a0;
  undefined1 uStack000001a4;
  undefined1 uStack000001a8;
  undefined1 uStack000001ac;
  undefined1 uStack000001b0;
  undefined1 uStack000001b4;
  undefined1 uStack000001b8;
  undefined1 uStack000001bc;
  undefined1 uStack000001c0;
  undefined1 uStack000001c4;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870902];
  
  iVar1 = iRam00e7dae8;
  iVar3 = iRam00e7dae8 + 0x7fffffd8;
  iVar9 = iRam00e7dae8 + 0x7fffffd8;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00e7dae8 + 0x7fffffec) = param_3;
  *(undefined4 *)(&param_8 + iRam00e7dae8) = param_4;
  iVar13 = *(int *)((intptr_t)register0x00000054 + iRam00e7dae8 + 0x614);
  puVar17 = *(undefined4 **)(&param_12 + iRam00e7daec + iRam00e7dae8);
  *(int *)(&param_5 + iRam00e7dae8) = param_1;
  *(undefined1 **)(&param_15 + iRam00e7dae8) = &param_16 + iRam00e7dae8;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00e7dae8 + 0x7fffffd8) = 0x76;
  func_0x00eaeba8(&param_16 + iRam00e7dae8,iRam00e7daf4 + 0xe7d734,iRam00e7daf0 + 0xe7d732,
                  iRam00e7daf8 + 0xe7d736);
  uVar5 = *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x61c);
  *(undefined4 *)(&uStack00000120 + iVar1) = 1;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  *(undefined1 **)(&param_14 + iVar1) = &param_37 + iVar1;
  *(undefined4 *)(&uStack00000124 + iVar1) = 0;
  *(undefined4 *)(&uStack00000128 + iVar1) = 0;
  *(undefined4 *)(&param_47 + iVar1) = 0x3f800000;
  *(undefined4 *)(&param_45 + iVar1) = 0x3f800000;
  *(undefined4 *)(&param_44 + iVar1) = 0x3f800000;
  *(undefined4 *)(&param_51 + iVar1) = 0x3f800000;
  *(undefined4 *)(&param_50 + iVar1) = 0x3f800000;
  *(undefined4 *)(&param_38 + iVar1) = *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x604);
  *(undefined4 *)(&param_46 + iVar1) = 0;
  *(undefined4 *)(&param_43 + iVar1) = 0;
  uVar5 = *(undefined4 *)(&param_12 + iRam00e7dafc + iVar1);
  *(undefined4 *)(&param_42 + iVar1) = 0;
  *(undefined4 *)(&param_49 + iVar1) = 0;
  *(undefined4 *)(&param_39 + iVar1) = uVar5;
  uVar5 = *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x60c);
  *(undefined4 *)(&param_48 + iVar1) = 0;
  *(undefined4 *)(&param_37 + iVar1) = param_4;
  *(undefined4 *)(&param_40 + iVar1) = uVar5;
  *(int *)(&param_52 + iVar1) = iVar13;
  *(undefined4 *)(&param_41 + iVar1) = *(undefined4 *)(&param_12 + iRam00e7db00 + iVar1);
  if (iVar13 != 0) {
    func_0x00e7e764();
  }
  if (puVar17 != (undefined4 *)0x0) {
    iVar13 = *(int *)(&param_14 + iVar1);
    uVar6 = *puVar17;
    uVar14 = puVar17[1];
    uVar5 = puVar17[2];
    *(undefined4 *)(iVar13 + 0x2c) = uVar6;
    *(undefined4 *)(iVar13 + 0x30) = uVar14;
    uVar5 = func_0x01884ef8(uVar5,uVar6);
    *(undefined4 *)(iVar13 + 0x34) = uVar5;
    uVar5 = func_0x01884ef8(puVar17[3],uVar14);
    *(undefined4 *)(iVar13 + 0x38) = uVar5;
  }
  if (*(int *)((intptr_t)register0x00000054 + iVar1 + 0x62c) == 0) {
    iVar3 = **(int **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec);
    *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) = iVar3;
    uVar5 = *(undefined4 *)(iVar3 + 0xe8);
    uVar6 = *(undefined4 *)(iVar3 + 0xec);
    *(undefined4 *)(&param_42 + iVar1) = *(undefined4 *)(iVar3 + 0xe4);
    *(undefined4 *)(&param_43 + iVar1) = uVar5;
    *(undefined4 *)(&param_44 + iVar1) = uVar6;
    uVar5 = *(undefined4 *)(iVar3 + 0xf0);
    uVar6 = *(undefined4 *)(iVar3 + 0xf4);
    uVar14 = *(undefined4 *)(iVar3 + 0xf8);
    *(undefined4 *)(&param_45 + iVar1) = uVar5;
    *(undefined4 *)(&param_46 + iVar1) = uVar6;
    *(undefined4 *)(&param_47 + iVar1) = uVar14;
    func_0x00e7d7ec(uVar5,uVar6,&param_48 + iVar1,iVar3 + 0xfc);
    do {
      do {
        func_0x00eaeafc(*(undefined4 *)(&param_15 + iVar1));
        func_0x01841a40();
      } while (*(int *)(&param_18 + iVar1) == 0);
      func_0x018414b4();
    } while( true );
  }
  puVar17 = *(undefined4 **)((intptr_t)register0x00000054 + iVar1 + 0x62c);
  uVar5 = puVar17[1];
  uVar6 = puVar17[2];
  *(undefined4 *)(&param_42 + iVar1) = *puVar17;
  *(undefined4 *)(&param_43 + iVar1) = uVar5;
  *(undefined4 *)(&param_44 + iVar1) = uVar6;
  uVar5 = puVar17[4];
  uVar6 = puVar17[5];
  *(undefined4 *)(&param_45 + iVar1) = puVar17[3];
  *(undefined4 *)(&param_46 + iVar1) = uVar5;
  *(undefined4 *)(&param_47 + iVar1) = uVar6;
  iVar13 = *(int *)(&param_14 + iVar1);
  *(undefined4 *)(iVar13 + 0xa0) = *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x61c);
  func_0x00e80730(*(undefined4 *)(*(int *)(&param_5 + iVar1) + 0x23c),iVar13);
  iVar8 = **(int **)(iRam00e7db04 + 0xe7d816);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db08) = *(undefined4 *)(iVar8 + 0x24);
  param_2[0x10e] = *(undefined4 *)(iVar8 + 0x28);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db0c) = *(undefined4 *)(iVar8 + 0x2c);
  param_2[0x110] = *(undefined4 *)(iVar8 + 0x30);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db10) = *(undefined4 *)(iVar8 + 0x34);
  param_2[0x112] = *(undefined4 *)(iVar8 + 0x38);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db14) = *(undefined4 *)(iVar8 + 0x3c);
  param_2[0x114] = *(undefined4 *)(iVar8 + 0x40);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db18) = *(undefined4 *)(iVar8 + 0x44);
  param_2[0x116] = *(undefined4 *)(iVar8 + 0x48);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db1c) = *(undefined4 *)(iVar8 + 0x4c);
  param_2[0x118] = *(undefined4 *)(iVar8 + 0x50);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db20) = *(undefined4 *)(iVar8 + 0x54);
  param_2[0x11a] = *(undefined4 *)(iVar8 + 0x58);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db24) = *(undefined4 *)(iVar8 + 0x5c);
  param_2[0x11c] = *(undefined4 *)(iVar8 + 0x60);
  iVar13 = iRam00e7db28;
  puVar15 = *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec);
  *(undefined4 *)((intptr_t)param_2 + iRam00e7db28) = *(undefined4 *)(iVar8 + 100);
  uVar5 = *(undefined4 *)(iVar8 + 0x68);
  iVar13 = iVar13 + (intptr_t)param_2;
  *(int *)(&param_12 + iVar1) = iVar13;
  *(undefined4 *)(iVar13 + 4) = uVar5;
  *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar8 + 0x6c);
  param_2[0x120] = *(undefined4 *)(iVar8 + 0x70);
  uVar5 = *(undefined4 *)(iVar8 + 0x74);
  *(undefined4 **)(&param_13 + iVar1) = param_2 + 0x120;
  param_2[0x121] = uVar5;
  param_2[0x122] = *(undefined4 *)(iVar8 + 0x78);
  puVar17 = param_2 + 0xd6;
  *(undefined4 **)(&param_6 + iVar1) = puVar17;
  uVar5 = *puVar15;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) = uVar5;
  uVar5 = func_0x00ebb70c(uVar5);
  func_0x00e56490(puVar17,uVar5);
  uVar5 = *puVar15;
  *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec) = puVar15;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) = uVar5;
  uVar5 = func_0x00ebb714(uVar5);
  func_0x00e56490(param_2 + 0xe6,uVar5);
  *(undefined4 **)(&param_9 + iVar1) = param_2 + 0xf6;
  func_0x00e56404(&uStack0000012c + iVar1);
  uVar18 = param_2[0xd6];
  uVar5 = param_2[0xd8];
  uVar14 = param_2[0xe6];
  uVar6 = param_2[0xd9];
  *(undefined4 **)(&param_6 + iVar1) = puVar17;
  uVar19 = param_2[0xd7];
  uVar14 = func_0x01885140(uVar18,uVar14);
  uVar2 = func_0x01885140(uVar19,param_2[0xea]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xee]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf2]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack0000012c + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe7]);
  uVar2 = func_0x01885140(uVar19,param_2[0xeb]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xef]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf3]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack00000130 + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe8]);
  uVar2 = func_0x01885140(uVar19,param_2[0xec]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xf0]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf4]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack00000134 + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe9]);
  uVar2 = func_0x01885140(uVar19,param_2[0xed]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar5 = func_0x01885140(uVar5,param_2[0xf1]);
  uVar5 = func_0x01884efc(uVar14,uVar5);
  uVar6 = func_0x01885140(uVar6,param_2[0xf5]);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar18 = param_2[0xda];
  iVar13 = *(int *)(&param_6 + iVar1);
  *(undefined4 *)(&uStack00000138 + iVar1) = uVar5;
  uVar5 = *(undefined4 *)(iVar13 + 0x18);
  uVar19 = *(undefined4 *)(iVar13 + 0x14);
  uVar6 = *(undefined4 *)(iVar13 + 0x1c);
  uVar14 = func_0x01885140(uVar18,param_2[0xe6]);
  uVar2 = func_0x01885140(uVar19,param_2[0xea]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xee]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf2]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack0000013c + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe7]);
  uVar2 = func_0x01885140(uVar19,param_2[0xeb]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xef]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf3]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack00000140 + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe8]);
  uVar2 = func_0x01885140(uVar19,param_2[0xec]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xf0]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf4]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack00000144 + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe9]);
  uVar2 = func_0x01885140(uVar19,param_2[0xed]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar5 = func_0x01885140(uVar5,param_2[0xf1]);
  uVar5 = func_0x01884efc(uVar14,uVar5);
  uVar6 = func_0x01885140(uVar6,param_2[0xf5]);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  *(undefined4 *)(&uStack00000148 + iVar1) = uVar5;
  uVar18 = param_2[0xde];
  iVar13 = *(int *)(&param_6 + iVar1);
  uVar5 = *(undefined4 *)(iVar13 + 0x28);
  uVar19 = *(undefined4 *)(iVar13 + 0x24);
  uVar6 = *(undefined4 *)(iVar13 + 0x2c);
  uVar14 = func_0x01885140(uVar18,param_2[0xe6]);
  uVar2 = func_0x01885140(uVar19,param_2[0xea]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xee]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf2]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack0000014c + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe7]);
  uVar2 = func_0x01885140(uVar19,param_2[0xeb]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xef]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf3]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack00000150 + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe8]);
  uVar2 = func_0x01885140(uVar19,param_2[0xec]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar5,param_2[0xf0]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar2 = func_0x01885140(uVar6,param_2[0xf4]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  *(undefined4 *)(&uStack00000154 + iVar1) = uVar14;
  uVar14 = func_0x01885140(uVar18,param_2[0xe9]);
  uVar2 = func_0x01885140(uVar19,param_2[0xed]);
  uVar14 = func_0x01884efc(uVar14,uVar2);
  uVar5 = func_0x01885140(uVar5,param_2[0xf1]);
  uVar5 = func_0x01884efc(uVar14,uVar5);
  uVar6 = func_0x01885140(uVar6,param_2[0xf5]);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar18 = param_2[0xe2];
  iVar13 = *(int *)(&param_6 + iVar1);
  *(undefined4 *)(&uStack00000158 + iVar1) = uVar5;
  uVar19 = *(undefined4 *)(iVar13 + 0x34);
  uVar5 = *(undefined4 *)(iVar13 + 0x38);
  uVar2 = *(undefined4 *)(iVar13 + 0x3c);
  uVar6 = func_0x01885140(uVar18,param_2[0xe6]);
  uVar14 = func_0x01885140(uVar19,param_2[0xea]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar14 = func_0x01885140(uVar5,param_2[0xee]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar14 = func_0x01885140(uVar2,param_2[0xf2]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  *(undefined4 *)(&uStack0000015c + iVar1) = uVar6;
  uVar6 = func_0x01885140(uVar18,param_2[0xe7]);
  uVar14 = func_0x01885140(uVar19,param_2[0xeb]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar14 = func_0x01885140(uVar5,param_2[0xef]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar14 = func_0x01885140(uVar2,param_2[0xf3]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  *(undefined4 *)(&uStack00000160 + iVar1) = uVar6;
  uVar6 = func_0x01885140(uVar18,param_2[0xe8]);
  uVar14 = func_0x01885140(uVar19,param_2[0xec]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar14 = func_0x01885140(uVar5,param_2[0xf0]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar14 = func_0x01885140(uVar2,param_2[0xf4]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  *(undefined4 *)(&uStack00000164 + iVar1) = uVar6;
  uVar6 = func_0x01885140(uVar18,param_2[0xe9]);
  uVar14 = func_0x01885140(uVar19,param_2[0xed]);
  uVar6 = func_0x01884efc(uVar6,uVar14);
  uVar5 = func_0x01885140(uVar5,param_2[0xf1]);
  uVar5 = func_0x01884efc(uVar6,uVar5);
  uVar6 = func_0x01885140(uVar2,param_2[0xf5]);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  *(undefined4 *)(&uStack00000168 + iVar1) = uVar5;
  puVar17 = (undefined4 *)(&uStack0000012c + iVar1);
  func_0x00e56490(*(undefined4 *)(&param_9 + iVar1),puVar17);
  iVar13 = **(int **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec);
  piVar16 = *(int **)(iRam00e7e020 + 0xe7de22);
  uVar20 = func_0x018846f0(*(int *)(iVar13 + 0xc) - piVar16[1]);
  func_0x01884a38((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00e7e018,uRam00e7e01c);
  uVar5 = func_0x01884e50();
  uVar20 = func_0x018846f0(*(int *)(iVar13 + 0x10) - piVar16[2]);
  func_0x01884a38((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00e7e018,uRam00e7e01c);
  uVar6 = func_0x01884e50();
  iVar8 = 0;
  uVar20 = func_0x018846f0(*(int *)(iVar13 + 8) - *piVar16);
  func_0x01884a38((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00e7e018,uRam00e7e01c);
  uVar14 = func_0x01884e50();
  param_2[0x106] = uVar14;
  param_2[0x107] = uVar5;
  param_2[0x108] = uVar6;
  *(undefined4 **)(&param_11 + iVar1) = param_2 + 0x106;
  iVar13 = *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec);
  param_2[1] = *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x61c);
  *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff4) =
       1 << (*(uint *)((intptr_t)register0x00000054 + iVar1 + 0x61c) & 0xff);
  *(undefined1 **)(&param_7 + iVar1) = &param_18 + iVar1;
  *(undefined4 *)(&param_18 + iVar1) = 0;
  *(undefined4 *)(&param_19 + iVar1) = 0;
  *(undefined4 *)(&param_20 + iVar1) = 0;
  iVar13 = *(int *)(iVar13 + 0x234);
  *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) = iVar13;
  if (iVar13 != 0) {
    do {
      iVar13 = func_0x00ecefbc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec),iVar8);
      piVar16 = *(int **)(iVar13 + 4);
      if ((((((piVar16[0x2f] != 0) && (iVar13 = *(int *)(piVar16[0x2f] + 0xbc), iVar13 != 0)) &&
            (iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0)) &&
           ((iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0 &&
            (iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0)))) &&
          ((iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0 &&
           ((iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0 &&
            (iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0)))))) &&
         ((iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0 &&
          ((iVar13 = *(int *)(iVar13 + 0xbc), iVar13 != 0 && (*(int *)(iVar13 + 0xbc) != 0)))))) {
        func_0x00e60920();
      }
      if (((piVar16[0x43] & *(uint *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff4)) != 0) &&
         (*(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) = piVar16[0x42],
         (*(uint *)(&param_12 + iRam00e7e024 + iVar1) &
         1 << (*(uint *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) & 0xff)) != 0)) {
        if (piVar16[0x41] == 3) {
          *(undefined1 **)(&param_10 + iVar1) = &uStack00000130 + iVar1;
          func_0x00e7eb30(&uStack00000130 + iVar1);
          *(undefined4 *)(&uStack00000130 + iVar1) = *param_2;
          uVar5 = param_2[1];
          *puVar17 = (undefined4)(uintptr_t)(piVar16);
          *(undefined4 *)(&uStack00000134 + iVar1) = uVar5;
          uVar5 = param_2[3];
          uVar6 = param_2[4];
          *(undefined4 *)(&uStack00000138 + iVar1) = param_2[2];
          *(undefined4 *)(&uStack0000013c + iVar1) = uVar5;
          *(undefined4 *)(&uStack00000140 + iVar1) = uVar6;
          *(undefined4 *)(&uStack00000144 + iVar1) = param_2[5];
          *(undefined4 *)(&uStack00000148 + iVar1) = param_2[6];
          *(undefined4 *)(&uStack0000014c + iVar1) = param_2[7];
          *(undefined4 *)(&uStack00000150 + iVar1) = param_2[8];
          *(undefined4 *)(&uStack00000154 + iVar1) = param_2[9];
          uVar5 = param_2[0xb];
          uVar6 = param_2[0xc];
          *(undefined4 *)(&uStack00000158 + iVar1) = param_2[10];
          *(undefined4 *)(&uStack0000015c + iVar1) = uVar5;
          *(undefined4 *)(&uStack00000160 + iVar1) = uVar6;
          *(undefined4 *)(&uStack00000164 + iVar1) = param_2[0xd];
          uVar5 = param_2[0xf];
          uVar6 = param_2[0x10];
          *(undefined4 *)(&uStack00000168 + iVar1) = param_2[0xe];
          *(undefined4 *)(&uStack0000016c + iVar1) = uVar5;
          *(undefined4 *)(&uStack00000170 + iVar1) = uVar6;
          *(undefined4 *)(&uStack00000174 + iVar1) = param_2[0x11];
          *(undefined4 *)(&uStack00000178 + iVar1) = param_2[0x12];
          *(undefined4 *)(&uStack0000017c + iVar1) = param_2[0x13];
          *(undefined4 *)(&uStack00000180 + iVar1) = param_2[0x14];
          *(undefined4 *)(&uStack00000184 + iVar1) = param_2[0x15];
          uVar5 = param_2[0x17];
          uVar6 = param_2[0x18];
          *(undefined4 *)(&uStack00000188 + iVar1) = param_2[0x16];
          *(undefined4 *)(&uStack0000018c + iVar1) = uVar5;
          *(undefined4 *)(&uStack00000190 + iVar1) = uVar6;
          *(undefined4 *)(&uStack00000194 + iVar1) = param_2[0x19];
          uVar5 = param_2[0x1b];
          uVar6 = param_2[0x1c];
          *(undefined4 *)(&uStack00000198 + iVar1) = param_2[0x1a];
          *(undefined4 *)(&uStack0000019c + iVar1) = uVar5;
          *(undefined4 *)(&uStack000001a0 + iVar1) = uVar6;
          *(undefined4 *)(&uStack000001a4 + iVar1) = param_2[0x1d];
          uVar5 = param_2[0x1f];
          *(undefined4 *)(&uStack000001a8 + iVar1) = param_2[0x1e];
          *(undefined4 *)(&uStack000001ac + iVar1) = uVar5;
          *(undefined4 *)(&uStack000001b0 + iVar1) = param_2[0x20];
          *(undefined4 *)(&uStack000001b4 + iVar1) = param_2[0x21];
          *(undefined4 *)(&uStack000001b8 + iVar1) = param_2[0x22];
          *(undefined4 *)(&uStack000001bc + iVar1) = param_2[0x23];
          *(undefined4 *)(&uStack000001c0 + iVar1) = param_2[0x24];
          func_0x00e56490(&uStack000001c4 + iVar1,param_2 + 0x25);
          func_0x00e56490((intptr_t)register0x00000054 + iVar1 + 0x204,param_2 + 0x35);
          func_0x00e56490((intptr_t)register0x00000054 + iVar1 + 0x244,param_2 + 0x45);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x284) = param_2[0x55];
          puVar15 = param_2 + 0x56;
          iVar13 = (intptr_t)register0x00000054 + iVar1 + 0x288;
          do {
            func_0x00e56490(iVar13,puVar15);
            puVar15 = puVar15 + 0x10;
            iVar13 = iVar13 + 0x40;
          } while (*(undefined4 **)(&param_6 + iVar1) != puVar15);
          func_0x00e56490((intptr_t)register0x00000054 + iVar1 + 0x488,*(undefined4 **)(&param_6 + iVar1)
                         );
          func_0x00e56490((intptr_t)register0x00000054 + iVar1 + 0x4c8,param_2 + 0xe6);
          func_0x00e56490((intptr_t)auStack_7ffffffc + iRam00e7e7b8 + iVar1 + 0x7fffffd8,
                          *(undefined4 *)(&param_9 + iVar1));
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7bc) = param_2[0x106];
          uVar6 = *(undefined4 *)(*(int *)(&param_11 + iVar1) + 8);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) =
               *(undefined4 *)(*(int *)(&param_11 + iVar1) + 4);
          uVar5 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) = uVar6;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x54c) = uVar5;
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7c0) = uVar6;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x554) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7c0);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7c4) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7c0 + 4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x55c) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7c0 + 8);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7c8) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7c0 + 0xc);
          func_0x0064237c((intptr_t)register0x00000054 + iVar1 + 0x564,iRam00e7e7c8 + (intptr_t)param_2,0x40);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5a4) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7cc);
          uVar5 = *(undefined4 *)(*(int *)(&param_12 + iVar1) + 8);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) =
               *(undefined4 *)(*(int *)(&param_12 + iVar1) + 4);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7d0) =
               *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5ac) = uVar5;
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7d4) = param_2[0x120];
          uVar5 = *(undefined4 *)(*(int *)(&param_13 + iVar1) + 8);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) =
               *(undefined4 *)(*(int *)(&param_13 + iVar1) + 4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5b4) =
               *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7d8) = uVar5;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5bc) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7d8);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7dc) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7d8 + 4);
          uVar5 = *(undefined4 *)((intptr_t)param_2 + iRam00e7e7d8 + 0xc);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5c4) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7d8 + 8);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7e0) = uVar5;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5cc) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7e0);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7e4) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7e0 + 4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x5d4) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7e0 + 8);
          *(undefined4 *)((intptr_t)puVar17 + iRam00e7e7e8) =
               *(undefined4 *)((intptr_t)param_2 + iRam00e7e7e0 + 0xc);
          iVar13 = *(int *)(&param_7 + iVar1);
          puVar12 = *(undefined4 **)(iVar13 + 8);
          puVar15 = *(undefined4 **)(iVar13 + 4);
          *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) = puVar12;
          if (puVar15 == puVar12) {
            func_0x00e7d5ec(*(undefined4 *)(&param_7 + iVar1),puVar17);
          }
          else {
            iVar4 = 0;
            if (puVar15 != (undefined4 *)0x0) {
              uVar5 = *(undefined4 *)(&param_10 + iVar1);
              *puVar15 = *puVar17;
              func_0x00e7d440(puVar15 + 1,uVar5);
              iVar4 = *(int *)(iVar13 + 4);
            }
            *(int *)(*(int *)(&param_7 + iVar1) + 4) = iVar4 + 0x4b0;
          }
        }
        else {
          iVar13 = func_0x00ecefbc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec),iVar8
                                  );
          if ((*(int *)(iVar13 + 0xc) == 0) &&
             (iVar13 = *(int *)(*(int *)(&param_5 + iVar1) + 0x268), iVar13 != 0)) {
            iVar4 = func_0x00ecefbc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec),
                                    iVar8);
            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) = *(undefined4 *)(&param_8 + iVar1);
            iVar7 = *(int *)(&param_5 + iVar1);
            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffdc) =
                 *(undefined4 *)((intptr_t)register0x00000054 + iVar1 + 0x61c);
            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffe0) =
                 *(undefined4 *)(iVar4 + 0xc);
            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffe4) =
                 *(undefined4 *)(iVar7 + 0x23c);
            func_0x00e71858(iVar13,piVar16,param_2,*(undefined4 *)(&param_5 + iVar1));
          }
          else {
            (**(code **)(*piVar16 + 0x4c))(piVar16,*(undefined4 *)(&param_5 + iVar1),param_2);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) != iVar8);
  }
  func_0x00e8088c(*(undefined4 *)(*(int *)(&param_5 + iVar1) + 0x23c));
  iVar3 = *(int *)(&param_18 + iVar1);
  if (iVar3 != *(int *)(&param_19 + iVar1)) {
    puVar15 = (undefined4 *)(&param_21 + iVar1);
    func_0x00e56404(puVar15);
    iVar13 = *(int *)(&param_5 + iVar1);
    uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x24c) + 0x104);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = uRam00e7e028;
    func_0x00e589fc(puVar15,uRam00e7e02c,uVar5,0x3f800000);
    iVar3 = *(int *)(&param_14 + iVar1);
    *(undefined4 *)(iVar3 + 4) = 4;
    *(undefined4 *)(iVar3 + 0xc) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0xa0) = 0;
    func_0x00e80730(*(undefined4 *)(iVar13 + 0x23c));
    iVar3 = *(int *)(&param_18 + iVar1);
    iVar9 = *(int *)(&param_19 + iVar1);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec) = 0;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) = 0;
    if (iRam00e7e030 * (iVar9 - iVar3 >> 4) != 0) {
      *(undefined1 **)(&param_7 + iVar1) = &uStack0000012c + iVar1;
      do {
        piVar10 = (int *)(iVar3 + *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec));
        *(int **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff4) = piVar10 + 1;
        piVar16 = (int *)*piVar10;
        iVar3 = piVar16[0x42];
        *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) = iVar3;
        if (iVar3 != 1) {
          func_0x00e56490(piVar10 + 0xe7,puVar15);
          *(int **)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8) = piVar10 + 0xf7;
          func_0x00e56404(puVar17);
          iVar3 = piVar10[0xd7];
          iVar9 = piVar10[0xd8];
          *(int **)(&param_6 + iVar1) = piVar10;
          uVar5 = func_0x01885140(iVar3,*puVar15);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_25 + iVar1));
          iVar13 = piVar10[0xd9];
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_29 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          iVar8 = piVar10[0xda];
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_33 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_22 + iVar1);
          *puVar17 = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_26 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_30 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_34 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_23 + iVar1);
          puVar17[1] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_27 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_31 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_35 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_24 + iVar1);
          puVar17[2] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_28 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_32 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_36 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          puVar17[3] = uVar5;
          iVar3 = piVar10[0xdb];
          iVar9 = piVar10[0xdc];
          uVar5 = func_0x01885140(iVar3,*puVar15);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_25 + iVar1));
          iVar13 = piVar10[0xdd];
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_29 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          iVar8 = piVar10[0xde];
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_33 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_22 + iVar1);
          puVar17[4] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_26 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_30 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_34 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_23 + iVar1);
          puVar17[5] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_27 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_31 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_35 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_24 + iVar1);
          puVar17[6] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_28 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_32 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_36 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          puVar17[7] = uVar5;
          iVar3 = piVar10[0xdf];
          iVar9 = piVar10[0xe0];
          iVar13 = piVar10[0xe1];
          uVar5 = func_0x01885140(iVar3,*puVar15);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_25 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_29 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          iVar8 = piVar10[0xe2];
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_33 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_22 + iVar1);
          puVar17[8] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_26 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_30 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_34 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_23 + iVar1);
          puVar17[9] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_27 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_31 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_35 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_24 + iVar1);
          puVar17[10] = uVar5;
          uVar5 = func_0x01885140(iVar3,uVar6);
          uVar6 = func_0x01885140(iVar9,*(undefined4 *)(&param_28 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_32 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_36 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          puVar17[0xb] = uVar5;
          iVar9 = piVar10[0xe3];
          iVar13 = piVar10[0xe4];
          uVar5 = func_0x01885140(iVar9,*puVar15);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_25 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          iVar8 = piVar10[0xe5];
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_29 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          iVar3 = piVar10[0xe6];
          uVar6 = func_0x01885140(iVar3,*(undefined4 *)(&param_33 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_22 + iVar1);
          puVar17[0xc] = uVar5;
          uVar5 = func_0x01885140(iVar9,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_26 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_30 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar3,*(undefined4 *)(&param_34 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_23 + iVar1);
          puVar17[0xd] = uVar5;
          uVar5 = func_0x01885140(iVar9,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_27 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_31 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar3,*(undefined4 *)(&param_35 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = *(undefined4 *)(&param_24 + iVar1);
          puVar17[0xe] = uVar5;
          uVar5 = func_0x01885140(iVar9,uVar6);
          uVar6 = func_0x01885140(iVar13,*(undefined4 *)(&param_28 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar8,*(undefined4 *)(&param_32 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          uVar6 = func_0x01885140(iVar3,*(undefined4 *)(&param_36 + iVar1));
          uVar5 = func_0x01884efc(uVar5,uVar6);
          puVar12 = *(undefined4 **)(&param_7 + iVar1);
          puVar17[0xf] = uVar5;
          func_0x00e56490(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff8),puVar12);
          piVar16 = (int *)**(int **)(&param_6 + iVar1);
          puVar17 = puVar12;
        }
        (**(code **)(*piVar16 + 0x4c))
                  (piVar16,*(undefined4 *)(&param_5 + iVar1),
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff4));
        iVar3 = *(int *)(&param_18 + iVar1);
        uVar11 = *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) + 1;
        *(uint *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7ffffff0) = uVar11;
        *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec) =
             *(int *)((intptr_t)auStack_7ffffffc + iVar1 + 0x7fffffec) + 0x4b0;
      } while (uVar11 < (uintptr_t)(iRam00e7e7b0 * (*(int *)(&param_19 + iVar1) - iVar3 >> 4)));
    }
    func_0x00e8088c(*(undefined4 *)(*(int *)(&param_5 + iVar1) + 0x23c));
    iVar3 = *(int *)(&param_18 + iVar1);
  }
  if (iVar3 != 0) {
    func_0x018414b4();
  }
  func_0x00eaeafc(*(undefined4 *)(&param_15 + iVar1));
  return;
}



