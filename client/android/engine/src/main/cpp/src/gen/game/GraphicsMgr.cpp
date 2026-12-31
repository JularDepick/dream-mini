/* class: GraphicsMgr */
#include "gen/game/GraphicsMgr.h"
#include "gen/game/Graphicsdata.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_MoveByTextMgr.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "pb/generated/game_common_pb.h"
#include "pb/generated/game_hc_pb.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e1cd60(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, int param_7 = 0, int param_8 = 0, undefined4 *param_9 = 0, undefined4 param_10 = 0, char param_11 = 0, int param_12 = 0, undefined4 param_13 = 0, undefined4 param_14 = 0);
extern "C" int func_0x00e1c3f8(...);
extern "C" int func_0x00e1c960(...);
extern "C" int func_0x00e46da8(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00eeccec(...);
extern "C" int func_0x00eed088(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00e1d018 = 0;
static uintptr_t iRam00e1d01c = 0;
static uintptr_t iRam00e1d020 = 0;
static uintptr_t iRam00e1d024 = 0;
static uintptr_t iRam00e1d028 = 0;
static uintptr_t iRam00e1d02c = 0;
static uintptr_t iRam00e1d034 = 0;
static uintptr_t uRam00e1d030 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e1d1ac(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, char param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
static uintptr_t iRam00e1d2ac = 0;
static uintptr_t uRam00e1d2a4 = 0;
static uintptr_t uRam00e1d2a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e1d2b0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 *param_8 = 0, undefined4 param_9 = 0, char param_10 = 0, undefined4 param_11 = 0, undefined4 param_12 = 0, undefined4 param_13 = 0);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00e1d038(...);
extern "C" int func_0x00e476b0(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00e1d474 = 0;
static uintptr_t iRam00e1d480 = 0;
static uintptr_t iRam00e1d484 = 0;
static uintptr_t uRam00e1d478 = 0;
static uintptr_t uRam00e1d47c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1c190(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x00e1ba44(...);
extern "C" int func_0x00e1bda0(...);
extern "C" int func_0x00eec6f0(...);
extern "C" int func_0x00eec708(...);
extern "C" int func_0x00eec738(...);
extern "C" int func_0x00eed090(...);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam00e1c254 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1c320(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, uint param_5 = 0);
extern "C" int func_0x00e1b8f4(...);
extern "C" int func_0x00eec1d0(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1da44(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x008497e8(...);
static uintptr_t iRam00e1db3c = 0;
static uintptr_t uRam00e1db40 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1e0a0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008bd744(...);
extern "C" int func_0x0090e4e4(...);
extern "C" int func_0x0090e550(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00e1e430 = 0;
static uintptr_t iRam00e1e434 = 0;
static uintptr_t iRam00e1e460 = 0;
static uintptr_t uRam00e1e438 = 0;
static uintptr_t uRam00e1e43c = 0;
static uintptr_t uRam00e1e440 = 0;
static uintptr_t uRam00e1e444 = 0;
static uintptr_t uRam00e1e448 = 0;
static uintptr_t uRam00e1e44c = 0;
static uintptr_t uRam00e1e450 = 0;
static uintptr_t uRam00e1e454 = 0;
static uintptr_t uRam00e1e458 = 0;
static uintptr_t uRam00e1e45c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1ba50(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6bf8(...);
extern "C" int func_0x01845910(...);
extern "C" int func_0x01857af0(...);
extern "C" int func_0x0185a8a0(...);
extern "C" int func_0x0185af7c(...);
extern "C" int func_0x0185c90c(...);
extern "C" int func_0x0185d3c8(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00e1bbe4 = 0;
static uintptr_t iRam00e1bbe8 = 0;
static uintptr_t iRam00e1bbec = 0;
static uintptr_t iRam00e1bbf0 = 0;
static uintptr_t iRam00e1bbf4 = 0;
static uintptr_t iRam00e1bbf8 = 0;
static uintptr_t iRam00e1bbfc = 0;
static uintptr_t iRam00e1bc00 = 0;
static uintptr_t iRam00e1bc04 = 0;
static uintptr_t iRam00e1bc08 = 0;
static uintptr_t iRam00e1bc0c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1dcfc(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, char param_5 = 0);
extern "C" int func_0x00e479ac(...);
extern "C" int FUN_00e1ba50(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1dee0(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, char param_7 = 0);
extern "C" int func_0x00e478c4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1b658(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int *param_4 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1b2c8(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00e5516c(...);
extern "C" int func_0x00ecec84(...);
extern "C" int func_0x00eedbdc(...);
static uintptr_t iRam00e1b440 = 0;
static uintptr_t iRam00e1b444 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1db44(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x00d5328c(...);
extern "C" int func_0x00d532c8(...);
extern "C" int func_0x00e1ba50(...);
extern "C" int FUN_00e1da44(...);
static uintptr_t iRam00e1dcf8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1c290(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e1c15c(...);
extern "C" int func_0x00e1c25c(...);
extern "C" int func_0x00e47494(...);
extern "C" int func_0x0185eda4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e1bfe8(int param_1 = 0);
extern "C" int func_0x00e1bef0(...);
extern "C" int func_0x00e1bf10(...);
extern "C" int func_0x00e46f98(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185ead8(...);

namespace {

/* 原库 g_pPlayerCtrl (0x01c00c40) 的 +0x90 对象虚槽 vt[2] 返回非 0 时跳过本次同步. */
bool gmShouldSkipByPlayerCtrl()
{
  void *const pc = netrt::gsingleton<void>(netrt::kSlotPlayerCtrl);
  if (pc == 0) {
    return false;
  }
  uintptr_t const comp =
      *reinterpret_cast<uint32_t const *>(reinterpret_cast<uintptr_t>(pc) + 0x90);
  if (comp == 0) {
    return false;
  }
  uintptr_t const vptr = *reinterpret_cast<uintptr_t const *>(comp);
  int const ret = reinterpret_cast<int (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x8>()))(comp);
  return ret != 0;
}

/* 把世界坐标写进 PB_GraphicsAttr 的 WordPos 嵌套消息 (三轴 has 位全置). */
void gmSetWordPos(game::common::PB_GraphicsAttr *attr, WCoord const &pos)
{
  game::common::PB_Vector3 *v = attr->mutable_WordPos();
  v->set_X(pos.x);
  v->set_Y(pos.y);
  v->set_Z(pos.z);
}

}  // namespace

GraphicsMgr::GraphicsMgr()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

GraphicsMgr::~GraphicsMgr()
{
}

void GraphicsMgr::update(float f)
{
  // 原库: 取 f0008 上的成员指针当 this, 把 float 实参原样转给 MoveByTextMgr::update.
  reinterpret_cast<Ogre::MoveByTextMgr*>(static_cast<uintptr_t>(f0008_u32))->update(f);
}

void GraphicsMgr::update(float, ClientActor*, Ogre::Vector3 const&)
{
}

void GraphicsMgr::removeTrigger(ClientActor* arg0)
{
  auto_00e1db44((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void GraphicsMgr::addToRender(Ogre::CullResult* arg0, Ogre::CullFrustum* arg1)
{
  auto_00e1b2c8((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

void GraphicsMgr::onCull(Ogre::CullResult* arg0, Ogre::CullFrustum* arg1, ClientActor* arg2)
{
  auto_00e1b658((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (int *)((uintptr_t)arg2));
}

// ---- SnycGraphicsData @ 0x00e1c948 ----
void GraphicsMgr::SnycGraphicsData()
{
  /* +0x4 持有 Graphicsdata 实例; 非空时先发送数据再清空缓冲. */
  Graphicsdata *data = reinterpret_cast<Graphicsdata *>(rbGetPtrSlot(f0004_u32));
  if (data != 0) {
    data->senddata();
    data->clear();
  }
}

void GraphicsMgr::clear()
{
  auto_00e1bfe8((int)((uintptr_t)this));
}

void GraphicsMgr::createFloatingTextByObj(long long arg0, char const* arg1, int arg2, int arg3, Ogre::Vector3 arg4, int arg5, bool arg6, int arg7, int arg8, int arg9)
{
  auto_00e1d2b0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)&arg4), (undefined4)((uintptr_t)(arg5)), (undefined4 *)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)), (char)((uintptr_t)(arg8)), (undefined4)((uintptr_t)(arg9)));
}

void GraphicsMgr::createFloatingTextByPos(WCoord const& arg0, char const* arg1, int arg2, int arg3, bool arg4, int arg5, int arg6, int arg7)
{
  auto_00e1d1ac((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (char)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}

int GraphicsMgr::createGraphicsProgressByObj(long long, int, int, unsigned int, int, Ogre::Vector3, int, bool, int, int, int)
{
  return (int)0;
}

int GraphicsMgr::createGraphicsProgressByPos(WCoord const&, int, int, unsigned int, int, bool, int, int, int)
{
  return (int)0;
}

void GraphicsMgr::createGraphicsTextByObj(long long arg0, char const* arg1, int arg2, int arg3, int arg4, Ogre::Vector3 arg5, int arg6, bool arg7, int arg8, int arg9, int arg10)
{
  auto_00e1cd60((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)&arg5), (int)((uintptr_t)(arg6)), (undefined4 *)((uintptr_t)(arg7)), (undefined4)((uintptr_t)(arg8)), (char)((uintptr_t)(arg9)), (int)((uintptr_t)(arg10)));
}

int GraphicsMgr::createGraphicsTextByPos(WCoord const&, char const*, int, int, int, bool, int, int, int)
{
  return (int)0;
}

void GraphicsMgr::removeGraphicsByID(int arg0)
{
  auto_00e1c290((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void GraphicsMgr::removeGraphicsByObj(long long arg0, int arg1, int arg2, bool arg3)
{
  auto_00e1dee0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

void GraphicsMgr::removeGraphicsByPos(WCoord const& arg0, int arg1, int arg2, bool arg3)
{
  auto_00e1dcfc((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (char)((uintptr_t)(arg3)));
}

void GraphicsMgr::removeListen(_cg_tmpl_std_vector_int_std_allocator_int_const const& arg0)
{
  auto_00e1ba50((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void GraphicsMgr::snycAllGraphics(int arg0)
{
  auto_00e1e0a0((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

/* snycCreateFloatingText @ 00e1d038: 构造 PB_PlayGraphicsHC(Operateid=1) 的单个 Type=2 文本属性并经 sendBroadCast(0x17d9) 广播. */
void GraphicsMgr::snycCreateFloatingText(long long bindObjID, int graphicsId,
                                         WCoord const &pos, char const *title,
                                         int fontSize, int groupId, int x2, int y2)
{
  if (gmShouldSkipByPlayerCtrl()) {
    return;
  }
  game::hc::PB_PlayGraphicsHC msg;
  msg.set_Operateid(1);
  game::common::PB_GraphicsAttr *const attr = msg.add_graphicsinfo();
  attr->set_grapicsid(graphicsId);
  attr->set_Type(2);
  attr->set_Title(title);
  attr->set_Groupid(groupId);
  attr->set_Fontsize(fontSize);
  attr->set_bindObjID(static_cast<uint64_t>(bindObjID));
  attr->set_x2(x2);
  attr->set_y2(y2);
  gmSetWordPos(attr, pos);
  GameNetManager::getInstance()->sendBroadCast(
      static_cast<game::common::ePBMsgCode>(0x17d9),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
      static_cast<PacketReliability>(3));
  return;
}

/* snycCreateGraphicsProgress @ 00e1d488: 构造 PB_PlayGraphicsHC(Operateid=1) 的单个 Type=3 进度条属性并经 sendBroadCast(0x17d9) 广播. */
void GraphicsMgr::snycCreateGraphicsProgress(long long bindObjID, int graphicsId,
                                             WCoord const &pos, int curVal,
                                             int maxVal, unsigned int color,
                                             int groupId, int x2, int y2)
{
  if (gmShouldSkipByPlayerCtrl()) {
    return;
  }
  game::hc::PB_PlayGraphicsHC msg;
  msg.set_Operateid(1);
  game::common::PB_GraphicsAttr *const attr = msg.add_graphicsinfo();
  attr->set_grapicsid(graphicsId);
  attr->set_Type(3);
  attr->set_Groupid(groupId);
  attr->set_CurVal(curVal);
  attr->set_MaxVal(maxVal);
  attr->set_Color(static_cast<int32_t>(color));
  attr->set_bindObjID(static_cast<uint64_t>(bindObjID));
  attr->set_x2(x2);
  attr->set_y2(y2);
  gmSetWordPos(attr, pos);
  GameNetManager::getInstance()->sendBroadCast(
      static_cast<game::common::ePBMsgCode>(0x17d9),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
      static_cast<PacketReliability>(3));
  return;
}

/* snycCreateGraphicsText @ 00e1c960: 构造 PB_PlayGraphicsHC(Operateid=1) 的单个 Type=1 文本属性并经 sendBroadCast(0x17d9) 广播. */
void GraphicsMgr::snycCreateGraphicsText(long long bindObjID, int graphicsId,
                                         WCoord const &pos, char const *title,
                                         int fontSize, int groupId, int apha,
                                         int x2, int y2)
{
  if (gmShouldSkipByPlayerCtrl()) {
    return;
  }
  game::hc::PB_PlayGraphicsHC msg;
  msg.set_Operateid(1);
  game::common::PB_GraphicsAttr *const attr = msg.add_graphicsinfo();
  attr->set_grapicsid(graphicsId);
  attr->set_Type(1);
  attr->set_Title(title);
  attr->set_Groupid(groupId);
  attr->set_Apha(apha);
  attr->set_Fontsize(fontSize);
  attr->set_bindObjID(static_cast<uint64_t>(bindObjID));
  attr->set_x2(x2);
  attr->set_y2(y2);
  gmSetWordPos(attr, pos);
  GameNetManager::getInstance()->sendBroadCast(
      static_cast<game::common::ePBMsgCode>(0x17d9),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
      static_cast<PacketReliability>(3));
  return;
}

void GraphicsMgr::snycRemoveGraphics(_cg_tmpl_std_vector_int_std_allocator_int_const const& arg0)
{
  auto_00e1da44((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void GraphicsMgr::updateFloatingTextById(int n1, char const* p2)
{
  // 原库: 取 f0008 上的成员指针当 this, 两个实参原样转给 FloatingTextMgr::updateById.
  reinterpret_cast<FloatingTextMgr*>(static_cast<uintptr_t>(f0008_u32))->updateById(n1, p2);
}

void GraphicsMgr::updateGraphicsById(int arg0, int arg1, int arg2, int arg3)
{
  auto_00e1c320((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (uint)((uintptr_t)(arg3)));
}

void GraphicsMgr::updateGraphicsTextById(int arg0, char const* arg1, int arg2, int arg3)
{
  auto_00e1c190((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

unsigned int GraphicsMgr::CurGraphicsId = 0;

static_assert(sizeof(GraphicsMgr_layout32) == 72, "sizeof mismatch for GraphicsMgr");
static_assert(offsetof(GraphicsMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(GraphicsMgr_layout32, _pad_002c) == 44, "offset mismatch");


static void auto_00e1bfe8(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x18;
  for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != iVar3; iVar1 = func_0x0185ead8(iVar1)) {
    if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x14) + 4))();
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  while (iVar1 != 0) {
    func_0x00e1bef0(param_1 + 0x14,*(undefined4 *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0x20) = iVar3;
  *(int *)(param_1 + 0x24) = iVar3;
  iVar1 = *(int *)(param_1 + 0x38);
  iVar3 = param_1 + 0x30;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  for (; iVar1 != iVar3; iVar1 = func_0x0185ead8(iVar1)) {
    if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x14) + 4))();
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x34);
  while (iVar1 != 0) {
    func_0x00e1bf10(param_1 + 0x2c,*(undefined4 *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0x38) = iVar3;
  *(int *)(param_1 + 0x3c) = iVar3;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  func_0x00e46f98(*(undefined4 *)(param_1 + 8));
  return;
}





static void auto_00e1c290(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_2;
  iVar1 = func_0x00e1c15c(param_1 + 0x2c,auStack_1c);
  if (param_1 + 0x30 == iVar1) {
    iVar1 = func_0x00e1c25c(param_1 + 0x14,auStack_1c);
    if (param_1 + 0x18 == iVar1) {
      func_0x00e47494(*(undefined4 *)(param_1 + 8),auStack_1c[0]);
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x14) + 4))();
        *(undefined4 *)(iVar1 + 0x14) = 0;
      }
      func_0x0185eda4(iVar1,param_1 + 0x18);
      func_0x018414b4();
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x14) + 4))();
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    func_0x0185eda4(iVar1,param_1 + 0x30);
    func_0x018414b4();
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
  }
  return;
}





static void auto_00e1db44(int param_1, int *param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  piVar1 = *(int **)(**(int **)(iRam00e1dcf8 + 0xe1db56) + 0x90);
  if ((((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 == 0)) &&
      (param_2 != (int *)0x0)) &&
     (((iVar2 = (**(code **)(*param_2 + 0x140))(param_2), iVar2 == 5 ||
       (iVar3 = func_0x00d532c8(), iVar3 != 0)) || (iVar2 = func_0x00d5328c(iVar2), iVar2 != 0)))) {
    iStack_34 = 0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    iVar3 = param_2[0x38];
    iVar5 = param_2[0x39];
    iVar6 = param_1 + 0x18;
    iVar2 = *(int *)(param_1 + 0x20);
    while (iVar2 != iVar6) {
      while (piVar1 = *(int **)(iVar2 + 0x14), piVar1 != (int *)0x0) {
        if ((piVar1[0x5a] == iVar3) && (piVar1[0x5b] == iVar5)) {
          iStack_38 = piVar1[0x5d];
          if (piStack_30 == piStack_2c) {
            func_0x006a76cc(&iStack_34,&iStack_38);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = piStack_30 + 1;
          }
          (**(code **)(*piVar1 + 4))(piVar1);
          break;
        }
        iVar2 = func_0x0185ead8(iVar2);
        if (iVar2 == iVar6) goto code_r0x00e1dbee;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      iVar4 = func_0x0185ead8(iVar2);
      func_0x0185eda4(iVar2,iVar6);
      func_0x018414b4();
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
      iVar2 = iVar4;
    }
code_r0x00e1dbee:
    iVar6 = param_1 + 0x30;
    iVar2 = *(int *)(param_1 + 0x38);
    while (iVar2 != iVar6) {
      while (piVar1 = *(int **)(iVar2 + 0x14), piVar1 != (int *)0x0) {
        if ((piVar1[0x6c] == iVar3) && (piVar1[0x6d] == iVar5)) {
          iStack_38 = piVar1[0x6f];
          if (piStack_30 == piStack_2c) {
            func_0x006a76cc(&iStack_34,&iStack_38);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = piStack_30 + 1;
          }
          (**(code **)(*piVar1 + 4))(piVar1);
          break;
        }
        iVar2 = func_0x0185ead8(iVar2);
        if (iVar2 == iVar6) goto code_r0x00e1dc22;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      iVar4 = func_0x0185ead8(iVar2);
      func_0x0185eda4(iVar2,iVar6);
      func_0x018414b4();
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
      iVar2 = iVar4;
    }
code_r0x00e1dc22:
    func_0x00e1ba50(param_1,&iStack_34);
    FUN_00e1da44(param_1,&iStack_34);
    if (iStack_34 != 0) {
      func_0x018414b4();
    }
  }
  return;
}





static void auto_00e1b2c8(int param_1, int param_2, undefined4 param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  
  func_0x00eedbdc(*(undefined4 *)(param_1 + 8));
  iVar3 = *(int *)(param_1 + 0x20);
joined_r0x00e1b2ea:
  if (iVar3 != param_1 + 0x18) {
    do {
      piVar2 = *(int **)(iVar3 + 0x14);
      if (((piVar2 != (int *)0x0) && (*(char *)((intptr_t)piVar2 + 0xc3) != '\0')) &&
         (piVar2[0x5a] == 0 && piVar2[0x5b] == 0)) {
        if ((char)piVar2[0x30] != '\0') {
          (**(code **)(*piVar2 + 0x48))(piVar2);
        }
        iVar1 = func_0x00e5516c(param_3,piVar2 + 0x26);
        if (iVar1 == 1) {
          *(undefined1 *)(piVar2 + 0x65) = 0;
        }
        else {
          iVar1 = func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),piVar2,piVar2[0x41],0);
          if (iVar1 != 0) goto code_r0x00e1b35a;
          *(undefined1 *)(piVar2 + 0x65) = 0;
        }
      }
      iVar3 = func_0x0185ead8(iVar3);
      if (iVar3 == param_1 + 0x18) break;
    } while( true );
  }
  iVar3 = *(int *)(param_1 + 0x38);
  do {
    while( true ) {
      if (iVar3 == param_1 + 0x30) {
        return;
      }
      piVar2 = *(int **)(iVar3 + 0x14);
      if (((piVar2 != (int *)0x0) && (*(char *)((intptr_t)piVar2 + 0xc3) != '\0')) &&
         (piVar2[0x6c] == 0 && piVar2[0x6d] == 0)) break;
code_r0x00e1b398:
      iVar3 = func_0x0185ead8(iVar3);
    }
    if ((char)piVar2[0x30] != '\0') {
      (**(code **)(*piVar2 + 0x48))(piVar2);
    }
    iVar1 = func_0x00e5516c(param_3,piVar2 + 0x26);
    if (iVar1 == 1) {
      *(undefined1 *)(piVar2 + 0x77) = 0;
      goto code_r0x00e1b398;
    }
    iVar1 = func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),piVar2,piVar2[0x41],0);
    if (iVar1 == 0) {
      *(undefined1 *)(piVar2 + 0x77) = 0;
      goto code_r0x00e1b398;
    }
    *(undefined1 *)(piVar2 + 0x77) = 1;
    piVar2[0x3f] = **(int **)(iRam00e1b444 + 0xe1b3fe);
    iVar3 = func_0x0185ead8(iVar3);
  } while( true );
code_r0x00e1b35a:
  *(undefined1 *)(piVar2 + 0x65) = 1;
  piVar2[0x3f] = **(int **)(iRam00e1b440 + 0xe1b36a);
  iVar3 = func_0x0185ead8(iVar3);
  goto joined_r0x00e1b2ea;
}





static void auto_00e1b658(int param_1, int param_2, undefined4 param_3, int *param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_4 == (int *)0x0) ||
     (((iVar1 = (**(code **)(*param_4 + 0x140))(param_4), iVar1 != 5 &&
       (iVar2 = func_0x00d532c8(), iVar2 == 0)) && (iVar1 = func_0x00d5328c(iVar1), iVar1 == 0)))) {
    return;
  }
  iVar2 = param_4[0x39];
  iVar5 = param_4[0x38];
  iVar1 = *(int *)(param_1 + 0x20);
joined_r0x00e1b6a0:
  if (iVar1 != param_1 + 0x18) {
    do {
      iVar4 = *(int *)(iVar1 + 0x14);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x168) == iVar5)) && (*(int *)(iVar4 + 0x16c) == iVar2)
         ) {
        iVar3 = func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),iVar4,
                                *(undefined4 *)(iVar4 + 0x104),0);
        if (iVar3 != 0) goto code_r0x00e1b6ee;
        *(undefined1 *)(iVar4 + 0x194) = 0;
      }
      iVar1 = func_0x0185ead8(iVar1);
      if (iVar1 == param_1 + 0x18) break;
    } while( true );
  }
  iVar1 = *(int *)(param_1 + 0x38);
joined_r0x00e1b70c:
  if (iVar1 == param_1 + 0x30) {
    return;
  }
  do {
    iVar4 = *(int *)(iVar1 + 0x14);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x1b0) == iVar5)) && (*(int *)(iVar4 + 0x1b4) == iVar2))
    {
      iVar3 = func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),iVar4,
                              *(undefined4 *)(iVar4 + 0x104),0);
      if (iVar3 != 0) goto code_r0x00e1b75e;
      *(undefined1 *)(iVar4 + 0x1dc) = 0;
    }
    iVar1 = func_0x0185ead8(iVar1);
    if (iVar1 == param_1 + 0x30) {
      return;
    }
  } while( true );
code_r0x00e1b6ee:
  *(undefined1 *)(iVar4 + 0x194) = 1;
  iVar1 = func_0x0185ead8(iVar1);
  goto joined_r0x00e1b6a0;
code_r0x00e1b75e:
  *(undefined1 *)(iVar4 + 0x1dc) = 1;
  iVar1 = func_0x0185ead8(iVar1);
  goto joined_r0x00e1b70c;
}





static void auto_00e1dee0(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, char param_7){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iStack_34 = 0;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  if (param_6 == 2) {
    func_0x00e478c4(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4,param_5,&iStack_34);
  }
  else {
    if (param_6 == 3) {
      iVar1 = *(int *)(param_1 + 0x20);
code_r0x00e1e004:
      do {
        if (iVar1 == param_1 + 0x18) goto code_r0x00e1df18;
        piVar3 = *(int **)(iVar1 + 0x14);
        if (piVar3 != (int *)0x0) {
          if (((piVar3[0x5c] != param_5) || (piVar3[0x5a] != param_3)) || (piVar3[0x5b] != param_4))
          {
            iVar1 = func_0x0185ead8(iVar1);
            goto code_r0x00e1e004;
          }
          iStack_38 = piVar3[0x5d];
          if (piStack_30 == piStack_2c) {
            func_0x006a76cc(&iStack_34,&iStack_38);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = piStack_30 + 1;
          }
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        iVar2 = func_0x0185ead8(iVar1);
        func_0x0185eda4(iVar1,param_1 + 0x18);
        func_0x018414b4();
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        iVar1 = iVar2;
      } while( true );
    }
    if (param_6 == 1) {
      iVar1 = *(int *)(param_1 + 0x38);
code_r0x00e1df60:
      do {
        if (iVar1 == param_1 + 0x30) break;
        piVar3 = *(int **)(iVar1 + 0x14);
        if (piVar3 != (int *)0x0) {
          if (((param_5 != piVar3[0x6e]) || (piVar3[0x6c] != param_3)) || (piVar3[0x6d] != param_4))
          {
            iVar1 = func_0x0185ead8(iVar1);
            goto code_r0x00e1df60;
          }
          iStack_38 = piVar3[0x6f];
          if (piStack_30 == piStack_2c) {
            func_0x006a76cc(&iStack_34,&iStack_38);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = piStack_30 + 1;
          }
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        iVar2 = func_0x0185ead8(iVar1);
        func_0x0185eda4(iVar1,param_1 + 0x30);
        func_0x018414b4();
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
        iVar1 = iVar2;
      } while( true );
    }
  }
code_r0x00e1df18:
  func_0x00e1ba50(param_1,&iStack_34);
  if (param_7 != '\0') {
    FUN_00e1da44(param_1,&iStack_34);
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_00e1dcfc(int param_1, int *param_2, int param_3, int param_4, char param_5){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iStack_34 = 0;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  if (param_4 == 2) {
    func_0x00e479ac(*(undefined4 *)(param_1 + 8),param_2,param_3,&iStack_34);
  }
  else if (param_4 == 3) {
    iVar3 = *(int *)(param_1 + 0x20);
    iVar4 = param_1 + 0x18;
    while (iVar3 != iVar4) {
      piVar2 = *(int **)(iVar3 + 0x14);
      iVar1 = iVar3;
      while (piVar2 != (int *)0x0) {
        if ((((piVar2[0x5c] == param_3) && (piVar2[0x61] == *param_2)) &&
            (piVar2[0x62] == param_2[1])) && (piVar2[99] == param_2[2])) {
          iStack_38 = piVar2[0x5d];
          if (piStack_30 == piStack_2c) {
            func_0x006a76cc(&iStack_34,&iStack_38);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = piStack_30 + 1;
          }
          (**(code **)(*piVar2 + 4))(piVar2);
          break;
        }
        iVar1 = func_0x0185ead8(iVar1);
        if (iVar1 == iVar4) goto code_r0x00e1dd2e;
        piVar2 = *(int **)(iVar1 + 0x14);
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      iVar3 = func_0x0185ead8(iVar1);
      func_0x0185eda4(iVar1,iVar4);
      func_0x018414b4();
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
  }
  else if (param_4 == 1) {
    iVar3 = *(int *)(param_1 + 0x38);
    iVar4 = param_1 + 0x30;
    while (iVar3 != iVar4) {
      piVar2 = *(int **)(iVar3 + 0x14);
      iVar1 = iVar3;
      while (piVar2 != (int *)0x0) {
        if (((param_3 == piVar2[0x6e]) && (piVar2[0x73] == *param_2)) &&
           ((piVar2[0x74] == param_2[1] && (piVar2[0x75] == param_2[2])))) {
          iStack_38 = piVar2[0x6f];
          if (piStack_30 == piStack_2c) {
            func_0x006a76cc(&iStack_34,&iStack_38);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_38;
            }
            piStack_30 = piStack_30 + 1;
          }
          (**(code **)(*piVar2 + 4))(piVar2);
          break;
        }
        iVar1 = func_0x0185ead8(iVar1);
        if (iVar1 == iVar4) goto code_r0x00e1dd2e;
        piVar2 = *(int **)(iVar1 + 0x14);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      iVar3 = func_0x0185ead8(iVar1);
      func_0x0185eda4(iVar1,iVar4);
      func_0x018414b4();
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    }
  }
code_r0x00e1dd2e:
  FUN_00e1ba50(param_1,&iStack_34);
  if (param_5 != '\0') {
    FUN_00e1da44(param_1,&iStack_34);
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_00e1ba50(undefined4 param_1, int *param_2){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  int aiStack_dc [10];
  undefined1 auStack_b4 [8];
  int iStack_ac;
  int aiStack_a8 [35];
  
  iVar4 = iRam00e1bbe4 + 0xe1ba58;
  piVar1 = *(int **)(**(int **)(iVar4 + iRam00e1bbe8) + 0x90);
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 == 0)) {
    func_0x0185d3c8(aiStack_dc,0x18);
    iVar2 = *param_2;
    uVar5 = 0;
    if (param_2[1] - iVar2 >> 2 != 0) {
      iVar6 = iRam00e1bbec + 0xe1baa0;
      do {
        uVar3 = func_0x0185af7c(aiStack_dc + 2,*(undefined4 *)(uVar5 * 4 + iVar2));
        func_0x0185a8a0(uVar3,iVar6,1);
        iVar2 = *param_2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uintptr_t)(param_2[1] - iVar2 >> 2));
    }
    iVar2 = func_0x00ee6bf8();
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar4 + iRam00e1bbf8);
    }
    else {
      func_0x0185c90c(&iStack_e0,aiStack_dc + 3);
      func_0x00ee677c(iVar2,iRam00e1bbf0 + 0xe1bad8,iRam00e1bbf4 + 0xe1bada,iStack_e0);
      iVar2 = *(int *)(iVar4 + iRam00e1bbf8);
      if ((iStack_e0 + -0xc != iVar2) &&
         (iVar6 = func_0x018858cc(iStack_e0 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iStack_e0 + -0xc,auStack_e4);
      }
    }
    aiStack_dc[2] = *(int *)(iVar4 + iRam00e1bbfc);
    aiStack_dc[0] = aiStack_dc[2] + 0xc;
    aiStack_a8[0] = aiStack_dc[2] + 0x34;
    aiStack_dc[2] = aiStack_dc[2] + 0x20;
    aiStack_dc[3] = *(int *)(iVar4 + iRam00e1bc00) + 8;
    if ((iStack_ac + -0xc != iVar2) &&
       (iVar2 = func_0x018858cc(iStack_ac + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iStack_ac + -0xc,&iStack_e0);
    }
    aiStack_dc[3] = *(int *)(iVar4 + iRam00e1bc04) + 8;
    func_0x01857af0(auStack_b4);
    iVar2 = *(int *)(iVar4 + iRam00e1bc08);
    *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(*(int *)(iVar2 + 4) + -0xc)) =
         *(undefined4 *)(iVar2 + 0x18);
    aiStack_dc[2] = *(int *)(iVar2 + 0x10);
    *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[2] + -0xc) + 8) =
         *(undefined4 *)(iVar2 + 0x14);
    aiStack_dc[0] = *(int *)(iVar2 + 8);
    *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(undefined4 *)(iVar2 + 0xc)
    ;
    aiStack_a8[0] = *(int *)(iVar4 + iRam00e1bc0c) + 8;
    func_0x01845910(aiStack_a8);
  }
  return;
}





static void auto_00e1e0a0(int param_1, undefined4 param_2){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_4c [8];
  uint uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (((**(int **)(iRam00e1e430 + 0xe1e0b2) == 0) ||
      (piVar1 = *(int **)(**(int **)(iRam00e1e430 + 0xe1e0b2) + 0x90), piVar1 == (int *)0x0)) ||
     (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 == 0)) {
    func_0x0090e4e4(auStack_4c);
    uStack_2c = 1;
    uStack_44 = uStack_44 | 1;
    iVar2 = *(int *)(param_1 + 0x38);
    iVar4 = param_1 + 0x30;
    if (iVar2 != iVar4) {
code_r0x00e1e242:
      do {
        if (iStack_38 < iStack_34) {
          iVar8 = iStack_38 + 1;
          iVar10 = *(int *)(iStack_38 * 4 + iStack_3c);
          iStack_38 = iVar8;
          if (iVar10 != 0) goto code_r0x00e1e126;
        }
        else {
          if (iStack_34 == iStack_30) {
            func_0x01665760(&iStack_3c,iStack_34 + 1);
          }
          iVar10 = func_0x01843798(0x48);
          func_0x008bd744();
          iStack_34 = iStack_34 + 1;
          *(int *)(iStack_38 * 4 + iStack_3c) = iVar10;
          iStack_38 = iStack_38 + 1;
code_r0x00e1e126:
          piVar1 = *(int **)(iVar10 + 0x18);
          uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x11c);
          *(uint *)(iVar10 + 8) = *(uint *)(iVar10 + 8) | 8;
          if (piVar1 == (int *)**(int **)(iRam00e1e434 + 0xe1e140)) {
            piVar1 = (int *)func_0x01843798(4);
            *piVar1 = *(int *)(iRam00e1e460 + 0xe1e428) + 0xc;
            *(int **)(iVar10 + 0x18) = piVar1;
          }
          uVar3 = func_0x00642430(uVar7);
          func_0x0187157c(piVar1,uVar7,uVar3);
          uVar9 = *(uint *)(iVar10 + 8);
          *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x148);
          *(uint *)(iVar10 + 8) = uVar9 | 0x100;
          *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x1b8);
          *(uint *)(iVar10 + 8) = uVar9 | 0x104;
          *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x1d8);
          *(uint *)(iVar10 + 8) = uVar9 | 0x106;
          uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x1b4);
          *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x1b0);
          *(undefined4 *)(iVar10 + 0x3c) = uVar7;
          *(uint *)(iVar10 + 8) = uRam00e1e438 | uVar9;
          *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x1bc);
          *(uint *)(iVar10 + 8) = uRam00e1e43c | uVar9;
          *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x144);
          *(uint *)(iVar10 + 8) = uRam00e1e440 | uVar9;
          uVar7 = func_0x0188556c(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x158));
          uVar6 = uRam00e1e444;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(uint *)(iVar10 + 8) = uVar6 | uVar9;
          uVar7 = func_0x0188556c(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x15c));
          uVar6 = uRam00e1e448;
          *(undefined4 *)(iVar10 + 0x44) = uVar7;
          *(uint *)(iVar10 + 8) = uVar9 | uVar6;
          iVar8 = *(int *)(iVar10 + 0x34);
          if (iVar8 == 0) {
            iVar8 = func_0x01843798(0x1c);
            func_0x008b0598();
            *(int *)(iVar10 + 0x34) = iVar8;
          }
          iVar10 = *(int *)(iVar2 + 0x14);
          if ((*(int *)(iVar10 + 0x1b4) < 1) &&
             ((*(int *)(iVar10 + 0x1b4) != 0 || (*(int *)(iVar10 + 0x1b0) == 0)))) {
            uVar7 = *(undefined4 *)(iVar10 + 0x1cc);
            uVar3 = *(undefined4 *)(iVar10 + 0x1d0);
            *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar10 + 0x1d4);
            *(undefined4 *)(iVar8 + 0x14) = uVar3;
            *(undefined4 *)(iVar8 + 0x10) = uVar7;
            *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 7;
            iVar2 = func_0x0185ead8(iVar2);
            if (iVar2 == iVar4) break;
            goto code_r0x00e1e242;
          }
          uVar3 = *(undefined4 *)(iVar10 + 0x1c4);
          uVar5 = *(undefined4 *)(iVar10 + 0x1c8);
          uVar6 = *(uint *)(iVar8 + 8);
          uVar7 = func_0x0188556c(*(undefined4 *)(iVar10 + 0x1c0));
          *(undefined4 *)(iVar8 + 0x10) = uVar7;
          uVar7 = func_0x0188556c(uVar3);
          *(undefined4 *)(iVar8 + 0x14) = uVar7;
          *(uint *)(iVar8 + 8) = uVar6 | 7;
          uVar7 = func_0x0188556c(uVar5);
          *(undefined4 *)(iVar8 + 0x18) = uVar7;
        }
        iVar2 = func_0x0185ead8(iVar2);
      } while (iVar2 != iVar4);
    }
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != param_1 + 0x18) {
      do {
        if (iStack_38 < iStack_34) {
          iVar10 = iStack_38 + 1;
          iVar4 = *(int *)(iStack_38 * 4 + iStack_3c);
          iStack_38 = iVar10;
          if (iVar4 != 0) goto code_r0x00e1e306;
        }
        else {
          if (iStack_34 == iStack_30) {
            func_0x01665760(&iStack_3c,iStack_34 + 1);
          }
          iVar4 = func_0x01843798(0x48);
          func_0x008bd744();
          iStack_34 = iStack_34 + 1;
          *(int *)(iStack_38 * 4 + iStack_3c) = iVar4;
          iStack_38 = iStack_38 + 1;
code_r0x00e1e306:
          uVar9 = *(uint *)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x114);
          *(uint *)(iVar4 + 8) = uVar9 | 0x20;
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x118);
          *(uint *)(iVar4 + 8) = uVar9 | 0x60;
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x154);
          *(uint *)(iVar4 + 8) = uVar9 | 0xe0;
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x170);
          *(uint *)(iVar4 + 8) = uVar9 | 0xe4;
          *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 400);
          *(uint *)(iVar4 + 8) = uVar9 | 0xe6;
          uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x16c);
          *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x168);
          *(undefined4 *)(iVar4 + 0x3c) = uVar7;
          *(uint *)(iVar4 + 8) = uRam00e1e450 | uVar9;
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x174);
          *(uint *)(iVar4 + 8) = uRam00e1e454 | uVar9;
          uVar7 = func_0x0188556c(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x160));
          uVar6 = uRam00e1e458;
          *(undefined4 *)(iVar4 + 0x40) = uVar7;
          *(uint *)(iVar4 + 8) = uVar6 | uVar9;
          uVar7 = func_0x0188556c(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x164));
          uVar6 = uRam00e1e45c;
          *(undefined4 *)(iVar4 + 0x44) = uVar7;
          *(uint *)(iVar4 + 8) = uVar9 | uVar6;
          iVar10 = *(int *)(iVar4 + 0x34);
          if (iVar10 == 0) {
            iVar10 = func_0x01843798(0x1c);
            func_0x008b0598();
            *(int *)(iVar4 + 0x34) = iVar10;
          }
          iVar4 = *(int *)(iVar2 + 0x14);
          if ((*(int *)(iVar4 + 0x16c) < 1) &&
             ((*(int *)(iVar4 + 0x16c) != 0 || (*(int *)(iVar4 + 0x168) == 0)))) {
            uVar7 = *(undefined4 *)(iVar4 + 0x188);
            uVar3 = *(undefined4 *)(iVar4 + 0x18c);
            *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar4 + 0x184);
            *(undefined4 *)(iVar10 + 0x14) = uVar7;
            *(undefined4 *)(iVar10 + 0x18) = uVar3;
            *(uint *)(iVar10 + 8) = *(uint *)(iVar10 + 8) | 7;
          }
          else {
            uVar3 = *(undefined4 *)(iVar4 + 0x17c);
            uVar5 = *(undefined4 *)(iVar4 + 0x180);
            uVar6 = *(uint *)(iVar10 + 8);
            uVar7 = func_0x0188556c(*(undefined4 *)(iVar4 + 0x178));
            *(undefined4 *)(iVar10 + 0x10) = uVar7;
            uVar7 = func_0x0188556c(uVar3);
            *(undefined4 *)(iVar10 + 0x14) = uVar7;
            *(uint *)(iVar10 + 8) = uVar6 | 7;
            uVar7 = func_0x0188556c(uVar5);
            *(undefined4 *)(iVar10 + 0x18) = uVar7;
          }
        }
        iVar2 = func_0x0185ead8(iVar2);
      } while (iVar2 != param_1 + 0x18);
    }
    uVar7 = func_0x00846d38();
    func_0x00849634(uVar7,param_2,uRam00e1e44c,auStack_4c,0,1,3,1,0);
    func_0x0090e550(auStack_4c);
  }
  return;
}





