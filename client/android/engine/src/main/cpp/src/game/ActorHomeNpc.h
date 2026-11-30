#ifndef ENGINE_GAME_ACTORHOMENPC_H
#define ENGINE_GAME_ACTORHOMENPC_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ActorBody;
class ClientActor;
class ClientPlayer;
class MonsterDef;
class OneAttackData;

// 原库 RTTI 链: ActorHomeNpc -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ActorHomeNpc : public ClientMonster {
public:
  ActorHomeNpc();
  ~ActorHomeNpc() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  uint32_t needSaveInChunk() override;  // vt[5]
  void update(float f1) override;  // vt[11]
  void collideWithActor(uintptr_t p1) override;  // vt[13]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  uint32_t canBePushed() override;  // vt[35]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  int getObjType() override;  // vt[80]
  uint32_t getMass() override;  // vt[113]
  uint32_t newActorBody() override;  // vt[169]
  uint32_t init(int n1) override;  // vt[181]
  bool canDespawn() override;  // vt[189]

  using ClientMonster::initMobBody;  // 基类同名虚函数的另一组形参
  // ---- 非虚函数 ----
  void initMobBody(uintptr_t p1, uintptr_t p2);
  bool canBeDeed();
  void showDialog(bool b1);
  void setOpenType(uintptr_t v1);
  void initHomeFruitEffect();
  void refreshHomeFruitEffect(int n1, int n2);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 724 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint8_t &fld_0xcc_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHomeNpc *>(this) + 0xcc); }
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHomeNpc *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHomeNpc *>(this) + 0x2cc); }
  inline int32_t &fld_0x2d0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHomeNpc *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHomeNpc *>(this) + 0x2d0); }
};
#endif
