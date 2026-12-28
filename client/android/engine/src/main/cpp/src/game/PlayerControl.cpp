#include "prelude.h"
#include "gen/th_abi.h"
#include "cm_rt.h"
#include "stubs.h"
#include "ClientPlayer.h"
#include "ClientActor.h"
#include "World.h"
#include "PlayerControl.h"
#include "ClientManager.h"
#include "ActorLocoMotion.h"       // 批次四: getLookDir 直调 ActorLocoMotion::getLookDir
#include "gen/game/WCoord.h"       // 批次四: WCoord 按值形参/返回值 (12 字节)
#include "gen/game/CameraConfig.h"
#include <cstring>


#define PCF ((ClientPlayer_fields *)(void *)this)

// 尚未还原的外部函数桩: 声明在此, 定义待登记 common/stubs.cpp (mini 链接不做
// --no-undefined, 由差分用例覆盖面保证不受影响).
extern "C" int stub_CameraModel_showMoveDir(...);
extern "C" int stub_CameraModel_isShowMoveDir(...);
extern "C" int stub_CameraConfig_getOption(void *self, unsigned char option);

// ---- setMoveForward @ 0096db9c  (_ZN13PlayerControl14setMoveForwardEf)  vt[98]
void PlayerControl::setMoveForward(float param_2)
{
  fld_0x628_u32() = __fb(param_2);
  return;
}

// ---- setMoveStrafing @ 0096dba4  (_ZN13PlayerControl15setMoveStrafingEf)  vt[99]
void PlayerControl::setMoveStrafing(float param_2)
{
  // 字面槽 @0x0096DBAC = 0x62C
  fld_0x62c_u32() = __fb(param_2);
  return;
}

// ---- hasUIControl @ 0096db90  (_ZN13PlayerControl12hasUIControlEv)  vt[192]
undefined4 PlayerControl::hasUIControl()
{
  return 1;
}

// ---- takeAccountItemsToHost @ 0096db94  (_ZN13PlayerControl22takeAccountItemsToHostEii)  vt[320]
undefined4 PlayerControl::takeAccountItemsToHost(int param_1, int param_2)
{
  (void)param_1;
  (void)param_2;
  return 1;
}

// ---- setRefreshType @ 0096db98  (_ZN13PlayerControl14setRefreshTypeEi)  vt[323]
void PlayerControl::setRefreshType(int param_1)
{
  (void)param_1;
  return;
}

// ---- setMoveUp @ 0096e6bc  (_ZN13PlayerControl9setMoveUpEi)
void PlayerControl::setMoveUp(int param_1)
{
  fld_0x630_u32() = (undefined4)param_1;
  return;
}

// ---- cancelMoveUp @ 0096e6c4  (_ZN13PlayerControl12cancelMoveUpEi)
void PlayerControl::cancelMoveUp(int param_1)
{
  if ((int)fld_0x630_u32() == param_1) {
    fld_0x630_u32() = 0;
  }
  return;
}

// ---- getBlockX @ 0096e9ec  (_ZN13PlayerControl9getBlockXEv)
int PlayerControl::getBlockX()
{
  int iVar3 = *(int *)(uintptr_t)ClientActor::getPosition();
  int iVar2 = __idiv(iVar3, 100);
  return iVar2 + ((iVar3 + iVar2 * -100) >> 0x1f);
}

// ---- getBlockY @ 0096ea14  (_ZN13PlayerControl9getBlockYEv)
int PlayerControl::getBlockY()
{
  int iVar2 = *(int *)((uintptr_t)ClientActor::getPosition() + 4);
  int iVar1 = __idiv(iVar2, 100);
  return iVar1 + ((iVar2 + iVar1 * -100) >> 0x1f);
}

// ---- getBlockZ @ 0096ea3c  (_ZN13PlayerControl9getBlockZEv)
int PlayerControl::getBlockZ()
{
  int iVar2 = *(int *)((uintptr_t)ClientActor::getPosition() + 8);
  int iVar1 = __idiv(iVar2, 100);
  return iVar1 + ((iVar2 + iVar1 * -100) >> 0x1f);
}

// ---- getRidingHorse @ 0096e774  (_ZN13PlayerControl14getRidingHorseEv)
undefined4 PlayerControl::getRidingHorse()
{
  int iVar1 = (int)(uintptr_t)ClientActor::getRidingActor();
  if (iVar1 == 0) {
    return 0;
  }
  // __dynamic_cast(obj, src_ti, dst_ti, 0); RTTI 数据地址取自原库字面槽拼合:
  // src @0x1BB68B8 = 0x1B7CE10, dst @0x1BB68B4 = 0x1B85EA8 (镜像已核).
  // 重建侧 RTTI 未统一前由 stubs.cpp 的 __dynamic_cast 桩承接.
  return (undefined4)__dynamic_cast((uintptr_t)iVar1, 0x1B7CE10u, 0x1B85EA8u, 0);
}

// ---- getRidingRocket @ 0096e7a0  (_ZN13PlayerControl15getRidingRocketEv)
undefined4 PlayerControl::getRidingRocket()
{
  int iVar1 = (int)(uintptr_t)ClientActor::getRidingActor();
  if (iVar1 == 0) {
    return 0;
  }
  // src @0x1BB68B8 = 0x1B7CE10, dst @0x1BB8A94 = 0x1B87440 (镜像已核).
  return (undefined4)__dynamic_cast((uintptr_t)iVar1, 0x1B7CE10u, 0x1B87440u, 0);
}

// ---- getDrivingVehicle @ 0096e7cc  (_ZN13PlayerControl17getDrivingVehicleEv)
undefined4 PlayerControl::getDrivingVehicle()
{
  int iVar1 = (int)(uintptr_t)ClientActor::getRidingActor();
  if (iVar1 == 0) {
    return 0;
  }
  // src @0x1BB68B8 = 0x1B7CE10, dst @0x1BB6970 = 0x1B88B50 (镜像已核).
  return (undefined4)__dynamic_cast((uintptr_t)iVar1, 0x1B7CE10u, 0x1B88B50u, 0);
}

// ---- getBobbingByRocket @ 0096ebf4  (_ZN13PlayerControl18getBobbingByRocketEv)
undefined1 PlayerControl::getBobbingByRocket()
{
  // 字面槽 @0x0096EBFC = 0x78C
  return fld_0x78c_u8();
}

// ---- setBobbingByRocket @ 0096ec00  (_ZN13PlayerControl18setBobbingByRocketEb)
void PlayerControl::setBobbingByRocket(bool param_1)
{
  // 字面槽 @0x0096EC10 = 0x60C (基类区指针槽), @0x0096EC14 = 0x78C
  *(undefined4 *)(static_cast<uintptr_t>(fld_0x60c_u32()) + 0x18) = (undefined4)0;
  fld_0x78c_u8() = param_1 ? (undefined1)1 : (undefined1)0;
  return;
}

