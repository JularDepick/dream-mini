// SurviveGame: 逐函数对照 temp/trials/decompile-all/out/SurviveGame.c 转写 (布局取自 struct-extract).
#ifndef ENGINE_GAME_SURVIVEGAME_H
#define ENGINE_GAME_SURVIVEGAME_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientGame.h"
class ClientManager;
class ClientPlayer;
class GameEvent;
class WCoord;
class WorldDesc;

class SurviveGame : public ClientGame {
public:
  SurviveGame();
  virtual bool onInputEvent(uintptr_t p1) override;  // vt[0] 原库 SurviveGame::onInputEvent
  ~SurviveGame();  // vt[1..2] 原库 SurviveGame::~SurviveGame
  virtual uint32_t getLoadStep() override;  // vt[3] 原库 SurviveGame::getLoadStep
  virtual int getName() override;  // vt[4] 原库 SurviveGame::getName
  virtual int getTypeName() override;  // vt[5] 原库 SurviveGame::getTypeName
  virtual uint32_t isInGame() override;  // vt[6] 原库 SurviveGame::isInGame
  // vt[7] 原库 ClientGame::applyPermits(int) (基类提供, 本类未覆写)
  // vt[8] 原库 ClientGame::replyApplyPermits(int, int) (基类提供, 本类未覆写)
  virtual uint32_t getGameStage() override;  // vt[9] 原库 SurviveGame::getGameStage
  // vt[10] 原库 ClientGame::getMaxPlayerNum() (基类提供, 本类未覆写)
  virtual uint32_t getTeamResults(int n1) override;  // vt[11] 原库 SurviveGame::getTeamResults
  virtual uint32_t getNumTeam() override;  // vt[12] 原库 SurviveGame::getNumTeam
  virtual void setOperateUI(bool b1) override;  // vt[13] 原库 SurviveGame::setOperateUI
  virtual uint32_t getMainPlayer() override;  // vt[14] 原库 SurviveGame::getMainPlayer
  virtual uint32_t getDebugInfo(uintptr_t p1, int n2) override;  // vt[15] 原库 SurviveGame::getDebugInfo
  virtual uint32_t load(uintptr_t p1) override;  // vt[16] 原库 SurviveGame::load
  virtual void unload(uintptr_t v1) override;  // vt[17] 原库 SurviveGame::unload
  virtual uint32_t updateLoad() override;  // vt[18] 原库 SurviveGame::updateLoad
  // vt[19] 原库 ClientGame::reloadScene() (基类提供, 本类未覆写)
  virtual void prepareTick() override;  // vt[20] 原库 SurviveGame::prepareTick
  virtual void tick() override;  // vt[21] 原库 SurviveGame::tick
  virtual void update(float f1) override;  // vt[22] 原库 SurviveGame::update
  virtual void onGameEvent(uintptr_t p1) override;  // vt[23] 原库 SurviveGame::onGameEvent
  virtual void renderUI(bool b1) override;  // vt[24] 原库 SurviveGame::renderUI
  // vt[25] 原库 ClientGame::renderUIEffect() (基类提供, 本类未覆写)
  virtual void beginGame() override;  // vt[26] 原库 SurviveGame::beginGame
  virtual void endGame(bool b1) override;  // vt[27] 原库 SurviveGame::endGame
  virtual void pauseGame() override;  // vt[28] 原库 SurviveGame::pauseGame
  virtual void keepGame() override;  // vt[29] 原库 SurviveGame::keepGame
  virtual void applayGameSetData(bool b1) override;  // vt[30] 原库 SurviveGame::applayGameSetData
  // vt[31] 原库 ClientGame::getNumPlayers() (基类提供, 本类未覆写)
  // vt[32] 原库 ClientGame::kickoff(int) (基类提供, 本类未覆写)
  virtual void setPlayerVisibleDispayName(bool b1) override;  // vt[33] 原库 SurviveGame::setPlayerVisibleDispayName
  virtual uint32_t isOperateUI() override;  // vt[34] 原库 SurviveGame::isOperateUI
  // vt[35] 原库 ClientGame::getMaxFPS() (基类提供, 本类未覆写)
  // vt[36] 原库 ClientGame::canAcceptClientJoin() (基类提供, 本类未覆写)
  virtual void sendChat(uintptr_t p1, int n2, int n3, int n4);  // vt[37] 原库 SurviveGame::sendChat
  virtual void summonAccountHorse(int n1, int n2, bool b3);  // vt[38] 原库 SurviveGame::summonAccountHorse
  virtual uint32_t getNumPlayerBriefInfo();  // vt[39] 原库 SurviveGame::getNumPlayerBriefInfo
  virtual uint32_t * getPlayerBriefInfo(int n1);  // vt[40] 原库 SurviveGame::getPlayerBriefInfo
  virtual uint32_t findPlayerInfoByUin(int n1);  // vt[41] 原库 SurviveGame::findPlayerInfoByUin
  virtual uint32_t getRandomPlayer(int n1, int n2);  // vt[42] 原库 SurviveGame::getRandomPlayer
  virtual int getNumPlayers(int n1, int n2);  // vt[43] 原库 SurviveGame::getNumPlayers
  virtual uint32_t getPlayerByUin(int n1);  // vt[44] 原库 SurviveGame::getPlayerByUin
  virtual uint32_t changePlayerTeam(int n1, int n2);  // vt[45] 原库 SurviveGame::changePlayerTeam
  virtual bool RentChangePlayerTeam(int n1, int n2);  // vt[46] 原库 SurviveGame::RentChangePlayerTeam
  virtual void hostStartGame();  // vt[47] 原库 SurviveGame::hostStartGame
  virtual uint32_t isHost(int n1);  // vt[48] 原库 SurviveGame::isHost
  virtual uint32_t getHostUin();  // vt[49] 原库 SurviveGame::getHostUin
  virtual uint32_t getJudgeUin();  // vt[50] 原库 SurviveGame::getJudgeUin
  virtual void setupPlayerAndVM();  // vt[51] 原库 SurviveGame::setupPlayerAndVM
  virtual uint32_t createPlayerControl();  // vt[52] 原库 SurviveGame::createPlayerControl

