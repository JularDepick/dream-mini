#ifndef ENGINE_GAME_PLAYERCONTROL_H
#define ENGINE_GAME_PLAYERCONTROL_H

// PlayerControl: 本地玩家控制器, 继承 ClientPlayer.
// 原库 RTTI 链: PlayerControl -> ClientPlayer -> ActorLiving -> ClientActor;
// 主虚表 324 槽 (原库 1304 字节 = 8 + 324 x 4): 基类已有 303 槽, 本类新增/覆写 94 槽 (槽 8..323).
// 本类新增文件, 不改已有类; 尚未覆写的虚函数在后续批次按
// temp/trials/decompile-all/out/PlayerControl.c 逐槽补齐.
// 进度: 批次一/二 40 个 + 批次四 36 个 = 76 个实体; 剩余 133 个 (含新增槽 21 个中的 14 个).
// 重建虚表当前仍是 303 槽 (本类新增槽全部按普通成员落符号, 不入表), 原库为 324 槽.
// World 的 isRemoteMode / isBlockNormalCube 已按原库改为 bool 返回.
// 字段访问: 本类自身区 (原库 0x5F4..0x7CC, 1996-1524=472 字节) 以偏移访问器具名;
// 基类区复用 ClientPlayer_fields 视图; 字面池间接偏移在访问器处注明镜像核对值.
#include "prelude.h"
#include "cm_rt.h"
#include "ClientPlayer.h"

class ClientActor;
class World;
class NpcShopInfo;
class WCoord;
class ActorLocoMotion;

class PlayerControl : public ClientPlayer {
public:
  // ---- 覆写基类虚槽 (槽号 = 原库主虚表下标) ----
  void setMoveForward(float param_2) override;   // vt[98] @ 0x0096db9c
  void setMoveStrafing(float param_2) override;  // vt[99] @ 0x0096dba4
  undefined4 hasUIControl() override;            // vt[192] @ 0x0096db90

  // ---- 本类新增虚槽 ----
  undefined4 takeAccountItemsToHost(int param_1, int param_2);  // vt[320] @ 0x0096db94
  void setRefreshType(int param_1);                             // vt[323] @ 0x0096db98

  // ---- 非虚函数 ----
  void setMoveUp(int param_1);            // 0x0096e6bc
  void cancelMoveUp(int param_1);         // 0x0096e6c4
  int getBlockX();                        // 0x0096e9ec
  int getBlockY();                        // 0x0096ea14
  int getBlockZ();                        // 0x0096ea3c
  undefined4 getRidingHorse();            // 0x0096e774
  undefined4 getRidingRocket();           // 0x0096e7a0
  undefined4 getDrivingVehicle();         // 0x0096e7cc
  undefined1 getBobbingByRocket();        // 0x0096ebf4
  void setBobbingByRocket(bool param_1);  // 0x0096ec00
  undefined4 getCurCameraConfig();        // 0x0096ec18
  void getCameraConfigOption(unsigned char param_1);  // 0x0096ec98
  void setTraceBlockState(bool param_1);  // 0x0096eb00
  void isShowMoveDir();                   // 0x0096eba8
  int getViewModeNum();                   // 0x0096ebb8

  // ---- 批次二 (20 个): 空实现 / 基类转发覆写 / 自身区字段访问 ----
  // 空实现 (原库函数体只有 return):
  void onTriggerUseAction();   // 0x0096e9e4 (_ZN13PlayerControl18onTriggerUseActionEv, 非虚)
  void onUseActionEnd();       // 0x0096e9e8 (_ZN13PlayerControl14onUseActionEndEv, 非虚)

  // 基类转发覆写 (原库函数体只调用同名基类实现; 签名与基类声明一致, 可标 override):
  void beginChargeKickBall() override;     // vt[205] @ 0x00978a84
  void beginChargeThrowBall() override;    // vt[214] @ 0x00978ca4
  void closeContainer() override;          // vt[226] @ 0x00979354
  void closePlotDialogue() override;       // vt[228] @ 0x0097935c
  void completeTask(int param_1) override; // vt[276] @ 0x0097b9e8
  void endTackle() override;               // vt[208] @ 0x00978c08
  void sortStorageBox() override;          // vt[251] @ 0x00979388
  void starConvert(int param_1) override;  // vt[267] @ 0x00978c40
  void discardItem(int param_1, int param_2);  // 0x0096de10 (基类同名非虚, 同签)