// ---- getCurCameraConfig @ 0096ec18  (_ZN13PlayerControl18getCurCameraConfigEv)
undefined4 PlayerControl::getCurCameraConfig()
{
  // 窄返回: 原库 32 位指针, arm64 下显式截断
  return (undefined4)(uintptr_t)subobj_0x738();
}

// ---- getCameraConfigOption @ 0096ec98  (_ZN13PlayerControl21getCameraConfigOptionEh)
void PlayerControl::getCameraConfigOption(unsigned char param_1)
{
  stub_CameraConfig_getOption((void *)(uintptr_t)subobj_0x738(), param_1);
  return;
}

// ---- setTraceBlockState @ 0096eb00  (_ZN13PlayerControl18setTraceBlockStateEb)
void PlayerControl::setTraceBlockState(bool param_1)
{
  // 字面槽 @0x0096EB0C = 0x6EC
  (void)param_1;
  stub_CameraModel_showMoveDir(fld_0x6ec_u32());
  return;
}

// ---- isShowMoveDir @ 0096eba8  (_ZN13PlayerControl13isShowMoveDirEv)
void PlayerControl::isShowMoveDir()
{
  // 字面槽 @0x0096EBB4 = 0x6EC
  stub_CameraModel_isShowMoveDir(fld_0x6ec_u32());
  return;
}

// ---- getViewModeNum @ 0096ebb8  (_ZN13PlayerControl14getViewModeNumEv)
int PlayerControl::getViewModeNum()
{
  int iVar1;
  World *piVar2 = fld_0x90_world();

  // 虚调用走具名函数: +0x70 = vt[28] isGameMakerMode, +0xA0 = vt[40] isGameMakerRunMode.
  if ((piVar2 == 0) ||
      ((iVar1 = (int)piVar2->isGameMakerMode(), iVar1 == 0 &&
        (iVar1 = (int)piVar2->isGameMakerRunMode(), iVar1 == 0)))) {
    iVar1 = 3;
  }
  else {
    iVar1 = (int)piVar2->getCustomCameraOption(0);
    iVar1 = 6 - (uint)(iVar1 == 0);
  }
  return iVar1;
}
// =====================================================================
// 批次二 (20 个): 空实现 / 基类转发覆写 / 自身区字段访问.
// 原库形态: 空体只有 return; 转发只调用同名基类实现; 字段访问为字面槽寻址.
// =====================================================================

// ---- onTriggerUseAction @ 0096e9e4  (_ZN13PlayerControl18onTriggerUseActionEv)
void PlayerControl::onTriggerUseAction()
{
  return;
  return;
}

// ---- onUseActionEnd @ 0096e9e8  (_ZN13PlayerControl14onUseActionEndEv)
void PlayerControl::onUseActionEnd()
{
  return;
  return;
}

// ---- beginChargeKickBall @ 00978a84  (_ZN13PlayerControl19beginChargeKickBallEv)  vt[205]
void PlayerControl::beginChargeKickBall()
{
  ClientPlayer::beginChargeKickBall();
  return;
}

// ---- beginChargeThrowBall @ 00978ca4  (_ZN13PlayerControl20beginChargeThrowBallEv)  vt[214]
void PlayerControl::beginChargeThrowBall()
{
  ClientPlayer::beginChargeThrowBall();
  return;
}

// ---- closeContainer @ 00979354  (_ZN13PlayerControl14closeContainerEv)  vt[226]
void PlayerControl::closeContainer()
{
  ClientPlayer::closeContainer();
  return;
}

// ---- closePlotDialogue @ 0097935c  (_ZN13PlayerControl17closePlotDialogueEv)  vt[228]
void PlayerControl::closePlotDialogue()
{
  ClientPlayer::closePlotDialogue();
  return;
}

// ---- completeTask @ 0097b9e8  (_ZN13PlayerControl12completeTaskEi)  vt[276]
void PlayerControl::completeTask(int param_1)
{
  ClientPlayer::completeTask(param_1);
  return;
}

// ---- endTackle @ 00978c08  (_ZN13PlayerControl9endTackleEv)  vt[208]
void PlayerControl::endTackle()
{
  ClientPlayer::endTackle();
  return;
}

// ---- sortStorageBox @ 00979388  (_ZN13PlayerControl14sortStorageBoxEv)  vt[251]
void PlayerControl::sortStorageBox()
{
  ClientPlayer::sortStorageBox();
  return;
}

// ---- starConvert @ 00978c40  (_ZN13PlayerControl11starConvertEi)  vt[267]
void PlayerControl::starConvert(int param_1)
{
  ClientPlayer::starConvert(param_1);
  return;
}

// ---- discardItem @ 0096de10  (_ZN13PlayerControl11discardItemEii)
void PlayerControl::discardItem(int param_1, int param_2)
{
  ClientPlayer::discardItem(param_1, param_2);
  return;
}

// ---- basketBallOPEnd @ 00978c9c  (_ZN13PlayerControl15basketBallOPEndEiP11ClientActor)  vt[210]
// 原库真签名第二参为 ClientActor*, ClientPlayer.h 现声明为 intptr_t; 指针按整数传递.
void PlayerControl::basketBallOPEnd(int param_1, ClientActor *param_2)
{
  ClientPlayer::basketBallOPEnd(param_1, (intptr_t)param_2);
  return;
}

// ---- basketBallOPStart @ 00978c48  (_ZN13PlayerControl17basketBallOPStartEiP11ClientActor)  vt[209]
// 同上; 原库丢弃基类返回值 (反编译为 call 后直接 return).
void PlayerControl::basketBallOPStart(int param_1, ClientActor *param_2)
{
  ClientPlayer::basketBallOPStart(param_1, (intptr_t)param_2);
  return;
}

// ---- doKickBall @ 00978a8c  (_ZN13PlayerControl10doKickBallEifP11ClientActor)  vt[202]
// 原库真签名为 (int, float, ClientActor*); 基类声明第二参 undefined4, 故按位型 __fb 透传浮点,
// 不做数值换算 (原库 s0 直传).
void PlayerControl::doKickBall(int param_1, float param_2, ClientActor *param_3)
{
  ClientPlayer::doKickBall(param_1, __fb(param_2), (intptr_t)param_3);
  return;
}

// ---- getCollideInFaceX @ 009703fc  (_ZN13PlayerControl17getCollideInFaceXEv)
undefined4 PlayerControl::getCollideInFaceX()
{
  // 字面槽 @0x00970404 = 0x6A4
  return fld_0x6a4_u32();
}

// ---- getCollideInFaceY @ 00970408  (_ZN13PlayerControl17getCollideInFaceYEv)
undefined4 PlayerControl::getCollideInFaceY()
{
  // 字面槽 @0x00970404 = 0x6A4 + 4; 反编译直写 0x6A8
  return fld_0x6a8_u32();
}

