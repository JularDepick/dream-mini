/* namespace: MainMenuStage */
#include "gen/game/MainMenuStage.h"
#include "gen/types.h"
#include "gen/game/ClientGame.h"
#include "gen/game/GameUI.h"
#include "gen/render/Ogre_InputManager.h"
#include "gen/render/Ogre_NormalSceneRenderer.h"
#include "gen/render/Ogre_UIRenderer.h"
#include "ogre/core/OgreSingleton.h"
#include <cstring>
#include <new>
#include "gen/game/ChunkViewer.h"
#include "stubs.h"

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
static void auto_00a2bdcc();
extern "C" int func_0x0067e844(...);
extern "C" int func_0x0067eb38(...);
extern "C" int func_0x00eade10(...);
extern "C" int func_0x00eade50(...);
extern "C" int func_0x00eade94(...);
extern "C" int func_0x00eae13c(...);
extern "C" int func_0x00ee00f4(...);
extern "C" int func_0x00fc8c0c(...);
extern "C" int func_0x018852d8(...);
extern "C" int FUN_00fc56e4(...);
static uintptr_t iRam00a2be94 = 0;
static uintptr_t iRam00a2be98 = 0;
static uintptr_t iRam00a2be9c = 0;
static uintptr_t iRam00a2bea0 = 0;
static uintptr_t iRam00a2bea4 = 0;
static uintptr_t iRam00a2beac = 0;
static uintptr_t iRam00a2beb0 = 0;
static uintptr_t iRam00a2beb4 = 0;
static uintptr_t uRam00a2bea8 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a2ba6c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x009ac3e0(...);
extern "C" int func_0x00e59b28(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" int func_0x018855c8(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00a2bdac = 0;
static uintptr_t iRam00a2bdb8 = 0;
static uintptr_t iRam00a2bdbc = 0;
static uintptr_t uRam00a2bdb0 = 0;
static uintptr_t uRam00a2bdb4 = 0;
static uintptr_t uRam00a2bdc0 = 0;
static uintptr_t uRam00a2bdc4 = 0;
static uintptr_t uRam00a2bdc8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a2b844(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00ecfb64(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00f1d288(...);
static uintptr_t iRam00a2b8d4 = 0;
static uintptr_t iRam00a2b8d8 = 0;
static uintptr_t iRam00a2b8dc = 0;
static uintptr_t iRam00a2b8e0 = 0;
static uintptr_t iRam00a2b8e4 = 0;
static uintptr_t iRam00a2b8e8 = 0;
static uintptr_t iRam00a2b8ec = 0;
static uintptr_t iRam00a2b8f0 = 0;
static uintptr_t iRam00a2b8f4 = 0;
static uintptr_t iRam00a2b8f8 = 0;

extern "C" intptr_t GetScreenUIScale(...);

static int32_t iRam00a2b804 = 0;
static int32_t iRam00a2b810 = 0;

// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号

// ---- applayGameSetData @ 00a2bdcc
void MainMenuStage::applayGameSetData(bool arg0)
{
  auto_00a2bdcc();
}

// ---- beginGame @ 00a2b844
void MainMenuStage::beginGame()
{
  auto_00a2b844();
}

// ---- createClickPos @ 00a2c6d4
void MainMenuStage::createClickPos(int x, int y)
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(ui01_zero);
  uint32_t *const begin = reinterpret_cast<uint32_t *>(self + 0x18);
  uint32_t *const end = reinterpret_cast<uint32_t *>(self + 0x1c);
  uint32_t *const cap = reinterpret_cast<uint32_t *>(self + 0x20);
  if (*end != *cap) {
    uint32_t const slot = *end;
    if (slot != 0) {
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(slot)) = 0;
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(slot + 4)) = static_cast<uint32_t>(x);
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(slot + 8)) = static_cast<uint32_t>(y);
    }
    *end += 0xc;
    return;
  }
  uint32_t const oldBegin = *begin;
  uint32_t const oldBytes = *end - oldBegin;
  uint32_t const oldCount = oldBytes / 12;
  uint32_t const newCount = oldCount != 0 ? oldCount * 2 : 1;
  uint32_t const newBytes = newCount * 12;
  uint32_t const newBegin = static_cast<uint32_t>(
      reinterpret_cast<uintptr_t>(::operator new(newBytes)));
  uint32_t const elem = newBegin + oldBytes;
  if (elem != 0) {
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(elem)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(elem + 4)) = static_cast<uint32_t>(x);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(elem + 8)) = static_cast<uint32_t>(y);
  }
  if (oldBytes != 0 && oldBegin != 0) {
    ::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(newBegin)),
             reinterpret_cast<void const *>(static_cast<uintptr_t>(oldBegin)), oldBytes);
  }
  if (oldBegin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(oldBegin)));
  }
  *begin = newBegin;
  *end = newBegin + oldBytes + 0xc;
  *cap = newBegin + newBytes;
}