static void auto_00e1da44(undefined4 param_1, int *param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_44 [8];
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  piVar1 = *(int **)(**(int **)(iRam00e1db3c + 0xe1da52) + 0x90);
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 == 0)) {
    func_0x0090e4e4(auStack_44);
    uStack_3c = uStack_3c | 1;
    iVar6 = param_2[1];
    iVar2 = *param_2;
    uStack_24 = 0;
    uVar7 = 0;
    if (iVar6 - iVar2 >> 2 != 0) {
      do {
        while (iStack_2c <= iStack_30) {
          if (iStack_2c == iStack_28) {
            func_0x01665760(&iStack_34,iStack_2c + 1);
          }
          iVar3 = func_0x01843798(0x48);
          func_0x008bd744();
          iStack_2c = iStack_2c + 1;
          *(int *)(iStack_30 * 4 + iStack_34) = iVar3;
          iVar2 = *param_2;
          iStack_30 = iStack_30 + 1;
code_r0x00e1dabc:
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + uVar7 * 4);
          uVar7 = uVar7 + 1;
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 1;
          iVar2 = *param_2;
          iVar6 = param_2[1];
          if ((uintptr_t)(iVar6 - iVar2 >> 2) <= uVar7) goto code_r0x00e1daf8;
        }
        iVar5 = iStack_30 + 1;
        iVar3 = *(int *)(iStack_30 * 4 + iStack_34);
        iStack_30 = iVar5;
        if (iVar3 != 0) goto code_r0x00e1dabc;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uintptr_t)(iVar6 - iVar2 >> 2));
    }