// ---- getCollideInFaceZ @ 00970410  (_ZN13PlayerControl17getCollideInFaceZEv)
undefined4 PlayerControl::getCollideInFaceZ()
{
  // 字面槽 @0x00970418 = 0x6AC
  return fld_0x6ac_u32();
}

// ---- setActionInputActive @ 00970540  (_ZN13PlayerControl20setActionInputActiveEb)
void PlayerControl::setActionInputActive(bool param_1)
{
  // 字面槽 @0x00970548 = 0x712 (字节槽)
  fld_0x712_u8() = param_1 ? (undefined1)1 : (undefined1)0;
  return;
}

// ---- setMoveInputActive @ 0097054c  (_ZN13PlayerControl18setMoveInputActiveEb)
void PlayerControl::setMoveInputActive(bool param_1)
{
  // 字面槽 @0x00970554 = 0x711 (字节槽)
  fld_0x711_u8() = param_1 ? (undefined1)1 : (undefined1)0;
  return;
}

// ---- resetInput @ 00971580  (_ZN13PlayerControl10resetInputEv)
void PlayerControl::resetInput()
{
  // 原库把 *(this+0x728) 指向的两个字都写 0 (顺序: +4 先, 再 +0)
  *(undefined4 *)((uintptr_t)fld_0x728_u32() + 4) = 0;
  *(undefined4 *)(uintptr_t)fld_0x728_u32() = 0;
  return;
}

// =====================================================================
// 批次四 (36 个): 基类虚槽覆写 / 本类新增槽位 / 转发 / 字段与单例访问.
// 反编译与镜像逐条核对口径: 函数体以 ARM32 反汇编为准, 形参类型以 symbols.tsv 真符号为准.
// =====================================================================

// ---- 基类声明签名问题 (批次五已修正 ClientPlayer.h, 这里保留结论备查) ----
// vt[68]  ClientPlayer::mountActor         真签名 (ClientActor*,bool,int), 原声明 (uintptr_t,bool,int)
// vt[185] ClientPlayer::carryActor         真签名 (ClientActor*,WCoord),   原声明 (int*,intptr_t,u32,u32)
// vt[187] ClientPlayer::addAchievement     真签名 (int,ACHIEVEMENT_TYPE,int,int), 原声明 void(void)
// vt[188] ClientPlayer::addOWScore         真签名 (float),                原声明 void(void)
// vt[191] ClientPlayer::checkNewbieWorldTask 真签名 (int),                原声明 void(void)
// vt[193] ClientPlayer::interactActor      真签名 (ClientActor*,int,bool), 原声明 (int*,int,int)
// vt[249] ClientPlayer::postInfoTips       真签名 (int),                  原声明 void(void)
// vt[260] ClientPlayer::storeItem          真签名 (int,int),              原声明 (intptr_t,int,int,u32)
// 修正后这 8 个槽都是真覆写项; 下面的转发按原库调用形态落: 虚派发处走 this->method(),
// 原库为直调 (bl) 处走 ClientPlayer::method().

// ---- 待登记受控桩 (定义待登记 common/stubs.cpp; mini 链接不带 --no-undefined) ----
extern "C" float stub_CameraConfig_getFov(void *self);
extern "C" void stub_CameraConfig_setFov(void *self, float f);
extern "C" void stub_CameraConfig_setOption(void *self, unsigned char n, unsigned char v);

extern "C" int stub_CameraConfig_getOption(void *self, unsigned char option) {
  if (self == 0) return 0;
  return static_cast<int>(reinterpret_cast<CameraConfig *>(self)->getOption(option));
}

extern "C" void stub_CameraConfig_setOption(void *self, unsigned char option, unsigned char value) {
  if (self != 0) reinterpret_cast<CameraConfig *>(self)->setOption(option, value);
}

extern "C" float stub_CameraConfig_getFov(void *self) {
  if (self == 0) return 0.0f;
  uint32_t bits = reinterpret_cast<CameraConfig *>(self)->getFov();
  float fov;
  std::memcpy(&fov, &bits, sizeof(fov));
  return fov;
}

extern "C" void stub_CameraConfig_setFov(void *self, float fov) {
  if (self != 0) reinterpret_cast<CameraConfig *>(self)->setFov(fov);
}
extern "C" void stub_CameraConfig_setCameraPosition(void *self, void const *coord);
extern "C" void stub_GameCamera_setFov(void *self, float f);
extern "C" void stub_GameEventQue_postInfoTips(void *self, int a, int b);
extern "C" void stub_GameEventQue_postEnchantResult(void *self, int v);
extern "C" void stub_GameEventQue_postRepairResult(void *self, int v);
extern "C" void stub_GameSettings_setOneKeyBindState(void *self, bool on, int idx);
extern "C" void stub_BackPack_setItem(void *self, int a, int b, int c, char const *d);
extern "C" void stub_BackPack_setItemWithoutLimit(void *self, int a, int b, int c,
                                                  char const *d, char const *e);
extern "C" int stub_WorldManager_buyNpcShopSku(void *self, int a, int b, int c, void *info);
extern "C" void stub_ClientAccountMgr_addOWScore(void *self, int64_t owid, float score);

// ---- 原库字面槽链折叠后的具名单例 ----------------------------------------------------
// 原库形态: 字面槽+PC -> 槽地址 A -> *(A) -> *(*(A)) = 实例. 涉及的槽:
//   0x01BB66D8 ClientManager / 0x01BB66E4 ClientAccountMgr / 0x01BB66E8 GameEventQue
//   0x01BB6784 GameSettings / 0x01BB681C WorldManager
// 重建侧折叠为具名全局, 初值 0 (原库由启动流程填充); 与 DefManager 的 g_DefManager_singleton 同口径.
extern "C" uintptr_t g_PC_pClientManager;
uintptr_t g_PC_pClientManager = 0;
extern "C" uintptr_t g_PC_pClientAccountMgr;
uintptr_t g_PC_pClientAccountMgr = 0;
extern "C" uintptr_t g_PC_pGameEventQue;
uintptr_t g_PC_pGameEventQue = 0;
extern "C" uintptr_t g_PC_pGameSettings;
uintptr_t g_PC_pGameSettings = 0;
extern "C" uintptr_t g_PC_pWorldManager;
uintptr_t g_PC_pWorldManager = 0;

// ---- 基类里未在 ClientPlayer.h 声明 (或声明与真签名不符) 的方法, 按原库 mangle 名直调 ----
// 声明名即原库符号名, 因此 C++ 名字修饰不再介入; 形参按真签名给等价位型.
// storeItem / interactActor / addAchievement / carryActor 已在 ClientPlayer.h 修正为真签名,
// 这四条 extern "C" 声明随之删除, 改走正常成员调用.
extern "C" void _ZN12ClientPlayer6wakeUpEbbb(void *, bool, bool, bool);

