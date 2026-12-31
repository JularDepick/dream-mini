/* class: Environment */
#include "gen/game/Environment.h"
#include "stubs.h"
#include "gen/game/LightningMgr.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/phys_globals.h"
#include "game/WorldManager.h"
#include "game/WCoord.h"
#include "gen/fullrt.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_common_pb.h"
#include "gen/game/MpActorManager.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d9168(int param_1 = 0);
extern "C" int func_0x009d8324(...);
extern "C" int func_0x009d834c(...);
extern "C" int func_0x009d8c3c(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x018854d0(...);
extern "C" int FUN_009d9028(...);
static uintptr_t iRam009d93bc = 0;
static uintptr_t iRam009d93c0 = 0;
static uintptr_t iRam009d93cc = 0;
static uintptr_t iRam009d93d0 = 0;
static uintptr_t uRam009d93c4 = 0;
static uintptr_t uRam009d93c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d8ce8(int param_1 = 0);
extern "C" int func_0x009bb7b0(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int FUN_00ab746c(...);
static uintptr_t iRam009d8f30 = 0;
static uintptr_t iRam009d8f38 = 0;
static uintptr_t iRam009d8f3c = 0;
static uintptr_t iRam009d8f40 = 0;
static uintptr_t uRam009d8f34 = 0;
static uintptr_t uRam009d8f44 = 0;
static uintptr_t uRam009d8f48 = 0;
static uintptr_t uRam009d8f4c = 0;
static uintptr_t uRam009d8f50 = 0;
static uintptr_t uRam009d8f54 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d8a2c(int param_1 = 0, int param_2 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d9028(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x009ac628(...);
extern "C" int func_0x009d84d8(...);
extern "C" int func_0x009d8f58(...);
extern "C" int FUN_00ad3fb0(...);
static uintptr_t iRam009d9158 = 0;
static uintptr_t iRam009d915c = 0;
static uintptr_t iRam009d9160 = 0;
static uintptr_t iRam009d9164 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d84d8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x009d84c8(...);
extern "C" int func_0x009e2118(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam009d8724 = 0;
static uintptr_t uRam009d8728 = 0;
static uintptr_t uRam009d872c = 0;
static uintptr_t uRam009d8730 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d8b34(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006e4f48(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d899c(int param_1 = 0, undefined4 *param_2 = 0, uint *param_3 = 0);
extern "C" int func_0x0079bdf4(...);
extern "C" int func_0x009ac2bc(...);
extern "C" int func_0x009ac2c8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam009d8a28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d81d0(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642568(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam009d8264 = 0;
static uintptr_t uRam009d8268 = 0;
static uintptr_t uRam009d826c = 0;
static uintptr_t uRam009d8270 = 0;

namespace {

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

Environment::Environment()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x4c) = 0;
  *(uint8_t *)((char *)this + 0x4d) = 0;
  *(uint8_t *)((char *)this + 0x4e) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint16_t *)((char *)this + 0x88) = 0;
  *(uint8_t *)((char *)this + 0x98) = 0;
}

Environment::~Environment()
{
}

// ---- tick @ 0x009d93d4 ----
void Environment::tick()
{
  uint32_t uVar1 = 0;
  int16_t sVar2 = 0;
  uVar1 = Environment::calculateSkylightSubtracted();
  *thAt<0x48, uint32_t>(this) = uVar1;
  this->updateWeatherNew();
  *thAt<0x70, uint32_t>(this) = 0x0;
  if ((*thAt<0x78, int32_t>(this) == 0x2))
  {
    sVar2 = (*thAt<0x88, int16_t>(this) + 0x1);
    if ((sVar2 == 0x4B0))
    {
      *thAt<0x88, uint16_t>(this) = 0x0;
      this->createOneLightning(0x5);
    }
    else
    {
      *thAt<0x88, int16_t>(this) = sVar2;
    }
  }
  return;
}

void Environment::update(unsigned int arg1)
{
  /* 原库 0x009d8c94: 按帧累加 f0070 浮点强度并钳到 1.0, 转发闪电管理器, 再按 0x98 标志刷新天气预测方块. */
  float v = *thAt<0x70, float>(this) + (float)arg1 / 50.0f;
  if (v > 1.0f) {
    v = 1.0f;
  }
  *thAt<0x70, float>(this) = v;

  uintptr_t mgr = gameSlotOf(*thAt<0x84, unsigned int>(this));
  if (mgr != 0) {
    reinterpret_cast<LightningMgr *>(mgr)->update(arg1);
  }

  if (*thAt<0x98, uint8_t>(this) != 0) {
    *thAt<0x98, uint8_t>(this) = 0;
    updateWeaterForecastBlock();
  }
}

// ---- genLightBrightTable @ 0x009d810c ----
void Environment::genLightBrightTable()
{
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x3C8FB823;
  *thAt<0x10, uint32_t>(this) = 0x3D17B426;
  *thAt<0x14, uint32_t>(this) = 0x3D70F0F0;
  *thAt<0x18, uint32_t>(this) = 0x3DAAAAAA;
  *thAt<0x1C, uint32_t>(this) = 0x3DE38E3B;
  *thAt<0x20, uint32_t>(this) = 0x3E124923;
  *thAt<0x24, uint32_t>(this) = 0x3E37CB7E;
  *thAt<0x28, uint32_t>(this) = 0x3E638E3B;
  *thAt<0x2C, uint32_t>(this) = 0x3E8BA2EA;
  *thAt<0x30, uint32_t>(this) = 0x3EAAAAAB;
  *thAt<0x34, uint32_t>(this) = 0x3ED097B5;
  *thAt<0x38, uint32_t>(this) = 0x3F000001;
  *thAt<0x3C, uint32_t>(this) = 0x3F1E79E8;
  *thAt<0x40, uint32_t>(this) = 0x3F471C71;
  *thAt<0x44, uint32_t>(this) = 0x3F800000;
  return;
}

void Environment::calculateCelestialAngle(int arg0)
{
  auto_009d81d0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- addLightning @ 009d84c8 ----
void Environment::addLightning(WCoord *arg1, WCoord *arg2)
{
  // +0x84 处持有闪电管理器, 中转两端点.
  uintptr_t mgr = gameSlotOf(*thAt<0x84, unsigned int>(this));
  if (mgr != 0) {
    reinterpret_cast<LightningMgr *>(mgr)->addLightning(arg1, arg2);
  }
  return;
}

// ---- addWeaterForecastBlock @ 009d8b08
void Environment::addWeaterForecastBlock(WCoord const& a1)
{
  /* +0x8c 起的 vector<WCoord> 追加一个坐标. */
  std::vector<WCoord> *const v =
      reinterpret_cast<std::vector<WCoord> *>(thAt<0x8c, uint32_t>(this));
  v->push_back(a1);
}

void Environment::calConvertWeather(int arg1, int& arg2)
{
  if ((uint32_t)arg1 - 1u < 2u) {
    arg2 = 0;
  } else {
    arg2 = (GenRandomInt(0, 1) == 1) ? 2 : 1;
  }
}

float Environment::calculateSkylightSubtracted()
{
  return 0.0f;
}

void Environment::createLightning(WCoord& arg0)
{
  auto_009d84d8((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void Environment::createOneLightning(int arg0)
{
  auto_009d9028((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

float Environment::getCelestialAngle()
{
  return 0.0f;
}

float Environment::getDarkStrength()
{
  return 0.0f;
}

undefined4 Environment::getLightningImpactFactor()
{
  return (undefined4)0;
}

float Environment::getRainStrength()
{
  return 0.0f;
}

float Environment::getThunderStrength()
{
  return 0.0f;
}

void Environment::getWeatherForecastType(int& arg0, int& arg1)
{
  auto_009d899c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (uint *)((uintptr_t)&arg1));
}

undefined4 Environment::getWeatherRandomTime(int)
{
  return (undefined4)0;
}

uint Environment::isLightning()
{
  uint32_t mgr = this->f0084_u32;
  uint32_t result = 0;
  if (mgr != 0) {
    int32_t count = reinterpret_cast<LightningMgr *>((uintptr_t)mgr)->getLightningNum();
    result = (uint32_t)(((uint32_t)(count >> 0x1f) - (uint32_t)count) >> 0x1f);
  }
  return result;
}

void Environment::load(WorldMapData* arg0)
{
  auto_009d8b34((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void Environment::notifyLightning2Tracking(WCoord& pos, ClientActor* actor)
{
  /* 0x009d8f58: 栈上构 PB_LightningHC, targetpos 回填 pos 三轴; actor 非空且 __dynamic_cast
     到 ClientPlayer 成功时, bool 取 hasUIControl() 取反(原库 r0 ^ 1 截低字节), 否则 bool=0;
     经 World(this+4)+0x5b8 的 MpActorManager 上报追踪者, code 0x17c4, reliability 3. */
  game::hc::PB_LightningHC msg;
  game::common::PB_Vector3* const v = msg.mutable_targetpos();
  v->set_X(pos.x);
  v->set_Y(pos.y);
  v->set_Z(pos.z);

  bool flag = false;
  if (actor != 0) {
    uintptr_t const cast = __dynamic_cast(reinterpret_cast<uintptr_t>(actor),
        *reinterpret_cast<uint32_t*>(&iTiClientActor),
        *reinterpret_cast<uint32_t*>(&iTiClientPlayer), 0);
    if (cast != 0) {
      flag = !reinterpret_cast<ClientPlayer*>(cast)->hasUIControl();
    }
  }

  uint32_t const world = *thAt<0x4, uint32_t>(this);
  if (world != 0) {
    MpActorManager* const mgr = reinterpret_cast<MpActorManager*>(
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(world) + 0x5b8));
    if (mgr != 0) {
      mgr->sendMsgToTrackingPlayers(
          static_cast<game::common::ePBMsgCode>(0x17c4),
          *reinterpret_cast<google::protobuf::Message const*>(&msg), actor, flag,
          static_cast<PacketReliability>(3));
    }
  }
}

// ---- removeWeaterForecastBlock @ 009d8bf8
void Environment::removeWeaterForecastBlock(WCoord const& a1)
{
  /* 在 +0x8c 的 vector<WCoord> 中按三轴全等查到首个匹配项并 erase 掉. */
  std::vector<WCoord> *const v =
      reinterpret_cast<std::vector<WCoord> *>(thAt<0x8c, uint32_t>(this));
  for (std::vector<WCoord>::iterator it = v->begin(); it != v->end(); ++it) {
    if (it->x == a1.x && it->y == a1.y && it->z == a1.z) {
      v->erase(it);
      break;
    }
  }
}

// ---- resetRainThunder @ 009d828c
void Environment::resetRainThunder()
{
  f004c_u8 = 0;
  f0050_u32 = 0;
  f004d_u8 = 0;
  f0054_u32 = 0;
  return;
}

void Environment::save(WorldMapData* arg0)
{
  auto_009d8a2c((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- setDark @ 009d82ac
void Environment::setDark(bool a1)
{
  /* 写 +0x4e 的暗化开关后通知 WorldManager 刷新世界全局状态. */
  *thAt<0x4e, uint8_t>(this) = static_cast<uint8_t>(a1);
  reinterpret_cast<WorldManager *>(g_WorldMgr)->sendWGlobalUpdate();
}

// ---- toggleRain @ 009d829c
void Environment::toggleRain()
{
  f0050_u32 = 1;
  f0074_u32 = 1;
  return;
}

// ---- toggleThunder @ 009d82a4
void Environment::toggleThunder()
{
  f0054_u32 = 1;
  return;
}

void Environment::updateWeaterForecastBlock()
{
  if (f0004_ptr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0004_ptr));
  WCoord *it = reinterpret_cast<WCoord *>(static_cast<uintptr_t>(f008c_ptr));
  while (it != reinterpret_cast<WCoord *>(static_cast<uintptr_t>(f0090_ptr))) {
    uint32_t const id = (*(uint32_t (*)(void *, WCoord const *))(
        *(uintptr_t *)world + thVSlot<0x3c>()))(world, it);
    if (id == 0x245) {
      (*(void (*)(void *, WCoord const *, bool))(*(uintptr_t *)world + thVSlot<0x68>()))(
          world, it, true);
      ++it;
      continue;
    }
    WCoord *const end = reinterpret_cast<WCoord *>(static_cast<uintptr_t>(f0090_ptr));
    for (WCoord *p = it; p + 1 < end; ++p) {
      *p = p[1];
    }
    f0090_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end - 1));
  }
}

void Environment::updateWeather()
{
  auto_009d8ce8((int)((uintptr_t)this));
}

void Environment::updateWeatherNew()
{
  auto_009d9168((int)((uintptr_t)this));
}

static_assert(sizeof(Environment_layout32) == 156, "sizeof mismatch for Environment");
static_assert(offsetof(Environment_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Environment_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Environment_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Environment_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Environment_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Environment_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(Environment_layout32, f004d_u8) == 77, "offset mismatch");
static_assert(offsetof(Environment_layout32, f004e_u8) == 78, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Environment_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Environment_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0070_f32) == 112, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Environment_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0088_u16) == 136, "offset mismatch");
static_assert(offsetof(Environment_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(Environment_layout32, f0098_u8) == 152, "offset mismatch");
static_assert(offsetof(Environment_layout32, _pad_004f) == 79, "offset mismatch");
static_assert(offsetof(Environment_layout32, _pad_008a) == 138, "offset mismatch");
static_assert(offsetof(Environment_layout32, _pad_0099) == 153, "offset mismatch");


static void auto_009d81d0(undefined4 param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x01885094(param_2);
  uVar1 = func_0x018852d8(uVar1,uRam009d8264);
  uVar1 = func_0x01884ef8(uVar1,0x3e800000);
  iVar2 = func_0x018854e4(uVar1,0);
  if (iVar2 == 0) {
    iVar2 = func_0x01885520(uVar1,0x3f800000);
    if (iVar2 != 0) {
      uVar1 = func_0x01884ef8(uVar1,0x3f800000);
    }
  }
  else {
    uVar1 = func_0x01884efc(uVar1,0x3f800000);
  }
  uVar3 = func_0x01885140(uVar1,uRam009d8268);
  func_0x01885140(uVar3,uRam009d826c);
  func_0x01884718();
  func_0x00642568();
  uVar3 = func_0x01884e50();
  uVar3 = func_0x01884efc(uVar3,0x3f800000);
  uVar3 = func_0x01885140(uVar3,0x3f000000);
  uVar3 = func_0x01884ef8(0x3f800000,uVar3);
  uVar3 = func_0x01884ef8(uVar3,uVar1);
  uVar3 = func_0x018852d8(uVar3,uRam009d8270);
  func_0x01884efc(uVar3,uVar1);
  return;
}





static void auto_009d899c(int param_1, undefined4 *param_2, uint *param_3){
  int iVar1;
  int *piVar2;
  
  *param_2 = *(undefined4 *)(param_1 + 0x78);
  iVar1 = iRam009d8a28;
  *param_3 = *(uint *)(param_1 + 0x80) & (intptr_t)~*(uint *)(param_1 + 0x80) >> 0x1f;
  piVar2 = *(int **)(iVar1 + 0x9d89b4);
  if (*piVar2 != 0) {
    iVar1 = func_0x009ac2c8(*piVar2);
    if (iVar1 == 0) {
      iVar1 = func_0x009ac2bc(*piVar2);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = *(int *)(*piVar2 + 0x18);
    }
    else {
      iVar1 = *(int *)(*piVar2 + 0x18);
    }
    if ((iVar1 != 0) && (iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))(), iVar1 == 0)) {
      func_0x0079bdf4(*(undefined4 *)(*piVar2 + 0x18),3);
      iVar1 = func_0x0188556c();
      if (0 < iVar1) {
        if (iVar1 == 1) {
          *param_2 = 0;
          *param_3 = 0;
        }
        else if (iVar1 == 2) {
          *param_2 = 1;
          *param_3 = 1;
        }
        else if (iVar1 == 3) {
          *param_2 = 2;
          *param_3 = 2;
        }
      }
    }
  }
  return;
}





static void auto_009d8b34(int param_1, int param_2){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(param_2 + 0x12);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x18);
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 100) = uVar4;
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  *(undefined4 *)(param_1 + 0x68) = uVar4;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x34);
  iVar1 = *(int *)(param_2 + 0x44);
  if ((*(int *)(param_2 + 0x48) - iVar1 >> 2) * -0x55555555 != 0) {
    do {
      puVar2 = (undefined4 *)(iVar1 + uVar5 * 0xc);
      puVar3 = *(undefined4 **)(param_1 + 0x90);
      if (puVar3 == *(undefined4 **)(param_1 + 0x94)) {
        func_0x006e4f48(param_1 + 0x8c);
      }
      else {
        iVar1 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar2;
          puVar3[1] = puVar2[1];
          puVar3[2] = puVar2[2];
          iVar1 = *(int *)(param_1 + 0x90);
        }
        *(int *)(param_1 + 0x90) = iVar1 + 0xc;
      }
      iVar1 = *(int *)(param_2 + 0x44);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)((*(int *)(param_2 + 0x48) - iVar1 >> 2) * -0x55555555));
  }
  *(undefined1 *)(param_1 + 0x98) = 1;
  return;
}





static void auto_009d84d8(int param_1, int *param_2){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_c4 = param_2[2];
  iStack_cc = *param_2;
  iStack_c8 = 0xffffffff;
  iStack_bc = 0xffffffff;
  if (**(int **)(iRam009d8724 + 0x9d84fc) == 0) {
    return;
  }
  iStack_c0 = iStack_cc;
  iStack_b8 = iStack_c4;
  piVar1 = (int *)func_0x00d4fd6c(**(int **)(iRam009d8724 + 0x9d84fc));
  iVar9 = piVar1[2];
  iStack_b4 = *param_2;
  if ((iStack_b4 == *piVar1) && (iStack_b0 = param_2[1], iStack_b0 == piVar1[1])) {
    iVar8 = param_2[2];
    if (iVar8 == iVar9) {
      iVar9 = -0xb5;
      iVar7 = 0xb5;
      goto code_r0x009d85ac;
    }
  }
  else {
    iVar8 = param_2[2];
  }
  uVar2 = func_0x01885094(iStack_b4 - *piVar1);
  uVar3 = func_0x01885094(iVar8 - iVar9);
  uVar4 = func_0x01885140(uVar2,0);
  uVar5 = func_0x01885140(uVar3,0);
  uVar4 = func_0x01884ef8(uVar4,uVar5);
  uVar2 = func_0x01884ef8(0,uVar2);
  uVar5 = func_0x01885140(uVar3,uVar3);
  uVar6 = func_0x01885140(uVar2,uVar2);
  uVar4 = func_0x01885140(uVar4,uVar4);
  uVar4 = func_0x01884efc(uVar5,uVar4);
  func_0x01884efc(uVar4,uVar6);
  uVar4 = func_0x00642544();
  iVar9 = func_0x01885520(uVar4,uRam009d8728);
  if (iVar9 == 0) {
    iVar7 = 0;
    iStack_b0 = param_2[1];
    iStack_b4 = *param_2;
    iVar8 = param_2[2];
    iVar9 = 0;
  }
  else {
    uVar4 = func_0x018852d8(0x3f800000,uVar4);
    uVar3 = func_0x01885140(uVar3,uVar4);
    func_0x01885140(uVar3,0x43800000);
    iVar7 = func_0x0188556c();
    uVar2 = func_0x01885140(uVar2,uVar4);
    func_0x01885140(uVar2,0x43800000);
    iVar9 = func_0x0188556c();
    iStack_b0 = param_2[1];
    iStack_b4 = *param_2;
    iVar8 = param_2[2];
  }
code_r0x009d85ac:
  iStack_c8 = iStack_b0 + 4000;
  iStack_cc = iStack_cc - iVar7;
  iStack_c4 = iStack_c4 - iVar9;
  iStack_c0 = iStack_c0 + iVar7;
  iStack_ac = iVar8 * 10;
  iStack_b8 = iVar9 + iStack_b8;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_9c = uRam009d872c;
  uStack_a4 = uRam009d8730;
  uStack_98 = 1;
  iStack_b4 = iStack_b4 * 10;
  iStack_b0 = iStack_b0 * 10;
  uStack_97 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar9 = func_0x009e2118(*(undefined4 *)(param_1 + 4),&iStack_b4,&uStack_98,0);
  iStack_bc = 0;
  if (iVar9 != 0) {
    iStack_bc = (iStack_90 + 1) * 100;
  }
  iStack_c8 = (intptr_t)(((uintptr_t)(iStack_c8 - iStack_bc >> 0x1f) >> 0x17) + (iStack_c8 - iStack_bc)) >> 9;
  if (iStack_c8 < 3) {
    iStack_c8 = 0x600;
  }
  else {
    iStack_c8 = iStack_c8 << 9;
  }
  iStack_c8 = iStack_c8 + iStack_bc;
  func_0x009d84c8(param_1,&iStack_cc,&iStack_c0);
  uStack_84 = 0;
  uStack_80 = 0;
  if (iStack_48 != 0) {
    func_0x018414b4();
  }
  if (iStack_7c != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_009d9028(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if ((((*(int **)(param_1 + 4) != (int *)0x0) && (*(int *)(param_1 + 0x84) != 0)) &&
      (piVar3 = *(int **)(iRam009d9158 + 0x9d9048), *piVar3 != 0)) &&
     (iStack_30 = (**(code **)(**(int **)(param_1 + 4) + 8))(), iStack_30 == 0)) {
    iStack_2c = iStack_30;
    iStack_28 = iStack_30;
    func_0x009ac628(*piVar3,&iStack_30);
    if (((iStack_2c - iStack_30 >> 2 != 0) && (iVar1 = func_0x00997a6c(1), 0 < iVar1)) &&
       (iVar1 <= iStack_2c - iStack_30 >> 2)) {
      iVar5 = (iVar1 + -1) * 4;
      iVar1 = *(int *)(iStack_30 + iVar5);
      if (iVar1 != 0) {
        iVar4 = 0;
        while( true ) {
          uVar2 = (**(code **)(**(int **)(iVar1 + 0xb0) + 0x38))(*(int **)(iVar1 + 0xb0),iVar4);
          iVar1 = FUN_00ad3fb0(**(undefined4 **)(iRam009d915c + 0x9d90ca),uVar2);
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x44) - 2U < 2)) {
            param_2 = param_2 + 5;
          }
          iVar4 = iVar4 + 1;
          if (iVar4 == 5) break;
          iVar1 = *(int *)(iStack_30 + iVar5);
        }
        piVar3 = (int *)func_0x00d4fd6c(*(undefined4 *)(iStack_30 + iVar5));
        iStack_24 = *piVar3;
        iStack_20 = piVar3[1];
        iStack_1c = piVar3[2];
        iVar1 = func_0x00997a6c(1,100);
        if (param_2 < iVar1) {
          iStack_24 = func_0x00997a6c(iStack_24 + iRam009d9160,iStack_24 + iRam009d9164);
          iStack_1c = func_0x00997a6c(iStack_1c + iRam009d9160,iStack_1c + iRam009d9164);
        }
        func_0x009d84d8(param_1,&iStack_24);
        func_0x009d8f58(param_1,&iStack_24,*(undefined4 *)(iStack_30 + iVar5));
      }
    }
    if (iStack_30 != 0) {
      func_0x018414b4();
    }
  }
  return;
}





static void auto_009d8a2c(int param_1, int param_2){
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 0x10) = *(undefined1 *)(param_1 + 0x4c);
    *(undefined1 *)(param_2 + 0x11) = *(undefined1 *)(param_1 + 0x4d);
    *(undefined1 *)(param_2 + 0x12) = *(undefined1 *)(param_1 + 0x4e);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x80);
    puVar3 = *(undefined4 **)(param_2 + 0x44);
    *(undefined4 **)(param_2 + 0x48) = puVar3;
    iVar2 = *(int *)(param_1 + 0x8c);
    if ((*(int *)(param_1 + 0x90) - iVar2 >> 2) * -0x55555555 != 0) {
      uVar4 = 0;
      while( true ) {
        puVar1 = (undefined4 *)(iVar2 + uVar4 * 0xc);
        if (*(undefined4 **)(param_2 + 0x4c) == puVar3) {
          func_0x006e4f48(param_2 + 0x44);
        }
        else {
          iVar2 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar1;
            puVar3[1] = puVar1[1];
            puVar3[2] = puVar1[2];
            iVar2 = *(int *)(param_2 + 0x48);
          }
          *(int *)(param_2 + 0x48) = iVar2 + 0xc;
        }
        iVar2 = *(int *)(param_1 + 0x8c);
        uVar4 = uVar4 + 1;
        if ((uintptr_t)((*(int *)(param_1 + 0x90) - iVar2 >> 2) * -0x55555555) <= uVar4) break;
        puVar3 = *(undefined4 **)(param_2 + 0x48);
      }
    }
  }
  return;
}





static void auto_009d8ce8(int param_1){
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  char cVar6;
  undefined1 auStack_e8 [216];
  
  cVar1 = *(char *)(param_1 + 0x4c);
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))();
  if (iVar2 == 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == iRam009d8f30) {
      if (*(int *)(*(int *)(param_1 + 4) + 0xc) == 0) goto code_r0x009d8d2e;
      iVar2 = *(int *)(param_1 + 0x54);
      if (iVar2 < 1) goto code_r0x009d8ebe;
code_r0x009d8d12:
      *(int *)(param_1 + 0x54) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) ^ 1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x54);
      if (0 < iVar2) goto code_r0x009d8d12;
code_r0x009d8ebe:
      if (*(char *)(param_1 + 0x4d) == '\0') {
        uVar3 = func_0x00997a6c(uRam009d8f50,uRam009d8f54);
        *(undefined4 *)(param_1 + 0x54) = uVar3;
      }
      else {
        uVar3 = func_0x00997a6c(0xe10,uRam009d8f48);
        *(undefined4 *)(param_1 + 0x54) = uVar3;
      }
    }
    if (*(int *)(param_1 + 0x50) < 1) {
      if (*(char *)(param_1 + 0x4c) == '\0') {
        uVar3 = func_0x00997a6c(uRam009d8f50,uRam009d8f54);
        *(undefined4 *)(param_1 + 0x50) = uVar3;
        bVar4 = *(byte *)(param_1 + 0x4c);
      }
      else {
        uVar3 = func_0x00997a6c(uRam009d8f4c,uRam009d8f50);
        *(undefined4 *)(param_1 + 0x50) = uVar3;
        bVar4 = *(byte *)(param_1 + 0x4c);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar2;
      if (iVar2 != 0) goto code_r0x009d8d2e;
      bVar4 = *(byte *)(param_1 + 0x4c) ^ 1;
      *(byte *)(param_1 + 0x4c) = bVar4;
    }
  }
  else {
code_r0x009d8d2e:
    bVar4 = *(byte *)(param_1 + 0x4c);
  }
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x5c);
  if (bVar4 == 0) {
    uVar3 = func_0x01884efc(uRam009d8f34);
    iVar2 = func_0x018854e4(uVar3,0);
    if (iVar2 == 0) goto code_r0x009d8d50;
code_r0x009d8e70:
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x01884efc(uRam009d8f44);
    iVar2 = func_0x018854e4(uVar3,0);
    if (iVar2 != 0) goto code_r0x009d8e70;
code_r0x009d8d50:
    iVar2 = func_0x01885520(uVar3,0x3f800000);
    if (iVar2 != 0) {
      uVar3 = 0x3f800000;
    }
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 100);
  if (*(char *)(param_1 + 0x4d) == '\0') {
    uVar3 = func_0x01884efc(uRam009d8f34);
    iVar2 = func_0x018854e4(uVar3,0);
    if (iVar2 == 0) goto code_r0x009d8d86;
code_r0x009d8e58:
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x01884efc(uRam009d8f44);
    iVar2 = func_0x018854e4(uVar3,0);
    if (iVar2 != 0) goto code_r0x009d8e58;
code_r0x009d8d86:
    iVar2 = func_0x01885520(uVar3,0x3f800000);
    if (iVar2 != 0) {
      uVar3 = 0x3f800000;
    }
  }
  *(undefined4 *)(param_1 + 100) = uVar3;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x6c);
  if (*(char *)(param_1 + 0x4e) == '\0') {
    uVar3 = func_0x01884efc(uRam009d8f34);
    iVar2 = func_0x018854e4(uVar3,0);
    if (iVar2 != 0) goto code_r0x009d8e40;
code_r0x009d8db8:
    iVar2 = func_0x01885520(uVar3,0x3f800000);
    if (iVar2 != 0) {
      uVar3 = 0x3f800000;
    }
  }
  else {
    uVar3 = func_0x01884efc(uRam009d8f44);
    iVar2 = func_0x018854e4(uVar3,0);
    if (iVar2 == 0) goto code_r0x009d8db8;
code_r0x009d8e40:
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x6c) = uVar3;
  piVar5 = *(int **)(iRam009d8f38 + 0x9d8dd2);
  iVar2 = func_0x009ac2c8(*piVar5);
  if ((((iVar2 != 0) || (iVar2 = func_0x009ac2bc(*piVar5), iVar2 != 0)) &&
      (*(int *)(*piVar5 + 0x18) != 0)) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))(), iVar2 == 0)) {
    func_0x0079bdf4(*(undefined4 *)(*piVar5 + 0x18),3);
    iVar2 = func_0x0188556c();
    if (0 < iVar2) {
      *(undefined4 *)(param_1 + 0x50) = 1;
      cVar6 = iVar2 == 2;
      *(char *)(param_1 + 0x4c) = cVar6;
      if ((bool)cVar6) {
        *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      goto code_r0x009d8df4;
    }
  }
  cVar6 = *(char *)(param_1 + 0x4c);
code_r0x009d8df4:
  if ((cVar1 != cVar6) && (iVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))(), iVar2 == 0)) {
    func_0x009bb7b0(*piVar5);
    func_0x00ab4520(auStack_e8);
    FUN_00ab746c(**(undefined4 **)(iRam009d8f3c + 0x9d8e1a),iRam009d8f40 + 0x9d8e1e,auStack_e8);
    func_0x00ab40c4(auStack_e8);
  }
  return;
}





