/* class: DebugDataMgr */
#include "gen/game/DebugDataMgr.h"
#include "gen/game/CameraManager.h"
#include "gen/game/GameUI.h"
#include "ogre/core/OgreSingleton.h"
#include "game/Clock.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/render/Ogre_DebugRenderer.h"
#include "gen/render/Ogre_WorldPos.h"
#include "gen/game/PerfSampler.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/_rebuild32.h"
#include "ogre/core/OgreLog.h"
#include "game/ClientManager.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a34d50(int param_1 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00642448(...);
extern "C" int func_0x006424d8(...);
extern "C" int func_0x0067265c(...);
extern "C" int func_0x009ac268(...);
extern "C" int func_0x00a34d48(...);
extern "C" int func_0x00adc500(...);
extern "C" int func_0x00eae350(...);
extern "C" int func_0x00eae400(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884da0(...);
static uintptr_t iRam00a35058 = 0;
static uintptr_t iRam00a3505c = 0;
static uintptr_t iRam00a35060 = 0;
static uintptr_t iRam00a35064 = 0;
static uintptr_t iRam00a35068 = 0;
static uintptr_t iRam00a3506c = 0;
static uintptr_t iRam00a35070 = 0;
static uintptr_t iRam00a35074 = 0;
static uintptr_t iRam00a35078 = 0;
static uintptr_t iRam00a35080 = 0;
static uintptr_t iRam00a35084 = 0;
static uintptr_t iRam00a35088 = 0;
static uintptr_t iRam00a3508c = 0;
static uintptr_t iRam00a35094 = 0;
static uintptr_t iRam00a35098 = 0;
static uintptr_t iRam00a350a4 = 0;
static uintptr_t iRam00a350a8 = 0;
static uintptr_t iRam00a350b0 = 0;
static uintptr_t uRam00a35048 = 0;
static uintptr_t uRam00a3504c = 0;
static uintptr_t uRam00a35050 = 0;
static uintptr_t uRam00a35054 = 0;
static uintptr_t uRam00a3507c = 0;
static uintptr_t uRam00a3509c = 0;
static uintptr_t uRam00a350a0 = 0;
static uintptr_t uRam00a350ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a348e0(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00e53fe4(...);
extern "C" int func_0x00e6ef08(...);
static uintptr_t iRam00a34ad0 = 0;


static int32_t iRam00a348dc = 0;

/* 原库这些槽保存时钟单例指针, 转写侧持零初值副本. */
static uintptr_t g_debugClock = 0;

/* 原库 0x020c4160 的物理项计数槽 (g_all_physxitem), 转写侧持零初值副本. */
static int32_t g_all_physxitem = 0;

/* 原库 0x00ed10c8 Ogre::FileLogManager::decryptLogFile(char const*), 上游头未声明该成员. */
extern "C" undefined4 ogreFileLogManagerDecryptLogFile(char const*) __asm__("_ZN4Ogre14FileLogManager14decryptLogFileEPKc");

/* 原库 0x00a348dc 处的全局槽, 转写侧持零初值副本. */

DebugDataMgr::DebugDataMgr()
{
  *(uint8_t *)((char *)this + 0x1) = 0;
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x6) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x19) = 0;
  *(uint8_t *)((char *)this + 0x1a) = 0;
  *(uint8_t *)((char *)this + 0x1b) = 0;
  *(uint8_t *)((char *)this + 0x1d) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

DebugDataMgr::~DebugDataMgr()
{
}

// ---- IsDevBuild @ 00a34d48
undefined4 DebugDataMgr::IsDevBuild()
{
  return 0;
}

undefined4 DebugDataMgr::closePanel()
{
  return (undefined4)0;
}

undefined4 DebugDataMgr::decryptLogFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  // 0x00a35408: 取 std::string 的数据指针转 Ogre::FileLogManager::decryptLogFile.
  return ogreFileLogManagerDecryptLogFile(a1.c_str());
}

