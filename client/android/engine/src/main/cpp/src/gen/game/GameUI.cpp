/* class: GameUI */
#include "gen/game/GameUI.h"
#include "gen/render/Ogre_ScriptVM.h"
extern "C" int stub_func_0x01871148(...);
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/FrameManager.h"
#include "gen/game/UICursor.h"
#include "gen/data/XMLManager.h"
#include "gen/render/Ogre_Timer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00f1d930(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0, undefined4 param_10 = 0);
extern "C" int func_0x00ee6ac0(...);
extern "C" int func_0x00ee6b54(...);
extern "C" int func_0x00f1d1c0(...);
extern "C" int func_0x00f1d7a8(...);
extern "C" int func_0x00f573c8(...);
extern "C" int func_0x00f6f770(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00f1d9dc = 0;
static uintptr_t iRam00f1d9e0 = 0;
static uintptr_t iRam00f1d9e4 = 0;
static uintptr_t iRam00f1d9e8 = 0;
static uintptr_t iRam00f1d9ec = 0;
static uintptr_t iRam00f1d9f0 = 0;
static uintptr_t iRam00f1d9f4 = 0;
static uintptr_t iRam00f1d9f8 = 0;
static uintptr_t iRam00f1d9fc = 0;
static uintptr_t iRam00f1da00 = 0;
static uintptr_t iRam00f1da04 = 0;
static uintptr_t iRam00f1da08 = 0;
static uintptr_t iRam00f1da0c = 0;

static int32_t iRam00f1d198 = 0;
static int32_t iRam00f1d542 = 0;
static int32_t iRam00f1d570 = 0;
static int32_t iRam00f1d1a0 = 0;
static int32_t iRam00f1d1a4 = 0;
static int32_t iRam00f1d1a8 = 0;
static int32_t iRam00f1d1ac = 0;
static int32_t iRam00f1d1b0 = 0;
static int32_t iRam00f1d1b4 = 0;
static int32_t iRam00f1d1b8 = 0;
static int32_t iRam00f1d1bc = 0;
static int32_t iRam00f1d20c = 0;
static int32_t iRam00f1d214 = 0;
static int32_t iRam00f1d218 = 0;
static int32_t iRam00f1d21c = 0;
static int32_t iRam00f1d230 = 0;
static int32_t iRam00f1d258 = 0;
static int32_t iRam00f1d270 = 0;
static int32_t iRam00f1d284 = 0;
static int32_t iRam00f1d2ac = 0;
static int32_t iRam00f1d2c4 = 0;
static int32_t iRam00f1d31c = 0;
static int32_t iRam00f1d348 = 0;
static int32_t iRam00f1d35c = 0;
static int32_t iRam00f1d394 = 0;
static int32_t iRam00f1d3a8 = 0;
static int32_t iRam00f1d4d0 = 0;
static int32_t iRam00f1d3c4 = 0;
static int32_t iRam00f1d37c = 0;
static int32_t iRam00f1db6c = 0;
static int32_t iRam00f1db64 = 0;
static int32_t iRam00f1db68 = 0;
static int32_t iRam00f1db70 = 0;
static int32_t iRam00f1d448 = 0;
static int32_t iRam00f1d44c = 0;
static int32_t iRam00f1d450 = 0;
static int32_t iRam00f1d454 = 0;
static int32_t iRam00f1d458 = 0;
static int32_t iRam00f1d510 = 0;
static int32_t iRam00f1d540 = 0;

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
static int32_t iRam00c9cbda = 0;
static int32_t iRam00c9cb9e = 0;
static int32_t iRam00c9cc6e = 0;
static int32_t iRam00c995dc = 0;
static int32_t iRam00c9928a = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_stub_FrameManager_setScreenParam(...) { return 0; }
static inline intptr_t stub_stub_JavaMethodInvokerFactory_release(...) { return 0; }
static inline intptr_t uiadp_ScriptVM_callFunction(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::ScriptVM*)(uintptr_t)p0)->callFunction(p1,p2); return 0; }
static inline intptr_t uiadp_ScriptVM_setUserTypePointer(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); void* p3=(void*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::ScriptVM*)(uintptr_t)p0)->setUserTypePointer(p1,p2,p3); return 0; }