  // 基类转发: 原库真签名为 (int, ClientActor*) / (int, float, ClientActor*), 而 ClientPlayer.h
  // 现有声明为 (int, intptr_t) / (int, undefined4, intptr_t), 类型不一致无法标 override;
  // 本类按原库真签名落符号, 转发处按基类声明转型并保留位型 (见 .cpp 注释).
  void basketBallOPEnd(int param_1, ClientActor *param_2);    // vt[210] @ 0x00978c9c
  void basketBallOPStart(int param_1, ClientActor *param_2);  // vt[209] @ 0x00978c48
  void doKickBall(int param_1, float param_2, ClientActor *param_3);  // vt[202] @ 0x00978a8c

  // 自身区字段访问 (原库偏移 0x6A4..0x728, 位于本类自身区 0x5F4..0x7CC):
  undefined4 getCollideInFaceX();          // 0x009703fc  this+0x6A4
  undefined4 getCollideInFaceY();          // 0x00970408  this+0x6A8
  undefined4 getCollideInFaceZ();          // 0x00970410  this+0x6AC
  void setActionInputActive(bool param_1); // 0x00970540  this+0x712 (字节)
  void setMoveInputActive(bool param_1);   // 0x0097054c  this+0x711 (字节)
  void resetInput();                       // 0x00971580  *(this+0x728) 双字清零

  // ---- 批次四 (36 个): 基类虚槽覆写 / 本类新增槽位 / 转发 / 字段与单例访问 ----
  // 覆写基类虚槽 (槽号对照原库主虚表; 基类声明与原库真签名一致的标 override):
  void fall(float param_1) override;                    // vt[34]  @ 0x009793f0
  uint32_t castShadow() override;                       // vt[43]  @ 0x00978fac
  void setSneaking(bool param_1) override;              // vt[91]  @ 0x00978f84
  void sortPack(int param_1) override;                  // vt[250] @ 0x0097936c
  int enchant(int param_1, int param_2, int *param_3) override;  // vt[252] @ 0x0097941c
  int enchantRandom(int param_1) override;              // vt[253] @ 0x0097943c
  int repair(int param_1, int param_2, int param_3) override;    // vt[261] @ 0x00979390
  undefined4 getLang() override;                        // vt[295] @ 0x0096de8c
  undefined4 getApiid() override;                       // vt[296] @ 0x0096de78
  // 覆写基类虚槽: 基类 ClientPlayer.h 已按原库真 mangle 修正这 5 处声明,
  // 因此现在都是编译器认可的覆写项 (可标 override, 不再靠直调同槽真符号).
  void addOWScore(float param_1) override;                       // vt[188] @ 0x0096dbd8
  void checkNewbieWorldTask(int param_1) override;               // vt[191] @ 0x0096dc14
  int interactActor(ClientActor *param_1, int param_2, bool param_3) override;  // vt[193] @ 0x0097861c
  void postInfoTips(int param_1) override;                       // vt[249] @ 0x0096dbfc
  int storeItem(int param_1, int param_2) override;              // vt[260] @ 0x00979364

