#ifndef ENGINE_GAME_ACTORDRAGON_H
#define ENGINE_GAME_ACTORDRAGON_H
#include "prelude.h"
#include "cm_rt.h"
#include "ActorBoss.h"

class ClientActor;
class OneAttackData;
class WorldBossData;

// 原库 RTTI 链: ActorDragon -> ActorBoss; 主虚表 183 槽 (原库 740 字节 = 8 + 183 x 4), 槽位逐槽对齐.
class ActorDragon : public ActorBoss {
public:
  ActorDragon();
  ~ActorDragon() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  void onDie() override;  // vt[38]
  int getObjType() override;  // vt[80]
  void saveBossData(uintptr_t p1) override;  // vt[181]
  void loadBossData(uintptr_t p1) override;  // vt[182]

  // ---- 非虚函数 ----
  void init(int n1);
  void setSpawnPoint(uintptr_t p1);
  void shootFireball(uintptr_t p1, bool b2);
  void summonMonsters(int n1);
  void attackAndCollideActors(uintptr_t p1);
  uintptr_t destroyBlocksInBox(uintptr_t p1);
  void tickFly(bool b1);
  void setNewTarget();
  void setAIState(int n1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 684 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x230_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x230); }
  inline uint32_t &fld_0x230_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x230); }
  inline uint32_t &fld_0x234_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x234); }
  inline int8_t &fld_0x238_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorDragon *>(this) + 0x238); }
  inline uint32_t &fld_0x238_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x238); }
  inline uint8_t &fld_0x238_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorDragon *>(this) + 0x238); }
  inline uint32_t &fld_0x23c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x23c); }
  inline int32_t &fld_0x240_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x240); }
  inline uint32_t &fld_0x240_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x240); }
  inline int32_t &fld_0x244_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x244); }
  inline uint32_t &fld_0x244_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x244); }
  inline int32_t &fld_0x248_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x248); }
  inline uint32_t &fld_0x248_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x248); }
  inline int32_t &fld_0x24c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x24c); }
  inline uint32_t &fld_0x24c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x24c); }
  inline int32_t &fld_0x250_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x250); }
  inline uint32_t &fld_0x250_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x250); }
  inline int32_t &fld_0x254_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x254); }
  inline uint32_t &fld_0x254_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x254); }
  inline uint32_t &fld_0x258_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x258); }
  inline int8_t &fld_0x25c_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorDragon *>(this) + 0x25c); }
  inline uint8_t &fld_0x25c_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorDragon *>(this) + 0x25c); }
  inline int32_t &fld_0x260_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x260); }
  inline uint32_t &fld_0x260_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x260); }
  inline uint32_t &fld_0x264_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x264); }
  inline int32_t &fld_0x268_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorDragon *>(this) + 0x268); }
  inline uint32_t &fld_0x268_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorDragon *>(this) + 0x268); }
};
#endif
