#ifndef ENGINE_GAME_ACTORPRAY_H
#define ENGINE_GAME_ACTORPRAY_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ActorBody;
class ClientActor;
class ClientPlayer;
class MonsterDef;
class OneAttackData;

// 原库 RTTI 链: ActorPray -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ActorPray : public ClientMonster {
public:
  ActorPray();
  ~ActorPray() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  uint32_t needSaveInChunk() override;  // vt[5]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  int getObjType() override;  // vt[80]
  void LoadActorEventListen() override;  // vt[158]
  uint32_t newActorBody() override;  // vt[169]
  uint32_t attackActor(uintptr_t p1) override;  // vt[170]
  uint32_t init(int n1) override;  // vt[181]
  bool canDespawn() override;  // vt[189]
  uint32_t newLocoMotion() override;  // vt[191]

  using ClientMonster::initMobBody;  // 基类同名虚函数的另一组形参
  // ---- 非虚函数 ----
  void initMobBody(uintptr_t p1, uintptr_t p2);
  void setPrayState(int n1);
  int * getToFinalPosition();
  void createPrayIcon();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 764 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorPray *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorPray *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorPray *>(this) + 0x2d0); }
  inline int32_t &fld_0x2d4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorPray *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorPray *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorPray *>(this) + 0x2d8); }
};
#endif