  // 本类新增虚槽: 原库槽位 303/305/306/317/318/321/322, 与批次一同口径先按普通成员落符号.
  // 21 个新增槽尚未齐备 (重建虚表 303 槽, 原库 324 槽), 齐备后统一改 virtual 并按槽序排布.
  // 镜像 _ZTV13PlayerControl 逐槽解出的 21 个新增槽 (批次四核对, 供后续批次一次补齐):
  //   303 tryMountActor(ClientActor*,short)  304 shapeShift()                    305 tryWakeup()
  //   306 tryStandup()                        307 switchCurrentItem()             308 onInputEvent(Ogre::InputEvent const&)
  //   309 tryShapeShift(short)                 310 setCurShortcut(int)             311 setContainerText(int,char const*)
  //   312 lootItem(int,int)                    313 swapItem(int,int)               314 mergeItem(int,int)
  //   315 discardItem(int,int)                 316 craftItem(int)                  317 setItem(int,int,int,char const*)
  //   318 setItemWithoutLimit(int,int,int,char const*,char const*)                319 moveItem(int,int,int)
  //   320 takeAccountItemsToHost(int,int)      321 resetActorBody()                322 tryCarryActor(ClientActor*,WCoord)
  //   323 setRefreshType(int)
  void tryMountActor(ClientActor *param_1, short param_2);                   // vt[303] @ 0x0096dea8
  void tryWakeup();                                                          // vt[305] @ 0x0096dca0
  void tryStandup();                                                         // vt[306] @ 0x0096dcb0
  void setItem(int param_1, int param_2, int param_3, char const *param_4);  // vt[317] @ 0x0096dd74
  void setItemWithoutLimit(int param_1, int param_2, int param_3,
                           char const *param_4, char const *param_5);        // vt[318] @ 0x0096dd94
  void resetActorBody();                                                     // vt[321] @ 0x0096de6c
  void tryCarryActor(ClientActor *param_1, WCoord param_2);                  // vt[322] @ 0x0096dbb0

  // 非虚函数:
  float getCameraConfigFov();                              // 0x0096f68c  this+0x738 取 FOV
  undefined4 getOverLookAngleToScreen();                   // 0x00970714  *(this+0x60c) 首字, 空返 0
  int getDigBlockID();                                     // 0x009703e4  挖方块在 3 状态时取 this+0x270
  void setOneKeyBindState(bool param_1, int param_2);       // 0x009715bc  GameSettings 单例转发
  void setCameraFov(float param_1);                        // 0x00970018  GameCamera 转发 + 回写 FOV
  void setCameraConfigPositionEx(int param_1, int param_2, int param_3);  // 0x0096ffac WCoord 三参
  void OnPlayerEyeOutOfWater();                            // 0x009701d8  释放 this+0x730 音效对象
  void recoverActView();                                   // 0x00979cb0  this+0x618 位 2 复位
  undefined4 getCurWorldType();                            // 0x00972a98  ClientAccountMgr 单例 + 0x10
  bool isSkillCD();                                        // 0x00971048  当前工具 CD > 0
  int buyNpcShopSku(int param_1, int param_2, int param_3, NpcShopInfo &param_4);  // 0x00972eac
  void setCameraConfigOption(unsigned char param_1, unsigned char param_2);  // 0x0096ff84
  void setCameraConfigFov(float param_1);                  // 0x0096f69c
  bool checkBasketBallGrab();                              // 0x0096e50c  this+0x788 计时
  WCoord getLookDir();                                     // 0x00972490  *(this+0xa8)->getLookDir()

  // 被本批引用、待后续批次实现的本类方法 (声明先落, 定义延后):
  void setViewMode(int param_1, bool param_2);             // 0x00979534  recoverActView 依赖
  void setCameraConfigPosition();                          // 0x0096f9b4  setCameraConfigOption 依赖
  void setCameraConfigLookDir();                           // 0x0096fd24  setCameraConfigOption 依赖
  bool isCurToolUnlocked(int param_1);                     // 0x00970f80  interactActor 依赖


