#ifndef ENGINE_GAME_CLIENTFLYMOB_H
#define ENGINE_GAME_CLIENTFLYMOB_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ClientActor;

// 原库 RTTI 链: ClientFlyMob -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ClientFlyMob : public ClientMonster {
public:
  ~ClientFlyMob() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  void applyActorCollision(uintptr_t p1) override;  // vt[14]
  void onDie() override;  // vt[38]
  void moveToPosition(uintptr_t p1, float f2, float f3, int n4) override;  // vt[39]
  int getObjType() override;  // vt[80]
  uint32_t canPlaySunHurtEffet() override;  // vt[140]
  uint32_t init(int n1) override;  // vt[181]
  bool canDespawn() override;  // vt[189]
  uint32_t newLocoMotion() override;  // vt[191]

  // ---- 非虚函数 ----
  uint32_t getAirSpeed();
  void saveMob(uintptr_t p1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 532 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int8_t &fld_0xc1_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientFlyMob *>(this) + 0xc1); }
};
#endif
