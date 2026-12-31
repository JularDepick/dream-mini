// class: Ogre::Shadowmap 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__Shadowmap.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#include "gen/render/Ogre_Shadowmap.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/render/Ogre_Camera.h"
#include "gen/render/Ogre_RenderTarget.h"
#include "gen/render/Ogre_RenderTexture.h"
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
static void auto_00e98c1c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00e99868(...);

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
static void auto_00e9a1d4(int param_1 = 0);
extern "C" int func_0x00ef13cc(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e9a254 = 0;
static uintptr_t iRam00e9a258 = 0;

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
static void auto_00e98c30(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined4 param_12 = 0, undefined4 param_13 = 0, undefined1 param_14 = 0, undefined4 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined4 param_18 = 0, undefined4 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e56490(...);
extern "C" int func_0x00e56dc0(...);
extern "C" int func_0x00e57a54(...);
extern "C" int func_0x00e58008(...);
extern "C" int func_0x00e584f4(...);
extern "C" int func_0x00e5cb60(...);
extern "C" int func_0x00e997fe(...);
extern "C" int func_0x00ebaffc(...);
extern "C" int func_0x00ebb1cc(...);
extern "C" int func_0x00ebb70c(...);
extern "C" int func_0x00ebb714(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x0188508c(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" int func_0x018855c8(...);
static uintptr_t iRam00e99038 = 0;
static uintptr_t iRam00e9985c = 0;
static uintptr_t iRam00e99860 = 0;
static uintptr_t iRam00e99864 = 0;
static uintptr_t uRam00e9903c = 0;
static uintptr_t uRam00e99040 = 0;
static uintptr_t uRam00e99044 = 0;
static uintptr_t uRam00e99590 = 0;
static uintptr_t uRam00e99594 = 0;
static uintptr_t uRam00e99598 = 0;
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

Ogre::RuntimeClass Ogre::Shadowmap::m_RTTI("Shadowmap", &Ogre::EffectObject::m_RTTI, 100, 0);

// 原库 Ogre::Singleton<Ogre::Shadowmap>::ms_Singleton @0x020c6438:
// 构造把 this 写进该槽, 析构清 0 (原库单例槽是裸 4 字节指针).

// ---- Shadowmap @ 00e9a25c
// 原库: 写单例槽 -> 写 vptr(编译器自动) -> Matrix4 默认构造(+0x04) -> 初始化尾段:
//   +0x64 -1, +0x48 0.0f, +0x4c 0xbf3504f3(-sqrt(1/2)), +0x50 0x3f3504f3(sqrt(1/2)),
//   +0x58 -1, +0x54 1.0f, +0x44/+0x6c 清 0, +0x5c 1.0f, 再 new Camera 挂到 +0x68.
Shadowmap::Shadowmap()
{
  Ogre::Singleton<Ogre::Shadowmap>::ms_Singleton = this;
  mShadowTextureSlot = 0;
  mDirectionX = 0.0f;
  mDirectionY = -0.70710677f;  // 镜像字面量 0xbf3504f3
  mDirectionZ = 0.70710677f;   // 镜像字面量 0x3f3504f3
  mUnk54 = 1.0f;
  mUnk58 = -1;
  mUnk5c = 1.0f;
  mUnk64 = -1;
  mRenderTargetSlot = 0;
  Ogre::Camera* camera = new Ogre::Camera();
  mCameraSlot = Ogre::RenderSlot::Put(this, 0x68, camera);
  onRestoreDevice();
}

// ---- ~Shadowmap @ 00e9a198
// 原库: 写 vptr -> +0x68 有相机则按 vt[1] 删除并清槽 -> onLostDevice -> 单例槽清 0.
// 基类是 Singleton<Shadowmap>(无虚基类析构), 故析构体不链基类析构.
Shadowmap::~Shadowmap()
{
  Ogre::Camera* camera = Ogre::RenderSlot::Ptr<Ogre::Camera>(this, 0x68, mCameraSlot);
  if (camera != 0) {
    delete camera;
    mCameraSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x68);
  }
  onLostDevice();
  Ogre::Singleton<Ogre::Shadowmap>::ms_Singleton = 0;
}

// ---- queryShaderEnv @ 00e98c28
// 反汇编即 bx lr(空实现).
// ---- queryShaderEnv @ 0x00e98c28 ----
void Shadowmap::queryShaderEnv(Ogre::ShaderEnvData&, Ogre::Matrix4 const&)
{
  return;
  return;
  return;
}

// ---- getEffectWeight @ 00e98c2c
// 反汇编即 movs r0,#0 / bx lr(恒返回 0).
// ---- getEffectWeight_2 @ 0x00e98c2c
// ---- getEffectWeight @ 0x00e98c2c ----
undefined4 Shadowmap::getEffectWeight(Ogre::Vector3 const& a1, float a2)
{
  return 0;
}

// ---- onLostDevice @ 00e9a170
// 原库先释放 +0x6c 的渲染目标(vt[1]=release), 再释放 +0x44 的渲染纹理, 都清槽.
// ---- onLostDevice_2 @ 0x00e9a170
void Shadowmap::onLostDevice()
{
  Ogre::RenderTarget* target =
      Ogre::RenderSlot::Ptr<Ogre::RenderTarget>(this, 0x6c, mRenderTargetSlot);
  if (target != 0) {
    target->release();
    mRenderTargetSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x6c);
  }
  Ogre::RenderTexture* texture =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x44, mShadowTextureSlot);
  if (texture != 0) {
    texture->release();
    mShadowTextureSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x44);
  }
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 写全局单例槽或引用 iRam 绝对取址, 归 lead 正在统一改写的那一批.
// ---- getRTTI @ 0x00e98c1c
Ogre::RuntimeClass const* Ogre::Shadowmap::getRTTI() const
{

  return &Ogre::Shadowmap::m_RTTI;
}

void Shadowmap::prepare(Ogre::SceneRenderer* arg0, unsigned int arg1)
{
  auto_00e98c1c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void Shadowmap::caculateShadowCamera(Ogre::SceneRenderer* arg0, Ogre::Camera* arg1)
{
  auto_00e98c30((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

void Shadowmap::onRestoreDevice()
{
  auto_00e9a1d4((int)((uintptr_t)this));
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_Shadowmap_layout32) == 112, "sizeof mismatch for Ogre::Shadowmap");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mMatrix) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mShadowTextureSlot) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mDirectionX) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk54) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk58) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk5c) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk64) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mCameraSlot) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mRenderTargetSlot) == 108, "offset mismatch");
// 宿主 vptr 8 字节时字段整体后移 4 字节(0x74), 又因类对齐 8 补到 0x78;
// ARM32 目标下与逻辑布局相等(0x70). 字段物理偏移由差分 spec 的 rebuilt_offsets 声明.
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Shadowmap) == 120 : sizeof(Ogre::Shadowmap) == 112,
              "host sizeof must follow vptr width and class alignment");

