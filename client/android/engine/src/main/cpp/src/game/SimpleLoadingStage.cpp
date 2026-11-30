#include "prelude.h"
#include "cm_rt.h"
#include "g15_rt.h"
#include "g15_globals.h"
#include "cm_stubs.h"
#include "game/ClientGame.h"
#include "game/ClientManager.h"
#include "SimpleLoadingStage.h"

static_assert(sizeof(SimpleLoadingStage_layout32) == 0x20, "SimpleLoadingStage 对象体需覆盖原库 0x20 字节");
static_assert(offsetof(SimpleLoadingStage_layout32, f000c_loadedStep) == 0xc, "已加载步数槽偏移");
static_assert(offsetof(SimpleLoadingStage_layout32, f0018_stepNeed) == 0x18, "总步数槽偏移");
static_assert(offsetof(SimpleLoadingStage_layout32, f001c_stepUnit) == 0x1c, "单步量槽偏移");

/* ---- 字段访问器 ---- */
uint32_t &SimpleLoadingStage::m_nLoadedStep() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<SimpleLoadingStage *>(this) + 0xc);
}
uint32_t &SimpleLoadingStage::m_nStepFull() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<SimpleLoadingStage *>(this) + 0x10);
}
uint32_t &SimpleLoadingStage::m_nStepAssist() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<SimpleLoadingStage *>(this) + 0x14);
}
uint32_t &SimpleLoadingStage::m_nStepNeed() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<SimpleLoadingStage *>(this) + 0x18);
}
uint32_t &SimpleLoadingStage::m_nStepUnit() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<SimpleLoadingStage *>(this) + 0x1c);
}
ClientManager *SimpleLoadingStage::m_pClientManager() const
{
  return (ClientManager *)(uintptr_t)fld_0x4_u32();
}

// ---- SimpleLoadingStage @ 00a2d538  (_ZN18SimpleLoadingStageC1Ev)
SimpleLoadingStage::SimpleLoadingStage()
{
  /* 原库: 基类构造后按 5 个槽落初值 (总步数与单步量都置 10, 其余清零). */
  m_nStepNeed() = 10;
  m_nLoadedStep() = 0;
  m_nStepFull() = 0;
  m_nStepAssist() = 0;
  m_nStepUnit() = 10;
}

// ---- ~SimpleLoadingStage @ 00a2d458  (_ZN18SimpleLoadingStageD1Ev)
SimpleLoadingStage::~SimpleLoadingStage()
{
  /* 原库只把 vptr 置回自身表后链到 ClientGame::~ClientGame. */
}

// ---- load @ 00a2d3fc  (_ZN18SimpleLoadingStage4loadEj)
uint32_t SimpleLoadingStage::load(uintptr_t p1)
{
  /* 加载入口只保存管理器指针, 真正建数据在 updateLoad 里分步做. */
  fld_0x4_u32() = (uint32_t)p1;
  return 1;
}

// ---- unload @ 00a2d404  (_ZN18SimpleLoadingStage6unloadEj)
void SimpleLoadingStage::unload(uintptr_t v1)
{
  (void)v1;
  /* 原库空实现. */
}

// ---- update @ 00a2d408  (_ZN18SimpleLoadingStage6updateEf)
void SimpleLoadingStage::update(float f1)
{
  (void)f1;
  /* 原库空实现: 加载阶段的逐帧逻辑放在 tick 里. */
}

// ---- applayGameSetData @ 00a2d40c  (_ZN18SimpleLoadingStage17applayGameSetDataEb)
void SimpleLoadingStage::applayGameSetData(bool b1)
{
  (void)b1;
  /* 原库空实现. */
}

// ---- renderUIEffect @ 00a2d410  (_ZN18SimpleLoadingStage14renderUIEffectEv)
void SimpleLoadingStage::renderUIEffect()
{
  /* 原库空实现. */
}

// ---- isInGame @ 00a2d414  (_ZN18SimpleLoadingStage8isInGameEv)
uint32_t SimpleLoadingStage::isInGame() { return 0; }