// 原库 this+0x730 上的对象只用到虚表槽 1 (音效对象, 原库 +0x04), 不引入该类声明, 按槽位访问.
// 空槽 0 只为把 stop 摆到槽 1; AArch64 下虚表项 8 字节, 语义仍是「第二项」.
struct PC_sound_vt { void (*slot0)(void *); void (*stop)(void *); };

// ---- tryStandup @ 0096dcb0  (_ZN13PlayerControl10tryStandupEv)  vt[306]
void PlayerControl::tryStandup()
{
  ClientPlayer::standUpFromChair();
  return;
}

// ---- storeItem @ 00979364  (_ZN13PlayerControl9storeItemEii)  vt[260]
// 原库 bl (直调, 非虚) 到 ClientPlayer::storeItem(int,int), r0 原样返回.
int PlayerControl::storeItem(int param_1, int param_2)
{
  return ClientPlayer::storeItem(param_1, param_2);
}

// ---- resetActorBody @ 0096de6c  (_ZN13PlayerControl14resetActorBodyEv)  vt[321]
// 原库: movs r1,#2 ; bl ClientPlayer::resetDeformation(int)
void PlayerControl::resetActorBody()
{
  ClientPlayer::resetDeformation(2);
  return;
}

// ---- tryWakeup @ 0096dca0  (_ZN13PlayerControl9tryWakeupEv)  vt[305]
// 原库: r1=1, r2=0, r3=0 ; bl ClientPlayer::wakeUp(bool,bool,bool)
void PlayerControl::tryWakeup()
{
  _ZN12ClientPlayer6wakeUpEbbb(this, true, false, false);
  return;
}

// ---- getLookDir @ 00972490  (_ZN13PlayerControl10getLookDirEv)
// 原库 (sret): r1=this, r0=返回缓冲; ldr r1,[r1,#0xa8] 后直调 ActorLocoMotion::getLookDir.
WCoord PlayerControl::getLookDir()
{
  ActorLocoMotion *loco = (ActorLocoMotion *)(uintptr_t)fld_0xa8_u32();
  return loco->getLookDir();
}

// ---- getCameraConfigFov @ 0096f68c  (_ZN13PlayerControl18getCameraConfigFovEv)
// 原库: r0 = this+0x738, 直调 CameraConfig::getFov, 结果原样返回 (s0 位型).
float PlayerControl::getCameraConfigFov()
{
  return stub_CameraConfig_getFov(subobj_0x738());
}

// ---- getOverLookAngleToScreen @ 00970714  (_ZN13PlayerControl24getOverLookAngleToScreenEv)
// 原库: 字面槽 0x60C; p=*(this+0x60C); p ? *p : 0
undefined4 PlayerControl::getOverLookAngleToScreen()
{
  uintptr_t p = (uintptr_t)fld_0x60c_u32();
  return p ? *(undefined4 *)p : 0;
}

// ---- getApiid @ 0096de78  (_ZN13PlayerControl8getApiidEv)  vt[296]
// 原库: ClientManager 单例 (槽 0x01BB66D8) -> getApiId()
undefined4 PlayerControl::getApiid()
{
  return (undefined4)((ClientManager *)(uintptr_t)g_PC_pClientManager)->getApiId();
}

// ---- setOneKeyBindState @ 009715bc  (_ZN13PlayerControl18setOneKeyBindStateEbi)
// 原库: GameSettings 单例 (槽 0x01BB6784) -> setOneKeyBindState(bool,int), 形参原样透传.
void PlayerControl::setOneKeyBindState(bool param_1, int param_2)
{
  stub_GameSettings_setOneKeyBindState((void *)g_PC_pGameSettings, param_1, param_2);
  return;
}

// ---- getDigBlockID @ 009703e4  (_ZN13PlayerControl13getDigBlockIDEv)
// 原库: *(this+0x3B8)==3 ? *(this+0x270) : 0
int PlayerControl::getDigBlockID()
{
  if (fld_0x3b8_u32() != 3) {
    return 0;
  }
  return (int)fld_0x270_u32();
}

// ---- postInfoTips @ 0096dbfc  (_ZN13PlayerControl12postInfoTipsEi)  vt[249]
// 原库: GameEventQue 单例 (槽 0x01BB66E8) -> postInfoTips(int,int), 第二实参恒 0.
void PlayerControl::postInfoTips(int param_1)
{
  stub_GameEventQue_postInfoTips((void *)g_PC_pGameEventQue, param_1, 0);
  return;
}

// ---- castShadow @ 00978fac  (_ZN13PlayerControl10castShadowEv)  vt[43]
// 原库: *(this+0x610) 非 0 才转 ActorLiving::castShadow, 否则返 0.
uint32_t PlayerControl::castShadow()
{
  if (fld_0x610_u32() == 0) {
    return 0;
  }
  return ClientLiving::castShadow();
}

// ---- sortPack @ 0097936c  (_ZN13PlayerControl8sortPackEi)  vt[250]
// 原库: ClientPlayer::sortPack(int) 后固定 GameEventQue::postBackpackChange(-1).
void PlayerControl::sortPack(int param_1)
{
  ClientPlayer::sortPack(param_1);
  stub_GameEventQue_postBackpackChange((void *)g_PC_pGameEventQue, -1);
  return;
}

// ---- setCameraFov @ 00970018  (_ZN13PlayerControl12setCameraFovEf)
// 原库: cam=*(this+0x60C); GameCamera::setFov(cam,f); *(*(cam+0x20)+0xFC)=f 位型
void PlayerControl::setCameraFov(float param_1)
{
  uintptr_t cam = (uintptr_t)fld_0x60c_u32();
  stub_GameCamera_setFov((void *)cam, param_1);
  *(undefined4 *)((uintptr_t)*(undefined4 *)(cam + 0x20) + 0xfc) = __fb(param_1);
  return;
}

// ---- setCameraConfigPositionEx @ 0096ffac  (_ZN13PlayerControl25setCameraConfigPositionExEiii)
// 原库: 栈上摆 WCoord{param_1,param_2,param_3}, r0=this+0x738, 直调 CameraConfig::setCameraPosition(WCoord const&)
void PlayerControl::setCameraConfigPositionEx(int param_1, int param_2, int param_3)
{
  int coord[3];
  coord[0] = param_1;
  coord[1] = param_2;
  coord[2] = param_3;
  stub_CameraConfig_setCameraPosition(subobj_0x738(), coord);
  return;
}

// ---- getLang @ 0096de8c  (_ZN13PlayerControl7getLangEv)  vt[295]
// 原库: ClientManager 单例 (槽 0x01BB66D8) -> getGameData("lang"), 返回原样透出.
// 窄返回: 原库 32 位返回值, arm64 下显式截断 (与 getCurCameraConfig 同口径).
undefined4 PlayerControl::getLang()
{
  return (undefined4)stub_ClientManager_getGameData((void *)g_PC_pClientManager, "lang");
}

