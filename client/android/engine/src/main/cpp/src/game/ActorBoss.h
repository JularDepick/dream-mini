#ifndef ENGINE_GAME_ACTORBOSS_H
#define ENGINE_GAME_ACTORBOSS_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientLiving.h"

class ATTACK_TYPE;
class ClientActor;
class World;

// 原库 RTTI 链: ActorBoss -> ActorLiving; 主虚表 183 槽 (原库 740 字节 = 8 + 183 x 4), 槽位逐槽对齐.
// 本类仍保留 4 个纯虚槽: 0, 2, 181, 182 (与原库 vtable 的 __cxa_pure_virtual 逐槽一致).
class ActorBoss : public ClientLiving {
public:
  ~ActorBoss() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  uint32_t needSaveInChunk() override;  // vt[5]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void leaveWorld(bool b1) override;  // vt[9]
  int getObjType() override;  // vt[80]
  uint32_t newActorBody() override;  // vt[169]
  int getAttackAnimTicks(uintptr_t v1) override;  // vt[175]
  void doActualAttack(uintptr_t p1) override;  // vt[177]
  void doActualRangeAttack(uintptr_t p1) override;  // vt[178]

  // ---- 本类新增虚槽 ----
  virtual void saveBossData(uintptr_t p1) = 0;  // vt[181] 纯虚
  virtual void loadBossData(uintptr_t p1) = 0;  // vt[182] 纯虚

  // ---- 非虚函数 ----
  void updateChunkView();
  void addMissionFlags(int n1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 560 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint32_t &fld_0x22c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorBoss *>(this) + 0x22c); }
};
#endif