// ---- beginGame @ 00a2d418  (_ZN18SimpleLoadingStage9beginGameEv)
void SimpleLoadingStage::beginGame()
{
  /* 原库空实现. */
}

// ---- getGameStage @ 00a2d454  (_ZN18SimpleLoadingStage12getGameStageEv)
uint32_t SimpleLoadingStage::getGameStage() { return 0; }

// ---- getMaxFPS @ 00a2d438  (_ZN18SimpleLoadingStage9getMaxFPSEv)
uint32_t SimpleLoadingStage::getMaxFPS() { return 0x14; }

// ---- getName @ 00a2d43c  (_ZN18SimpleLoadingStage7getNameEv)
int SimpleLoadingStage::getName() { return (int)(uintptr_t) "SimpleLoadingStage"; }

// ---- getTypeName @ 00a2d448  (_ZN18SimpleLoadingStage11getTypeNameEv)
int SimpleLoadingStage::getTypeName() { return (int)(uintptr_t) "SimpleLoadingStage"; }

// ---- onInputEvent @ 00a2d41c  (_ZN18SimpleLoadingStage12onInputEventEj)
bool SimpleLoadingStage::onInputEvent(uintptr_t p1)
{
  /* 原库走全局单例槽 (镜像 0x01bb6774) 的对象转调其首槽 (输入事件分发), 结果归一化成 bool.
   * 单例由启动流程填充; 重建侧按具名全局保留, 未填充时按"未处理"返回. */
  ClientGame *g = (ClientGame *)g_g15pInputDispatcher;
  if (g == 0)
    return false;
  return g->onInputEvent(p1);
}

// ---- tick @ 00a2d488  (_ZN18SimpleLoadingStage4tickEv)
void SimpleLoadingStage::tick()
{
  /* 原库用 bss 里的一个静态字节做一次性守卫: 首次 tick 才起局. */
  if (g_g15LoadingStarted != 0)
    return;
  ClientManager *mgr = m_pClientManager();
  if (mgr != 0)
    mgr->startDirectGame();
  g_g15LoadingStarted = 1;
}

// ---- updateLoad @ 00a2d4a4  (_ZN18SimpleLoadingStage10updateLoadEv)
uint32_t SimpleLoadingStage::updateLoad()
{
  /* 原库这一段的算术与比较全是 32 位有符号: 步长折算走 __aeabi_idiv, 与 100 的比较是
   * signed 小于判断, 所以这里一并按 int32_t 口径写, 不能拿无符号值去比. */
  int32_t stepUnit = (int32_t)m_nStepNeed() < 1
                         ? (int32_t)m_nStepUnit()
                         : (int32_t)m_nStepUnit() * (int32_t)m_nStepAssist() / (int32_t)m_nStepNeed();
  if ((int32_t)m_nLoadedStep() + stepUnit >= 100)
    return 1;

  ClientManager *mgr = m_pClientManager();
  if (mgr != 0)
    mgr->initGameDataStep((uintptr_t)&m_nLoadedStep());

  /* 建完一档后重算步长, 再取一次已完成量 (初始化回调可能也改了 0xc 槽). */
  int32_t stepUnit2 = (int32_t)m_nStepNeed() < 1
                          ? (int32_t)m_nStepUnit()
                          : (int32_t)m_nStepUnit() * (int32_t)m_nStepAssist() / (int32_t)m_nStepNeed();
  int32_t percent = (int32_t)m_nLoadedStep() + stepUnit2;
  if (percent < 100) {
    /* 原库这一段是死代码 (percent 必然小于 100), 照抄保留. */
    if (100 < percent)
      percent = 100;
    stub_GameEventQue_postLoadProgress(g_g15pGameEventQue, 1000, percent);
  } else {
    /* 到点报 -2 (完成哨兵). */
    stub_GameEventQue_postLoadProgress(g_g15pGameEventQue, 1000, -2);
  }
  return 0;
}
