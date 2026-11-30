#ifndef ENGINE_GAME_ACTORGIANT_H
#define ENGINE_GAME_ACTORGIANT_H
#include "prelude.h"
#include "cm_rt.h"
#include "ActorBoss.h"

class ClientActor;
class OneAttackData;
class World;
class WorldBossData;

// 原库 RTTI 链: ActorGiant -> ActorBoss; 主虚表 183 槽 (原库 740 字节 = 8 + 183 x 4), 槽位逐槽对齐.
class ActorGiant : public ActorBoss {
public:
  ActorGiant();
  ~ActorGiant() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void tick() override;  // vt[10]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  void onClear() override;  // vt[36]
  void onDie() override;  // vt[38]
  uint32_t * getEyePosition() override;  // vt[53]
  int getObjType() override;  // vt[80]
  uint32_t getDefID() override;  // vt[144]
  uint32_t getOxygenUseRate() override;  // vt[173]
  void saveBossData(uintptr_t p1) override;  // vt[181]
  void loadBossData(uintptr_t p1) override;  // vt[182]

  // ---- 非虚函数 ----
  void init(int n1);
  void setSpawnPoint(uintptr_t p1);
  uint32_t getTransformState();
  void setTransformState(uintptr_t v1);
  void randomPlaceTotem();
  void placeTotem();
  void removeTotem();
  void setAIState(uintptr_t v1);
  void checkTotemState();
  void tickStun();
  void tickTransformState();
  void tickAttack();
  void tickAttackGround();
  void tickAttackAir();
  void tickAttackRevengeroar();
  void shootFireball(uintptr_t p1);
  void doProjectileAttack(uintptr_t p1, int n2, float f3, int n4, int n5, int n6, int n7);
  void tickAttackLaser(int n1, bool b2);
  void tickAttackRockwave(int n1, bool b2);
  uintptr_t tickAttackCombo();
  void doLaserAttack(uintptr_t p1, int n2, float f3, int n4, int n5);
  uint8_t isSuitableTarget(uintptr_t p1);
  int findPlayerToAttack();
  uintptr_t destroyBlocksInBox(uintptr_t p1);
  void tickWalk(bool b1);
  void randomTarget();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 812 字节)
  uint8_t _opaque[0x50];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x230_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x230); }
  inline uint32_t &fld_0x230_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x230); }
  inline int32_t &fld_0x234_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x234); }
  inline uint32_t &fld_0x234_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x234); }
  inline uint32_t &fld_0x238_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x238); }
  inline uint32_t &fld_0x23c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x23c); }
  inline uint32_t &fld_0x240_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x240); }
  inline uint32_t &fld_0x244_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x244); }
  inline int32_t &fld_0x248_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x248); }
  inline uint32_t &fld_0x248_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x248); }
  inline int32_t &fld_0x24c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x24c); }
  inline uint32_t &fld_0x24c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x24c); }
  inline int32_t &fld_0x250_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x250); }
  inline uint32_t &fld_0x250_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x250); }
  inline int32_t &fld_0x254_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x254); }
  inline uint32_t &fld_0x254_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x254); }
  inline int32_t &fld_0x258_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x258); }
  inline uint32_t &fld_0x258_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x258); }
  inline int32_t &fld_0x25c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x25c); }
  inline uint32_t &fld_0x25c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x25c); }
  inline int32_t &fld_0x260_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x260); }
  inline uint32_t &fld_0x260_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x260); }
  inline int32_t &fld_0x264_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x264); }
  inline uint32_t &fld_0x264_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x264); }
  inline int32_t &fld_0x268_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x268); }
  inline uint32_t &fld_0x268_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x268); }
  inline int32_t &fld_0x26c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x26c); }
  inline uint32_t &fld_0x26c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x26c); }
  inline int32_t &fld_0x270_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x270); }
  inline uint32_t &fld_0x270_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x270); }
  inline int32_t &fld_0x274_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x274); }
  inline uint32_t &fld_0x274_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x274); }
  inline int8_t &fld_0x298_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorGiant *>(this) + 0x298); }
  inline uint32_t &fld_0x298_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x298); }
  inline uint8_t &fld_0x298_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorGiant *>(this) + 0x298); }
  inline uint32_t &fld_0x29c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x29c); }
  inline uint32_t &fld_0x2a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2a0); }
  inline uint32_t &fld_0x2a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2a4); }
  inline uint32_t &fld_0x2a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2a8); }
  inline uint32_t &fld_0x2ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2ac); }
  inline int32_t &fld_0x2b0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2b0); }
  inline uint32_t &fld_0x2b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2b0); }
  inline int32_t &fld_0x2b4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2b4); }
  inline uint32_t &fld_0x2b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2b4); }
  inline int32_t &fld_0x2b8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2b8); }
  inline uint32_t &fld_0x2b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2b8); }
  inline int32_t &fld_0x2bc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2bc); }
  inline uint32_t &fld_0x2bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2bc); }
  inline int32_t &fld_0x2c0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2c0); }
  inline uint32_t &fld_0x2c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2c0); }
  inline int32_t &fld_0x2c4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2c4); }
  inline uint32_t &fld_0x2c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2c4); }
  inline uint32_t &fld_0x2c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2c8); }
  inline int8_t &fld_0x2cc_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorGiant *>(this) + 0x2cc); }
  inline uint8_t &fld_0x2cc_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorGiant *>(this) + 0x2cc); }
  inline int32_t &fld_0x2d0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2d8); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2dc); }
  inline int32_t &fld_0x2e0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2ec); }
  inline uint32_t &fld_0x2f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2f4); }
  inline uint32_t &fld_0x2f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2f8); }
  inline uint32_t &fld_0x2fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x2fc); }
  inline uint32_t &fld_0x300_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x300); }
  inline uint32_t &fld_0x304_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x304); }
  inline uint32_t &fld_0x308_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x308); }
  inline uint32_t &fld_0x30c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x30c); }
  inline uint32_t &fld_0x310_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x310); }
  inline uint32_t &fld_0x314_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x314); }
  inline uint32_t &fld_0x318_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x318); }
  inline uint32_t &fld_0x31c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x31c); }
  inline int32_t &fld_0x320_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x320); }
  inline uint32_t &fld_0x320_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x320); }
  inline int8_t &fld_0x324_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorGiant *>(this) + 0x324); }
  inline uint8_t &fld_0x324_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorGiant *>(this) + 0x324); }
  inline int32_t &fld_0x328_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorGiant *>(this) + 0x328); }
  inline uint32_t &fld_0x328_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGiant *>(this) + 0x328); }
};
#endif