void DebugDataMgr::drawBounds(CollideAABB const* arg0)
{
  auto_00a348e0((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- drawCamera @ 00a34ad4 ----
void DebugDataMgr::drawCamera(Ogre::WorldPos &param_2, Ogre::Quaternion &)
{
  uint32_t const whiteColor = static_cast<uint32_t>(Ogre::ColourValue::White.getAsBGRA());
  uint32_t const greenColor = static_cast<uint32_t>(Ogre::ColourValue::Green.getAsRGBA());
  int32_t const *const pos = reinterpret_cast<int32_t const *>(&param_2);
  int32_t const cx = pos[0];
  int32_t const cy = pos[1];
  int32_t const cz = pos[2];
  int32_t pts[8][3];
  for (int i = 0; i < 8; ++i) {
    pts[i][0] = cx + ((i & 1) != 0 ? 500 : -500);
    pts[i][1] = cy + ((i & 2) != 0 ? 500 : -500);
    pts[i][2] = cz + ((i & 4) != 0 ? 500 : -500);
  }
  Ogre::DebugRenderer *const renderer =
      reinterpret_cast<Ogre::DebugRenderer *>(static_cast<uintptr_t>(f0010_u32));
  auto const addLine = [renderer, &pts](int a, int b, uint32_t color) {
    renderer->addLine(reinterpret_cast<Ogre::WorldPos const &>(pts[a]),
                      reinterpret_cast<Ogre::WorldPos const &>(pts[b]), color, 0.0f, true);
  };
  addLine(0, 1, whiteColor);
  addLine(1, 3, whiteColor);
  addLine(3, 2, whiteColor);
  addLine(2, 0, whiteColor);
  addLine(4, 5, greenColor);
  addLine(5, 7, greenColor);
  addLine(7, 6, greenColor);
  addLine(6, 4, greenColor);
  addLine(0, 4, whiteColor);
  addLine(1, 5, whiteColor);
  addLine(3, 7, whiteColor);
  addLine(2, 6, whiteColor);
  return;
}

float DebugDataMgr::getCameraFov()
{
  return 0.0f;
}

undefined4 DebugDataMgr::getCameraInfo()
{
  return (undefined4)0;
}

undefined4 DebugDataMgr::getCameraPos()
{
  return (undefined4)0;
}

undefined4 DebugDataMgr::getCameraRot()
{
  return (undefined4)0;
}

void DebugDataMgr::getMapStability()
{
  // 0x00a34ce8: 1 - n/(n+50), 乘 100 后取整; 原库结果经 r0 返回, 声明为 void 仅计算.
  int32_t const n = g_all_physxitem;
  double const ratio = static_cast<double>(n) / static_cast<double>(n + 0x32);
  int32_t const stability = static_cast<int32_t>((1.0 - ratio) * 100.0);
  (void)stability;
  return;
}

undefined4 * DebugDataMgr::getRelativePos()
{
  return 0;
}

void DebugDataMgr::pause()
{
  /* 原库取全局时钟, 调 setPaused(true). */
  Clock *const clock = reinterpret_cast<Clock *>(g_debugClock);
  if (clock != 0) {
    clock->setPaused(true);
  }
  return;
}

void DebugDataMgr::play()
{
  /* 原库取全局时钟, 调 setPaused(false). */
  Clock *const clock = reinterpret_cast<Clock *>(g_debugClock);
  if (clock != 0) {
    clock->setPaused(false);
  }
  return;
}

void DebugDataMgr::renderInfoSwitchFPS()
{
  // 0x00a34c9c: 翻转 +0x19 开关; 客户端开启性能采样时按新状态启停 PerfSampler.
  f0019_u8 = static_cast<uint8_t>(f0019_u8 ^ 1);
  ClientManager *const client = netrt::clientManager();
  if (client != 0 && reinterpret_cast<uint8_t *>(&client->fld_0x130_u32())[1] != 0) {
    PerfSampler *const sampler =
        reinterpret_cast<PerfSampler *>(static_cast<uintptr_t>(PerfSampler::instance()));
    if (f0019_u8 == 0) {
      sampler->start();
    } else {
      sampler->close();
    }
  }
  return;
}

// ---- renderInfoSwitchPhysx @ 00a34cd8
void DebugDataMgr::renderInfoSwitchPhysx()
{
  f001a_u8 = (f001a_u8 ^ 1);
  return;
}

void DebugDataMgr::renderTerrBisect()
{
  /* 原库对 +0xc 的渲染对象连做三次虚调用: 槽 0x70 带 [+8] 与 2, 槽 0x7c 带 100/0x400/0x80/-1,
     最后槽 0x74 执行; 每轮重读对象与虚表. */
  void *obj = reinterpret_cast<void *>(static_cast<uintptr_t>(f000c_ptr));
  uintptr_t vtbl = *reinterpret_cast<uintptr_t *>(obj);
  reinterpret_cast<void (*)(void *, uint32_t, int, int, int, int, int)>(
      *reinterpret_cast<uintptr_t *>(vtbl + 0x70))(obj, f0008_u32, 2, 0, 0, 0, 0);
  obj = reinterpret_cast<void *>(static_cast<uintptr_t>(f000c_ptr));
  vtbl = *reinterpret_cast<uintptr_t *>(obj);
  reinterpret_cast<void (*)(void *, int, int, int, int, int, int, int, int)>(
      *reinterpret_cast<uintptr_t *>(vtbl + 0x7c))(obj, 0, 0x64, 0x400, 0x80, -1, 0, 0, 0);
  obj = reinterpret_cast<void *>(static_cast<uintptr_t>(f000c_ptr));
  vtbl = *reinterpret_cast<uintptr_t *>(obj);
  reinterpret_cast<void (*)(void *)>(*reinterpret_cast<uintptr_t *>(vtbl + 0x74))(obj);
  return;
}

void DebugDataMgr::renderUI()
{
  auto_00a34d50((int)((uintptr_t)this));
}

// ---- screenshot @ 00a34c98
void DebugDataMgr::screenshot(int arg1)
{
  return;
  return;
}

// ---- setDebugRenderer @ 00a34878
void DebugDataMgr::setDebugRenderer(Ogre::DebugRenderer* arg1)
{
  f0010_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

void DebugDataMgr::setEnablePHY(bool arg1)
{
  f0010_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

// ---- setRenderInfoFPS @ 00a34cd4
void DebugDataMgr::setRenderInfoFPS(bool arg1)
{
  f0019_u8 = arg1;
  return;
}

// ---- setRenderInfoPhysx @ 00a34ce4
void DebugDataMgr::setRenderInfoPhysx(bool arg1)
{
  f001a_u8 = arg1;
  return;
}

// ---- showTerrBisect @ 00a34874
void DebugDataMgr::showTerrBisect(bool arg1)
{
  f0004_u8 = arg1;
  return;
}

void DebugDataMgr::speedDown()
{
  // 0x00a35194: 时钟倍率减 0.1; 低于 0.1 放弃, 恰为 1.0 时记日志, 再写回.
  ClientManager *const client = netrt::clientManager();
  if (client == 0) {
    return;
  }
  Clock *const clock = reinterpret_cast<Clock *>(
      static_cast<uintptr_t>(client->fld_0xb8_u32()));
  float const next = rb_asf(clock->getTimeScale()) - 0.1f;
  if (next < 0.1f) {
    return;
  }
  if (next == 1.0f) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/DebugDataMgr.cpp", 0x23e, 2);
    Ogre::LogMessage("Reset Time speed!");
  }
  clock->setTimeScale(next);
  return;
}

void DebugDataMgr::speedUp()
{
  // 0x00a35124: 时钟倍率加 0.1; 超过 3.0 放弃, 恰为 1.0 时记日志, 再写回.
  ClientManager *const client = netrt::clientManager();
  if (client == 0) {
    return;
  }
  Clock *const clock = reinterpret_cast<Clock *>(
      static_cast<uintptr_t>(client->fld_0xb8_u32()));
  float const next = rb_asf(clock->getTimeScale()) + 0.1f;
  if (next > 3.0f) {
    return;
  }
  if (next == 1.0f) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/DebugDataMgr.cpp", 0x22f, 2);
    Ogre::LogMessage("Reset Time speed!");
  }
  clock->setTimeScale(next);
  return;
}

void DebugDataMgr::step()
{
  /* 原库取全局时钟, 调 singleStep(). */
  Clock *const clock = reinterpret_cast<Clock *>(g_debugClock);
  if (clock != 0) {
    clock->singleStep();
  }
  return;
}

void DebugDataMgr::switchCameraControlType(int a1)
{
  /* 原库取相机管理器单例, 按传入的控制类型切换视角控制. */
  CameraManager *const mgr =
      reinterpret_cast<CameraManager *>(static_cast<uintptr_t>(iRam00a348dc));
  if (mgr != 0) {
    mgr->switchCameraControleType(static_cast<CameraControlType>(a1));
  }
  return;
}

void DebugDataMgr::toggleDebugMenu()
{
  /* 翻转 +0x1c 开关: 关时隐藏, 开时显示调试菜单面板. */
  uint8_t const value = static_cast<uint8_t>(*reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x1c) ^ 1);
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x1c) = value;
  if (value == 0) {
    Ogre::Singleton<GameUI>::ms_Singleton->HideUIPanel("DebugMenuFrame");
  } else {
    Ogre::Singleton<GameUI>::ms_Singleton->ShowUIPanel("DebugMenuFrame");
  }
}

// ---- toggleRenderDraw @ 00a348c8 ----
void DebugDataMgr::toggleRenderDraw()
{
  /* 原库把 +0x1b 的字节开关取反写回, 再把同一取值同步到经全局槽取得的渲染开关字节(+0x10). */
  uint8_t v = (uint8_t)(f001b_u8 ^ 1);
  f001b_u8 = v;
  (*(uint8_t *)((char *)(uintptr_t)(*(int32_t **)((uintptr_t)iRam00a348dc)) + 0x10)) = v;
  return;
}

static_assert(sizeof(DebugDataMgr_layout32) == 36, "sizeof mismatch for DebugDataMgr");
static_assert(offsetof(DebugDataMgr_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0019_u8) == 25, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f001a_u8) == 26, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f001b_u8) == 27, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(DebugDataMgr_layout32, _pad_001e) == 30, "offset mismatch");