static void auto_009d9168(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_f8 [220];
  
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x78);
  iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
  if ((iVar1 == 0) &&
     ((*(int *)(*(int *)(param_1 + 4) + 8) != iRam009d93bc ||
      (*(int *)(*(int *)(param_1 + 4) + 0xc) != 0)))) {
    if (*(int *)(param_1 + 0x74) < 1) {
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 < 0) {
        func_0x009d8324(param_1,*(undefined4 *)(param_1 + 0x78),param_1 + 0x78);
        iVar1 = *(int *)(param_1 + 0x78);
      }
      else {
        *(int *)(param_1 + 0x78) = iVar1;
      }
      uVar4 = func_0x009d834c(param_1,iVar1);
      *(undefined4 *)(param_1 + 0x74) = uVar4;
      func_0x009d8324(param_1,*(undefined4 *)(param_1 + 0x78),param_1 + 0x80);
    }
    else {
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
    }
  }
  piVar5 = *(int **)(iRam009d93c0 + 0x9d91a8);
  if ((*piVar5 == 0) ||
     ((((iVar1 = func_0x009ac2c8(), iVar1 == 0 && (iVar1 = func_0x009ac2bc(*piVar5), iVar1 == 0)) ||
       (*(int *)(*piVar5 + 0x18) == 0)) ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))(), iVar1 != 0)))) {
code_r0x009d91ce:
    uVar4 = uRam009d93c4;
    iVar1 = *(int *)(param_1 + 0x78);
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    if (iVar1 == 1) goto code_r0x009d92ec;
code_r0x009d91e0:
    uVar4 = func_0x01884ef8(uVar2,uVar4);
    iVar3 = func_0x018854e4(uVar4,0);
    if (iVar3 == 0) {
      iVar3 = func_0x01885520(uVar4,0x3f800000);
      if (iVar3 != 0) {
        uVar4 = 0x3f800000;
      }
      uVar2 = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x5c) = uVar4;
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      uVar4 = uRam009d93c4;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      uVar4 = uRam009d93c4;
    }
    uRam009d93c4 = uVar4;
    if (iVar1 == 2) goto code_r0x009d9214;
  }
  else {
    func_0x0079bdf4(*(undefined4 *)(*piVar5 + 0x18),3);
    iVar1 = func_0x0188556c();
    if (iVar1 < 1) goto code_r0x009d91ce;
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar1 = 0;
    }
    else if (iVar1 == 2) {
      *(undefined4 *)(param_1 + 0x78) = 1;
      iVar1 = 1;
    }
    else if (iVar1 == 3) {
      *(undefined4 *)(param_1 + 0x78) = 2;
      iVar1 = 2;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x78);
    }
    *(undefined4 *)(param_1 + 0x74) = 10;
    uVar4 = uRam009d93c4;
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    if (iVar1 != 1) goto code_r0x009d91e0;
code_r0x009d92ec:
    uVar4 = func_0x01884efc();
    uVar2 = 0;
    iVar1 = func_0x018854e4(uVar4,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = uVar4;
      uVar2 = 0x3f800000;
      iVar1 = func_0x01885520(uVar4,0x3f800000);
      if (iVar1 != 0) goto code_r0x009d9314;
    }
    else {
code_r0x009d9314:
      *(undefined4 *)(param_1 + 0x5c) = uVar2;
    }
    uVar2 = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  uVar4 = uRam009d93c8;
code_r0x009d9214:
  uVar4 = func_0x01884efc(uVar4,uVar2);
  *(undefined4 *)(param_1 + 100) = uVar4;
  iVar1 = func_0x018854e4(uVar4,0);
  if (iVar1 == 0) {
    iVar1 = func_0x01885520(uVar4,0x3f800000);
    if (iVar1 == 0) {
      iVar1 = func_0x018854d0(uVar4,0x3f800000);
      bVar7 = iVar1 != 0;
    }
    else {
      bVar7 = true;
      uVar4 = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 100) = uVar4;
    iVar1 = func_0x018854d0(uVar2);
    if ((iVar1 == 0) && (bVar7)) {
      FUN_009d9028(param_1,5);
    }
  }
  else {
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 != iVar6) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))();
    if ((iVar1 == 0) && (*piVar5 != 0)) {
      func_0x009bb7b0();
      func_0x00ab4520(auStack_f8);
      func_0x00ab746c(**(undefined4 **)(iRam009d93cc + 0x9d928c),iRam009d93d0 + 0x9d9290,auStack_f8)
      ;
      func_0x00ab40c4(auStack_f8);
    }
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if (iVar6 != iVar1) {
    func_0x009d8c3c(param_1);
  }
  return;
}



