#ifndef ENGINE_GAME_SIMPLELOADINGSTAGE_H
#define ENGINE_GAME_SIMPLELOADINGSTAGE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g15_rt.h"
#include "game/ClientGame.h"

class ClientManager;

/* 原库 RTTI 链: SimpleLoadingStage -> ClientGame -> Ogre::InputHandler; 主虚表 37 槽.
 * 对象体 0x20 与基类 ClientGame 同尺寸: 加载进度全落在基类 0x4..0x1c 一段, 本身不再扩字段.
 * 加载阶段的游戏壳: 只做"建数据 -> 报进度 -> 起局"三件事, 玩法相关虚槽全为空实现. */
class SimpleLoadingStage : public ClientGame
{
public:
  SimpleLoadingStage();
  ~SimpleLoadingStage() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  bool onInputEvent(uintptr_t p1) override;      // vt[0]
  int getName() override;                        // vt[4]
  int getTypeName() override;                    // vt[5]
  uint32_t isInGame() override;                  // vt[6]
  uint32_t getGameStage() override;              // vt[9]
  uint32_t load(uintptr_t p1) override;          // vt[16]
  void unload(uintptr_t v1) override;            // vt[17]
  uint32_t updateLoad() override;                // vt[18]
  void tick() override;                          // vt[21]
  void update(float f1) override;                // vt[22]
  void renderUIEffect() override;                // vt[25]
  void beginGame() override;                     // vt[26]
  void applayGameSetData(bool b1) override;      // vt[30]
  uint32_t getMaxFPS() override;                 // vt[35]

  /* ---- 字段访问器 (原库 32 位偏移; 0x4 走基类访问器) ---- */
  uint32_t &m_nLoadedStep() const;        // 0xc  已完成步数
  uint32_t &m_nStepFull() const;          // 0x10 满格步数 (留空, 恒 0)
  uint32_t &m_nStepAssist() const;        // 0x14 步进倍率
  uint32_t &m_nStepNeed() const;          // 0x18 总步数
  uint32_t &m_nStepUnit() const;          // 0x1c 单步量

  ClientManager *m_pClientManager() const;   // 0x4 (基类槽)
};

#pragma pack(push, 1)
struct SimpleLoadingStage_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_clientManager;
  unsigned int f0008_unk;
  unsigned int f000c_loadedStep;
  unsigned int f0010_stepFull;
  unsigned int f0014_stepAssist;
  unsigned int f0018_stepNeed;
  unsigned int f001c_stepUnit;
};
#pragma pack(pop)
#endif