// ---- OnPlayerEyeOutOfWater @ 009701d8  (_ZN13PlayerControl21OnPlayerEyeOutOfWaterEv)
// 原库: h=*(this+0x730); h 非空则调虚表槽 1 (对象首字为虚表), 之后 *(this+0x730)=0.
void PlayerControl::OnPlayerEyeOutOfWater()
{
  uintptr_t h = (uintptr_t)fld_0x730_u32();
  if (h == 0) {
    return;
  }
  (*(PC_sound_vt **)h)->stop((void *)h);
  fld_0x730_u32() = 0;
  return;
}

// ---- setItem @ 0096dd74  (_ZN13PlayerControl7setItemEiiiPKc)  vt[317]
// 原库: bp=this->getBackPack(); BackPack::setItem(bp,p1,p2,p3,p4)
void PlayerControl::setItem(int param_1, int param_2, int param_3, char const *param_4)
{
  void *bp = (void *)(uintptr_t)this->getBackPack();
  stub_BackPack_setItem(bp, param_1, param_2, param_3, param_4);
  return;
}

// ---- recoverActView @ 00979cb0  (_ZN13PlayerControl14recoverActViewEv)
// 原库: if (*(this+0x618) & 4) { setViewMode(0,false); *(this+0x618) &= ~4; }
void PlayerControl::recoverActView()
{
  if ((fld_0x618_u32() & 4) == 0) {
    return;
  }
  setViewMode(0, false);
  fld_0x618_u32() = fld_0x618_u32() & 0xfffffffb;
  return;
}

// ---- getCurWorldType @ 00972a98  (_ZN13PlayerControl15getCurWorldTypeEv)
// 原库: ClientAccountMgr 单例 (槽 0x01BB66E4) -> getCurWorldDesc(); 空返 0, 否则 *(desc+0x10)
undefined4 PlayerControl::getCurWorldType()
{
  uintptr_t desc = (uintptr_t)stub_ClientAccountMgr_getCurWorldDesc((void *)g_PC_pClientAccountMgr);
  return desc ? *(undefined4 *)(desc + 0x10) : 0;
}

// ---- enchant @ 0097941c  (_ZN13PlayerControl7enchantEiiPi)  vt[252]
int PlayerControl::enchant(int param_1, int param_2, int *param_3)
{
  int r = ClientPlayer::enchant(param_1, param_2, param_3);
  if (r >= 0) {
    stub_GameEventQue_postEnchantResult((void *)g_PC_pGameEventQue, r);
  }
  return r;
}

// ---- enchantRandom @ 0097943c  (_ZN13PlayerControl13enchantRandomEi)  vt[253]
int PlayerControl::enchantRandom(int param_1)
{
  int r = ClientPlayer::enchantRandom(param_1);
  if (r >= 0) {
    stub_GameEventQue_postEnchantResult((void *)g_PC_pGameEventQue, r);
  }
  return r;
}

// ---- checkNewbieWorldTask @ 0096dc14  (_ZN13PlayerControl20checkNewbieWorldTaskEi)  vt[191]
// 原库: Ogre::ScriptVM::game() -> callFunction("CheckTask","i",param_1)
void PlayerControl::checkNewbieWorldTask(int param_1)
{
  void *vm = (void *)(uintptr_t)(uint32_t)stub_Ogre_ScriptVM_game();
  stub_Ogre_ScriptVM_callFunction(vm, "CheckTask", "i", param_1);
  return;
}

// ---- isSkillCD @ 00971048  (_ZN13PlayerControl9isSkillCDEv)
// 原库: tool=getCurToolID(); tool==0 -> false; 否则 __aeabi_fcmpgt(getSkillCD(tool), 0)
bool PlayerControl::isSkillCD()
{
  int tool = (int)ClientPlayer::getCurToolID();
  if (tool == 0) {
    return false;
  }
  return __asf((uint32_t)ClientPlayer::getSkillCD(tool)) > 0.0f;
}

// ---- setItemWithoutLimit @ 0096dd94  (_ZN13PlayerControl19setItemWithoutLimitEiiiPKcS1_)  vt[318]
void PlayerControl::setItemWithoutLimit(int param_1, int param_2, int param_3,
                                        char const *param_4, char const *param_5)
{
  void *bp = (void *)(uintptr_t)this->getBackPack();
  stub_BackPack_setItemWithoutLimit(bp, param_1, param_2, param_3, param_4, param_5);
  return;
}

// ---- repair @ 00979390  (_ZN13PlayerControl6repairEiii)  vt[261]
int PlayerControl::repair(int param_1, int param_2, int param_3)
{
  int r = ClientPlayer::repair(param_1, param_2, param_3);
  if (r >= 0) {
    stub_GameEventQue_postRepairResult((void *)g_PC_pGameEventQue, param_1);
  }
  return r;
}

// ---- interactActor @ 0097861c  (_ZN13PlayerControl13interactActorEP11ClientActorib)  vt[193]
// 原库: isCurToolUnlocked(-1) 非 0 才 bl (直调) ClientPlayer::interactActor(ClientActor*,int,bool);
// 为 0 分支直接把 isCurToolUnlocked 的 0 当返回值带出 (与 r0 原样返回一致).
int PlayerControl::interactActor(ClientActor *param_1, int param_2, bool param_3)
{
  if (isCurToolUnlocked(-1) == 0) {
    return 0;
  }
  return ClientPlayer::interactActor(param_1, param_2, param_3);
}

// ---- buyNpcShopSku @ 00972eac  (_ZN13PlayerControl13buyNpcShopSkuEiiiR11NpcShopInfo)
// 原库: WorldManager 单例 (槽 0x01BB681C) 非空才转 buyNpcShopSku(int,int,int,NpcShopInfo&), 否则返 0
int PlayerControl::buyNpcShopSku(int param_1, int param_2, int param_3, NpcShopInfo &param_4)
{
  if (g_PC_pWorldManager == 0) {
    return 0;
  }
  return (undefined4)stub_WorldManager_buyNpcShopSku((void *)g_PC_pWorldManager,
                                                     param_1, param_2, param_3, &param_4);
}

// ---- addOWScore @ 0096dbd8  (_ZN13PlayerControl10addOWScoreEf)  vt[188]
// 原库: ClientAccountMgr 单例 (槽 0x01BB66E4) -> addOWScore(long long, float);
// 第一实参取自 *(*(this+0x90)+8) 的 8 字节 (低字 +0x8, 高字 +0xC).
void PlayerControl::addOWScore(float param_1)
{
  World *w = fld_0x90_world();
  stub_ClientAccountMgr_addOWScore((void *)g_PC_pClientAccountMgr,
                                   *(int64_t *)((char *)w + 8), param_1);
  return;
}