// ---- getGameStage @ 00a2b840
undefined4 MainMenuStage::getGameStage()
{
  return 0;
}

// ---- getLoadStep @ 00a2b818
int MainMenuStage::getLoadStep()
{
  int count = iRam00a2b804;
  int base = iRam00a2b810;
  int result;
  if (count > 0) {
    result = base + base * base / count;
  } else {
    result = base + base;
  }
  return result <= 100 ? result : 100;
}

// ---- getMaxFPS @ 00a2b814
undefined4 MainMenuStage::getMaxFPS()
{
  return (undefined4)20;
}

// ---- getName @ 00a2b7fc
int MainMenuStage::getName()
{
  return (int)((uintptr_t)iRam00a2b804);
}

// ---- getSelectRoleIndex @ 00a2caec
undefined4 MainMenuStage::getSelectRoleIndex()
{
  return (undefined4)1;
}

// ---- getTypeName @ 00a2b808
int MainMenuStage::getTypeName()
{
  return (int)((uintptr_t)iRam00a2b810);
}

// ---- isInGame @ 00a2b83c
undefined4 MainMenuStage::isInGame()
{
  return 0;
}

// ---- load @ 00a2b8fc
undefined4 MainMenuStage::load(ClientManager*)
{
  return (undefined4)1;
}

// ---- loadBGWorld @ 00a2c7c0
undefined4 MainMenuStage::loadBGWorld()
{
  return (undefined4)0;
}

// ---- onInputEvent @ 00a2c0f4
undefined4 MainMenuStage::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- reloadScene @ 00a2c094
void MainMenuStage::reloadScene()
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(ui01_zero);
  if (*reinterpret_cast<uint32_t *>(self + 0x24) != 0) {
    return;
  }
  if (*reinterpret_cast<uint32_t *>(self + 0x4) == 0) {
    return;
  }
  if (*reinterpret_cast<uint32_t *>(self + 0x10) == 0) {
    return;
  }
  Ogre::InputManager *const input = Ogre::Singleton<Ogre::InputManager>::ms_Singleton;
  if (input != 0) {
    input->lockFPSMouse(false);
  }
  GameUI *const ui = Ogre::Singleton<GameUI>::ms_Singleton;
  if (ui != 0) {
    ui->SetCurrentCursor("normal");
  }
  Ogre::NormalSceneRenderer *const renderer =
      Ogre::Singleton<Ogre::NormalSceneRenderer>::ms_Singleton;
  if (renderer != 0) {
    *thAt<0x244, uint32_t>(renderer) = *reinterpret_cast<uint32_t *>(self + 0x14);
    *thAt<0x264, uint32_t>(renderer) = *reinterpret_cast<uint32_t *>(self + 0x10);
  }
}

// ---- renderUIEffect @ 00a2c3c0
void MainMenuStage::renderUIEffect()
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(ui01_zero);
  if (ui01_zero[0x4c] == 0) {
    return;
  }
  float const scale = ui01_asf(static_cast<uint32_t>(GetScreenUIScale()));
  Ogre::UIRenderer *const ui = Ogre::Singleton<Ogre::UIRenderer>::ms_Singleton;
  if (ui == 0) {
    return;
  }
  ui->BeginDraw(reinterpret_cast<void *>(static_cast<uintptr_t>(
                    *reinterpret_cast<uint32_t *>(self + 0xc))),
                static_cast<Ogre::BlendModeType>(2),
                reinterpret_cast<void *>(static_cast<uintptr_t>(0)), 0.0f, 0, 0);
  uint32_t const begin = *reinterpret_cast<uint32_t *>(self + 0x18);
  uint32_t const end = *reinterpret_cast<uint32_t *>(self + 0x1c);
  for (uint32_t it = begin; it != end; it += 0xc) {
    float const t = *reinterpret_cast<float const *>(static_cast<uintptr_t>(it));
    float factor = 32.0f;
    if (t >= 0.0f && t < 0.25f) {
      factor = t * 700.0f + 32.0f;
    }
    float const radius = factor * scale * 0.5f;
    float const fx = static_cast<float>(
                         *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(it + 4))) -
                     radius;
    float const fy = static_cast<float>(
                         *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(it + 8))) -
                     radius;
    ui->StretchRect(fx, fy, radius, radius, 0xffffffffu, 0, 0, 0, 0,
                    static_cast<Ogre::UiUvType>(0), 0.0f);
  }
  ui->EndDraw();
}

