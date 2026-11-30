// ClientGame: 逐函数对照 temp/trials/decompile-all/out/ClientGame.c 转写 (布局取自 struct-extract).
#ifndef ENGINE_GAME_CLIENTGAME_H
#define ENGINE_GAME_CLIENTGAME_H
#include "prelude.h"
#include "cm_rt.h"
class GameEvent;

class ClientGame {
public:
  ClientGame();
  virtual bool onInputEvent(uintptr_t p1);  // vt[0] 原库 ClientGame::onInputEvent
  virtual ~ClientGame();  // vt[1..2] 原库 ClientGame::~ClientGame
  virtual uint32_t getLoadStep();  // vt[3] 原库 ClientGame::getLoadStep
  virtual int getName() = 0;  // vt[4] 原库 __cxa_pure_virtual
  virtual int getTypeName();  // vt[5] 原库 ClientGame::getTypeName
  virtual uint32_t isInGame() = 0;  // vt[6] 原库 __cxa_pure_virtual
  virtual void applyPermits(int n1);  // vt[7] 原库 ClientGame::applyPermits
  virtual void replyApplyPermits(int n1, int n2);  // vt[8] 原库 ClientGame::replyApplyPermits
  virtual uint32_t getGameStage() = 0;  // vt[9] 原库 __cxa_pure_virtual
  virtual uint32_t getMaxPlayerNum();  // vt[10] 原库 ClientGame::getMaxPlayerNum
  virtual uint32_t getTeamResults(int n1);  // vt[11] 原库 ClientGame::getTeamResults
  virtual uint32_t getNumTeam();  // vt[12] 原库 ClientGame::getNumTeam
  virtual void setOperateUI(bool b1);  // vt[13] 原库 ClientGame::setOperateUI
  virtual uint32_t getMainPlayer();  // vt[14] 原库 ClientGame::getMainPlayer
  virtual uint32_t getDebugInfo(uintptr_t p1, int n2);  // vt[15] 原库 ClientGame::getDebugInfo
  virtual uint32_t load(uintptr_t p1) = 0;  // vt[16] 原库 __cxa_pure_virtual
  virtual void unload(uintptr_t v1);  // vt[17] 原库 ClientGame::unload
  virtual uint32_t updateLoad();  // vt[18] 原库 ClientGame::updateLoad
  virtual void reloadScene();  // vt[19] 原库 ClientGame::reloadScene
  virtual void prepareTick();  // vt[20] 原库 ClientGame::prepareTick
  virtual void tick() = 0;  // vt[21] 原库 __cxa_pure_virtual
  virtual void update(float f1) = 0;  // vt[22] 原库 __cxa_pure_virtual
  virtual void onGameEvent(uintptr_t p1);  // vt[23] 原库 ClientGame::onGameEvent
  virtual void renderUI(bool b1);  // vt[24] 原库 ClientGame::renderUI
  virtual void renderUIEffect();  // vt[25] 原库 ClientGame::renderUIEffect
  virtual void beginGame();  // vt[26] 原库 ClientGame::beginGame
  virtual void endGame(bool b1);  // vt[27] 原库 ClientGame::endGame
  virtual void pauseGame();  // vt[28] 原库 ClientGame::pauseGame
  virtual void keepGame();  // vt[29] 原库 ClientGame::keepGame
  virtual void applayGameSetData(bool b1);  // vt[30] 原库 ClientGame::applayGameSetData
  virtual uint32_t getNumPlayers();  // vt[31] 原库 ClientGame::getNumPlayers
  virtual void kickoff(int n1);  // vt[32] 原库 ClientGame::kickoff
  virtual void setPlayerVisibleDispayName(bool b1);  // vt[33] 原库 ClientGame::setPlayerVisibleDispayName
  virtual uint32_t isOperateUI();  // vt[34] 原库 ClientGame::isOperateUI
  virtual uint32_t getMaxFPS();  // vt[35] 原库 ClientGame::getMaxFPS
  virtual uint32_t canAcceptClientJoin();  // vt[36] 原库 ClientGame::canAcceptClientJoin

  // ---- 非虚函数 ----
  void setInSetting(bool b1);
  uint8_t isInSetting();
  void setInModifyKey(bool b1);
  uint8_t isInModifyKey();

  // 对象体: 原库 32 位布局; 字段访问一律走下面的绝对偏移访问器, 不依赖真实成员布局.
  // 多态类不声明 _pad_0000[4]: vptr 由编译器在对象首部生成.
  uint8_t _opaque[0x20];
  // ---- 按偏移生成的字段访问器 ----
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientGame *>(this) + 0x0); }
  inline uint32_t &fld_0x2_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientGame *>(this) + 0x2); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientGame *>(this) + 0x4); }
  inline uint32_t &fld_0x9_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientGame *>(this) + 0x9); }
  inline uint32_t &fld_0xa_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientGame *>(this) + 0xa); }
};
#endif