// ---- setSneaking @ 00978f84  (_ZN13PlayerControl11setSneakingEb)  vt[91]
// 原库: param_1==0 直接转; 否则 vi[146]=canControl(), 结果归一为 -(canControl()!=0) 再与 param_1 相与.
void PlayerControl::setSneaking(bool param_1)
{
  bool on = false;
  if (param_1) {
    on = (canControl() != 0);
  }
  ClientPlayer::setSneaking(on);
  return;
}

// ---- tryMountActor @ 0096dea8  (_ZN13PlayerControl13tryMountActorEP11ClientActors)  vt[303]
// 原库: vi[68]=mountActor(ClientActor*,false,-1); 非 0 则 vi[92]=setFlying(false).
void PlayerControl::tryMountActor(ClientActor *param_1, short param_2)
{
  (void)param_2;
  if (mountActor(param_1, false, -1) == 0) {
    return;
  }
  setFlying(false);
  return;
}

// ---- setCameraConfigOption @ 0096ff84  (_ZN13PlayerControl21setCameraConfigOptionEhh)
// 原库: CameraConfig::setOption(this+0x738, p1, p2); p1 为 0 或 3 时再算位置与视向.
void PlayerControl::setCameraConfigOption(unsigned char param_1, unsigned char param_2)
{
  stub_CameraConfig_setOption(subobj_0x738(), param_1, param_2);
  if (param_1 != 0 && param_1 != 3) {
    return;
  }
  setCameraConfigPosition();
  setCameraConfigLookDir();
  return;
}

// ---- setCameraConfigFov @ 0096f69c  (_ZN13PlayerControl18setCameraConfigFovEf)
// 原库: CameraConfig::setFov(this+0x738,f); cam=*(this+0x60C); GameCamera::setFov(cam,f);
//       *(*(cam+0x20)+0xFC)=f 位型
void PlayerControl::setCameraConfigFov(float param_1)
{
  stub_CameraConfig_setFov(subobj_0x738(), param_1);
  uintptr_t cam = (uintptr_t)fld_0x60c_u32();
  stub_GameCamera_setFov((void *)cam, param_1);
  *(undefined4 *)((uintptr_t)*(undefined4 *)(cam + 0x20) + 0xfc) = __fb(param_1);
  return;
}

// ---- checkBasketBallGrab @ 0096e50c  (_ZN13PlayerControl19checkBasketBallGrabEv)
// 原库: v=*(this+0x788); v>0 返 false; 否则 v=*(*(WorldManager 单例 +0x48)+0xCC) 回写并返 true.
bool PlayerControl::checkBasketBallGrab()
{
  if ((int)fld_0x788_u32() > 0) {
    return false;
  }
  uintptr_t a = (uintptr_t)*(undefined4 *)(g_PC_pWorldManager + 0x48);
  fld_0x788_u32() = *(undefined4 *)(a + 0xcc);
  return true;
}

// ---- fall @ 009793f0  (_ZN13PlayerControl4fallEf)  vt[34]
// 原库: bl ClientPlayer::fall(f) 后经虚表槽 187 派发
//       addAchievement(2, (ACHIEVEMENT_TYPE)0xC, 0, (int)f) (第 4 实参走栈).
// 槽 187 在 PlayerControl 实例上落到 _ZN13PlayerControl14addAchievement..., 必须走虚派发.
void PlayerControl::fall(float param_1)
{
  ClientPlayer::fall(param_1);
  this->addAchievement(2, (ACHIEVEMENT_TYPE)12, 0, (int)param_1);
  return;
}

// ---- tryCarryActor @ 0096dbb0  (_ZN13PlayerControl13tryCarryActorEP11ClientActor6WCoord)  vt[322]
// 原库: 取 [this] 后 ldr 槽 185 (0xb9<<2) 再 blx, 是经虚表槽 185 的尾调用;
// 基类声明修正后可写成正常虚调用, 由编译器按 185 槽派发.
void PlayerControl::tryCarryActor(ClientActor *param_1, WCoord param_2)
{
  this->carryActor(param_1, param_2);
  return;
}

// =====================================================================
// 批次五受控桩 (52 条): 原库真符号逐条列在函数上方, 真实实现待后续批次.
// 统一返回 0 / 空体, 不伪造任何命中结果; 形参不带名, 避免未使用告警.
// 形参与返回类型证据链见 PlayerControl.h 的批次五注释.
// =====================================================================

// _ZN13PlayerControl24CheckSpectatorPlayerShowEv
void PlayerControl::CheckSpectatorPlayerShow()
{
  return;
}

// _ZN13PlayerControl21OnPlayerEyeEnterWaterEv
void PlayerControl::OnPlayerEyeEnterWater()
{
  return;
}

// _ZN13PlayerControl15PickMobBackpackEii
void PlayerControl::PickMobBackpack(int, int)
{
  return;
}

// _ZN13PlayerControl20applyCurCameraConfigEv
void PlayerControl::applyCurCameraConfig()
{
  return;
}

// _ZN13PlayerControl15beginTraceBlockEii
undefined4 PlayerControl::beginTraceBlock(int, int)
{
  return 0;
}

// _ZN13PlayerControl14changeGameModeEb
void PlayerControl::changeGameMode(bool)
{
  return;
}

// _ZN13PlayerControl18clearAllInputStateEv
void PlayerControl::clearAllInputState()
{
  return;
}

// _ZN13PlayerControl9craftItemEi
void PlayerControl::craftItem(int)
{
  return;
}

// _ZN13PlayerControl13dismountActorEv
void PlayerControl::dismountActor()
{
  return;
}

// _ZN13PlayerControl24findNearOneClientItemPosERiS0_S0_i
bool PlayerControl::findNearOneClientItemPos(int&, int&, int&, int)
{
  return 0;
}

// _ZN13PlayerControl16getAngleToScreenEiii
void PlayerControl::getAngleToScreen(int, int, int)
{
  return;
}

// _ZN13PlayerControl13getBlockLightEv
undefined4 PlayerControl::getBlockLight()
{
  return 0;
}

// _ZN13PlayerControl22getCameraConfigLookDirEv
undefined4 * PlayerControl::getCameraConfigLookDir()
{
  return 0;
}

// _ZN13PlayerControl23getCameraConfigPositionEff
undefined4 * PlayerControl::getCameraConfigPosition(float, float)
{
  return 0;
}

// _ZN13PlayerControl17getExtraPickRangeEv
undefined4 PlayerControl::getExtraPickRange()
{
  return 0;
}

// _ZN13PlayerControl12getMountTypeEv
uint PlayerControl::getMountType()
{
  return 0;
}

// _ZN13PlayerControl16getPointToScreenERfS0_S0_P11ClientActori
void PlayerControl::getPointToScreen(float&, float&, float&, ClientActor*, int)
{
  return;
}