  // ---- 批次五 (52 条 / 50 名): 解除 gen/lua/wrap 构建阻塞的声明补齐.
  // 名字来源: temp/lwchk/handoff.txt 的缺成员清单; 形参与返回类型来源:
  //   temp/trials/ghidra/symbols.tsv 的 demangled 列 (真 mangled 名逐条注在行尾) +
  //   temp/trials/decompile-all/out/PlayerControl.c 的反编译签名.
  // 含 2 组重载: getPointToScreen / setCameraRotate.
  // 定义全部是同名 .cpp 内的受控桩: 返回 0(或空体), 真实实现待后续批次.
  void CheckSpectatorPlayerShow();  // _ZN13PlayerControl24CheckSpectatorPlayerShowEv
  void OnPlayerEyeEnterWater();  // _ZN13PlayerControl21OnPlayerEyeEnterWaterEv
  void PickMobBackpack(int, int);  // _ZN13PlayerControl15PickMobBackpackEii
  void applyCurCameraConfig();  // _ZN13PlayerControl20applyCurCameraConfigEv
  undefined4 beginTraceBlock(int, int);  // _ZN13PlayerControl15beginTraceBlockEii
  void changeGameMode(bool);  // _ZN13PlayerControl14changeGameModeEb
  void clearAllInputState();  // _ZN13PlayerControl18clearAllInputStateEv
  void craftItem(int);  // _ZN13PlayerControl9craftItemEi
  void dismountActor();  // _ZN13PlayerControl13dismountActorEv
  bool findNearOneClientItemPos(int&, int&, int&, int);  // _ZN13PlayerControl24findNearOneClientItemPosERiS0_S0_i
  void getAngleToScreen(int, int, int);  // _ZN13PlayerControl16getAngleToScreenEiii
  undefined4 getBlockLight();  // _ZN13PlayerControl13getBlockLightEv
  undefined4 * getCameraConfigLookDir();  // _ZN13PlayerControl22getCameraConfigLookDirEv
  undefined4 * getCameraConfigPosition(float, float);  // _ZN13PlayerControl23getCameraConfigPositionEff
  undefined4 getExtraPickRange();  // _ZN13PlayerControl17getExtraPickRangeEv
  uint getMountType();  // _ZN13PlayerControl12getMountTypeEv
  void getPointToScreen(float&, float&, float&, ClientActor*, int);  // _ZN13PlayerControl16getPointToScreenERfS0_S0_P11ClientActori
  void getPointToScreen(float&, float&, int, int, int);  // _ZN13PlayerControl16getPointToScreenERfS0_iii
  uint hasSightingTelescope();  // _ZN13PlayerControl20hasSightingTelescopeEv
  undefined4 isInsideNoOxygenBlock();  // _ZN13PlayerControl21isInsideNoOxygenBlockEv
  undefined1 isSightMode();  // _ZN13PlayerControl11isSightModeEv
  undefined4 isUnlockItemById(int);  // _ZN13PlayerControl16isUnlockItemByIdEi
  void lerpRotationTo(float, float);  // _ZN13PlayerControl14lerpRotationToEff
  void lootItem(int, int);  // _ZN13PlayerControl8lootItemEii
  void mergeItem(int, int);  // _ZN13PlayerControl9mergeItemEii
  void moveItem(int, int, int);  // _ZN13PlayerControl8moveItemEiii
  int pickLiquid(int&, int&, int&);  // _ZN13PlayerControl10pickLiquidERiS0_S0_
  void playGuideSound2D(char const*);  // _ZN13PlayerControl16playGuideSound2DEPKc
  void reqBuyNpcShopSku(int, int, int);  // _ZN13PlayerControl16reqBuyNpcShopSkuEiii
  void reqGetNpcShopInfo(int);  // _ZN13PlayerControl17reqGetNpcShopInfoEi
  void resetCameraPos();  // _ZN13PlayerControl14resetCameraPosEv
  void resetCurCameraConfig(bool);  // _ZN13PlayerControl20resetCurCameraConfigEb
  void setAccumulatorState(float);  // _ZN13PlayerControl19setAccumulatorStateEf
  void setAllKeyBindState(bool);  // _ZN13PlayerControl18setAllKeyBindStateEb
  void setBasketBallLockState(bool, float, float);  // _ZN13PlayerControl22setBasketBallLockStateEbff
  void setCameraConfigLookDirEx(int, int);  // _ZN13PlayerControl24setCameraConfigLookDirExEii
  void setCameraRotate(int, int, float);  // _ZN13PlayerControl15setCameraRotateEiif
  void setCameraRotate(int, int, int, int);  // _ZN13PlayerControl15setCameraRotateEiiii
  undefined4 setContainerText(int, char const*);  // _ZN13PlayerControl16setContainerTextEiPKc
  void setCurShortcut(int);  // _ZN13PlayerControl14setCurShortcutEi
  void setInputActive(bool);  // _ZN13PlayerControl14setInputActiveEb
  void setSightMode(bool);  // _ZN13PlayerControl12setSightModeEb
  void setSightingTelescope();  // _ZN13PlayerControl20setSightingTelescopeEv
  void setToSpectatorPlayerUin(int);  // _ZN13PlayerControl23setToSpectatorPlayerUinEi
  void setUIHide(bool, bool);  // _ZN13PlayerControl9setUIHideEbb
  void showUI(bool);  // _ZN13PlayerControl6showUIEb
  int spawnItem(int, int, int, int, int);  // _ZN13PlayerControl9spawnItemEiiiii
  void swapItem(int, int);  // _ZN13PlayerControl8swapItemEii
  void triggerHeadshotTip();  // _ZN13PlayerControl18triggerHeadshotTipEv
  void triggerNormalshotTip();  // _ZN13PlayerControl20triggerNormalshotTipEv
  void triggerVehicleshotTip();  // _ZN13PlayerControl21triggerVehicleshotTipEv
  undefined4 tryShapeShift(short);  // _ZN13PlayerControl13tryShapeShiftEs