void MainMenuStage::setClickEffectEnabled(bool a1)
{
  // ---- setClickEffectEnabled @ 0x00a2c6cc ----
  ui01_zero[0x4c] = (uint8_t)a1;
}


void MainMenuStage::tick()
{
  return;
}

// ---- unload @ 00a2b9b0
void MainMenuStage::unload(GAME_RELOAD_TYPE)
{
  char *const self = reinterpret_cast<char *>(ui01_zero);
  void *const a = *reinterpret_cast<void **>(self + 0x14);
  if (a != 0) {
    void *const *const vt = *reinterpret_cast<void *const *const *>(a);
    reinterpret_cast<void (*)(void *)>(vt[1])(a);
    *reinterpret_cast<void **>(self + 0x14) = 0;
  }
  void *const b = *reinterpret_cast<void **>(self + 0x10);
  if (b != 0) {
    void *const *const vt = *reinterpret_cast<void *const *const *>(b);
    reinterpret_cast<void (*)(void *)>(vt[1])(b);
    *reinterpret_cast<void **>(self + 0x10) = 0;
  }
  void *const c = *reinterpret_cast<void **>(self + 0x24);
  if (c != 0) {
    void *const *const vt = *reinterpret_cast<void *const *const *>(c);
    reinterpret_cast<void (*)(void *)>(vt[1])(c);
    *reinterpret_cast<void **>(self + 0x24) = 0;
  }
}

// ---- unloadBGWorld @ 00a2ca70
void MainMenuStage::unloadBGWorld()
{
  char* const self = reinterpret_cast<char*>(ui01_zero);
  void* const viewer = *reinterpret_cast<void**>(self + 0x28);
  if (viewer != 0) {
    reinterpret_cast<ChunkViewer*>(viewer)->~ChunkViewer();
    ::operator delete(viewer);
    *reinterpret_cast<void**>(self + 0x28) = 0;
  }
  void* const obj24 = *reinterpret_cast<void**>(self + 0x24);
  if (obj24 != 0) {
    void** const vt = *reinterpret_cast<void***>(obj24);
    reinterpret_cast<void (*)(void*)>(vt[1])(obj24);
    *reinterpret_cast<void**>(self + 0x24) = 0;
  }
}

// ---- update @ 00a2ba6c
void MainMenuStage::update(float arg0)
{
  auto_00a2ba6c((int)((uintptr_t)(arg0)));
}

// ---- updateLoad @ 00a2c4e4
undefined4 MainMenuStage::updateLoad()
{
  return (undefined4)1;
}


static void auto_00a2b844(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  
  func_0x00ed0994(iRam00a2b8d4 + 0xa2b850,0x6b,0x40,param_4,param_4);
  iVar2 = iRam00a2b8dc;
  func_0x00ed09b4(iRam00a2b8d8 + 0xa2b85c);
  iVar2 = iVar2 + 0xa2b864;
  if ((*(int *)(param_1 + 4) != 0) && (iVar1 = **(int **)(iVar2 + iRam00a2b8e0), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x244) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0x264) = *(undefined4 *)(param_1 + 0x10);
  }
  if ((int *)**(int **)(iVar2 + iRam00a2b8e4) != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)**(int **)(iVar2 + iRam00a2b8e4) + 0xbc))();
    if (iVar1 == 0) {
      func_0x00ecfb64(**(undefined4 **)(iVar2 + iRam00a2b8f0),0);
      func_0x00f1d288(**(undefined4 **)(iVar2 + iRam00a2b8f4),1);
      (**(code **)(*(int *)**(undefined4 **)(iVar2 + iRam00a2b8f8) + 0x48))
                ((int *)**(undefined4 **)(iVar2 + iRam00a2b8f8),1);
    }
    func_0x00ed0994(iRam00a2b8e8 + 0xa2b89e,0x77,0x40);
    func_0x00ed09b4(iRam00a2b8ec + 0xa2b8a8);
  }
  return;
}





