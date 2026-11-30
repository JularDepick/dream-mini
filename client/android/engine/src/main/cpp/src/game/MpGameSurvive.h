// MpGameSurvive: 逐函数对照 temp/trials/decompile-all/out/MpGameSurvive.c 转写 (布局取自 struct-extract).
// 原库 RTTI 链 MpGameSurvive -> SurviveGame -> ClientGame -> Ogre::InputHandler;
// 三个虚基 RoomClientHandler(+0x8c) / GameNetClientMsgHandler(+0x90) / GameNetHostMsgHandler(+0x94)
// 只影响 +0x8c/+0x90/+0x94 处的三张次虚表, 不改变主虚表 0..369 的槽位; 由后续批次接.
#ifndef ENGINE_GAME_MPGAMESURVIVE_H
#define ENGINE_GAME_MPGAMESURVIVE_H
#include "prelude.h"
#include "cm_rt.h"
#include "SurviveGame.h"
class ClientManager;
class ClientPlayer;
class GameEvent;
class WCoord;

class MpGameSurvive : public SurviveGame {
public:
  // 生成侧派生类 GameSurviveRecord 有无参构造且未显式初始化基类;
  // 原库 MpGameSurvive 只有显式 (bool)。补受控默认构造(不动虚表), 让派生类可实例化。
  MpGameSurvive();
  MpGameSurvive(bool b1);
  // vt[0] 原库 SurviveGame::onInputEvent(Ogre::InputEvent const&) (基类提供, 本类未覆写)
  ~MpGameSurvive();  // vt[1..2] 原库 MpGameSurvive::~MpGameSurvive
  // vt[3] 原库 SurviveGame::getLoadStep() (基类提供, 本类未覆写)
  virtual int getName() override;  // vt[4] 原库 MpGameSurvive::getName
  virtual int getTypeName() override;  // vt[5] 原库 MpGameSurvive::getTypeName
  // vt[6] 原库 SurviveGame::isInGame() (基类提供, 本类未覆写)
  virtual void applyPermits(int n1) override;  // vt[7] 原库 MpGameSurvive::applyPermits
  virtual void replyApplyPermits(int n1, int n2) override;  // vt[8] 原库 MpGameSurvive::replyApplyPermits
  // vt[9] 原库 SurviveGame::getGameStage() (基类提供, 本类未覆写)
  virtual uint32_t getMaxPlayerNum() override;  // vt[10] 原库 MpGameSurvive::getMaxPlayerNum
  // vt[11] 原库 SurviveGame::getTeamResults(int) (基类提供, 本类未覆写)
  // vt[12] 原库 SurviveGame::getNumTeam() (基类提供, 本类未覆写)
  // vt[13] 原库 SurviveGame::setOperateUI(bool) (基类提供, 本类未覆写)
  // vt[14] 原库 SurviveGame::getMainPlayer() (基类提供, 本类未覆写)
  virtual uint32_t getDebugInfo(uintptr_t p1, int n2) override;  // vt[15] 原库 MpGameSurvive::getDebugInfo
  virtual uint32_t load(uintptr_t p1) override;  // vt[16] 原库 MpGameSurvive::load
  virtual void unload(uintptr_t v1) override;  // vt[17] 原库 MpGameSurvive::unload
  virtual uint32_t updateLoad() override;  // vt[18] 原库 MpGameSurvive::updateLoad
  virtual void reloadScene() override;  // vt[19] 原库 ClientGame::reloadScene (原库属主 ClientGame)
  // vt[20] 原库 SurviveGame::prepareTick() (基类提供, 本类未覆写)
  virtual void tick() override;  // vt[21] 原库 MpGameSurvive::tick
  // vt[22] 原库 SurviveGame::update(float) (基类提供, 本类未覆写)
  virtual void onGameEvent(uintptr_t p1) override;  // vt[23] 原库 MpGameSurvive::onGameEvent
  // vt[24] 原库 SurviveGame::renderUI(bool) (基类提供, 本类未覆写)
  virtual void renderUIEffect() override;  // vt[25] 原库 ClientGame::renderUIEffect (原库属主 ClientGame)
  // vt[26] 原库 SurviveGame::beginGame() (基类提供, 本类未覆写)
  virtual void endGame(bool b1) override;  // vt[27] 原库 MpGameSurvive::endGame
  // vt[28] 原库 SurviveGame::pauseGame() (基类提供, 本类未覆写)
  virtual void keepGame() override;  // vt[29] 原库 MpGameSurvive::keepGame
  // vt[30] 原库 SurviveGame::applayGameSetData(bool) (基类提供, 本类未覆写)
  virtual uint32_t getNumPlayers() override;  // vt[31] 原库 MpGameSurvive::getNumPlayers
  virtual void kickoff(int n1) override;  // vt[32] 原库 MpGameSurvive::kickoff
  // vt[33] 原库 SurviveGame::setPlayerVisibleDispayName(bool) (基类提供, 本类未覆写)
  // vt[34] 原库 SurviveGame::isOperateUI() (基类提供, 本类未覆写)
  virtual uint32_t getMaxFPS() override;  // vt[35] 原库 ClientGame::getMaxFPS (原库属主 ClientGame)
  virtual uint32_t canAcceptClientJoin() override;  // vt[36] 原库 MpGameSurvive::canAcceptClientJoin
  virtual void sendChat(uintptr_t p1, int n2, int n3, int n4) override;  // vt[37] 原库 MpGameSurvive::sendChat
  virtual void summonAccountHorse(int n1, int n2, bool b3) override;  // vt[38] 原库 MpGameSurvive::summonAccountHorse
  virtual uint32_t getNumPlayerBriefInfo() override;  // vt[39] 原库 MpGameSurvive::getNumPlayerBriefInfo
  virtual uint32_t * getPlayerBriefInfo(int n1) override;  // vt[40] 原库 MpGameSurvive::getPlayerBriefInfo
  virtual uint32_t findPlayerInfoByUin(int n1) override;  // vt[41] 原库 MpGameSurvive::findPlayerInfoByUin
  // vt[42] 原库 SurviveGame::getRandomPlayer(int, int) (基类提供, 本类未覆写)
  // vt[43] 原库 SurviveGame::getNumPlayers(int, int) (基类提供, 本类未覆写)
  virtual uint32_t getPlayerByUin(int n1) override;  // vt[44] 原库 MpGameSurvive::getPlayerByUin
  virtual uint32_t changePlayerTeam(int n1, int n2) override;  // vt[45] 原库 MpGameSurvive::changePlayerTeam
  virtual bool RentChangePlayerTeam(int n1, int n2) override;  // vt[46] 原库 MpGameSurvive::RentChangePlayerTeam
  virtual void hostStartGame() override;  // vt[47] 原库 MpGameSurvive::hostStartGame
  virtual uint32_t isHost(int n1) override;  // vt[48] 原库 MpGameSurvive::isHost
  virtual uint32_t getHostUin() override;  // vt[49] 原库 MpGameSurvive::getHostUin
  virtual uint32_t getJudgeUin() override;  // vt[50] 原库 MpGameSurvive::getJudgeUin
  virtual void setupPlayerAndVM() override;  // vt[51] 原库 MpGameSurvive::setupPlayerAndVM
  virtual uint32_t createPlayerControl() override;  // vt[52] 原库 MpGameSurvive::createPlayerControl
  virtual void handleErrorMsg2Client(uintptr_t p1);  // vt[53] 原库 MpGameSurvive::handleErrorMsg2Client
  virtual void handleSyncChunkData2Client(uintptr_t p1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9);  // vt[54] 原库 MpGameSurvive::handleSyncChunkData2Client
  virtual void handleBlockUpdate2Client(uintptr_t p1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9, uint32_t v10, uint32_t v11, uint32_t v12, uint32_t v13, uint32_t v14, uint32_t v15, uint32_t v16, uint32_t v17, uint32_t v18, uint32_t v19, uint32_t v20, uint32_t v21, uint32_t v22, uint32_t v23, uint32_t v24, uint32_t v25, uint32_t v26);  // vt[55] 原库 MpGameSurvive::handleBlockUpdate2Client
  virtual void handleRoleEnterWorld2Client(uintptr_t p1);  // vt[56] 原库 MpGameSurvive::handleRoleEnterWorld2Client
  virtual void handleActorEnterAoi2Client(uintptr_t p1);  // vt[57] 原库 MpGameSurvive::handleActorEnterAoi2Client
  virtual void handleActorLeaveAoi2Client(uintptr_t p1);  // vt[58] 原库 MpGameSurvive::handleActorLeaveAoi2Client
  virtual void handleActorMove2Client(uintptr_t p1);  // vt[59] 原库 MpGameSurvive::handleActorMove2Client
  virtual void handleTrainMove2Client(uintptr_t p1);  // vt[60] 原库 MpGameSurvive::handleTrainMove2Client
  virtual void handleSyncSaveWorld(uintptr_t p1);  // vt[61] 原库 MpGameSurvive::handleSyncSaveWorld
  virtual void handleActorRevive2Client(uintptr_t p1);  // vt[62] 原库 MpGameSurvive::handleActorRevive2Client
  virtual void handleActorTeleport2Client(uintptr_t p1);  // vt[63] 原库 MpGameSurvive::handleActorTeleport2Client
  virtual void handleActorMotion2Client(uintptr_t p1);  // vt[64] 原库 MpGameSurvive::handleActorMotion2Client
  virtual void handleMechaMotion2Client(uintptr_t p1);  // vt[65] 原库 MpGameSurvive::handleMechaMotion2Client
  virtual void handleActorAttrChange2Client(uintptr_t p1);  // vt[66] 原库 MpGameSurvive::handleActorAttrChange2Client
  virtual void handleActorBuffChange2Client(uintptr_t p1);  // vt[67] 原库 MpGameSurvive::handleActorBuffChange2Client
  virtual void handlePlayerAttrChange2Client(uintptr_t p1);  // vt[68] 原库 MpGameSurvive::handlePlayerAttrChange2Client
  virtual void handleBackPackGridUpdate2Client(uintptr_t p1);  // vt[69] 原库 MpGameSurvive::handleBackPackGridUpdate2Client
  virtual void handleBackPackGridEquipWeapon2Client(uintptr_t p1);  // vt[70] 原库 MpGameSurvive::handleBackPackGridEquipWeapon2Client
  virtual void handleActorEquipItem2Client(uintptr_t p1);  // vt[71] 原库 MpGameSurvive::handleActorEquipItem2Client
  virtual void handleOpenContainer2Client(uintptr_t p1);  // vt[72] 原库 MpGameSurvive::handleOpenContainer2Client
  virtual void handleNeedContainerPassword2Client(uintptr_t p1);  // vt[73] 原库 MpGameSurvive::handleNeedContainerPassword2Client
  virtual void handleCloseContainer2Client(uintptr_t p1);  // vt[74] 原库 MpGameSurvive::handleCloseContainer2Client
  virtual void handleCloseDialogue2Client(uintptr_t p1);  // vt[75] 原库 MpGameSurvive::handleCloseDialogue2Client
  virtual void handleUpdateTask2Client(uintptr_t p1);  // vt[76] 原库 MpGameSurvive::handleUpdateTask2Client
  virtual void handleUpdateContainer2Client(uintptr_t p1);  // vt[77] 原库 MpGameSurvive::handleUpdateContainer2Client
  virtual void handleEnchantSuccess2Client(uintptr_t p1);  // vt[78] 原库 MpGameSurvive::handleEnchantSuccess2Client
  virtual void handleRepairSuccess2Client(uintptr_t p1);  // vt[79] 原库 MpGameSurvive::handleRepairSuccess2Client
  virtual void handleOpenHomeNpc2Client(uintptr_t p1);  // vt[80] 原库 MpGameSurvive::handleOpenHomeNpc2Client
  virtual void handleActorAnim2Client(uintptr_t p1);  // vt[81] 原库 MpGameSurvive::handleActorAnim2Client
  virtual void handleChat2Client(uintptr_t p1);  // vt[82] 原库 MpGameSurvive::handleChat2Client
  virtual void handleWGlobalUpdate2Client(uintptr_t p1);  // vt[83] 原库 MpGameSurvive::handleWGlobalUpdate2Client
  virtual void handlePlayerInfoUpdate2Client(uintptr_t p1);  // vt[84] 原库 MpGameSurvive::handlePlayerInfoUpdate2Client
  virtual void handleCGameStage2Client(uintptr_t p1);  // vt[85] 原库 MpGameSurvive::handleCGameStage2Client
  virtual void handlePlayerPermits2Client(uintptr_t p1);  // vt[86] 原库 MpGameSurvive::handlePlayerPermits2Client
  virtual void handleGameTips2Client(uintptr_t p1);  // vt[87] 原库 MpGameSurvive::handleGameTips2Client
  virtual void handlePlayEffect2Client(uintptr_t p1);  // vt[88] 原库 MpGameSurvive::handlePlayEffect2Client
  virtual void handleEffectScale2Client(uintptr_t p1);  // vt[89] 原库 MpGameSurvive::handleEffectScale2Client
  virtual void handlePlayWeaponEffectClient(uintptr_t p1);  // vt[90] 原库 MpGameSurvive::handlePlayWeaponEffectClient
  virtual void handleScriptVars2Client(uintptr_t p1);  // vt[91] 原库 MpGameSurvive::handleScriptVars2Client
  virtual void handleAccountHorse2Client(uintptr_t p1);  // vt[92] 原库 MpGameSurvive::handleAccountHorse2Client
  virtual void handleYMVoice2Client(uintptr_t p1);  // vt[93] 原库 MpGameSurvive::handleYMVoice2Client
  virtual void handleSkillCD2Client(uintptr_t p1);  // vt[94] 原库 MpGameSurvive::handleSkillCD2Client
  virtual void handleHorseSkillCD2Client(uintptr_t p1);  // vt[95] 原库 MpGameSurvive::handleHorseSkillCD2Client
  virtual void handleBlockInteract2Client(uintptr_t p1);  // vt[96] 原库 MpGameSurvive::handleBlockInteract2Client
  virtual void handleBlockPunch2Client(uintptr_t p1);  // vt[97] 原库 MpGameSurvive::handleBlockPunch2Client
  virtual void handleItemUse2Client(uintptr_t p1);  // vt[98] 原库 MpGameSurvive::handleItemUse2Client
  virtual void handleSetHook2Client(uintptr_t p1);  // vt[99] 原库 MpGameSurvive::handleSetHook2Client
  virtual void handleItemSkillUse2Client(uintptr_t p1);  // vt[100] 原库 MpGameSurvive::handleItemSkillUse2Client
  virtual void handleSpecialItemUse2Client(uintptr_t p1);  // vt[101] 原库 MpGameSurvive::handleSpecialItemUse2Client
  virtual void handleLeaveRoomInfo2Client(uintptr_t p1);  // vt[102] 原库 MpGameSurvive::handleLeaveRoomInfo2Client
  virtual void handleActorInteract2Client(uintptr_t p1);  // vt[103] 原库 MpGameSurvive::handleActorInteract2Client
  virtual void handlePlayerMount2Client(uintptr_t p1);  // vt[104] 原库 MpGameSurvive::handlePlayerMount2Client
  virtual void handleActorMount2Client(uintptr_t p1);  // vt[105] 原库 MpGameSurvive::handleActorMount2Client
  virtual void handleActorReverseClient(uintptr_t p1);  // vt[106] 原库 MpGameSurvive::handleActorReverseClient
  virtual void handleActorBindClient(uintptr_t p1);  // vt[107] 原库 MpGameSurvive::handleActorBindClient
  virtual void handlePlayerSleep2Client(uintptr_t p1);  // vt[108] 原库 MpGameSurvive::handlePlayerSleep2Client
  virtual void handleMobBodyChange2Client(uintptr_t p1);  // vt[109] 原库 MpGameSurvive::handleMobBodyChange2Client
  virtual void handleOpenWindow2Client(uintptr_t p1);  // vt[110] 原库 MpGameSurvive::handleOpenWindow2Client
  virtual void handleReplyApplyPermits2Client(uintptr_t p1);  // vt[111] 原库 MpGameSurvive::handleReplyApplyPermits2Client
  virtual void handleGunDoReload2Client(uintptr_t p1);  // vt[112] 原库 MpGameSurvive::handleGunDoReload2Client
  virtual void handleSyncGridUserData2Client(uintptr_t p1);  // vt[113] 原库 MpGameSurvive::handleSyncGridUserData2Client
  virtual void handleSyncTriggerBlock2Client(uintptr_t p1);  // vt[114] 原库 MpGameSurvive::handleSyncTriggerBlock2Client
  virtual void handleSyncTotemPoint2Client(uintptr_t p1);  // vt[115] 原库 MpGameSurvive::handleSyncTotemPoint2Client
  virtual void handleHeartBeat2Client(uintptr_t p1);  // vt[116] 原库 MpGameSurvive::handleHeartBeat2Client
  virtual void handleInviteJoinRoomClient(uintptr_t p1);  // vt[117] 原库 MpGameSurvive::handleInviteJoinRoomClient
  virtual void handleYMChangeRoleClient(uintptr_t p1);  // vt[118] 原库 MpGameSurvive::handleYMChangeRoleClient
  virtual void handleSpectatorMode2Client(uintptr_t p1);  // vt[119] 原库 MpGameSurvive::handleSpectatorMode2Client
  virtual void handleSpectatorType2Client(uintptr_t p1);  // vt[120] 原库 MpGameSurvive::handleSpectatorType2Client
  virtual void handleSetSpetatorPlayer2Client(uintptr_t p1);  // vt[121] 原库 MpGameSurvive::handleSetSpetatorPlayer2Client
  virtual void handleSetPlayerModelAni2Client(uintptr_t p1);  // vt[122] 原库 MpGameSurvive::handleSetPlayerModelAni2Client
  virtual void handleSetMyViewModeToSpectator2Client(uintptr_t p1);  // vt[123] 原库 MpGameSurvive::handleSetMyViewModeToSpectator2Client
  virtual void handleSetBobblingToSpectator2Client(uintptr_t p1);  // vt[124] 原库 MpGameSurvive::handleSetBobblingToSpectator2Client
  virtual void handleBallOperate2Client(uintptr_t p1);  // vt[125] 原库 MpGameSurvive::handleBallOperate2Client
  virtual void handleBasketBallOperator2Client(uintptr_t p1);  // vt[126] 原库 MpGameSurvive::handleBasketBallOperator2Client
  virtual void handleResetRound2Client(uintptr_t p1);  // vt[127] 原库 MpGameSurvive::handleResetRound2Client
  virtual void handleRocketAttrChange2Client(uintptr_t p1);  // vt[128] 原库 MpGameSurvive::handleRocketAttrChange2Client
  virtual void handleWorldTimes2Client(uintptr_t p1);  // vt[129] 原库 MpGameSurvive::handleWorldTimes2Client
  virtual void handleStatistic2Client(uintptr_t p1);  // vt[130] 原库 MpGameSurvive::handleStatistic2Client
  virtual void handleHorsreFlyState2Client(uintptr_t p1);  // vt[131] 原库 MpGameSurvive::handleHorsreFlyState2Client
  virtual void handleOpenDialogue2Client(uintptr_t p1);  // vt[132] 原库 MpGameSurvive::handleOpenDialogue2Client
  virtual void handleSyncTaskEnterWorld2Client(uintptr_t p1);  // vt[133] 原库 MpGameSurvive::handleSyncTaskEnterWorld2Client
  virtual void handleCompleteTask2Client(uintptr_t p1);  // vt[134] 原库 MpGameSurvive::handleCompleteTask2Client
  virtual void handleAttractAttrChange2Client(uintptr_t p1);  // vt[135] 原库 MpGameSurvive::handleAttractAttrChange2Client
  virtual void handleActorBodyTexture2Client(uintptr_t p1);  // vt[136] 原库 MpGameSurvive::handleActorBodyTexture2Client
  virtual void handlePlayerAddAvartar2Client(uintptr_t p1);  // vt[137] 原库 MpGameSurvive::handlePlayerAddAvartar2Client
  virtual void handlePlayerChangeModel2Client(uintptr_t p1);  // vt[138] 原库 MpGameSurvive::handlePlayerChangeModel2Client
  virtual void handlePlayerTransformSkinModel2Client(uintptr_t p1);  // vt[139] 原库 MpGameSurvive::handlePlayerTransformSkinModel2Client
  virtual void handlePlayerAvartarColor2Client(uintptr_t p1);  // vt[140] 原库 MpGameSurvive::handlePlayerAvartarColor2Client
  virtual void handlePlayAct2Client(uintptr_t p1);  // vt[141] 原库 MpGameSurvive::handlePlayAct2Client
  virtual void handlePlayerSkin2Client(uintptr_t p1);  // vt[142] 原库 MpGameSurvive::handlePlayerSkin2Client
  virtual void handleMeasureDistance2Client(uintptr_t p1);  // vt[143] 原库 MpGameSurvive::handleMeasureDistance2Client
  virtual void handleBluePrintPreBlock2Client(uintptr_t p1);  // vt[144] 原库 MpGameSurvive::handleBluePrintPreBlock2Client
  virtual void handleGravityOperate2Client(uintptr_t p1);  // vt[145] 原库 MpGameSurvive::handleGravityOperate2Client
  virtual void handlePlayerBodyColor2Client(uintptr_t p1);  // vt[146] 原库 MpGameSurvive::handlePlayerBodyColor2Client
  virtual void handleCustomModel2Client(uintptr_t p1);  // vt[147] 原库 MpGameSurvive::handleCustomModel2Client
  virtual void handleCustomModelPre2Client(uintptr_t p1);  // vt[148] 原库 MpGameSurvive::handleCustomModelPre2Client
  virtual void handleCustomModelPre2Host(int n1, uintptr_t p2);  // vt[149] 原库 MpGameSurvive::handleCustomModelPre2Host
  virtual void handleCustomItemIDs2Client(uintptr_t p1);  // vt[150] 原库 MpGameSurvive::handleCustomItemIDs2Client
  virtual void handlePlayerSpawnPoint2Client(uintptr_t p1);  // vt[151] 原库 MpGameSurvive::handlePlayerSpawnPoint2Client
  virtual void handleCustomModelClass2Client(uintptr_t p1);  // vt[152] 原库 MpGameSurvive::handleCustomModelClass2Client
  virtual void handleTransfer2Client(uintptr_t p1);  // vt[153] 原库 MpGameSurvive::handleTransfer2Client
  virtual void handleTransferAddDel2Client(uintptr_t p1);  // vt[154] 原库 MpGameSurvive::handleTransferAddDel2Client
  virtual void handleTransferStatus2Client(uintptr_t p1);  // vt[155] 原库 MpGameSurvive::handleTransferStatus2Client
  virtual void handleTransferData2Client(uintptr_t p1);  // vt[156] 原库 MpGameSurvive::handleTransferData2Client
  virtual void handleTransferUI2Client(uintptr_t p1);  // vt[157] 原库 MpGameSurvive::handleTransferUI2Client
  virtual void handleVehiclePreBlock2Client(uintptr_t p1);  // vt[158] 原库 MpGameSurvive::handleVehiclePreBlock2Client
  virtual void handleVehicleAllItemid2Client(uintptr_t p1);  // vt[159] 原库 MpGameSurvive::handleVehicleAllItemid2Client
  virtual void handleVehicleOneItemid2Client(uintptr_t p1);  // vt[160] 原库 MpGameSurvive::handleVehicleOneItemid2Client
  virtual void handleNpcShopRespGetInfo2Client(uintptr_t p1);  // vt[161] 原库 MpGameSurvive::handleNpcShopRespGetInfo2Client
  virtual void handleNpcShopNotifyBuySku2Client(uintptr_t p1);  // vt[162] 原库 MpGameSurvive::handleNpcShopNotifyBuySku2Client
  virtual void handleOpenEditActorModel2Client(uintptr_t p1);  // vt[163] 原库 MpGameSurvive::handleOpenEditActorModel2Client
  virtual uintptr_t handleCloseEditActorModel2Client(uintptr_t p1);  // vt[164] 原库 MpGameSurvive::handleCloseEditActorModel2Client
  virtual void handleCustomActorModelData2Client(uintptr_t p1);  // vt[165] 原库 MpGameSurvive::handleCustomActorModelData2Client
  virtual void handleSyncLoveAmbassadorIcon2Client(uintptr_t p1);  // vt[166] 原库 MpGameSurvive::handleSyncLoveAmbassadorIcon2Client
  virtual void handleSyncLoveAmbassadorIcon2Host(int n1, uintptr_t p2);  // vt[167] 原库 MpGameSurvive::handleSyncLoveAmbassadorIcon2Host
  virtual void handlePlayerCameraRotate2Client(uintptr_t p1);  // vt[168] 原库 MpGameSurvive::handlePlayerCameraRotate2Client
  virtual void handlePlayerChangeViewMode2Client(uintptr_t p1);  // vt[169] 原库 MpGameSurvive::handlePlayerChangeViewMode2Client
  virtual void handlePlayerCanMove2Client(uintptr_t p1);  // vt[170] 原库 MpGameSurvive::handlePlayerCanMove2Client
  virtual void handlePlayerCanControl2Client(uintptr_t p1);  // vt[171] 原库 MpGameSurvive::handlePlayerCanControl2Client
  virtual void handlePlayerSetAttr2Client(uintptr_t p1);  // vt[172] 原库 MpGameSurvive::handlePlayerSetAttr2Client
  virtual void handlePlayerFreezing2Client(uintptr_t p1);  // vt[173] 原库 MpGameSurvive::handlePlayerFreezing2Client
  virtual void handlePlayerLevelMode2Client(uintptr_t p1);  // vt[174] 原库 MpGameSurvive::handlePlayerLevelMode2Client
  virtual void handleActionAttrState2Client(uintptr_t p1);  // vt[175] 原库 MpGameSurvive::handleActionAttrState2Client
  virtual uintptr_t handleVehicleMove2Client(uintptr_t p1);  // vt[176] 原库 MpGameSurvive::handleVehicleMove2Client
  virtual void handleVehicleAttribChange2Client(uintptr_t p1);  // vt[177] 原库 MpGameSurvive::handleVehicleAttribChange2Client
  virtual void handleVehicleAttribChange2Host(int n1, uintptr_t p2);  // vt[178] 原库 MpGameSurvive::handleVehicleAttribChange2Host
  virtual void handleWorkshopItemInfo2Client(uintptr_t p1);  // vt[179] 原库 MpGameSurvive::handleWorkshopItemInfo2Client
  virtual void handleWorkshopBuild2Client(uintptr_t p1);  // vt[180] 原库 MpGameSurvive::handleWorkshopBuild2Client
  virtual void handleVehicleAssembleBlockUpdate2Client(uintptr_t p1);  // vt[181] 原库 MpGameSurvive::handleVehicleAssembleBlockUpdate2Client
  virtual void handleVehicleAssembleBlockAll2Client(uintptr_t p1);  // vt[182] 原库 MpGameSurvive::handleVehicleAssembleBlockAll2Client
  virtual void handleTriggerTimer2Client(uintptr_t p1);  // vt[183] 原库 MpGameSurvive::handleTriggerTimer2Client
  virtual void handleGameRule2Client(uintptr_t p1);  // vt[184] 原库 MpGameSurvive::handleGameRule2Client
  virtual void handlePlayerAttrScale2Client(uintptr_t p1);  // vt[185] 原库 MpGameSurvive::handlePlayerAttrScale2Client
  virtual void handleTriggerMusic2Client(uintptr_t p1);  // vt[186] 原库 MpGameSurvive::handleTriggerMusic2Client
  virtual void handleTriggerOpenStore2Client(uintptr_t p1);  // vt[187] 原库 MpGameSurvive::handleTriggerOpenStore2Client
  virtual void handlePlayerNavigate2Client(uintptr_t p1);  // vt[188] 原库 MpGameSurvive::handlePlayerNavigate2Client
  virtual void handlePlayerFaceYaw2Client(uintptr_t p1);  // vt[189] 原库 MpGameSurvive::handlePlayerFaceYaw2Client
  virtual void handleOpenEditFullyCustomModel2Client(uintptr_t p1);  // vt[190] 原库 MpGameSurvive::handleOpenEditFullyCustomModel2Client
  virtual void handleCloseEditFullyCustomModel2Client(uintptr_t p1);  // vt[191] 原库 MpGameSurvive::handleCloseEditFullyCustomModel2Client
  virtual void handleRespDownLoadRes2Client(uintptr_t p1);  // vt[192] 原库 MpGameSurvive::handleRespDownLoadRes2Client
  virtual void handlePreOpenEditFCMUI2Client(uintptr_t p1);  // vt[193] 原库 MpGameSurvive::handlePreOpenEditFCMUI2Client
  virtual void handlePlayerJumpOnce2Client(uintptr_t p1);  // vt[194] 原库 MpGameSurvive::handlePlayerJumpOnce2Client
  virtual void handleVehicleAssembleLine2Client(uintptr_t p1);  // vt[195] 原库 MpGameSurvive::handleVehicleAssembleLine2Client
  virtual void handleVehicleAssembleLineOperate2Client(uintptr_t p1);  // vt[196] 原库 MpGameSurvive::handleVehicleAssembleLineOperate2Client
  virtual void handleVehicleBindActor2Client(uintptr_t p1);  // vt[197] 原库 MpGameSurvive::handleVehicleBindActor2Client
  virtual void handleCloudServerPlayerPermit2Client(uintptr_t p1);  // vt[198] 原库 MpGameSurvive::handleCloudServerPlayerPermit2Client
  virtual void handleCloudServerAuthority2Client(uintptr_t p1);  // vt[199] 原库 MpGameSurvive::handleCloudServerAuthority2Client
  virtual void handleSSTask2Client(uintptr_t p1);  // vt[200] 原库 MpGameSurvive::handleSSTask2Client
  virtual void handleUsePackingFCMItem2Client(uintptr_t p1);  // vt[201] 原库 MpGameSurvive::handleUsePackingFCMItem2Client
  virtual void handleCreatePackingCM2Client(uintptr_t p1);  // vt[202] 原库 MpGameSurvive::handleCreatePackingCM2Client
  virtual void handlePackingFCMData2Client(uintptr_t p1);  // vt[203] 原库 MpGameSurvive::handlePackingFCMData2Client
  virtual void handlePlayerCloudRoomStatusTime2Client(uintptr_t p1);  // vt[204] 原库 MpGameSurvive::handlePlayerCloudRoomStatusTime2Client
  virtual void handleCarryActor2Client(uintptr_t p1);  // vt[205] 原库 MpGameSurvive::handleCarryActor2Client
  virtual void handleVillagerBodyChange2Client(uintptr_t p1);  // vt[206] 原库 MpGameSurvive::handleVillagerBodyChange2Client
  virtual void handleTameActor2Client(uintptr_t p1);  // vt[207] 原库 MpGameSurvive::handleTameActor2Client
  virtual void handleVillagerCloth2Client(uintptr_t p1);  // vt[208] 原库 MpGameSurvive::handleVillagerCloth2Client
  virtual void handleActorHeadDisplayIcon2Client(uintptr_t p1);  // vt[209] 原库 MpGameSurvive::handleActorHeadDisplayIcon2Client
  virtual void handleActorPlayAnimById2Client(uintptr_t p1);  // vt[210] 原库 MpGameSurvive::handleActorPlayAnimById2Client
  virtual void handleSyncChunkData2Host(int n1, uintptr_t p2);  // vt[211] 原库 MpGameSurvive::handleSyncChunkData2Host
  virtual void handleRoleEnterWorld2Host(int n1, uintptr_t p2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9, uint32_t v10, uint32_t v11, uint32_t v12, uint32_t v13, uint32_t v14, uint32_t v15, uint32_t v16, uint32_t v17, uint32_t v18, uint32_t v19, uint32_t v20, uint32_t v21, uint32_t v22, uint32_t v23, uint32_t v24, uint32_t v25, uint32_t v26, uint32_t v27, uint32_t v28, uint32_t v29, uint32_t v30, uint32_t v31, uint32_t v32);  // vt[212] 原库 MpGameSurvive::handleRoleEnterWorld2Host
  virtual void handleRoleLeaveWorld2Host(int n1, uintptr_t p2);  // vt[213] 原库 MpGameSurvive::handleRoleLeaveWorld2Host
  virtual void handleRoleMove2Host(int n1, uintptr_t p2);  // vt[214] 原库 MpGameSurvive::handleRoleMove2Host
  virtual void handleActorRevive2Host(int n1, uintptr_t p2);  // vt[215] 原库 MpGameSurvive::handleActorRevive2Host
  virtual void handleActorGetAccountItem2Host(int n1, uintptr_t p2);  // vt[216] 原库 MpGameSurvive::handleActorGetAccountItem2Host
  virtual void handleRoleGotoPos2Host(int n1, uintptr_t p2);  // vt[217] 原库 MpGameSurvive::handleRoleGotoPos2Host
  virtual void handleBlockInteract2Host(int n1, uintptr_t p2);  // vt[218] 原库 MpGameSurvive::handleBlockInteract2Host
  virtual void handleBlockPunch2Host(int n1, uintptr_t p2);  // vt[219] 原库 MpGameSurvive::handleBlockPunch2Host
  virtual void handleItemUse2Host(int n1, uintptr_t p2);  // vt[220] 原库 MpGameSurvive::handleItemUse2Host
  virtual void handleSetHook2Host(int n1, uintptr_t p2);  // vt[221] 原库 MpGameSurvive::handleSetHook2Host
  virtual void handleItemSkillUse2Host(int n1, uintptr_t p2);  // vt[222] 原库 MpGameSurvive::handleItemSkillUse2Host
  virtual void handlePlayerSpecialSkill2Host(int n1, uintptr_t p2, uint32_t v3);  // vt[223] 原库 MpGameSurvive::handlePlayerSpecialSkill2Host
  virtual void handlePlayerAltarLuckyDraw2Host(int n1, uintptr_t p2);  // vt[224] 原库 MpGameSurvive::handlePlayerAltarLuckyDraw2Host
  virtual void handleSpecialItemUse2Host(int n1, uintptr_t p2);  // vt[225] 原库 MpGameSurvive::handleSpecialItemUse2Host
  virtual void handleActorInteract2Host(int n1, uintptr_t p2);  // vt[226] 原库 MpGameSurvive::handleActorInteract2Host
  virtual void handleActorAnim2Host(int n1, uintptr_t p2);  // vt[227] 原库 MpGameSurvive::handleActorAnim2Host
  virtual void handleAccountHorse2Host(int n1, uintptr_t p2);  // vt[228] 原库 MpGameSurvive::handleAccountHorse2Host
  virtual void handleBackPackGridSwap2Host(int n1, uintptr_t p2);  // vt[229] 原库 MpGameSurvive::handleBackPackGridSwap2Host
  virtual void handleBackPackGridDiscard2Host(int n1, uintptr_t p2);  // vt[230] 原库 MpGameSurvive::handleBackPackGridDiscard2Host
  virtual void handleBackPackGridEquipWeapon2Host(int n1, uintptr_t p2);  // vt[231] 原库 MpGameSurvive::handleBackPackGridEquipWeapon2Host
  virtual void handleBackPackSort2Host(int n1, uintptr_t p2);  // vt[232] 原库 MpGameSurvive::handleBackPackSort2Host
  virtual void handleStorageBoxSort2Host(int n1, uintptr_t p2, uint32_t v3);  // vt[233] 原库 MpGameSurvive::handleStorageBoxSort2Host
  virtual void handleBackPackSetItem2Host(int n1, uintptr_t p2);  // vt[234] 原库 MpGameSurvive::handleBackPackSetItem2Host
  virtual void handleBackPackSetItemWithoutLimit2Host(int n1, uintptr_t p2);  // vt[235] 原库 MpGameSurvive::handleBackPackSetItemWithoutLimit2Host
  virtual void handleBackPackMoveItem2Host(int n1, uintptr_t p2);  // vt[236] 原库 MpGameSurvive::handleBackPackMoveItem2Host
  virtual void handleGetAccountItems2Host(int n1, uintptr_t p2);  // vt[237] 原库 MpGameSurvive::handleGetAccountItems2Host
  virtual void handleCraftItem2Host(int n1, uintptr_t p2);  // vt[238] 原库 MpGameSurvive::handleCraftItem2Host
  virtual void handleEnchantItem2Host(int n1, uintptr_t p2);  // vt[239] 原库 MpGameSurvive::handleEnchantItem2Host
  virtual void handleEnchantItemRandom2Host(int n1, uintptr_t p2);  // vt[240] 原库 MpGameSurvive::handleEnchantItemRandom2Host
  virtual void handleRepairItem2Host(int n1, uintptr_t p2);  // vt[241] 原库 MpGameSurvive::handleRepairItem2Host
  virtual void handleLootItem2Host(int n1, uintptr_t p2);  // vt[242] 原库 MpGameSurvive::handleLootItem2Host
  virtual void handleStoreItem2Host(int n1, uintptr_t p2);  // vt[243] 原库 MpGameSurvive::handleStoreItem2Host
  virtual void handleCloseContainer2Host(int n1, uintptr_t p2);  // vt[244] 原库 MpGameSurvive::handleCloseContainer2Host
  virtual void handleNeedContainerPassword2Host(int n1, uintptr_t p2);  // vt[245] 原库 MpGameSurvive::handleNeedContainerPassword2Host
  virtual void handleCloseDialogue2Host(int n1, uintptr_t p2);  // vt[246] 原库 MpGameSurvive::handleCloseDialogue2Host
  virtual void handleAnswerTask2Host(int n1, uintptr_t p2);  // vt[247] 原库 MpGameSurvive::handleAnswerTask2Host
  virtual void handleCompleteTask2Host(int n1, uintptr_t p2);  // vt[248] 原库 MpGameSurvive::handleCompleteTask2Host
  virtual void handleChat2Host(int n1, uintptr_t p2);  // vt[249] 原库 MpGameSurvive::handleChat2Host
  virtual void handleYMVoice2Host(int n1, uintptr_t p2);  // vt[250] 原库 MpGameSurvive::handleYMVoice2Host
  virtual void handlePlayerMount2Host(int n1, uintptr_t p2);  // vt[251] 原库 MpGameSurvive::handlePlayerMount2Host
  virtual void handlePlayerMoveInput2Host(int n1, uintptr_t p2);  // vt[252] 原库 MpGameSurvive::handlePlayerMoveInput2Host
  virtual void handlePlayerSleep2Host(int n1, uintptr_t p2);  // vt[253] 原库 MpGameSurvive::handlePlayerSleep2Host
  virtual void handleNpcTrade2Host(int n1, uintptr_t p2);  // vt[254] 原库 MpGameSurvive::handleNpcTrade2Host
  virtual void handleApplyPermits2Host(int n1, uintptr_t p2, uint32_t v3);  // vt[255] 原库 MpGameSurvive::handleApplyPermits2Host
  virtual void handleHeartBeat2Host(int n1, uintptr_t p2);  // vt[256] 原库 MpGameSurvive::handleHeartBeat2Host
  virtual void handleGunSpread2Host(int n1, uintptr_t p2);  // vt[257] 原库 MpGameSurvive::handleGunSpread2Host
  virtual void handleSyncSetInfo2Host(int n1, uintptr_t p2);  // vt[258] 原库 MpGameSurvive::handleSyncSetInfo2Host
  virtual void handleGunDoReload2Host(int n1, uintptr_t p2);  // vt[259] 原库 MpGameSurvive::handleGunDoReload2Host
  virtual void handleSyncGridUserData2Host(int n1, uintptr_t p2);  // vt[260] 原库 MpGameSurvive::handleSyncGridUserData2Host
  virtual void handleTrainMove2Host(int n1, uintptr_t p2);  // vt[261] 原库 MpGameSurvive::handleTrainMove2Host
  virtual void handleYMChangeRole2Host(int n1, uintptr_t p2);  // vt[262] 原库 MpGameSurvive::handleYMChangeRole2Host
  virtual void handleSpectatorMode2Host(int n1, uintptr_t p2);  // vt[263] 原库 MpGameSurvive::handleSpectatorMode2Host
  virtual void handleSpectatorType2Host(int n1, uintptr_t p2);  // vt[264] 原库 MpGameSurvive::handleSpectatorType2Host
  virtual void handleSetSpetatorPlayer2Host(int n1, uintptr_t p2);  // vt[265] 原库 MpGameSurvive::handleSetSpetatorPlayer2Host
  virtual void handleActorTeleport2Host(int n1, uintptr_t p2);  // vt[266] 原库 MpGameSurvive::handleActorTeleport2Host
  virtual void handleSetPlayerModelAni2Host(int n1, uintptr_t p2);  // vt[267] 原库 MpGameSurvive::handleSetPlayerModelAni2Host
  virtual void handleSetMyViewModeToSpectator2Host(int n1, uintptr_t p2);  // vt[268] 原库 MpGameSurvive::handleSetMyViewModeToSpectator2Host
  virtual void handleSetBobblingToSpectator2Host(int n1, uintptr_t p2);  // vt[269] 原库 MpGameSurvive::handleSetBobblingToSpectator2Host
  virtual void handleBallOperate2Host(int n1, uintptr_t p2);  // vt[270] 原库 MpGameSurvive::handleBallOperate2Host
  virtual void handleBasketBallOperator2Host(int n1, uintptr_t p2);  // vt[271] 原库 MpGameSurvive::handleBasketBallOperator2Host
  virtual void handleRocketTeleport2Host(int n1, uintptr_t p2);  // vt[272] 原库 MpGameSurvive::handleRocketTeleport2Host
  virtual void handlePlayAct2Host(int n1, uintptr_t p2);  // vt[273] 原库 MpGameSurvive::handlePlayAct2Host
  virtual void handlePlayerSkin2Host(int n1, uintptr_t p2, uint32_t v3, uint32_t v4, uint32_t v5);  // vt[274] 原库 MpGameSurvive::handlePlayerSkin2Host
  virtual void handleCreateBlueprint2Host(int n1, uintptr_t p2);  // vt[275] 原库 MpGameSurvive::handleCreateBlueprint2Host
  virtual void handleBluePrintPreBlock2Host(int n1, uintptr_t p2);  // vt[276] 原库 MpGameSurvive::handleBluePrintPreBlock2Host
  virtual void handleGravityOperate2Host(int n1, uintptr_t p2);  // vt[277] 原库 MpGameSurvive::handleGravityOperate2Host
  virtual void handleMakeCustomModel2Host(int n1, uintptr_t p2);  // vt[278] 原库 MpGameSurvive::handleMakeCustomModel2Host
  virtual void handleSelectMobSpawnBlock2Host(int n1, uintptr_t p2);  // vt[279] 原库 MpGameSurvive::handleSelectMobSpawnBlock2Host
  virtual void handleTransfer2Host(int n1, uintptr_t p2);  // vt[280] 原库 MpGameSurvive::handleTransfer2Host
  virtual void handleTransferStatus2Host(int n1, uintptr_t p2);  // vt[281] 原库 MpGameSurvive::handleTransferStatus2Host
  virtual void handleTransferTarget2Host(int n1, uintptr_t p2);  // vt[282] 原库 MpGameSurvive::handleTransferTarget2Host
  virtual void handleNpcShopGetInfo2Host(int n1, uintptr_t p2);  // vt[283] 原库 MpGameSurvive::handleNpcShopGetInfo2Host
  virtual void handleNpcShopBuySku2Host(int n1, uintptr_t p2);  // vt[284] 原库 MpGameSurvive::handleNpcShopBuySku2Host
  virtual uintptr_t handleCloseEditActorModel2Host(int n1, uintptr_t p2);  // vt[285] 原库 MpGameSurvive::handleCloseEditActorModel2Host
  virtual void handlePackGiftItemChg2Host(int n1, uintptr_t p2);  // vt[286] 原库 MpGameSurvive::handlePackGiftItemChg2Host
  virtual void handleVehiclePreBlock2Host(int n1, uintptr_t p2);  // vt[287] 原库 MpGameSurvive::handleVehiclePreBlock2Host
  virtual void handleVehicleItemUse2Host(int n1, uintptr_t p2);  // vt[288] 原库 MpGameSurvive::handleVehicleItemUse2Host
  virtual void handleVehicleStartBlock2Host(int n1, uintptr_t p2);  // vt[289] 原库 MpGameSurvive::handleVehicleStartBlock2Host
  virtual void handleWorkshopItemInfo2Host(int n1, uintptr_t p2);  // vt[290] 原库 MpGameSurvive::handleWorkshopItemInfo2Host
  virtual void handlePlayerVehicleMoveInput2Host(int n1, uintptr_t p2);  // vt[291] 原库 MpGameSurvive::handlePlayerVehicleMoveInput2Host
  virtual void handlePlayerResetVehicle2Host(int n1, uintptr_t p2);  // vt[292] 原库 MpGameSurvive::handlePlayerResetVehicle2Host
  virtual void handlePlayerMotionStateChange2Host(int n1, uintptr_t p2);  // vt[293] 原库 MpGameSurvive::handlePlayerMotionStateChange2Host
  virtual void handlePlayerClick2Host(int n1, uintptr_t p2);  // vt[294] 原库 MpGameSurvive::handlePlayerClick2Host
  virtual void handlePlayerSelectShortcut2Host(int n1, uintptr_t p2);  // vt[295] 原库 MpGameSurvive::handlePlayerSelectShortcut2Host
  virtual void handleTriggerPlayerAttri2Host(int n1, uintptr_t p2);  // vt[296] 原库 MpGameSurvive::handleTriggerPlayerAttri2Host
  virtual void handlePlayerAttrScale2Host(int n1, uintptr_t p2);  // vt[297] 原库 MpGameSurvive::handlePlayerAttrScale2Host
  virtual void handlePlayTriggerSound2Host(int n1, uintptr_t p2);  // vt[298] 原库 MpGameSurvive::handlePlayTriggerSound2Host
  virtual void handlePlayerJumpOnce2Host(int n1, uintptr_t p2);  // vt[299] 原库 MpGameSurvive::handlePlayerJumpOnce2Host
  virtual void handleReqDownloadResUrl2Host(int n1, uintptr_t p2);  // vt[300] 原库 MpGameSurvive::handleReqDownloadResUrl2Host
  virtual void handleCloseFullyCustomModelUI2Host(int n1, uintptr_t p2);  // vt[301] 原库 MpGameSurvive::handleCloseFullyCustomModelUI2Host
  virtual void handlePlayerNavFinished2Host(int n1, uintptr_t p2);  // vt[302] 原库 MpGameSurvive::handlePlayerNavFinished2Host
  virtual void handleVehicleAssembleLine2Host(int n1, uintptr_t p2);  // vt[303] 原库 MpGameSurvive::handleVehicleAssembleLine2Host
  virtual void handleVehicleAssembleLineOperate2Host(int n1, uintptr_t p2);  // vt[304] 原库 MpGameSurvive::handleVehicleAssembleLineOperate2Host
  virtual void handleUpdateActionerData2Host(int n1, uintptr_t p2);  // vt[305] 原库 MpGameSurvive::handleUpdateActionerData2Host
  virtual void handleCloudServerPlayerPermit2Host(int n1, uintptr_t p2);  // vt[306] 原库 MpGameSurvive::handleCloudServerPlayerPermit2Host
  virtual void handleCloudServerAuthority2Host(int n1, uintptr_t p2);  // vt[307] 原库 MpGameSurvive::handleCloudServerAuthority2Host
  virtual void handleSSTask2Host(int n1, uintptr_t p2);  // vt[308] 原库 MpGameSurvive::handleSSTask2Host
  virtual void handleVehicleWorkshopLine2Host(int n1, uintptr_t p2);  // vt[309] 原库 MpGameSurvive::handleVehicleWorkshopLine2Host
  virtual void handleCloudServerChangePlayerTeam2Host(int n1, uintptr_t p2);  // vt[310] 原库 MpGameSurvive::handleCloudServerChangePlayerTeam2Host
  virtual void handleCloudServerChangeState2Client(uintptr_t p1);  // vt[311] 原库 MpGameSurvive::handleCloudServerChangeState2Client
  virtual void handleCloudServerAutoMute2Host(int n1, uintptr_t p2);  // vt[312] 原库 MpGameSurvive::handleCloudServerAutoMute2Host
  virtual void handleWorkshopLineUpdate2Host(int n1, uintptr_t p2);  // vt[313] 原库 MpGameSurvive::handleWorkshopLineUpdate2Host
  virtual void handleMapEditHandle2Host(int n1, uintptr_t p2);  // vt[314] 原库 MpGameSurvive::handleMapEditHandle2Host
  virtual void handleMapEditRevoke2Host(int n1, uintptr_t p2);  // vt[315] 原库 MpGameSurvive::handleMapEditRevoke2Host
  virtual void handleCloudRoomOnwerStartGame2Host(int n1, uintptr_t p2, uint32_t v3);  // vt[316] 原库 MpGameSurvive::handleCloudRoomOnwerStartGame2Host
  virtual void handleCloudRoomKickOff2Host(int n1, uintptr_t p2);  // vt[317] 原库 MpGameSurvive::handleCloudRoomKickOff2Host
  virtual void handleUsePackingFCMItem2Host(int n1, uintptr_t p2);  // vt[318] 原库 MpGameSurvive::handleUsePackingFCMItem2Host
  virtual void handleCreatePackingCM2Host(int n1, uintptr_t p2);  // vt[319] 原库 MpGameSurvive::handleCreatePackingCM2Host
  virtual void handlePlayerInputKeys2Host(int n1, uintptr_t p2);  // vt[320] 原库 MpGameSurvive::handlePlayerInputKeys2Host
  virtual void handlePlayerInputContent2Host(int n1, uintptr_t p2);  // vt[321] 原库 MpGameSurvive::handlePlayerInputContent2Host
  virtual void handleSensorContainerData2Host(int n1, uintptr_t p2);  // vt[322] 原库 MpGameSurvive::handleSensorContainerData2Host
  virtual void handleSensorContainerData2Client(uintptr_t p1);  // vt[323] 原库 MpGameSurvive::handleSensorContainerData2Client
  virtual void handleVillageTotemTip2Client(uintptr_t p1);  // vt[324] 原库 MpGameSurvive::handleVillageTotemTip2Client
  virtual void handleVillageTotemActive2Client(uintptr_t p1);  // vt[325] 原库 MpGameSurvive::handleVillageTotemActive2Client
  virtual void handleImportModel2Client(uintptr_t p1);  // vt[326] 原库 MpGameSurvive::handleImportModel2Client
  virtual void handlePlayerArch2Client(uintptr_t p1);  // vt[327] 原库 MpGameSurvive::handlePlayerArch2Client
  virtual void handlePrayInfoClient(uintptr_t p1);  // vt[328] 原库 MpGameSurvive::handlePrayInfoClient
  virtual void handlePrayTreeStageClient(uintptr_t p1);  // vt[329] 原库 MpGameSurvive::handlePrayTreeStageClient
  virtual void handlePrayTimeClient(uintptr_t p1);  // vt[330] 原库 MpGameSurvive::handlePrayTimeClient
  virtual void handlePrayReqClient(uintptr_t p1);  // vt[331] 原库 MpGameSurvive::handlePrayReqClient
  virtual void handlePrayTimeHost(int n1, uintptr_t p2);  // vt[332] 原库 MpGameSurvive::handlePrayTimeHost
  virtual void handleOpenHomeCloset2Client(uintptr_t p1);  // vt[333] 原库 MpGameSurvive::handleOpenHomeCloset2Client
  virtual void handleDoorData2Client(uintptr_t p1);  // vt[334] 原库 MpGameSurvive::handleDoorData2Client
  virtual void handleCarryActor2Host(int n1, uintptr_t p2);  // vt[335] 原库 MpGameSurvive::handleCarryActor2Host
  virtual void handleVillagerModifyName2Host(int n1, uintptr_t p2);  // vt[336] 原库 MpGameSurvive::handleVillagerModifyName2Host
  virtual void handleSaveTombStone2Host(int n1, uintptr_t p2);  // vt[337] 原库 MpGameSurvive::handleSaveTombStone2Host
  virtual void handleDeformationSkin2Host(int n1, uintptr_t p2);  // vt[338] 原库 MpGameSurvive::handleDeformationSkin2Host
  virtual void handleResetDeformation2Host(int n1, uintptr_t p2);  // vt[339] 原库 MpGameSurvive::handleResetDeformation2Host
  virtual void handleRestoreDefomation2Host(int n1, uintptr_t p2);  // vt[340] 原库 MpGameSurvive::handleRestoreDefomation2Host
  virtual void handleRoleInfo2Client_Edu(uintptr_t p1);  // vt[341] 原库 MpGameSurvive::handleRoleInfo2Client_Edu
  virtual void handleLightning2Client(uintptr_t p1);  // vt[342] 原库 MpGameSurvive::handleLightning2Client
  virtual void handleInteractMobPack2Client(uintptr_t p1);  // vt[343] 原库 MpGameSurvive::handleInteractMobPack2Client
  virtual void handleMoveMobBackpack2Host(int n1, uintptr_t p2);  // vt[344] 原库 MpGameSurvive::handleMoveMobBackpack2Host
  virtual void handleUpdateMobBackpack2Client(uintptr_t p1);  // vt[345] 原库 MpGameSurvive::handleUpdateMobBackpack2Client
  virtual void handleMobInteractItem2Host(int n1, uintptr_t p2);  // vt[346] 原库 MpGameSurvive::handleMobInteractItem2Host
  virtual void handleRolePushArch2Host(int n1, uintptr_t p2);  // vt[347] 原库 MpGameSurvive::handleRolePushArch2Host
  virtual void handleChangeGraphics2Client(uintptr_t p1);  // vt[348] 原库 MpGameSurvive::handleChangeGraphics2Client
  virtual void handleSFActivityClient(uintptr_t p1);  // vt[349] 原库 MpGameSurvive::handleSFActivityClient
  virtual void handleOpenDevGoodsBuyDialogClient(uintptr_t p1);  // vt[350] 原库 MpGameSurvive::handleOpenDevGoodsBuyDialogClient
  virtual void handleGodTempleCreate2Client(uintptr_t p1);  // vt[351] 原库 MpGameSurvive::handleGodTempleCreate2Client
  virtual void handleHomelandRanchInfo2Client(uintptr_t p1);  // vt[352] 原库 MpGameSurvive::handleHomelandRanchInfo2Client
  virtual void handleHomelandRanchAnimalState2Host(int n1, uintptr_t p2);  // vt[353] 原库 MpGameSurvive::handleHomelandRanchAnimalState2Host
  virtual void handleSummonPet2Host(int n1, uintptr_t p2);  // vt[354] 原库 MpGameSurvive::handleSummonPet2Host
  virtual void handleShapeAdditionAnim2Client(uintptr_t p1);  // vt[355] 原库 MpGameSurvive::handleShapeAdditionAnim2Client
  virtual void handleUseItemByHomeLand2Client(uintptr_t p1);  // vt[356] 原库 MpGameSurvive::handleUseItemByHomeLand2Client
  virtual void handleCustomBaseModel2Client(uintptr_t p1);  // vt[357] 原库 MpGameSurvive::handleCustomBaseModel2Client
  virtual void handleChangeActorModel2Client(uintptr_t p1);  // vt[358] 原库 MpGameSurvive::handleChangeActorModel2Client
  virtual void handleRequestAvtarModel2Host(int n1, uintptr_t p2);  // vt[359] 原库 MpGameSurvive::handleRequestAvtarModel2Host
  virtual void handleNotifiyAvtarModel2Client(uintptr_t p1);  // vt[360] 原库 MpGameSurvive::handleNotifiyAvtarModel2Client
  virtual void onClientConnectSuccess();  // vt[361] 原库 MpGameSurvive::onClientConnectSuccess
  virtual void onClientConnectFailed(int n1);  // vt[362] 原库 MpGameSurvive::onClientConnectFailed
  virtual void onClientAuthenFailed(uint32_t v1, uint32_t v2, uint32_t v3);  // vt[363] 原库 MpGameSurvive::onClientAuthenFailed
  virtual void onClientAddPartner(int n1);  // vt[364] 原库 MpGameSurvive::onClientAddPartner
  virtual void onClientConnectionLost();  // vt[365] 原库 MpGameSurvive::onClientConnectionLost
  virtual void onHostAddPartner(int n1);  // vt[366] 原库 MpGameSurvive::onHostAddPartner
  virtual void onHostConnectFailed();  // vt[367] 原库 MpGameSurvive::onHostConnectFailed
  virtual void onHostConnectionLost(int n1);  // vt[368] 原库 MpGameSurvive::onHostConnectionLost
  virtual uint32_t getCurOpenContanierIndex();  // vt[369] 原库 MpGameSurvive::getCurOpenContanierIndex