static inline intptr_t stub_Ogre_LogSetCurParam(...) { return 0; }
static inline intptr_t stub_Ogre_LogMessage(...) { return 0; }
static inline intptr_t stub_XMLManager_parseSingleTOCFile(...) { return 0; }
static inline intptr_t stub_XMLManager_LoadUIFromXml(...) { return 0; }
// ---- GameUI @ 00f1da90
__attribute__((noinline)) GameUI::GameUI()
{
  uint32_t uVar1;
  int32_t iVar2;
  int32_t iVar3;

  /* 原库从全局单例槽取虚表, 并把 this 登记回该槽. 重建版这两个槽没有对应存储,
     虚表由编译器按本类设置, 登记步骤跳过. */
  (*(uint32_t *)((char *)thAt<0x4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 0;
  /* 原库按类大小分配; 反解写成 sizeof(临时变量), 只有 4 字节, 会造成堆越界.
     本工程以 -fno-exceptions 编译, 分配失败返回空指针, 这里逐个判空后再构造. */
  uVar1 = (uint32_t)(uintptr_t)::operator new(sizeof(FrameManager));
  if (uVar1 != 0) {
    (::new ((void *)(uintptr_t)uVar1) FrameManager());
  }
  (*(uint8_t *)((char *)thAt<0x20>(this))) = (uVar1 != 0) ? 1 : 0;
  iVar2 = (int32_t)(uintptr_t)::operator new(sizeof(XMLManager));
  if (iVar2 != 0) {
    (::new ((void *)(uintptr_t)iVar2) XMLManager());
  }
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = (uint32_t)iVar2;
  return;
}

// ---- ~GameUI @ 00f1d028
GameUI::~GameUI()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_24 [4];

  iVar2 = (uintptr_t)iRam00f1d198;
  iVar3 = (*(uint32_t *)((char *)thAt<0x1c>(this)));
  if (iVar3 != 0) {
    (::new ((void *)(iVar3)) XMLManager());
    ::operator delete((void *)iVar3);
  }
  iVar3 = **(int **)(iVar2 + iRam00f1d1a0);
  if (iVar3 != 0) {
    (::new ((void *)(iVar3)) FrameManager());
    ::operator delete((void *)iVar3);
  }
  uiadp_ScriptVM_setUserTypePointer(**(uint32_t **)(iVar2 + iRam00f1d1a4), (uintptr_t)iRam00f1d1a8, (uintptr_t)iRam00f1d1ac, 0);
  if ((int *)**(int **)(iVar2 + iRam00f1d1b0) != 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(int **)(iVar2 + iRam00f1d1b0) + thVSlot<0x4>()))))();
  }
  piVar4 = *(int **)(iVar2 + iRam00f1d1b4);
  iVar3 = *piVar4;
  stub_stub_JavaMethodInvokerFactory_release(iVar3);
  if (iVar3 != 0) {
    *piVar4 = 0;
    ::operator delete((void *)iVar3);
  }
  piVar4 = (int *)(*(uint32_t *)((char *)thAt<0x10>(this)));
  piVar6 = (int *)(*(uint32_t *)((char *)thAt<0x14>(this)));
  if (piVar4 != piVar6) {
    iVar3 = *(int *)(iVar2 + iRam00f1d1b8);
    do {
      while( true ) {
        iVar5 = piVar4[1] + -0xc;
        if ((iVar5 == iVar3) || (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(piVar4[1] + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) {
          iVar5 = *piVar4;
        }
        else {
          stub_func_0x01871148(iVar5,auStack_24);
          iVar5 = *piVar4;
        }
        if ((iVar5 + -0xc != iVar3) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar5 + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1))
        break;
        piVar4 = piVar4 + 2;
        if (piVar6 == piVar4) goto LAB_00f1d122;
      }
      piVar4 = piVar4 + 2;
      stub_func_0x01871148(iVar5 + -0xc,auStack_24);
    } while (piVar6 != piVar4);
LAB_00f1d122:
    piVar6 = (int *)(*(uint32_t *)((char *)thAt<0x10>(this)));
  }
  if (piVar6 != 0) {
    ::operator delete((void *)piVar6);
  }
  piVar4 = (int *)(*(uint32_t *)((char *)thAt<0x4>(this)));
  piVar6 = (int *)(*(uint32_t *)((char *)thAt<0x8>(this)));
  if (piVar4 != piVar6) {
    iVar3 = *(int *)(iVar2 + iRam00f1d1b8);
    do {
      while( true ) {
        iVar5 = *piVar4 + -0xc;
        if ((iVar5 == iVar3) || (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar4 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1))
        break;
        piVar4 = piVar4 + 1;
        stub_func_0x01871148(iVar5,auStack_24);
        if (piVar6 == piVar4) goto LAB_00f1d172;
      }
      piVar4 = piVar4 + 1;
    } while (piVar6 != piVar4);
LAB_00f1d172:
    piVar6 = (int *)(*(uint32_t *)((char *)thAt<0x4>(this)));
  }
  if (piVar6 != 0) {
    ::operator delete((void *)piVar6);
  }
  **(uint32_t **)(iVar2 + iRam00f1d1bc) = 0;
  return;
}