  // ---- 非虚函数 ----
  void updateMinimap();
  void world2RadarPos(uintptr_t p1, uintptr_t p2);
  void world2RadarDist(int n1);
  void setCameraDepth(float f1, float f2);
  void updateRadarmap();
  void ResetOperateState();
  uint32_t getCurOpenContanierIndex();
  uint32_t SetSigns(uintptr_t p1, int n2, int n3, int n4);
  void enableMinimap(bool b1);
  uint32_t getGameTimeHour(bool b1);
  uint32_t getGameTimeMinute(bool b1);
  void stopEffect(int n1, uint32_t v2, uint32_t v3);
  void addmob(int n1, uintptr_t p2);
  void setTeamScore(int n1, int n2);
  uint32_t getTeamScore(int n1, uint32_t v2, uint32_t v3);
  void setTeamResults(int n1, int n2);
  uint32_t getIthPlayerInArray(int n1);
  void setPlayersResults(int n1, int n2);
  void resetGameRuleData();
  uint32_t getRuleOptionVal(int n1);
  uint8_t isLockViewMode();
  void showOperateUI(bool b1);
  void roleInit(int64_t v1, uintptr_t p2, uint32_t v3, uint32_t v4);
  uintptr_t loadFile(int64_t v1, uint32_t v2, uint32_t v3);
  void transferToTargetMap(uintptr_t p1, int n2, uint32_t v3);
  void loadCustomModelFile(int64_t v1, int n2, uint32_t v3, uint32_t v4);
  void loadModPkgCustomModelFile(int64_t v1, int n2);
  void setLoadProgress();
  void stopEffect();
  void getPlayers(uintptr_t p1, int n2, int n3);
  int requireArrayOfPlayers(int n1, int n2, uint32_t v3);
  uintptr_t cacheAllCustomModelFile(uintptr_t p1, uint32_t v2, uint32_t v3, uint32_t v4, uint32_t v5, uint32_t v6, uint32_t v7, uint32_t v8, uint32_t v9, uint32_t v10, uint32_t v11, uint32_t v12, uint32_t v13, uint32_t v14, uint32_t v15, uint32_t v16, uint32_t v17, uint32_t v18, uint32_t v19, uint32_t v20, uint32_t v21, uint32_t v22, uint32_t v23, uint32_t v24, uint32_t v25, uint32_t v26, uint32_t v27, uint32_t v28, uint32_t v29);
  void playEffect(int n1, int n2, int n3, uintptr_t p4, int n5);
  void playEffectInRoleFront(uintptr_t p1);
  void InviteJoinRoom(int n1, uintptr_t p2, uintptr_t p3);

  // 对象体: 原库 32 位布局; 字段访问一律走下面的绝对偏移访问器, 不依赖真实成员布局.
  // 多态类不声明 _pad_0000[4]: vptr 由编译器在对象首部生成.
  uint8_t _opaque[0xa0];
  // ---- 按偏移生成的字段访问器 ----
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x0); }
  inline int32_t &fld_0x4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x4); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x4); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x8); }
  inline uint32_t &fld_0xb_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0xb); }
  inline int32_t &fld_0xc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0xc); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0xc); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x10); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x18); }
  inline int32_t &fld_0x1c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x1c); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x1c); }
  inline int32_t &fld_0x20_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x20); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x20); }
  inline uint32_t &fld_0x22_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x22); }
  inline int32_t &fld_0x24_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x24); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x24); }
  inline int32_t &fld_0x28_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x28); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x28); }
  inline int8_t &fld_0x2c_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<SurviveGame *>(this) + 0x2c); }
  inline int32_t &fld_0x30_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x30); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x30); }
  inline int32_t &fld_0x34_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x34); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x34); }
  inline int32_t &fld_0x38_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x38); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x38); }
  inline int32_t &fld_0x3c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x3c); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x40); }
  inline int32_t &fld_0x44_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x44); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x44); }
  inline int32_t &fld_0x48_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x48); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x48); }
  inline int32_t &fld_0x4c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x4c); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x4c); }
  inline int32_t &fld_0x50_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x50); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x50); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x54); }
  inline int32_t &fld_0x58_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x58); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x5c); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x60); }
  inline int32_t &fld_0x64_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x64); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x64); }
  inline int32_t &fld_0x68_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x68); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x68); }
  inline int32_t &fld_0x6c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x6c); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x6c); }
  inline int32_t &fld_0x70_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x70); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x70); }
  inline int32_t &fld_0x74_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x74); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x74); }
  inline int32_t &fld_0x78_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x78); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x78); }
  inline int32_t &fld_0x7c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x7c); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x7c); }
  inline int32_t &fld_0x80_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<SurviveGame *>(this) + 0x80); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x80); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x84); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<SurviveGame *>(this) + 0x88); }
};
#endif