static void auto_00a2ba6c(int param_1, undefined4 param_2){
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar16 = *(undefined4 **)(param_1 + 0x18);
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  while (puVar16 != puVar1) {
    while( true ) {
      uVar2 = func_0x01884efc(param_2,*puVar16);
      *puVar16 = uVar2;
      iVar3 = func_0x01885520(uVar2,0x3e800000);
      if (iVar3 != 0) break;
      puVar16 = puVar16 + 3;
      if (puVar16 == *(undefined4 **)(param_1 + 0x1c)) goto code_r0x00a2baa6;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    puVar9 = puVar16 + 3;
    if ((puVar9 != puVar1) && (((intptr_t)puVar1 - (intptr_t)puVar9 >> 2) * -0x55555555 != 0)) {
      FUN_006424e4(puVar16,puVar9,(intptr_t)puVar1 - (intptr_t)puVar9);
      puVar1 = *(undefined4 **)(param_1 + 0x1c);
    }
    puVar1 = puVar1 + -3;
    *(undefined4 **)(param_1 + 0x1c) = puVar1;
  }
code_r0x00a2baa6:
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    uVar2 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x3c),param_2);
    iVar3 = func_0x018854e4(uVar2,0);
    if (iVar3 != 0) {
      uVar2 = 0x80000000;
      *(undefined4 *)(param_1 + 0x3c) = 0x80000000;
      *(undefined1 *)(param_1 + 0x40) = 1;
      goto code_r0x00a2bad8;
    }
  }
  else {
    uVar2 = func_0x01884efc(param_2,*(undefined4 *)(param_1 + 0x3c));
    iVar3 = func_0x01885520(uVar2,0);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x40) = 0;
      goto code_r0x00a2bad8;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
code_r0x00a2bad8:
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0x3f800000;
  func_0x00e59b28(&iStack_38,uVar2);
  iVar12 = iStack_2c;
  iVar6 = iStack_34;
  iVar3 = iStack_38;
  uVar10 = *(undefined4 *)(iRam00a2bdac + 0xa2bb0c);
  uVar8 = *(undefined4 *)(iRam00a2bdac + 0xa2bb00);
  uVar17 = *(undefined4 *)(iRam00a2bdac + 0xa2bb08);
  uVar11 = *(undefined4 *)(iRam00a2bdac + 0xa2bb04);
  uVar2 = func_0x01885140(iStack_38,uVar10);
  uVar4 = func_0x01885140(iVar12,uVar8);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  uVar4 = func_0x01885140(iVar6,uVar17);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  iVar7 = iStack_30;
  uVar4 = func_0x01885140(iStack_30,uVar11);
  iStack_38 = func_0x01884ef8(uVar2,uVar4);
  uVar2 = func_0x01885140(uVar10,iVar6);
  uVar4 = func_0x01885140(iVar12,uVar11);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  uVar4 = func_0x01885140(uVar8,iVar7);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  uVar4 = func_0x01885140(iVar3,uVar17);
  iStack_34 = func_0x01884ef8(uVar2,uVar4);
  uVar2 = func_0x01885140(uVar10,iVar7);
  uVar4 = func_0x01885140(iVar12,uVar17);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  uVar4 = func_0x01885140(iVar3,uVar11);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  uVar4 = func_0x01885140(uVar8,iVar6);
  iStack_30 = func_0x01884ef8(uVar2,uVar4);
  uVar2 = func_0x01885140(uVar10,iVar12);
  uVar4 = func_0x01885140(iVar3,uVar8);
  uVar2 = func_0x01884ef8(uVar2,uVar4);
  uVar4 = func_0x01885140(iVar6,uVar11);
  uVar2 = func_0x01884ef8(uVar2,uVar4);
  uVar4 = func_0x01885140(uVar17,iVar7);
  iStack_2c = func_0x01884ef8(uVar2,uVar4);
  uVar2 = func_0x01884efc(param_2,*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = func_0x01885140(uVar2,0x3f000000);
  iVar3 = func_0x018854e4(uVar2,0);
  if (iVar3 == 0) {
    iVar3 = func_0x01885520(uVar2,0x3f800000);
    if (iVar3 == 0) {
      uVar4 = func_0x01885140(uVar2,uRam00a2bdc8);
      uVar4 = func_0x01884efc(uVar4,uRam00a2bdc4);
    }
    else {
      uVar2 = 0x3f800000;
      uVar4 = uRam00a2bdb0;
    }
  }
  else {
    uVar2 = 0;
    uVar4 = uRam00a2bdc4;
  }
  func_0x00e5c360(&iStack_38,uRam00a2bdb4,uVar4,0);
  piVar5 = *(int **)(param_1 + 0x14);
  piVar5[5] = iStack_38;
  piVar5[6] = iStack_34;
  piVar5[7] = iStack_30;
  piVar5[8] = iStack_2c;
  (**(code **)(*piVar5 + 0x44))();
  iVar3 = iRam00a2bdbc;
  iVar12 = *(int *)(iRam00a2bdb8 + 0xa2bc70);
  iVar13 = *(int *)(iRam00a2bdb8 + 0xa2bc74);
  iVar14 = *(int *)(iRam00a2bdb8 + 0xa2bc78);
  piVar5 = (int *)(iRam00a2bdbc + 0xa2bc92);
  uVar4 = func_0x01885094(*(int *)(iRam00a2bdbc + 0xa2bc96) * 10 + iVar13 * -10);
  func_0x01885140(uVar2,uVar4);
  iVar6 = func_0x0188556c();
  uVar4 = func_0x01885094(*(int *)(iVar3 + 0xa2bc9a) * 10 + iVar14 * -10);
  func_0x01885140(uVar2,uVar4);
  iVar3 = func_0x0188556c();
  piVar15 = *(int **)(param_1 + 0x14);
  uVar4 = func_0x01885094(*piVar5 * 10 + iVar12 * -10);
  func_0x01885140(uVar2,uVar4);
  iVar7 = func_0x0188556c();
  piVar15[3] = iVar13 * 10 + iVar6;
  piVar15[4] = iVar14 * 10 + iVar3;
  piVar15[2] = iVar12 * 10 + iVar7;
  (**(code **)(*piVar15 + 0x44))(piVar15);
  func_0x01885140(param_2,uRam00a2bdc0);
  uVar2 = func_0x018855c8();
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(*(int **)(param_1 + 0x14),uVar2);
  func_0x009ac3e0(*(undefined4 *)(param_1 + 0x24),param_2);
  return;
}