code_r0x00e1daf8:
    uVar4 = func_0x00846d38();
    func_0x008497e8(uVar4,uRam00e1db40,auStack_44,0,1,3);
    func_0x0090e550(auStack_44);
  }
  return;
}





static void auto_00e1c320(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5){
  int iVar1;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_2;
  iVar1 = func_0x00e1c25c(param_1 + 0x14,auStack_1c);
  if (iVar1 != param_1 + 0x18) {
    (**(code **)(**(int **)(iVar1 + 0x14) + 0x74))(*(int **)(iVar1 + 0x14),param_3,param_4);
    if (0 < (intptr_t)param_5) {
      func_0x00eec1d0(*(undefined4 *)(iVar1 + 0x14),(param_5 & 0xffffff) >> 0x10,
                      (param_5 & 0xffff) >> 8,param_5 & 0xff,0xff);
    }
    func_0x00e1b8f4(*(undefined4 *)(param_1 + 4),auStack_1c[0],param_3,param_4,param_5);
  }
  return;
}





static void auto_00e1c190(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_2c [2];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  auStack_2c[0] = param_2;
  iVar1 = func_0x00e1c15c(param_1 + 0x2c,auStack_2c);
  if (iVar1 == param_1 + 0x30) {
    func_0x00e1ba44(param_1,auStack_2c[0],param_3);
  }
  else {
    func_0x00e1bda0(*(undefined4 *)(param_1 + 4),auStack_2c[0],param_3,param_4,param_5);
    if (0 < param_4) {
      func_0x00eec708(*(undefined4 *)(iVar1 + 0x14),param_4);
    }
    if (0 < param_5) {
      func_0x00eed090(*(undefined4 *)(iVar1 + 0x14),param_5);
    }
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    func_0x018722e4(&iStack_1c,param_3,auStack_24);
    func_0x00eec6f0(uVar3,&iStack_1c);
    if ((iStack_1c + -0xc != *(int *)(iRam00e1c254 + 0xe1c1fe)) &&
       (iVar2 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iStack_1c + -0xc,auStack_20);
    }
    func_0x00eec738(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_1 + 0x44),0x1000);
  }
  return;
}