static void auto_00a348e0(int param_1, int *param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    iStack_88 = *param_2 * 10;
    iStack_80 = param_2[2] * 10;
    iStack_7c = (*param_2 + param_2[3]) * 10;
    iStack_6c = (param_2[1] + param_2[4]) * 10;
    iStack_50 = (param_2[5] + param_2[2]) * 10;
    iStack_84 = param_2[1] * 10;
    uVar4 = *(undefined4 *)(iRam00a34ad0 + 0xa3496c);
    iStack_78 = iStack_84;
    iStack_74 = iStack_80;
    iStack_70 = iStack_88;
    iStack_68 = iStack_80;
    iStack_64 = iStack_7c;
    iStack_60 = iStack_6c;
    iStack_5c = iStack_80;
    iStack_58 = iStack_88;
    iStack_54 = iStack_84;
    iStack_4c = iStack_7c;
    iStack_48 = iStack_84;
    iStack_44 = iStack_50;
    iStack_40 = iStack_88;
    iStack_3c = iStack_6c;
    iStack_38 = iStack_50;
    iStack_34 = iStack_7c;
    iStack_30 = iStack_6c;
    iStack_2c = iStack_50;
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(iVar2,&iStack_88,&iStack_7c,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_7c,&iStack_64,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_64,&iStack_70,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_70,&iStack_88,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_58,&iStack_4c,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_4c,&iStack_34,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_34,&iStack_40,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_40,&iStack_58,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_88,&iStack_58,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_7c,&iStack_4c,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_64,&iStack_34,uVar1,0,1);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = func_0x00e53fe4(uVar4);
    func_0x00e6ef08(uVar3,&iStack_70,&iStack_40,uVar1,0,1);
  }
  return;
}