static void auto_00a2bdcc(){
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  int aiStack_1c [2];
  
  iVar5 = iRam00a2be94 + 0xa2bdda;
  puVar4 = *(undefined4 **)(iVar5 + iRam00a2be98);
  func_0x0067eb38(*puVar4,0x3f800000);
  puVar1 = (undefined4 *)func_0x00fc8c0c();
  iVar2 = (**(code **)*puVar1)();
  if (iVar2 != 0) {
    uVar3 = func_0x00fc8c0c();
    FUN_00fc56e4(uVar3,0);
  }
  aiStack_1c[0] = func_0x00eae13c(*puVar4);
  iStack_20 = func_0x00eade10(aiStack_1c,iRam00a2be9c + 0xa2be00);
  if (iStack_20 != 0) {
    aiStack_1c[0] = func_0x00eade10(&iStack_20,iRam00a2bea0 + 0xa2be12);
    if (aiStack_1c[0] != 0) {
      iVar6 = iRam00a2bea4 + 0xa2be22;
      iVar2 = func_0x00eade94(aiStack_1c,iVar6);
      if (iVar2 == 10) {
        (**(code **)(*(int *)**(undefined4 **)(iVar5 + iRam00a2beb4) + 0x48))
                  ((int *)**(undefined4 **)(iVar5 + iRam00a2beb4),iVar6,0);
        uVar3 = 0;
      }
      else {
        uVar3 = func_0x01885094();
        uVar3 = func_0x018852d8(uVar3,uRam00a2bea8);
      }
      iVar2 = iRam00a2beac;
      func_0x00ee00f4(uVar3);
      iVar6 = func_0x00eade50(aiStack_1c,iVar2 + 0xa2be3e);
      if (iVar6 != 0) {
        iVar2 = func_0x00eade94(aiStack_1c,iVar2 + 0xa2be3e);
        if (iVar2 == 0) {
          **(undefined1 **)(iVar5 + iRam00a2beb0) = 1;
        }
        else {
          **(undefined1 **)(iVar5 + iRam00a2beb0) = 0;
        }
      }
    }
  }
  func_0x0067e844(*puVar4);
  return;
}