static undefined4 auto_00e1d2b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 *param_8, undefined4 param_9, char param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (((param_10 == '\0') ||
      ((piVar5 = (int *)func_0x009ac924(**(undefined4 **)(iRam00e1d480 + 0xe1d3f2),param_2,param_3,
                                        param_4), piVar5 != (int *)0x0 &&
       (((iVar6 = (**(code **)(*piVar5 + 0x140))(), iVar6 == 5 ||
         (iVar4 = func_0x00d532c8(), iVar4 != 0)) || (iVar6 = func_0x00d5328c(iVar6), iVar6 != 0))))
      )) && (piVar5 = *(int **)(**(int **)(iRam00e1d474 + 0xe1d2d8) + 0x90), piVar5 != (int *)0x0))
  {
    uVar8 = (**(code **)(*piVar5 + 0xa8))();
    iVar6 = func_0x00d679ec((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),param_3,param_4);
    if (iVar6 != 0) {
      uVar1 = func_0x01885094(param_9);
      uVar2 = func_0x01885140(uVar1,param_8[1]);
      uVar3 = func_0x01885140(uVar1,param_8[2]);
      uVar1 = func_0x01885140(*param_8,uVar1);
      param_8[1] = uVar2;
      *param_8 = uVar1;
      param_8[2] = uVar3;
      piVar5 = (int *)func_0x00d4fd6c(iVar6);
      uVar1 = *(undefined4 *)(param_1 + 8);
      iVar6 = func_0x0188556c(param_8[1]);
      iVar7 = piVar5[1];
      iVar4 = func_0x0188556c(param_8[2]);
      iVar7 = (iVar6 + iVar7 + 100) * 10;
      iVar4 = (iVar4 + piVar5[2]) * 10;
      iVar6 = func_0x0188556c(*param_8);
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_3c = uRam00e1d478;
      iStack_34 = (iVar6 + *piVar5) * 10;
      iStack_30 = iVar7;
      iStack_2c = iVar4;
      iVar6 = func_0x00e476b0(uVar1,param_5,param_6,0xffffffff,iStack_34,iVar7,iVar4,&uStack_40,0xff
                              ,0x3f800000,param_12,param_13);
      *(undefined4 *)(iVar6 + 0x100) = uRam00e1d47c;
      *(undefined4 *)(iVar6 + 0x160) = param_7;
      *(undefined4 *)(iVar6 + 0x158) = param_3;
      *(undefined4 *)(iVar6 + 0x15c) = param_4;
      if (param_10 == '\0') {
        *(undefined4 *)(iVar6 + 0x164) = param_11;
        return param_11;
      }
      iVar4 = **(int **)(iRam00e1d484 + 0xe1d434) + 1;
      **(int **)(iRam00e1d484 + 0xe1d434) = iVar4;
      *(int *)(iVar6 + 0x164) = iVar4;
      uStack_38 = 0;
      uStack_40 = 0;
      uStack_3c = 0x96;
      func_0x00e1d038(param_1,0x96,param_3,param_4,iVar4,&uStack_40,param_5,param_6,param_7,param_12
                      ,param_13);
      return *(undefined4 *)(iVar6 + 0x164);
    }
  }
  return 0xffffffff;
}