static void auto_00a34d50(int param_1){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 uStack00000004;
  undefined1 uStack0000000c;
  undefined1 uStack0000000d;
  undefined1 uStack0000000e;
  undefined1 uStack0000000f;
  undefined1 uStack00000010;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  undefined1 uStack00000020;
  undefined1 uStack00000110;
  int aiStack_220 [128];
  
  iVar5 = iRam00a35058;
  iVar6 = iRam00a35058 + 0x200;
  iVar2 = iRam00a35058 + 0x200;
  iVar3 = iRam00a35058 + 0x200;
  iVar4 = iRam00a35058 + 0x200;
  iVar12 = iRam00a3505c + 0xa34d66;
  if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(param_1 + 0x18) == '\0')) {
    puVar1 = (undefined4 *)(&uStack00000010 + iRam00a35058);
    uVar9 = *(undefined4 *)(iRam00a35060 + 0xa34d84);
    uVar14 = *(undefined4 *)(iRam00a35060 + 0xa34d88);
    *puVar1 = *(undefined4 *)(iRam00a35060 + 0xa34d80);
    *(undefined4 *)(&uStack00000014 + iRam00a35058) = uVar9;
    *(undefined4 *)(&uStack00000018 + iRam00a35058) = uVar14;
    *(undefined4 *)(&uStack0000001c + iRam00a35058) = *(undefined4 *)(iRam00a35060 + 0xa34d8c);
    func_0x0064240c(&uStack00000020 + iRam00a35058,0,0xf0);
    piVar10 = *(int **)(iVar12 + iRam00a35064);
    if (*(char *)(*piVar10 + 0x131) != '\0') {
      func_0x00eae350();
      iVar8 = func_0x00eae400();
      *(undefined4 *)(&uStack00000010 + iVar5) = uRam00a3509c;
      if (iVar8 == 0) {
        (&uStack00000018)[iVar5] = 0;
        *(undefined4 *)(&uStack00000014 + iVar5) = uRam00a350ac;
      }
      else {
        *(undefined4 *)(&uStack00000014 + iVar5) = uRam00a350a0;
      }
    }
    piVar11 = *(int **)(iVar12 + iRam00a35068);
    *(int **)(&uStack00000004 + iVar5) = piVar11;
    iVar8 = *piVar11;
    uVar16 = func_0x018846f0(iVar8);
    uVar17 = func_0x018846f0(iVar8 + 0x32);
    uVar16 = func_0x01884a38((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),(intptr_t)uVar17,
                             (intptr_t)((ulonglong)uVar17 >> 0x20));
    uVar16 = func_0x0188441c(uRam00a35048,uRam00a3504c,(intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20))
    ;
    func_0x018847cc((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),uRam00a35050,uRam00a35054);
    iVar8 = func_0x01884da0();
    if (*(char *)(param_1 + 0x19) == '\0') {
      if (*(char *)(param_1 + 0x1a) == '\0') {
        puVar15 = &uStack00000110 + iVar5;
        uVar16 = func_0x01884718(*(undefined4 *)(**(int **)(iVar12 + iRam00a35070) + 0x84));
        func_0x00642448(puVar15,iRam00a35098 + 0xa34f76,(intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20)
                       );
      }
      else if ((**(int **)(iVar12 + iRam00a3506c) == 0) || (iVar7 = func_0x009ac268(), iVar7 == 0))
      {
        puVar15 = &uStack00000110 + iVar5;
        uVar16 = func_0x01884718(*(undefined4 *)(**(int **)(iVar12 + iRam00a35070) + 0x84));
        func_0x00642448(puVar15,iRam00a350a4 + 0xa34fb2,(intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20)
                       );
      }
      else {
        puVar15 = &uStack00000110 + iVar5;
        uVar16 = func_0x01884718(*(undefined4 *)(**(int **)(iVar12 + iRam00a35070) + 0x84));
        func_0x00642448(puVar15,iRam00a35074 + 0xa34e28,(intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20)
                       );
        uVar9 = func_0x00adc500(**(undefined4 **)(iVar12 + iRam00a35078),uRam00a3507c);
        func_0x00642448((intptr_t)aiStack_220 + iRam00a35084 + iVar5 + 0x208,iRam00a35080 + 0xa34e4a,
                        uVar9,iVar8);
      }
    }
    else {
      if (*(char *)(param_1 + 0x1a) == '\0') {
        return;
      }
      if (**(int **)(iVar12 + iRam00a3506c) == 0) {
        return;
      }
      iVar7 = func_0x009ac268();
      if (iVar7 == 0) {
        return;
      }
      puVar15 = &uStack00000110 + iVar5;
      uVar9 = func_0x00adc500(**(undefined4 **)(iVar12 + iRam00a35078),uRam00a3507c);
      func_0x00642448((intptr_t)aiStack_220 + iRam00a35084 + iVar5 + 0x208,iRam00a35094 + 0xa34f58,uVar9,
                      iVar8);
    }
    if (*(char *)(*piVar10 + 0x131) != '\0') {
      iVar7 = func_0x00642430(puVar15);
      puVar15[iVar7] = 0x20;
      (puVar15 + iVar7)[1] = 0x20;
      func_0x006424d8(puVar15 + iVar7 + 2,puVar1);
    }
    iVar7 = func_0x00a34d48(param_1);
    if ((iVar7 == 0) && (*(char *)(param_1 + 0x19) != '\0')) {
      *puVar15 = 0;
    }
    else {
      iVar7 = func_0x0067265c(*piVar10);
      if (iVar7 == 0) {
        piVar10 = *(int **)(param_1 + 0xc);
        pcVar13 = *(code **)(*piVar10 + 0x28);
        (&uStack0000000c)[iVar5] = 0xff;
        (&uStack0000000d)[iVar5] = 0xff;
        (&uStack0000000e)[iVar5] = 0xff;
        (&uStack0000000f)[iVar5] = 0xff;
        *(undefined1 **)((intptr_t)aiStack_220 + iVar5 + 0x208) = &uStack0000000c + iVar5;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x20c) = 0x3f800000;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar4) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x204) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x210) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x214) = 0;
        *(int *)((intptr_t)aiStack_220 + iVar5 + 0x218) = iRam00a350b0 + 0xa35032;
        (*pcVar13)(piVar10,*(undefined4 *)(param_1 + 0x14),1,puVar15);
      }
      else {
        piVar10 = *(int **)(param_1 + 0xc);
        *puVar15 = 0;
        pcVar13 = *(code **)(*piVar10 + 0x28);
        (&uStack0000000c)[iVar5] = 0xff;
        (&uStack0000000d)[iVar5] = 0xff;
        (&uStack0000000e)[iVar5] = 0xff;
        (&uStack0000000f)[iVar5] = 0xff;
        *(undefined1 **)((intptr_t)aiStack_220 + iVar5 + 0x208) = &uStack0000000c + iVar5;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x20c) = 0x3f800000;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar6) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x204) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x214) = 0;
        *(int *)((intptr_t)aiStack_220 + iVar5 + 0x218) = iRam00a35088 + 0xa34ea8;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x210) = 0;
        (*pcVar13)(piVar10,*(undefined4 *)(param_1 + 0x14),1,puVar15);
      }
    }
    if ((((*(char *)(param_1 + 0x1a) != '\0') && (0 < **(int **)(&uStack00000004 + iVar5))) &&
        (**(int **)(iVar12 + iRam00a3506c) != 0)) && (iVar6 = func_0x009ac268(), iVar6 != 0)) {
      if (iVar8 < 0x1e) {
        piVar10 = *(int **)(param_1 + 0xc);
        uVar9 = *(undefined4 *)(param_1 + 0x14);
        pcVar13 = *(code **)(*piVar10 + 0x28);
        (&uStack0000000e)[iVar5] = 0xff;
        (&uStack0000000f)[iVar5] = 0xff;
        (&uStack0000000c)[iVar5] = 0;
        (&uStack0000000d)[iVar5] = 0;
        *(undefined1 **)((intptr_t)aiStack_220 + iVar5 + 0x208) = &uStack0000000c + iVar5;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x20c) = 0x3f800000;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar2) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x204) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x210) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x214) = 0;
        iVar6 = iRam00a3508c + 0xa34f08;
      }
      else {
        piVar10 = *(int **)(param_1 + 0xc);
        uVar9 = *(undefined4 *)(param_1 + 0x14);
        pcVar13 = *(code **)(*piVar10 + 0x28);
        (&uStack0000000c)[iVar5] = 0xff;
        (&uStack0000000d)[iVar5] = 0xff;
        (&uStack0000000e)[iVar5] = 0xff;
        (&uStack0000000f)[iVar5] = 0xff;
        *(undefined1 **)((intptr_t)aiStack_220 + iVar5 + 0x208) = &uStack0000000c + iVar5;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x20c) = 0x3f800000;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x210) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar3) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x204) = 0;
        *(undefined4 *)((intptr_t)aiStack_220 + iVar5 + 0x214) = 0;
        iVar6 = iRam00a350a8 + 0xa34fe6;
      }
      *(int *)((intptr_t)aiStack_220 + iVar5 + 0x218) = iVar6;
      (*pcVar13)(piVar10,uVar9,1,(intptr_t)aiStack_220 + iRam00a35084 + iVar5 + 0x208);
    }
  }
  return;
}