// addr=00e98c31 size=1

static void auto_00e98c30(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined4 param_12, undefined4 param_13, undefined1 param_14, undefined4 param_15, undefined1 param_16, undefined1 param_17, undefined4 param_18, undefined4 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  int *piVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  int iVar36;
  undefined1 uStack00000000;
  undefined1 uStack000000bc;
  undefined1 uStack000000c0;
  undefined1 uStack000000c4;
  undefined1 uStack000000cc;
  undefined1 uStack000000d0;
  undefined1 uStack000000d4;
  undefined1 uStack000000d8;
  undefined1 uStack000000dc;
  undefined1 uStack000000e0;
  undefined1 uStack000000e4;
  undefined1 uStack000000e8;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack000000f4;
  undefined1 uStack000000f8;
  undefined1 uStack000000fc;
  undefined1 uStack00000100;
  undefined1 uStack00000104;
  undefined1 uStack00000108;
  undefined1 uStack0000010c;
  undefined1 uStack00000110;
  undefined1 uStack00000114;
  undefined1 uStack00000118;
  undefined1 uStack0000011c;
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
  undefined1 uStack000001cc;
  undefined1 auStack_7ffffffe [2];
  undefined4 auStack_7ffffffc [536870902];
  
  iVar21 = iRam00e99038;
  uVar33 = *(undefined4 *)(param_2 + 0x244);
  uVar24 = *(undefined4 *)(param_1 + 0x48);
  iVar25 = iRam00e99038 + 0x7fffffd8;
  iVar36 = iRam00e99038 + 0x7fffffd8;
  iVar23 = iRam00e99038 + 0x7fffffd8;
  iVar26 = iRam00e99038 + 0x7fffffd8;
  iVar27 = iRam00e99038 + 0x7fffffd8;
  iVar28 = iRam00e99038 + 0x7fffffd8;
  iVar3 = iRam00e99038 + 0x7fffffd8;
  iVar4 = iRam00e99038 + 0x7fffffd8;
  iVar5 = iRam00e99038 + 0x7fffffd8;
  iVar6 = iRam00e99038 + 0x7fffffd8;
  iVar7 = iRam00e99038 + 0x7fffffd8;
  iVar8 = iRam00e99038 + 0x7fffffd8;
  iVar9 = iRam00e99038 + 0x7fffffd8;
  iVar10 = iRam00e99038 + 0x7fffffd8;
  iVar11 = iRam00e99038 + 0x7fffffd8;
  iVar12 = iRam00e99038 + 0x7fffffd8;
  iVar13 = iRam00e99038 + 0x7fffffd8;
  iVar14 = iRam00e99038 + 0x7fffffd8;
  iVar15 = iRam00e99038 + 0x7fffffd8;
  iVar16 = iRam00e99038 + 0x7fffffd8;
  iVar17 = iRam00e99038 + 0x7fffffd8;
  iVar18 = iRam00e99038 + 0x7fffffd8;
  iVar19 = iRam00e99038 + 0x7fffffd8;
  iVar20 = iRam00e99038 + 0x7fffffd8;
  uVar31 = *(undefined4 *)(param_1 + 0x4c);
  uVar29 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00e99038 + 0x7ffffff0) = param_3;
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iRam00e99038 + 0x7fffffe4) = &param_5 + iRam00e99038;
  *(undefined4 *)(&param_5 + iRam00e99038) = uVar24;
  *(undefined4 *)(&param_6 + iRam00e99038) = uVar31;
  *(undefined4 *)(&param_7 + iRam00e99038) = uVar29;
  uVar24 = func_0x01885140(uVar24);
  uVar31 = func_0x01885140(uVar31,uVar31);
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar29,uVar29);
  func_0x01884efc(uVar24,uVar31);
  uVar24 = func_0x00642544();
  iVar22 = func_0x01885520(uVar24,uRam00e9903c);
  if (iVar22 != 0) {
    func_0x00e997fe();
  }
  iVar22 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe4);
  *(undefined4 *)(&param_5 + iVar21) = 0;
  *(undefined4 *)(iVar22 + 4) = 0;
  *(undefined4 *)(iVar22 + 8) = 0;
  puVar1 = &param_40 + iVar21;
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = puVar1;
  func_0x00e56404(puVar1);
  uVar24 = func_0x00ebb70c(uVar33);
  puVar2 = &uStack000000cc + iVar21;
  func_0x00e5644c(puVar2,uVar24);
  uVar24 = func_0x00ebb714(uVar33);
  func_0x00e5644c(&uStack0000010c + iVar21,uVar24);
  func_0x00e56dc0(puVar2,puVar1);
  uVar31 = *(undefined4 *)(&uStack000000e4 + iVar21);
  uVar24 = *(undefined4 *)(&uStack000000c0 + iVar21);
  uVar29 = *(undefined4 *)(&uStack000000f4 + iVar21);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar25) = &param_8 + iVar21;
  *(undefined4 *)(&param_9 + iVar21) = uVar24;
  *(undefined4 *)(&param_34 + iVar21) = uVar24;
  *(undefined4 *)(&param_37 + iVar21) = uVar31;
  *(undefined4 *)(&param_38 + iVar21) = uVar29;
  *(undefined4 *)(&param_29 + iVar21) = 0;
  *(undefined4 *)(&param_8 + iVar21) = *(undefined4 *)(&uStack000000bc + iVar21);
  *(undefined4 *)(&param_33 + iVar21) = *(undefined4 *)(&uStack000000bc + iVar21);
  *(undefined4 *)(&param_30 + iVar21) = 0x3f800000;
  uVar34 = *(undefined4 *)(&uStack000000d4 + iVar21);
  *(undefined4 *)(&param_10 + iVar21) = *(undefined4 *)(&uStack000000c4 + iVar21);
  *(undefined4 *)(&param_35 + iVar21) = *(undefined4 *)(&uStack000000c4 + iVar21);
  *(undefined4 *)(&param_31 + iVar21) = 0;
  *(undefined4 *)(&param_36 + iVar21) = uVar34;
  *(undefined4 *)(&param_32 + iVar21) = uRam00e99044;
  *(undefined4 *)(&param_39 + iVar21) = uRam00e99040;
  func_0x00e5cb60(&param_33 + iVar21,&param_29 + iVar21,(intptr_t)auStack_7ffffffc + iVar21 + 0x7ffffff8)
  ;
  uVar33 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7ffffff8);
  uVar24 = func_0x01885140(uVar31,uVar33);
  uVar24 = func_0x01884efc(uVar24,*(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar36) + 4));
  uVar31 = func_0x01885140(uVar29,uVar33);
  uVar31 = func_0x01884efc(uVar31,*(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar23) + 8));
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0) = &param_11 + iVar21;
  uVar29 = func_0x01885140(uVar34,uVar33);
  uVar29 = func_0x01884efc(*(undefined4 *)(&param_8 + iVar21),uVar29);
  iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0);
  *(undefined4 *)(iVar25 + 4) = uVar24;
  *(undefined4 *)(&param_11 + iVar21) = uVar29;
  *(undefined4 *)(iVar25 + 8) = uVar31;
  func_0x00e58008(puVar2,&param_14 + iVar21,iVar25);
  uVar24 = func_0x01884efc(*(undefined4 *)(&param_16 + iVar21),
                           *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7ffffff8));
  uVar31 = func_0x01885140(uVar24,*(undefined4 *)(&uStack00000134 + iVar21));
  uVar31 = func_0x01884efc(uVar31,*(undefined4 *)(&uStack00000144 + iVar21));
  uVar24 = func_0x018852d8(uVar31,uVar24);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc) = uVar24;
  func_0x00e56404(&uStack0000014c + iVar21);
  uVar29 = *(undefined4 *)(&uStack000000cc + iVar21);
  uVar35 = *(undefined4 *)(&uStack000000d8 + iVar21);
  uVar33 = *(undefined4 *)(&uStack000000d0 + iVar21);
  uVar34 = *(undefined4 *)(&uStack000000d4 + iVar21);
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack0000010c + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack0000011c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack0000012c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack0000013c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack0000014c + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000110 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000120 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000130 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000140 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000150 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000114 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000124 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000134 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000144 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000154 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000118 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000128 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000138 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000148 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar29 = *(undefined4 *)(&uStack000000dc + iVar21);
  *(undefined4 *)(&uStack00000158 + iVar21) = uVar24;
  uVar33 = *(undefined4 *)(&uStack000000e0 + iVar21);
  uVar34 = *(undefined4 *)(&uStack000000e4 + iVar21);
  uVar35 = *(undefined4 *)(&uStack000000e8 + iVar21);
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack0000010c + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack0000011c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack0000012c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack0000013c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack0000015c + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000110 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000120 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000130 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000140 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000160 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000114 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000124 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000134 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000144 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000164 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000118 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000128 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000138 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000148 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar29 = *(undefined4 *)(&uStack000000ec + iVar21);
  *(undefined4 *)(&uStack00000168 + iVar21) = uVar24;
  uVar33 = *(undefined4 *)(&uStack000000f0 + iVar21);
  uVar34 = *(undefined4 *)(&uStack000000f4 + iVar21);
  uVar35 = *(undefined4 *)(&uStack000000f8 + iVar21);
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack0000010c + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack0000011c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack0000012c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack0000013c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack0000016c + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000110 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000120 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000130 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000140 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000170 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000114 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000124 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000134 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000144 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000174 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000118 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000128 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000138 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000148 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar29 = *(undefined4 *)(&uStack000000fc + iVar21);
  *(undefined4 *)(&uStack00000178 + iVar21) = uVar24;
  uVar33 = *(undefined4 *)(&uStack00000100 + iVar21);
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack0000010c + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack0000011c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar35 = *(undefined4 *)(&uStack00000104 + iVar21);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack0000012c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar34 = *(undefined4 *)(&uStack00000108 + iVar21);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack0000013c + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack0000017c + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000110 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000120 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000130 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000140 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000180 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000114 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000124 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000134 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000144 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  *(undefined4 *)(&uStack00000184 + iVar21) = uVar24;
  uVar24 = func_0x01885140(uVar29,*(undefined4 *)(&uStack00000118 + iVar21));
  uVar31 = func_0x01885140(uVar33,*(undefined4 *)(&uStack00000128 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,*(undefined4 *)(&uStack00000138 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar34,*(undefined4 *)(&uStack00000148 + iVar21));
  uVar24 = func_0x01884efc(uVar24,uVar31);
  puVar1 = &uStack0000018c + iVar21;
  *(undefined4 *)(&uStack00000188 + iVar21) = uVar24;
  func_0x00e5644c(puVar1,&uStack0000014c + iVar21);
  func_0x00e57a54(puVar1);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x254) = 0;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 600) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x260) = 0;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x268) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x26c) = 0;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x270) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x274) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x278) = 0;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x250) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x25c) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x264) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x27c) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x280) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x28c) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x294) = uRam00e99590;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x24c) = uRam00e99590;
  uVar24 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x288) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x284) = uVar24;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x290) = uVar24;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x298) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x29c) = uVar24;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x2a0) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x2a4) = 0x3f800000;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x2a8) = uVar24;
  iVar25 = (intptr_t)register0x00000054 + iVar21 + 0x24c;
  do {
    iVar36 = iVar25 + 0xc;
    func_0x00e58008(puVar1,iVar25,iVar25);
    iVar25 = iVar36;
  } while (iVar36 != (intptr_t)register0x00000054 + iVar21 + 0x2ac);
  uVar35 = *(undefined4 *)(&param_5 + iVar21);
  iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe4);
  uVar33 = *(undefined4 *)(iVar25 + 4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc) = *(undefined4 *)(iVar25 + 8);
  uVar24 = func_0x01885140(uVar33,uRam00e99594);
  iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0);
  uVar24 = func_0x01884ef8(*(undefined4 *)(iVar25 + 4),uVar24);
  uVar31 = func_0x01885140(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc),uRam00e99594
                          );
  uVar31 = func_0x01884ef8(*(undefined4 *)(iVar25 + 8),uVar31);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0) = &param_17 + iVar21;
  uVar29 = func_0x01885140(uVar35,uRam00e99594);
  uVar29 = func_0x01884ef8(*(undefined4 *)(&param_11 + iVar21),uVar29);
  iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0);
  *(undefined4 *)(&param_17 + iVar21) = uVar29;
  *(undefined4 *)(iVar25 + 4) = uVar24;
  uVar34 = *(undefined4 *)(&param_40 + iVar21);
  *(undefined4 *)(iVar25 + 8) = uVar31;
  uVar29 = *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) + 8);
  uVar24 = func_0x01885140(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc),0);
  uVar31 = func_0x01885140(uVar29,uVar33);
  uVar24 = func_0x01884ef8(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar35,uVar29);
  uVar29 = func_0x01885140(uVar34,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc));
  uVar31 = func_0x01884ef8(uVar31,uVar29);
  uVar29 = func_0x01885140(uVar34,uVar33);
  uVar33 = func_0x01885140(uVar35,0);
  uVar29 = func_0x01884ef8(uVar29,uVar33);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc) = &param_20 + iVar21;
  *(undefined4 *)(&param_21 + iVar21) = uVar31;
  *(undefined4 *)(&param_20 + iVar21) = uVar24;
  *(undefined4 *)(&param_22 + iVar21) = uVar29;
  uVar24 = func_0x01885140(uVar24,uVar24);
  uVar31 = func_0x01885140(uVar31,uVar31);
  uVar24 = func_0x01884efc(uVar24,uVar31);
  uVar31 = func_0x01885140(uVar29,uVar29);
  func_0x01884efc(uVar24,uVar31);
  uVar24 = func_0x00642544();
  iVar25 = func_0x01885520(uVar24,uRam00e99598);
  if (iVar25 == 0) {
    iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc);
    *(undefined4 *)(&param_20 + iVar21) = 0;
    *(undefined4 *)(iVar25 + 4) = 0;
    *(undefined4 *)(iVar25 + 8) = 0;
  }
  else {
    uVar24 = func_0x018852d8(0x3f800000,uVar24);
    uVar31 = func_0x01885140(uVar24,*(undefined4 *)(&param_20 + iVar21));
    iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc);
    *(undefined4 *)(&param_20 + iVar21) = uVar31;
    uVar31 = func_0x01885140(uVar24,*(undefined4 *)(iVar25 + 4));
    iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc);
    *(undefined4 *)(iVar25 + 4) = uVar31;
    uVar24 = func_0x01885140(uVar24,*(undefined4 *)(iVar25 + 8));
    *(undefined4 *)(iVar25 + 8) = uVar24;
  }
  puVar1 = &uStack000001cc + iVar21;
  func_0x00e56404(puVar1);
  iVar25 = (intptr_t)register0x00000054 + iVar21 + 0x20c;
  *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7ffffff4) = iVar25;
  func_0x00e56404(iVar25);
  func_0x00e584f4(puVar1,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0),
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar26),
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc));
  func_0x00e56490(iVar25,puVar1);
  func_0x00e57a54(iVar25);
  iVar25 = (intptr_t)register0x00000054 + iVar21 + 0x24c;
  do {
    iVar36 = iVar25 + 0xc;
    func_0x00e58008(puVar1,iVar25,iVar25);
    iVar25 = iVar36;
  } while ((intptr_t)register0x00000054 + iVar21 + 0x2ac != iVar36);
  uVar29 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x24c);
  uVar24 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 600);
  uVar33 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x250);
  uVar34 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x254);
  iVar25 = func_0x01885520(uVar29,uVar24);
  uVar31 = uVar24;
  if (iVar25 == 0) {
    uVar31 = uVar29;
  }
  uVar35 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x25c);
  iVar25 = func_0x01885520(uVar33,uVar35);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar27) = uVar35;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar28) = uVar33;
  }
  uVar32 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x260);
  iVar25 = func_0x01885520(uVar34,uVar32);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar32;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar34;
  }
  iVar25 = func_0x018854e4(uVar29,uVar24);
  if (iVar25 == 0) {
    uVar24 = uVar29;
  }
  iVar25 = func_0x018854e4(uVar33,uVar35);
  if (iVar25 == 0) {
    uVar35 = uVar33;
  }
  iVar25 = func_0x018854e4(uVar34,uVar32);
  if (iVar25 == 0) {
    uVar32 = uVar34;
  }
  uVar29 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x264);
  iVar25 = func_0x018854e4(uVar29,uVar31);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar29;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar31;
  }
  uVar31 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x268);
  iVar25 = func_0x018854e4(uVar31,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3));
  uVar33 = uVar31;
  if (iVar25 == 0) {
    uVar33 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4);
  }
  uVar34 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x26c);
  iVar25 = func_0x018854e4(uVar34,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8));
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5) = uVar34;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8);
  }
  iVar25 = func_0x01885520(uVar29,uVar24);
  if (iVar25 == 0) {
    uVar29 = uVar24;
  }
  iVar25 = func_0x01885520(uVar31,uVar35);
  if (iVar25 == 0) {
    uVar31 = uVar35;
  }
  iVar25 = func_0x01885520(uVar34,uVar32);
  if (iVar25 == 0) {
    uVar34 = uVar32;
  }
  uVar24 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x270);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec),uVar24);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar24;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec);
  }
  uVar35 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x274);
  iVar25 = func_0x01885520(uVar33,uVar35);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar35;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar33;
  }
  uVar33 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x278);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar7),uVar33);
  uVar32 = uVar33;
  if (iVar25 == 0) {
    uVar32 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar8);
  }
  iVar25 = func_0x018854e4(uVar29,uVar24);
  if (iVar25 == 0) {
    uVar24 = uVar29;
  }
  iVar25 = func_0x018854e4(uVar31,uVar35);
  if (iVar25 == 0) {
    uVar35 = uVar31;
  }
  iVar25 = func_0x018854e4(uVar34,uVar33);
  if (iVar25 == 0) {
    uVar33 = uVar34;
  }
  uVar31 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x27c);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8),uVar31);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = uVar31;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar10) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8);
  }
  uVar29 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x280);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec),uVar29);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar29;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec);
  }
  uVar34 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x284);
  iVar25 = func_0x01885520(uVar32,uVar34);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar34;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar32;
  }
  iVar25 = func_0x018854e4(uVar24,uVar31);
  if (iVar25 == 0) {
    uVar31 = uVar24;
  }
  iVar25 = func_0x018854e4(uVar35,uVar29);
  if (iVar25 == 0) {
    uVar29 = uVar35;
  }
  iVar25 = func_0x018854e4(uVar33,uVar34);
  if (iVar25 == 0) {
    uVar34 = uVar33;
  }
  uVar24 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x288);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar11),uVar24);
  uVar33 = uVar24;
  if (iVar25 == 0) {
    uVar33 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12);
  }
  uVar35 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x28c);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8),uVar35);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar13) = uVar35;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar14) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8);
  }
  uVar32 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x290);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec),uVar32);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar32;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec);
  }
  iVar25 = func_0x018854e4(uVar31,uVar24);
  if (iVar25 == 0) {
    uVar24 = uVar31;
  }
  iVar25 = func_0x018854e4(uVar29,uVar35);
  if (iVar25 == 0) {
    uVar35 = uVar29;
  }
  iVar25 = func_0x018854e4(uVar34,uVar32);
  if (iVar25 == 0) {
    uVar32 = uVar34;
  }
  uVar31 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x294);
  iVar25 = func_0x01885520(uVar33,uVar31);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar31;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec) = uVar33;
  }
  uVar29 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x298);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar15),uVar29);
  uVar33 = uVar29;
  if (iVar25 == 0) {
    uVar33 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16);
  }
  uVar34 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x29c);
  iVar25 = func_0x01885520(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8),uVar34);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar17) = uVar34;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar18) =
         *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8);
  }
  iVar25 = func_0x018854e4(uVar24,uVar31);
  if (iVar25 == 0) {
    uVar31 = uVar24;
  }
  iVar25 = func_0x018854e4(uVar35,uVar29);
  if (iVar25 == 0) {
    uVar29 = uVar35;
  }
  iVar25 = func_0x018854e4(uVar32,uVar34);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar34;
  if (iVar25 == 0) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8) = uVar32;
  }
  uVar24 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x2a0);
  iVar25 = func_0x018854e4(uVar24,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec));
  uVar34 = uVar24;
  if (iVar25 == 0) {
    uVar34 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffec);
  }
  uVar35 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x2a4);
  iVar25 = func_0x018854e4(uVar35,uVar33);
  uVar32 = uVar35;
  if (iVar25 == 0) {
    uVar32 = uVar33;
  }
  uVar33 = *(undefined4 *)((intptr_t)register0x00000054 + iVar21 + 0x2a8);
  iVar25 = func_0x01885520(uVar24,uVar31);
  if (iVar25 == 0) {
    uVar24 = uVar31;
  }
  iVar25 = func_0x01885520(uVar35,uVar29);
  if (iVar25 == 0) {
    uVar35 = uVar29;
  }
  uVar31 = func_0x01884efc(uVar34,uVar24);
  uVar31 = func_0x01885140(uVar31,0x3f000000);
  *(undefined4 *)(&param_23 + iVar21) = uVar31;
  uVar31 = func_0x01884efc(uVar32,uVar35);
  uVar31 = func_0x01885140(uVar31,0x3f000000);
  *(undefined4 *)(&param_24 + iVar21) = uVar31;
  iVar25 = func_0x018854e4(uVar33,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar19));
  uVar31 = uVar33;
  if (iVar25 == 0) {
    uVar31 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar20);
  }
  iVar25 = func_0x01885520(uVar33,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8));
  if (iVar25 == 0) {
    uVar33 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe8);
  }
  uVar31 = func_0x01884efc(uVar31,uVar33);
  uVar31 = func_0x01885140(uVar31,0x3f000000);
  *(undefined4 *)(&param_25 + iVar21) = uVar31;
  func_0x00e58008(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7ffffff4),&param_23 + iVar21,
                  &param_23 + iVar21);
  uVar31 = func_0x01885140(*(undefined4 *)(&param_5 + iVar21),iRam00e9985c);
  uVar31 = func_0x01884ef8(*(undefined4 *)(&param_23 + iVar21),uVar31);
  iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe4);
  uVar29 = func_0x01885140(*(undefined4 *)(iVar25 + 4),iRam00e9985c);
  uVar29 = func_0x01884ef8(*(undefined4 *)(&param_24 + iVar21),uVar29);
  uVar33 = func_0x01885140(*(undefined4 *)(iVar25 + 8),iRam00e9985c);
  uVar33 = func_0x01884ef8(*(undefined4 *)(&param_25 + iVar21),uVar33);
  *(undefined4 *)(&param_17 + iVar21) = uVar31;
  iVar25 = *(int *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffe0);
  piVar30 = *(int **)(iRam00e99860 + 0xe99744);
  *(undefined4 *)(iVar25 + 4) = uVar29;
  *(undefined4 *)(iVar25 + 8) = uVar33;
  func_0x01885140(uVar29,iRam00e99864);
  iVar25 = func_0x0188556c();
  iVar26 = piVar30[1];
  func_0x01885140(uVar33,iRam00e99864);
  iVar36 = func_0x0188556c();
  iVar27 = piVar30[2];
  func_0x01885140(uVar31,iRam00e99864);
  iVar23 = func_0x0188556c();
  iVar28 = *piVar30;
  *(int *)(&param_28 + iVar21) = iVar36 + iVar27;
  piVar30 = *(int **)((intptr_t)auStack_7ffffffc + iVar21 + 0x7ffffff0);
  *(int *)(&param_26 + iVar21) = iVar28 + iVar23;
  *(int *)(&param_27 + iVar21) = iVar26 + iVar25;
  func_0x00ebb1cc(piVar30,&param_26 + iVar21,&param_5 + iVar21,
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21 + 0x7fffffdc));
  func_0x01884ef8(uVar24,uVar34);
  func_0x018855c8();
  iVar25 = func_0x0188508c();
  piVar30[0x3f] = 0;
  piVar30[0x40] = iVar25;
  piVar30[0x42] = iRam00e99864;
  piVar30[0x43] = iRam00e9985c;
  func_0x01884ef8(uVar35,uVar32);
  func_0x018855c8();
  uVar24 = func_0x0188508c();
  uVar24 = func_0x018852d8(iVar25,uVar24);
  func_0x00ebaffc(piVar30,uVar24);
  (**(code **)(*piVar30 + 0x2c))(piVar30,0);
  return;
}