static undefined4 auto_00e1d1ac(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9){
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = param_2[1] * 10;
  iStack_2c = param_2[2] * 10;
  uStack_3c = uRam00e1d2a4;
  iStack_34 = *param_2 * 10;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar3 = func_0x00e476b0(*(undefined4 *)(param_1 + 8),param_3,param_4,0xffffffff,iStack_34,
                          iStack_30,iStack_2c,&uStack_40,0xff,0x3f800000,param_8,param_9);
  iVar1 = (intptr_t)uVar3;
  *(undefined4 *)(iVar1 + 0x100) = uRam00e1d2a8;
  *(undefined4 *)(iVar1 + 0x160) = param_5;
  *(int *)(iVar1 + 0x174) = *param_2;
  *(int *)(iVar1 + 0x178) = param_2[1];
  *(int *)(iVar1 + 0x17c) = param_2[2];
  if (param_6 == '\0') {
    *(undefined4 *)(iVar1 + 0x164) = param_7;
  }
  else {
    iVar2 = **(int **)(iRam00e1d2ac + 0xe1d270) + 1;
    **(int **)(iRam00e1d2ac + 0xe1d270) = iVar2;
    *(int *)(iVar1 + 0x164) = iVar2;
    func_0x00e1d038(param_1,(intptr_t)((ulonglong)uVar3 >> 0x20),0,0,iVar2,param_2,param_3,param_4,
                    param_5,param_8,param_9);
    param_7 = *(undefined4 *)(iVar1 + 0x164);
  }
  return param_7;
}





