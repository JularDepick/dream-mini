#ifndef ENGINE_GAME_ACTORHORSE_H
#define ENGINE_GAME_ACTORHORSE_H
#include "prelude.h"
#include "cm_rt.h"
#include "ActorContainerMob.h"

class BackPackGrid;
class BuffDef;
class ClientActor;
class ClientPlayer;
class OneAttackData;
class World;

// 原库 RTTI 链: ActorHorse -> ActorContainerMob; 主虚表 219 槽 (原库 884 字节 = 8 + 219 x 4), 槽位逐槽对齐.
class ActorHorse : public ActorContainerMob {
public:
  ActorHorse();
  ~ActorHorse() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  void collideWithActor(uintptr_t p1) override;  // vt[13]
  uint32_t needCheckVisible() override;  // vt[18]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  void onDie() override;  // vt[38]
  void moveToPosition(uintptr_t p1, float f2, float f3, int n4) override;  // vt[39]
  uint32_t getStepHeight() override;  // vt[41]
  uint32_t getRunWalkFactor() override;  // vt[62]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  void onEnterWater() override;  // vt[69]
  uint32_t canBeRided(uintptr_t p1) override;  // vt[70]
  void getRiderPosition(uintptr_t p1) override;  // vt[72]
  uint64_t getRiddenByActorID(int n1) override;  // vt[127]
  void setRiddenByActor(uintptr_t p1, int n2) override;  // vt[128]
  uint32_t getNumRiddenPos() override;  // vt[129]
  uint32_t * getRiddenBindPos(uintptr_t p1) override;  // vt[131]
  uint32_t getRiddenChangeFPSView() override;  // vt[134]
  uint32_t getFallHurtSubtract() override;  // vt[156]
  uint32_t getFallHurtRate() override;  // vt[157]
  uint32_t newActorBody() override;  // vt[169]
  uint32_t getUIModelViewScale() override;  // vt[179]
  uint32_t init(int n1) override;  // vt[181]
  bool canDespawn() override;  // vt[189]
  uint32_t newLocoMotion() override;  // vt[191]
  uint8_t needUpdateAI() override;  // vt[192]

  using ClientActor::playLoopSound;  // 基类同名虚函数的另一组形参
  // ---- 非虚函数 ----
  // ---- 覆写 BaseContainer 虚槽 (次基类; 原库次表含 index2Grid/canPutItem/afterChangeGrid) ----
  uint32_t index2Grid(int n1) override;
  uint32_t canPutItem(int n1) override;
  void afterChangeGrid(int n1) override;