// _ZN13PlayerControl16getPointToScreenERfS0_iii
void PlayerControl::getPointToScreen(float&, float&, int, int, int)
{
  return;
}

// _ZN13PlayerControl20hasSightingTelescopeEv
uint PlayerControl::hasSightingTelescope()
{
  return 0;
}

// _ZN13PlayerControl21isInsideNoOxygenBlockEv
undefined4 PlayerControl::isInsideNoOxygenBlock()
{
  return 0;
}

// _ZN13PlayerControl11isSightModeEv
undefined1 PlayerControl::isSightMode()
{
  return 0;
}

// _ZN13PlayerControl16isUnlockItemByIdEi
undefined4 PlayerControl::isUnlockItemById(int)
{
  return 0;
}

// _ZN13PlayerControl14lerpRotationToEff
void PlayerControl::lerpRotationTo(float, float)
{
  return;
}

// _ZN13PlayerControl8lootItemEii
void PlayerControl::lootItem(int, int)
{
  return;
}

// _ZN13PlayerControl9mergeItemEii
void PlayerControl::mergeItem(int, int)
{
  return;
}

// _ZN13PlayerControl8moveItemEiii
void PlayerControl::moveItem(int, int, int)
{
  return;
}

// _ZN13PlayerControl10pickLiquidERiS0_S0_
int PlayerControl::pickLiquid(int&, int&, int&)
{
  return 0;
}

// _ZN13PlayerControl16playGuideSound2DEPKc
void PlayerControl::playGuideSound2D(char const*)
{
  return;
}

// _ZN13PlayerControl16reqBuyNpcShopSkuEiii
void PlayerControl::reqBuyNpcShopSku(int, int, int)
{
  return;
}

// _ZN13PlayerControl17reqGetNpcShopInfoEi
void PlayerControl::reqGetNpcShopInfo(int)
{
  return;
}

// _ZN13PlayerControl14resetCameraPosEv
void PlayerControl::resetCameraPos()
{
  return;
}

// _ZN13PlayerControl20resetCurCameraConfigEb
void PlayerControl::resetCurCameraConfig(bool)
{
  return;
}

// _ZN13PlayerControl19setAccumulatorStateEf
void PlayerControl::setAccumulatorState(float)
{
  return;
}

// _ZN13PlayerControl18setAllKeyBindStateEb
void PlayerControl::setAllKeyBindState(bool)
{
  return;
}

// _ZN13PlayerControl22setBasketBallLockStateEbff
void PlayerControl::setBasketBallLockState(bool, float, float)
{
  return;
}

// _ZN13PlayerControl24setCameraConfigLookDirExEii
void PlayerControl::setCameraConfigLookDirEx(int, int)
{
  return;
}

// _ZN13PlayerControl15setCameraRotateEiif
void PlayerControl::setCameraRotate(int, int, float)
{
  return;
}

// _ZN13PlayerControl15setCameraRotateEiiii
void PlayerControl::setCameraRotate(int, int, int, int)
{
  return;
}

// _ZN13PlayerControl16setContainerTextEiPKc
undefined4 PlayerControl::setContainerText(int, char const*)
{
  return 0;
}

// _ZN13PlayerControl14setCurShortcutEi
void PlayerControl::setCurShortcut(int)
{
  return;
}

// _ZN13PlayerControl14setInputActiveEb
void PlayerControl::setInputActive(bool)
{
  return;
}

// _ZN13PlayerControl12setSightModeEb
void PlayerControl::setSightMode(bool)
{
  return;
}

// _ZN13PlayerControl20setSightingTelescopeEv
void PlayerControl::setSightingTelescope()
{
  return;
}

// _ZN13PlayerControl23setToSpectatorPlayerUinEi
void PlayerControl::setToSpectatorPlayerUin(int)
{
  return;
}

// _ZN13PlayerControl9setUIHideEbb
void PlayerControl::setUIHide(bool, bool)
{
  return;
}

// _ZN13PlayerControl6showUIEb
void PlayerControl::showUI(bool)
{
  return;
}

// _ZN13PlayerControl9spawnItemEiiiii
int PlayerControl::spawnItem(int, int, int, int, int)
{
  return 0;
}

// _ZN13PlayerControl8swapItemEii
void PlayerControl::swapItem(int, int)
{
  return;
}

// _ZN13PlayerControl18triggerHeadshotTipEv
void PlayerControl::triggerHeadshotTip()
{
  return;
}

// _ZN13PlayerControl20triggerNormalshotTipEv
void PlayerControl::triggerNormalshotTip()
{
  return;
}

// _ZN13PlayerControl21triggerVehicleshotTipEv
void PlayerControl::triggerVehicleshotTip()
{
  return;
}

// _ZN13PlayerControl13tryShapeShiftEs
undefined4 PlayerControl::tryShapeShift(short)
{
  return 0;
}

// =====================================================================
// 未定义符号收敛批次: 三个此前只落声明、没有定义的本类方法.
// 依据 temp/trials/decompile-all/out/PlayerControl.c 逐函数对照;
// 字面池常量用镜像实测值 (temp/trials/ghidra/native_image_full.bin).
// =====================================================================

#include <cmath>

#include "gen/render/Ogre_Quaternion.h"
#include "ogre/core/OgreVector3.h"

// 相机配置写入口 (wm_stubs.cpp 已登记, 这里只补声明以同形转发).
extern "C" int stub_CameraConfig_setCameraLookDir(void *self, void const *dir);
// ActorBody 绑点查询 (ca_stubs.cpp 已登记).
extern "C" int stub_ActorBody_getBindPointPos(...);

// ---- setCameraConfigLookDir @ 0096fd24  (_ZN13PlayerControl22setCameraConfigLookDirEv)
// 字面池实测: @0x0096FDD0=0x60C(相机指针), @0x0096FDD4=360.0f,
//             @0x0096FDD8=180.0f, @0x0096FDDC=0x73C(第二角度分量).
// 原库: 取相机 +0/+4 两个角度分量(第三分量置 0); 配置项 3 为 0 时按类别叠 180 度
// (配置项 0 == 2 用 this+0x738/+0x73C, 否则用 ActorBody +0xC/+0x10), 逐分量对
// 叠后的角度取模, 首分量再对 360 度取模, 最后写回 CameraConfig::setCameraLookDir.
// orig: 0x0096fd24
void PlayerControl::setCameraConfigLookDir()
{
  const uintptr_t cam = (uintptr_t)fld_0x60c_u32();
  float look[3];
  look[0] = *(float *)(cam + 0x0);
  look[1] = *(float *)(cam + 0x4);
  look[2] = 0.0f;
  char *cfg = subobj_0x738();
  if (stub_CameraConfig_getOption(cfg, 3) == 0) {
    if (stub_CameraConfig_getOption(cfg, 0) == 2) {
      look[0] = std::fmod(look[0], *(float *)((char *)thAt<0x738>(this)) + 180.0f);
      look[1] = std::fmod(look[1], *(float *)((char *)thAt<0x73c>(this)));
    } else {
      const uintptr_t body = (uintptr_t)fld_0xa8_u32();
      look[0] = std::fmod(look[0], *(float *)(body + 0xc) + 180.0f);
      look[1] = std::fmod(look[1], *(float *)(body + 0x10));
    }
  }
  look[0] = std::fmod(look[0], 360.0f);
  stub_CameraConfig_setCameraLookDir(cfg, look);
}