// ---- onInputEvent @ 00f1e0e0
bool GameUI::onInputEvent(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;

  if ((*(int8_t *)((char *)thAt<0x20>(this))) != 0) {
    return (bool)1;
  }
  return (bool)0;
}

// ---- AppendTOCFile @ 00f1d3c8
int GameUI::AppendTOCFile(char const* p1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = (uintptr_t)iRam00f1d448;
  stub_Ogre_LogSetCurParam(iVar4, 0x1c4, 2, 0, 0);
  stub_Ogre_LogMessage((uintptr_t)iRam00f1d44c, (uint32_t)(uintptr_t)p1);
  iVar1 = Ogre::Timer::getSystemTick();
  iVar2 = reinterpret_cast<XMLManager *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x1c>(this))))->LoadTOCFile(p1);
  if (iVar2 != 0) {
    iVar3 = Ogre::Timer::getSystemTick();
    stub_Ogre_LogSetCurParam(iVar4, 0x1cc, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00f1d450, (uint32_t)(iVar3 - iVar1));
    (*(uint8_t *)(uintptr_t)(**(int **)((uintptr_t)iRam00f1d454) + 0xfc)) = 1;
    reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d454))->InitRootFrames();
    iVar1 = Ogre::Timer::getSystemTick();
    stub_Ogre_LogSetCurParam(iVar4, 0x1d1, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00f1d458, (uint32_t)(iVar1 - iVar3));
  }
  return iVar2;
}

// ---- Create @ 00f1d930
void GameUI::Create(char const* arg0, int arg1, int arg2, int arg3, int arg4, Ogre::UIRenderer* arg5, Ogre::ScriptVM* arg6, UI_PLATFORM arg7, UI_LANG_VER arg8)
{
  auto_00f1d930((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)arg5), (undefined4)((uintptr_t)arg6), (undefined4)((uintptr_t)&arg7), (undefined4)((uintptr_t)&arg8));
}

// ---- ForceUpdateUIEditFramePos @ 00f1d338
void GameUI::ForceUpdateUIEditFramePos()
{
  *(uint8_t *)(**(int **)((uintptr_t)iRam00f1d348) + 0xfc) = 1;
  return;
}

// ---- GetEditMode @ 00f1d3ac
uint GameUI::GetEditMode()
{
  uintptr_t const obj = *(uint32_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00f1d3c4);

  return (uint)(*(int32_t *)(obj + 0x174) > 0);
}

// ---- GetFrameManagerPtr @ 00f1d370
undefined4 GameUI::GetFrameManagerPtr()
{
  return (undefined4)*(uint32_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00f1d37c);
}

// ---- HideAllRootFrame @ 00f1d2e8
void GameUI::HideAllRootFrame()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = 0;
  piVar4 = *(int **)((uintptr_t)iRam00f1d31c);
  iVar2 = *piVar4;
  iVar1 = *(int *)(iVar2 + 0x68);
  if (*(int *)(iVar2 + 0x6c) - iVar1 >> 2 != 0) {
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      ((ui01_Fn)(*(void **)(**(int **)(iVar2 + iVar1) + 0x3c)))();
      iVar2 = *piVar4;
      iVar1 = *(int *)(iVar2 + 0x68);
    } while (uVar3 < (uint)(*(int *)(iVar2 + 0x6c) - iVar1 >> 2));
  }
  return;
}

// ---- HideUIPanel @ 00f1d2d8
void GameUI::HideUIPanel(char const* p)
{
  if (p != nullptr) {
    HideUIPanel(p);
  }
}

// ---- InitUIEditRootFrames @ 00f1d34c
void GameUI::InitUIEditRootFrames()
{
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d35c))->InitRootFrames();
  return;
}

// ---- LoadXMLFile @ 00f1d514
int GameUI::LoadXMLFile(char const* p1)
{
  int iVar1;
  int *piVar2;

  if (p1 != 0) {
    piVar2 = *(int **)((uintptr_t)iRam00f1d540);
    iVar1 = *piVar2;
    (*(uint32_t *)(uintptr_t)(iVar1 + 0x78)) = (*(uint32_t *)(uintptr_t)(iVar1 + 0x74));
    iVar1 = (int)stub_XMLManager_LoadUIFromXml((*(uint32_t *)((char *)thAt<0x1c>(this))),
        (uint32_t)(uintptr_t)p1, 0, (uint32_t)iVar1, 0);
    if (iVar1 != 0) {
      reinterpret_cast<FrameManager *>(*piVar2)->InitRootFramesReload();
      return iVar1;
    }
  }
  return 0;
}