  // ---- 本类新增虚槽 (原库主虚表 ActorHorse 自有槽) ----
  virtual void doSkillAttack(uintptr_t p1);
  void doSkillAttackTarget(uintptr_t p1, float f2);
  virtual uint32_t getItemAndAttrib(uintptr_t p1, uintptr_t p2);
  void doSkillAddBufToTarget(uintptr_t p1, float f2);
  bool hasSaddle();
  void equipSaddle(uintptr_t p1);
  void equipSaddle(int n1);
  void setAccountBind(int n1);
  uint32_t getHorseSkill(int n1, uintptr_t p2);
  virtual void checkBindPlayer(bool b1);
  virtual uint32_t getHorseFlySkills(uintptr_t p1);
  virtual void useSkill();
  uint32_t getShieldCoolingTicks();
  void setShieldCoolingTicks(int n1);
  void getHorseSkillList(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  int getHorseCanAgeTick();
  bool isTriggerSkillCharge();
  uint32_t getBuffAttrValues(uintptr_t p1, uintptr_t v2);
  void getSkillEffectedActors(uintptr_t p1, float f2);
  int checkHasSkill(int n1, int n2, uintptr_t p3);
  uint32_t checkIsInvalidTarget(uintptr_t p1, uintptr_t p2);
  int getSkillParticleName(int n1);
  void playSkillEffect(int n1);
  void checkDoCatSkill(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t o5);
  void doFloatageSkill();
  void playLoopSound(int n1, uintptr_t p2);
  virtual void endCharge();
  void doCatSkill();
  void sendFlyState();
  virtual void startCharge();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 1052 字节)
  uint8_t _opaque[0x110];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x40_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x40); }
  inline int64_t &fld_0x40_i64() const { return *reinterpret_cast<int64_t *>((char *)const_cast<ActorHorse *>(this) + 0x40); }
  inline int32_t &fld_0x44_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x44); }
  inline int32_t &fld_0x100_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x100); }
  inline int32_t &fld_0x110_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x110); }
  inline uint32_t &fld_0x260_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x260); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2ec); }
  inline uint32_t &fld_0x2f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2f0); }
  inline int32_t &fld_0x2f4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2f4); }
  inline uint32_t &fld_0x2f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2f4); }
  inline uint32_t &fld_0x2f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x2f8); }
  inline uint8_t &fld_0x2f8_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x2f8); }
  inline int64_t &fld_0x300_i64() const { return *reinterpret_cast<int64_t *>((char *)const_cast<ActorHorse *>(this) + 0x300); }
  inline uint32_t &fld_0x300_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x300); }
  inline uint32_t &fld_0x304_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x304); }
  inline uint32_t &fld_0x308_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x308); }
  inline uint32_t &fld_0x30c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x30c); }
  inline uint32_t &fld_0x310_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x310); }
  inline uint32_t &fld_0x314_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x314); }
  inline uint8_t &fld_0x314_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x314); }
  inline int32_t &fld_0x318_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x318); }
  inline uint32_t &fld_0x318_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x318); }
  inline int32_t &fld_0x31c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x31c); }
  inline uint32_t &fld_0x31c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x31c); }
  inline uint32_t &fld_0x320_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x320); }
  inline uint8_t &fld_0x320_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x320); }
  inline uint32_t &fld_0x324_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x324); }
  inline uint32_t &fld_0x328_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x328); }
  inline uint32_t &fld_0x32c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x32c); }
  inline uint32_t &fld_0x330_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x330); }
  inline uint32_t &fld_0x348_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x348); }
  inline uint32_t &fld_0x34c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x34c); }
  inline uint32_t &fld_0x350_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x350); }
  inline uint32_t &fld_0x354_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x354); }
  inline uint32_t &fld_0x358_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x358); }
  inline uint32_t &fld_0x35c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x35c); }
  inline uint32_t &fld_0x360_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x360); }
  inline uint32_t &fld_0x364_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x364); }
  inline uint32_t &fld_0x368_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x368); }
  inline uint32_t &fld_0x36c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x36c); }
  inline uint32_t &fld_0x384_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x384); }
  inline uint32_t &fld_0x388_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x388); }
  inline uint32_t &fld_0x38c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x38c); }
  inline uint32_t &fld_0x390_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x390); }
  inline uint32_t &fld_0x394_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x394); }
  inline uint32_t &fld_0x398_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x398); }
  inline int16_t &fld_0x39c_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ActorHorse *>(this) + 0x39c); }
  inline uint32_t &fld_0x39c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x39c); }
  inline uint8_t &fld_0x39c_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x39c); }
  inline uint8_t &fld_0x39d_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x39d); }
  inline uint8_t &fld_0x39e_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x39e); }
  inline uint8_t &fld_0x39f_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x39f); }
  inline int16_t &fld_0x3a0_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a0); }
  inline uint32_t &fld_0x3a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a0); }
  inline uint8_t &fld_0x3a0_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a0); }
  inline uint8_t &fld_0x3a1_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a1); }
  inline uint8_t &fld_0x3a2_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a2); }
  inline uint8_t &fld_0x3a3_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a3); }
  inline int16_t &fld_0x3a4_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a4); }
  inline uint32_t &fld_0x3a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a4); }
  inline uint8_t &fld_0x3a4_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a4); }
  inline uint8_t &fld_0x3a5_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a5); }
  inline uint8_t &fld_0x3a6_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a6); }
  inline uint8_t &fld_0x3a7_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a7); }
  inline uint32_t &fld_0x3a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3a8); }
  inline uint32_t &fld_0x3ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3ac); }
  inline uint32_t &fld_0x3b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3b0); }
  inline int32_t &fld_0x3b4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3b4); }
  inline uint32_t &fld_0x3b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3b4); }
  inline int32_t &fld_0x3b8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3b8); }
  inline uint32_t &fld_0x3b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3b8); }
  inline uint32_t &fld_0x3bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3bc); }
  inline int32_t &fld_0x3c0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3c0); }
  inline uint32_t &fld_0x3c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3c0); }
  inline uint32_t &fld_0x3c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3c4); }
  inline uint32_t &fld_0x3c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3c8); }
  inline uint32_t &fld_0x3cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3cc); }
  inline uint32_t &fld_0x3d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3d0); }
  inline uint8_t &fld_0x3d0_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3d0); }
  inline uint32_t &fld_0x3d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3d4); }
  inline uint8_t &fld_0x3d4_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorHorse *>(this) + 0x3d4); }
  inline uint32_t &fld_0x3d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3d8); }
  inline uint32_t &fld_0x3dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3dc); }
  inline uint32_t &fld_0x3e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3e0); }
  inline uint32_t &fld_0x3e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3e4); }
  inline uint32_t &fld_0x3e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3e8); }
  inline uint32_t &fld_0x3ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3ec); }
  inline uint32_t &fld_0x3f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3f0); }
  inline int32_t &fld_0x3f4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3f4); }
  inline uint32_t &fld_0x3f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3f4); }
  inline uint32_t &fld_0x3f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3f8); }
  inline uint32_t &fld_0x3fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x3fc); }
  inline uint32_t &fld_0x400_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x400); }
  inline uint32_t &fld_0x408_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x408); }
  inline uint32_t &fld_0x410_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x410); }
  inline uint32_t &fld_0x418_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorHorse *>(this) + 0x418); }
};
#endif