// ---- setCameraConfigPosition @ 0096f9b4  (_ZN13PlayerControl22setCameraConfigPositionEv)
// 字面池实测: @0x0096FB10=0x60C(相机指针), @0x0096FB14=10.0f, @0x0096FB18=180.0f.
// 原库: 相机渲染节点(*(cam+0x20)) 的 +8/+0xC/+0x10 三整数 /10 作为 WCoord 初值;
// 配置项 3 为 0 时取 ActorBody 绑点(+0x70 对象, 经 ActorBody::getBindPointPos),
// 竖向叠 "虚槽 87 的整型结果 + 10.0f + 绑点 y", 偏航按配置项 0 取 this+0x738 或
// ActorBody+0xC 再叠 180 度, 经 Ogre::Quaternion 转到绑点向量后回填整数坐标.
// 原库把四元数内联序列展开在调用点; 这里落回具名接口 (Quaternion 本身仍是骨架).
// orig: 0x0096f9b4
void PlayerControl::setCameraConfigPosition()
{
  const uintptr_t cam = (uintptr_t)fld_0x60c_u32();
  const uintptr_t node = *(uintptr_t *)(cam + 0x20);
  int pos[3];
  pos[0] = *(int *)(node + 0x8) / 10;
  pos[1] = *(int *)(node + 0xc) / 10;
  pos[2] = *(int *)(node + 0x10) / 10;
  char *cfg = subobj_0x738();
  if (stub_CameraConfig_getOption(cfg, 3) == 0) {
    float bind[3] = {0.0f, 0.0f, 0.0f};
    stub_ActorBody_getBindPointPos(bind, *(uintptr_t *)((char *)thAt<0x70>(this)), 0, 0);
    // 原库此处是虚表槽 87 (+0x15C) 的整型返回, 直接调会把位型带出来.
    int (*vt87)(void *) = *(int (**)(void *))(*(uintptr_t *)this + 0x15c);
    const float lift = (float)vt87(this) + 10.0f + bind[1];
    const float yaw = (stub_CameraConfig_getOption(cfg, 0) == 2)
                          ? *(float *)((char *)thAt<0x738>(this))
                          : *(float *)((uintptr_t)fld_0xa8_u32() + 0xc);
    Ogre::Quaternion q;
    q.setEulerAngle(yaw + 180.0f, 0.0f, 0.0f);
    Ogre::Vector3 bindVec(bind[0], lift, bind[2]);
    Ogre::Vector3 rotated;
    q.rotate(rotated, bindVec);
    pos[0] = (int)((float)pos[0] + rotated.x);
    pos[1] = (int)((float)pos[1] + rotated.y);
    pos[2] = (int)((float)pos[2] + rotated.z);
  }
  stub_CameraConfig_setCameraPosition(cfg, pos);
}

// ---- setViewMode @ 00979534  (_ZN13PlayerControl11setViewModeEib)
// 字面池实测: @0x009795F0=0x60C(相机指针), @0x009795FC=0x56C(武器动作标志槽),
//             @0x00979600=1.2f(视距), @0x00979640 段 = "ViewModeChange" 字符串.
// 原库: 当前模式(=3 且非强制) 时固定回 3, 其余按 getViewModeNum() 上界夹取并归 0;
// 录像中或 (this+0x60/0x64 非零) 时强制第一人称; 写回 this+0x184(=0x610);
// 相机存在则 GameCamera::setMode, 第三视角时把相机 +0x70 写成 1.2f;
// 再刷新观战显示、通知 lua(ViewModeChange)、派发 this+0xB0 对象的 vt[19]、
// 最后按武器动作标志刷新.
// orig: 0x00979534
void PlayerControl::setViewMode(int param_1, bool param_2)
{
  (void)param_2;
  int mode = param_1;
  // 原库此处是虚调用 getViewMode() 的去虚化缓存 (vtable +0x440 与已知实现比对后
  // 直接读 this+0x2F8), 两条路径取同一份值.
  const int cur = (int)PCF->f_02f8;
  if (cur == 3) {
    mode = 3;
  }
  if (mode < 0) {
    mode = 0;
  } else if (mode > getViewModeNum()) {
    mode = 0;
  }
  if (stub_RecordPkgManager_isRecordPlaying((void *)(uintptr_t)stub_RecordPkgManager_getInstance()) != 0) {
    mode = 1;
  }
  if (PCF->f_0060 != 0 || PCF->f_0064 != 0) {
    mode = 1;
  }
  fld_0x610_u32() = (undefined4)mode;
  const uintptr_t cam = (uintptr_t)fld_0x60c_u32();
  if (cam != 0) {
    stub_GameCamera_setMode((void *)cam, mode);
    if (mode == 3) {
      *(float *)(cam + 0x70) = 1.2f;
    }
  }
  CheckSpectatorPlayerShow();
  void *vm = (void *)(uintptr_t)(uint32_t)stub_Ogre_ScriptVM_game();
  stub_Ogre_ScriptVM_callFunction(vm, "ViewModeChange", "i", mode);
  // 原库: (*(this+0xB0))->vt[19](this+0x70).
  uintptr_t holder = (uintptr_t)PCF->f_00b0;
  if (holder != 0) {
    void (*vt19)(void *, void *) = *(void (**)(void *, void *))(*(uintptr_t *)holder + 0x4c);
    vt19((void *)holder, (void *)((char *)thAt<0x70>(this)));
  }
  ClientPlayer::needHandleWeaponMotionForView(
      (int)(*(undefined4 *)((char *)thAt<0x56c>(this))), (int)PCF->f_0570, 1);
}

// ---- isCurToolUnlocked @ 00970f80  (_ZN13PlayerControl17isCurToolUnlockedEi)
// 原库: 当前工具(槽 0x2AC 的 item id) 未锁定时返回 true. 解锁表由 GameSettings/
// 账号域维护, 两处都还没重建; 受控 false (=0) 表示 "未解锁", 与 interactActor
// 的 "0 则直接带出 0" 分支一致, 不伪造 "已解锁".
// orig: 0x00970f80
bool PlayerControl::isCurToolUnlocked(int param_1)
{
  (void)param_1;
  return false;
}