// ---- LoadXMLString @ 00f1d544
int GameUI::LoadXMLString(char const* p1)
{
  int iVar1;
  int *piVar2;

  if (p1 != 0) {
    piVar2 = *(int **)((uintptr_t)iRam00f1d570);
    iVar1 = *piVar2;
    (*(uint32_t *)(uintptr_t)(iVar1 + 0x78)) = (*(uint32_t *)(uintptr_t)(iVar1 + 0x74));
    iVar1 = (int)stub_XMLManager_LoadUIFromXml((*(uint32_t *)((char *)thAt<0x1c>(this))),
        (uint32_t)(uintptr_t)p1, 1, (uint32_t)iVar1, 0);
    if (iVar1 != 0) {
      reinterpret_cast<FrameManager *>(*piVar2)->InitRootFramesReload();
      return iVar1;
    }
  }
  return 0;
}

// ---- NewXMLFile @ 00f1d7a8
undefined4 GameUI::NewXMLFile(char const*)
{
  return (undefined4)0;
}

// ---- Render @ 00f1d248
void GameUI::Render()
{
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d258))->Render();
  return;
}

// ---- SaveXMLFile @ 00f1d574
undefined4 GameUI::SaveXMLFile(char const* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = reinterpret_cast<XMLManager *>((*(uint32_t *)((char *)thAt<0x1c>(this))))->SaveUIToXml(0, 0);
  }
  return (undefined4)(uVar1);
}

// ---- SendEvent @ 00f1d25c
void GameUI::SendEvent(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d270))->SendEvent(0);
  }
  return;
}

// ---- SetCurrentCursor @ 00f1d274
void GameUI::SetCurrentCursor(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d284))->setCursor(0);
  return;
}

// ---- SetEditMode @ 00f1d380
void GameUI::SetEditMode(bool b1)
{
  *(uint32_t *)(**(int **)((uintptr_t)iRam00f1d394) + 0x174) = 1;
  return;
}

// ---- SetEditingFrame @ 00f1d398
void GameUI::SetEditingFrame(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d3a8))->SetEditFrame(0);
  return;
}

// ---- SetGameStringFunc @ 00f1d320
void GameUI::SetGameStringFunc(void *p1)
{
  *(uint32_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00c9cbda) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- SetXMLReload @ 00f1d360
void GameUI::SetXMLReload(bool p1)
{
  *(uint8_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00c9cb9e) = (uint8_t)p1;
  return;
}

// ---- ShowCursor @ 00f1d288
void GameUI::ShowCursor(bool p1)
{
  *(uint8_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00c9cc6e) = (uint8_t)p1;
  return;
}

// ---- ShowUIPanel @ 00f1d2c8
void GameUI::ShowUIPanel(char const* p)
{
  if (p != nullptr) {
    ShowUIPanel(p);
  }
}

// ---- Tick @ 00f1d220
void GameUI::Tick()
{
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d230))->Tick();
  return;
}

// ---- UIReceiveMessage @ 00f1d330
void GameUI::UIReceiveMessage(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x20>(this))) = b1;
  return;
}

// ---- Update @ 00f1d234
void GameUI::Update(float p1)
{
  reinterpret_cast<FrameManager *>((uintptr_t)*(uint32_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00c995dc))->Update(p1);
  return;
}

// ---- getCurrentCursor @ 00f1d2b0
void GameUI::getCurrentCursor()
{
  reinterpret_cast<UICursor *>(*(uint32_t *)(**(int **)((uintptr_t)iRam00f1d2c4) + 0xcc))->getCursor();
  return;
}

// ---- isCursorDrag @ 00f1d298
void GameUI::isCursorDrag()
{
  reinterpret_cast<UICursor *>(*(uint32_t *)(**(int **)((uintptr_t)iRam00f1d2ac) + 0xcc))->IsInDragState();
  return;
}

