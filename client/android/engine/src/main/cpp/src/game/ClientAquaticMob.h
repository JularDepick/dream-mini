#ifndef ENGINE_GAME_CLIENTAQUATICMOB_H
#define ENGINE_GAME_CLIENTAQUATICMOB_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ClientActor;

// 原库 RTTI 链: ClientAquaticMob -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ClientAquaticMob : public ClientMonster {
public:
  ~ClientAquaticMob() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  void applyActorCollision(uintptr_t p1) override;  // vt[14]
  void onClear() override;  // vt[36]
  void onDie() override;  // vt[38]
  void moveToPosition(uintptr_t p1, float f2, float f3, int n4) override;  // vt[39]
  int getObjType() override;  // vt[80]
  uint32_t init(int n1) override;  // vt[181]
  bool canDespawn() override;  // vt[189]
  uint32_t newLocoMotion() override;  // vt[191]

  // ---- 非虚函数 ----
  uint32_t getWaterUseInterval();
  uint32_t getSwimSpeed();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 720 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAquaticMob *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAquaticMob *>(this) + 0x2cc); }
};
#endif
