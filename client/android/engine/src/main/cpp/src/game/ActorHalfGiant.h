#ifndef ENGINE_GAME_ACTORHALFGIANT_H
#define ENGINE_GAME_ACTORHALFGIANT_H
#include "prelude.h"
#include "cm_rt.h"
#include "ActorBoss.h"

class ClientActor;
class World;
class WorldBossData;

// 原库 RTTI 链: ActorHalfGiant -> ActorBoss; 主虚表 183 槽 (原库 740 字节 = 8 + 183 x 4), 槽位逐槽对齐.
class ActorHalfGiant : public ActorBoss {
public:
  ActorHalfGiant();
  ~ActorHalfGiant() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void tick() override;  // vt[10]
  void onClear() override;  // vt[36]
  void onDie() override;  // vt[38]
  int getObjType() override;  // vt[80]
  uint32_t getOxygenUseRate() override;  // vt[173]
  void saveBossData(uintptr_t p1) override;  // vt[181]
  void loadBossData(uintptr_t p1) override;  // vt[182]

  // ---- 非虚函数 ----
  void init(int n1);
  void setSpawnPoint(uintptr_t p1);
  void setTransformState(uintptr_t v1);
  int getGhostsDeadNum();
  void addGhostsBuff(int n1);
  void setAIState(uintptr_t v1);
  void beatGround(uintptr_t p1, uintptr_t v2);
  uint8_t isSuitableTarget(uintptr_t p1);
  int findPlayerToAttack();
  void summonGhosts();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 696 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint32_t &fld_0x230_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x230); }
  inline uint32_t &fld_0x234_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x234); }
  inline uint32_t &fld_0x238_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x238); }
  inline uint32_t &fld_0x23c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x23c); }
  inline uint32_t &fld_0x240_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x240); }
  inline uint32_t &fld_0x248_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x248); }
  inline uint32_t &fld_0x24c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x24c); }
  inline uint32_t &fld_0x250_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x250); }
  inline uint32_t &fld_0x254_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x254); }
  inline uint32_t &fld_0x258_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x258); }
  inline uint32_t &fld_0x25c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x25c); }
  inline int32_t &fld_0x260_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x260); }
  inline uint32_t &fld_0x260_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x260); }
  inline uint32_t &fld_0x264_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x264); }
  inline int32_t &fld_0x268_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x268); }
  inline uint32_t &fld_0x268_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x268); }
  inline int32_t &fld_0x26c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x26c); }
  inline uint32_t &fld_0x26c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x26c); }
  inline int32_t &fld_0x270_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x270); }
  inline uint32_t &fld_0x270_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x270); }
  inline uint32_t &fld_0x274_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x274); }
  inline uint32_t &fld_0x278_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x278); }
  inline uint32_t &fld_0x27c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x27c); }
  inline int8_t &fld_0x280_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x280); }
  inline uint8_t &fld_0x280_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x280); }
  inline uint32_t &fld_0x284_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x284); }
  inline uint32_t &fld_0x288_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x288); }
  inline uint32_t &fld_0x28c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x28c); }
  inline uint32_t &fld_0x290_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x290); }
  inline uint32_t &fld_0x294_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x294); }
  inline uint32_t &fld_0x298_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x298); }
  inline uint32_t &fld_0x29c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x29c); }
  inline uint32_t &fld_0x2a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x2a0); }
  inline uint32_t &fld_0x2a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x2a4); }
  inline uint32_t &fld_0x2a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x2a8); }
  inline int32_t &fld_0x2ac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x2ac); }
  inline uint32_t &fld_0x2ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHalfGiant *>(this) + 0x2ac); }
};
#endif