static undefined4 auto_00e1cd60(int param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, undefined4 *param_9, undefined4 param_10, char param_11, int param_12, undefined4 param_13, undefined4 param_14){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = iRam00e1d018 + 0xe1cd7c;
  if ((param_11 == '\0') ||
     ((piVar4 = (int *)func_0x009ac924(**(undefined4 **)(iVar6 + iRam00e1d034),param_2,param_3,
                                       param_4), piVar4 != (int *)0x0 &&
      (((iVar5 = (**(code **)(*piVar4 + 0x140))(), iVar5 == 5 ||
        (iVar7 = func_0x00d532c8(), iVar7 != 0)) || (iVar5 = func_0x00d5328c(iVar5), iVar5 != 0)))))
     ) {
    iVar5 = *(int *)(param_1 + 0x38);
    while (iVar5 != param_1 + 0x30) {
      iVar5 = *(int *)(iVar5 + 0x14);
      if (((iVar5 != 0) && (param_7 == *(int *)(iVar5 + 0x1b8))) &&
         ((*(int *)(iVar5 + 0x1b0) == param_3 && (*(int *)(iVar5 + 0x1b4) == param_4))))
      goto code_r0x00e1ce50;
      iVar5 = func_0x0185ead8();
    }
    if (*(int *)(param_1 + 0x10) <= iRam00e1d01c) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      iVar5 = func_0x01843798(0x1e0);
      func_0x00e46da8();
      if (param_11 != '\0') {
        param_12 = **(int **)(iVar6 + iRam00e1d020) + 1;
        **(int **)(iVar6 + iRam00e1d020) = param_12;
      }
      *(int *)(iVar5 + 0x1bc) = param_12;
      iStack_34 = param_12;
      iVar7 = func_0x00e1c15c(param_1 + 0x2c,&iStack_34);
      if (iVar7 != param_1 + 0x30) {
        func_0x00ed0994(iRam00e1d024 + 0xe1ce2e,0x1fd,2);
        func_0x00ed09b4(iRam00e1d028 + 0xe1ce3c,*(undefined4 *)(iVar5 + 0x1bc));
      }
      iStack_34 = *(int *)(iVar5 + 0x1bc);
      piVar4 = (int *)func_0x00e1c3f8(param_1 + 0x2c,&iStack_34);
      *piVar4 = iVar5;
code_r0x00e1ce50:
      func_0x018722e4(&iStack_34,param_5,auStack_3c);
      func_0x00eec6f0(iVar5,&iStack_34);
      iVar7 = iStack_34 + -0xc;
      if ((iVar7 != *(int *)(iVar6 + iRam00e1d02c)) &&
         (iVar6 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iVar7,auStack_38);
      }
      uVar1 = func_0x0188434c(param_8 * 0xff,100);
      func_0x00eed090(iVar5,uVar1);
      func_0x00eed088(iVar5,0xffffffff);
      func_0x00eec708(iVar5,param_6);
      *(undefined4 *)(iVar5 + 0x100) = uRam00e1d030;
      uVar1 = func_0x01885094(param_10);
      uVar2 = func_0x01885140(uVar1,param_9[1]);
      uVar3 = func_0x01885140(uVar1,param_9[2]);
      uVar1 = func_0x01885140(*param_9,uVar1);
      param_9[1] = uVar2;
      *param_9 = uVar1;
      param_9[2] = uVar3;
      *(int *)(iVar5 + 0x1b8) = param_7;
      *(int *)(iVar5 + 0x1b0) = param_3;
      *(int *)(iVar5 + 0x1b4) = param_4;
      *(undefined4 *)(iVar5 + 0x1c0) = *param_9;
      *(undefined4 *)(iVar5 + 0x1c4) = param_9[1];
      *(undefined4 *)(iVar5 + 0x1c8) = param_9[2];
      uVar1 = func_0x01885094(param_13);
      *(undefined4 *)(iVar5 + 0x158) = uVar1;
      uVar1 = func_0x01885094(param_14);
      *(undefined4 *)(iVar5 + 0x15c) = uVar1;
      func_0x00eeccec(iVar5,1);
      func_0x00eec738(iVar5,*(undefined4 *)(param_1 + 0x44),0x1000);
      if (param_11 != '\0') {
        uVar1 = param_9[2];
        uVar2 = param_9[1];
        iStack_34 = func_0x0188556c(*param_9);
        uStack_30 = func_0x0188556c(uVar2);
        uVar8 = func_0x0188556c(uVar1);
        uStack_2c = (uintptr_t)uVar8;
        func_0x00e1c960(param_1,(intptr_t)((ulonglong)uVar8 >> 0x20),param_3,param_4,
                        *(undefined4 *)(iVar5 + 0x1bc),&iStack_34,param_5,param_6,param_7,param_8,
                        param_13,param_14);
      }
      return *(undefined4 *)(iVar5 + 0x1bc);
    }
  }
  return 0xffffffff;
}