// addr=00e9a1d5 size=1

static void auto_00e9a1d4(int param_1){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(**(int **)(iRam00e9a254 + 0xe9a1dc) + 0x46) == '\0') {
    uStack_28 = 0x800;
  }
  else {
    uStack_28 = 0x400;
  }
  uStack_14 = 0;
  uStack_2c = 0;
  uStack_18 = 0x27;
  uStack_20 = 1;
  uStack_1c = 1;
  uStack_30 = 3;
  uStack_24 = uStack_28;
  piVar1 = (int *)func_0x01843798(0x3c);
  func_0x00ef13cc(piVar1,&uStack_2c,&uStack_30);
  *(int **)(param_1 + 0x44) = piVar1;
  if (*(code **)(*piVar1 + 0x24) == *(code **)(iRam00e9a258 + 0xe9a224)) {
    iVar3 = piVar1[0xd];
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
  }
  uVar2 = (**(code **)(**(int **)(iVar3 + 0xc) + 0x1c))(*(int **)(iVar3 + 0xc),iVar3,0);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  return;
}




// addr=00e9a161 size=1

static void auto_00e98c1c(int param_1, undefined4 param_2, int param_3){
  if (*(int *)(param_1 + 100) != param_3) {
    func_0x00e99868();
  }
  return;
}