  // ---- 偏移访问器 (基类区 + 自身区; 基类已有的字段走 ClientPlayer_fields) ----
  // 基类区 (原库偏移, ClientPlayer_fields 已含对应槽):
  inline World *fld_0x90_world() const {
    return reinterpret_cast<World *>(*reinterpret_cast<const undefined4 *>(
        reinterpret_cast<const char *>(this) + 0x90));
  }
  inline undefined4 &fld_0x60c_u32() const { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(const_cast<PlayerControl *>(this)) + 0x60c); }
  // 自身区:
  inline undefined4 &fld_0x628_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x628); }
  inline undefined4 &fld_0x62c_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x62c); }
  inline undefined4 &fld_0x630_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x630); }
  inline undefined4 &fld_0x6ec_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x6ec); }
  inline undefined1 &fld_0x78c_u8() { return *reinterpret_cast<undefined1 *>(reinterpret_cast<char *>(this) + 0x78c); }
  inline char *subobj_0x738() { return reinterpret_cast<char *>(this) + 0x738; }
  // 批次二: 自身区 pad 内偏移 (原库经字面槽寻址 0x6A4/0x6A8/0x6AC/0x711/0x712/0x728).
  inline undefined4 &fld_0x6a4_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x6a4); }
  inline undefined4 &fld_0x6a8_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x6a8); }
  inline undefined4 &fld_0x6ac_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x6ac); }
  inline undefined1 &fld_0x711_u8() { return *reinterpret_cast<undefined1 *>(reinterpret_cast<char *>(this) + 0x711); }
  inline undefined1 &fld_0x712_u8() { return *reinterpret_cast<undefined1 *>(reinterpret_cast<char *>(this) + 0x712); }
  inline undefined4 &fld_0x728_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x728); }

  // 批次四: 基类区字段 (原库偏移 0xA8/0x270/0x3B8/0x610/0x618/0x730/0x788 均落在 ClientPlayer 字段区 0..0x5F4 内)
  inline undefined4 &fld_0xa8_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0xa8); }
  inline undefined4 &fld_0x270_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x270); }
  inline undefined4 &fld_0x3b8_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x3b8); }
  inline undefined4 &fld_0x610_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x610); }
  inline undefined4 &fld_0x618_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x618); }
  inline undefined4 &fld_0x730_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x730); }
  inline undefined4 &fld_0x788_u32() { return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x788); }

  // 自身区不透明体: 原库对象 1996 字节, ClientPlayer 字段区上界 1524 字节, 余量在此.
  uint8_t _opaque[472];
};

#endif