// ---- parseSingleTOCFile @ 00f1d4d4
undefined4 GameUI::parseSingleTOCFile(int n1)
{
  undefined4 uVar1;

  uVar1 = (undefined4)stub_XMLManager_parseSingleTOCFile((*(uint32_t *)((char *)thAt<0x1c>(this))),
      (uint32_t)(*(int32_t *)((char *)thAt<0x4>(this)) + n1 * 4));
  if (n1 == ((*(int32_t *)((char *)thAt<0x8>(this)) - *(int32_t *)((char *)thAt<0x4>(this))) >> 2) + -1) {
    (*(uint8_t *)(uintptr_t)(**(int **)((uintptr_t)iRam00f1d510) + 0xfc)) = 1;
    reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f1d510))->InitRootFrames();
  }
  return uVar1;
}

// ---- readTOCList @ 00f1d45c
undefined4 GameUI::readTOCList(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_2c [8];

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x4>(this))));
  piVar6 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x8>(this))));
  if (piVar2 != piVar6) {
    iVar5 = *(int *)((uintptr_t)iRam00f1d4d0);
    piVar3 = piVar2;
    do {
      while( true ) {
        iVar4 = *piVar3 + -0xc;
        if ((iVar4 == iVar5) || (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar3 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1))
        break;
        piVar3 = piVar3 + 1;
        stub_func_0x01871148(iVar4,auStack_2c);
        if (piVar6 == piVar3) goto LAB_00f1d4b2;
      }
      piVar3 = piVar3 + 1;
    } while (piVar6 != piVar3);
  }
LAB_00f1d4b2:
  ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x8>(this)))) = piVar2;
  reinterpret_cast<XMLManager *>((*(uint32_t *)((char *)thAt<0x1c>(this))))->getTOCList((char const *)(uintptr_t)(__b_p1), (*(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(((uintptr_t)this) + 4)));
  return (undefined4)0;
}

// ---- resetScreenSize @ 00f1d1c0
void GameUI::resetScreenSize(int n1, int n2)
{
  int *piVar1;

  piVar1 = *(int **)((uintptr_t)iRam00f1d20c);
  if (*piVar1 != 0) {
    stub_stub_FrameManager_setScreenParam();
    *(uint8_t *)(*piVar1 + 0xfc) = 1;
  }
  if (**(int **)((uintptr_t)iRam00f1d214) != 0) {
    uiadp_ScriptVM_callFunction(**(int **)((uintptr_t)iRam00f1d214), (uintptr_t)iRam00f1d218, (uintptr_t)iRam00f1d21c, n1, n2);
  }
  return;
}

// ---- setApiId @ 00f1d588
void GameUI::setApiId(int p1)
{
  uintptr_t const obj = *(uint32_t *)(uintptr_t)*(uint32_t *)((uintptr_t)iRam00c9928a);

  if (obj != 0) {
    *(int32_t *)(obj + 0x180) = p1;
  }
  return;
}

static_assert(sizeof(GameUI_layout32) == 36, "sizeof mismatch for GameUI");
static_assert(offsetof(GameUI_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GameUI_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(GameUI_layout32, _pad_0021) == 33, "offset mismatch");


static undefined4 auto_00f1d930(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = iRam00f1d9dc + 0xf1d93c;
  **(undefined4 **)(iVar2 + iRam00f1d9e0) = param_9;
  **(undefined4 **)(iVar2 + iRam00f1d9e4) = param_10;
  **(undefined4 **)(iVar2 + iRam00f1d9e8) = param_3;
  **(undefined4 **)(iVar2 + iRam00f1d9ec) = param_4;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    **(undefined4 **)(iVar2 + iRam00f1d9f0) = param_7;
    puVar3 = *(undefined4 **)(iVar2 + iRam00f1d9f4);
    *puVar3 = param_8;
    func_0x00f1d1c0(param_1,param_5,param_6,param_8,param_4);
    func_0x00ee6b54(*puVar3);
    func_0x00f6f770();
    func_0x00ee6ac0(param_8,iRam00f1d9fc + 0xf1d98a,iRam00f1da00 + 0xf1d98e,
                    **(undefined4 **)(iVar2 + iRam00f1d9f8));
    func_0x01843798(8);
    func_0x00f573c8();
    uVar1 = func_0x01843798(1);
    **(undefined4 **)(iVar2 + iRam00f1da04) = uVar1;
    func_0x00ee6ac0(param_8,iRam00f1da08 + 0xf1d9b2,iRam00f1da08 + 0xf1d9b2,uVar1);
    func_0x00ee6ac0(param_8,iRam00f1da0c + 0xf1d9c0,iRam00f1da0c + 0xf1d9c0,0);
    uVar1 = func_0x00f1d7a8(param_1,param_2);
  }
  return uVar1;
}