  // ---- 非虚函数 ----
  uintptr_t addPlayerBriefInfo(int n1);
  void clearPlayerBriefInfo(uintptr_t p1);
  void updateNearPlayerInfo();
  uint32_t uin2Player(int n1);
  uint32_t objId2ActorOnClient(int64_t v1, uint32_t v2, uint32_t v3);
  void fillCurWorldDesc(uintptr_t p1);
  void clientLogin(int64_t v1, uintptr_t p2, uintptr_t p3, uint32_t v4, uint32_t v5);
  uintptr_t onPlayerEnter(int n1);
  void downloadIntroInfo(uintptr_t p1);
  uintptr_t clientUpdateLoad();
  void terminateMPGame(int n1, uint32_t v2, uint32_t v3);
  void saveCacheChunkData(uintptr_t p1);
  void loadCacheChunkData(uintptr_t p1);
  void onPlayerTeleport(uintptr_t p1, int n2, uintptr_t v3);
  void sendError2Client(int n1, int n2);
  void onPlayerLeave(int n1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5);
  uintptr_t checkPlayerByMsg2Host(int n1, bool b2);

  // 对象体: 原库 32 位布局; 字段访问一律走下面的绝对偏移访问器, 不依赖真实成员布局.
  // 多态类不声明 _pad_0000[4]: vptr 由编译器在对象首部生成.
  uint8_t _opaque[0x120];
  // ---- 按偏移生成的字段访问器 ----
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x0); }
  inline int32_t &fld_0x4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x4); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x4); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xc); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x10); }
  inline uint32_t &fld_0x22_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x22); }
  inline int8_t &fld_0x28_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x28); }
  inline int8_t &fld_0x2c_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x2c); }
  inline int32_t &fld_0x68_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x68); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x68); }
  inline int32_t &fld_0x6c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x6c); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x6c); }
  inline int32_t &fld_0x70_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x70); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x70); }
  inline int32_t &fld_0x74_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x74); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x74); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x88); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x8c); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x90); }
  inline uint32_t &fld_0x94_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x94); }
  inline int32_t &fld_0x98_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x98); }
  inline uint32_t &fld_0x98_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x98); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x9c); }
  inline uint32_t &fld_0xa0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xa0); }
  inline int32_t &fld_0xa4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xa4); }
  inline uint32_t &fld_0xa4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xa4); }
  inline int32_t &fld_0xa8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xa8); }
  inline uint32_t &fld_0xa8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xa8); }
  inline int32_t &fld_0xac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xac); }
  inline uint32_t &fld_0xac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xac); }
  inline int32_t &fld_0xb0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xb0); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xb0); }
  inline int32_t &fld_0xb4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xb4); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xb4); }
  inline int32_t &fld_0xb8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xb8); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xb8); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xbc); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xc0); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xc4); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xc8); }
  inline int32_t &fld_0xcc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xcc); }
  inline uint32_t &fld_0xcc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xcc); }
  inline int32_t &fld_0xd0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xd0); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xd0); }
  inline int32_t &fld_0xd4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xd4); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xd4); }
  inline int32_t &fld_0xd8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xd8); }
  inline uint32_t &fld_0xd8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xd8); }
  inline int32_t &fld_0xdc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xdc); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xdc); }
  inline int32_t &fld_0xe0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xe0); }
  inline uint32_t &fld_0xe0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xe0); }
  inline uint32_t &fld_0xe4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xe4); }
  inline uint32_t &fld_0xe8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xe8); }
  inline uint32_t &fld_0xec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xec); }
  inline uint32_t &fld_0xf0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xf0); }
  inline uint32_t &fld_0xf4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xf4); }
  inline uint32_t &fld_0xf8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0xf8); }
  inline uint32_t &fld_0x100_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x100); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MpGameSurvive *>(this) + 0x104); }
};
#endif
