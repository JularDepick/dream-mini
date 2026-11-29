#ifndef ENGINE_GAME_CLIENTLIVING_H
#define ENGINE_GAME_CLIENTLIVING_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientActor.h"

class AITask;
class ATTACK_TYPE;
class ActorBody;
class ActorLiving;
class BLOCK_MINE_TYPE;
class GAMEMAKER_RULE;
class ModelView;
class OneAttackData;
class ToolDef;
class World;

// 原库 RTTI 链: ActorLiving -> ClientActor; 主虚表 181 槽 (原库 732 字节 = 8 + 181 x 4), 槽位逐槽对齐.
// 本类仍保留 7 个纯虚槽: 0, 2, 80, 169, 175, 177, 178 (与原库 vtable 的 __cxa_pure_virtual 逐槽一致).
class ClientLiving : public ClientActor {
public:
  ClientLiving();
  ~ClientLiving() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void leaveWorld(bool b1) override;  // vt[9]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  uint32_t needWalkEffects() override;  // vt[19]
  uint32_t preventActorSpawning() override;  // vt[21]
  uint32_t canBeCollidedWith() override;  // vt[23]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  uint32_t canBePushed() override;  // vt[35]
  void moveToPosition(uintptr_t p1, float f2, float f3, int n4) override;  // vt[39]
  uint32_t getStepHeight() override;  // vt[41]
  uint32_t castShadow() override;  // vt[43]
  uint32_t * getEyePosition() override;  // vt[53]
  void setScale(float f1) override;  // vt[75]
  uint32_t getScale() override;  // vt[76]
  void updateScale() override;  // vt[77]
  void setCustomScale(float f1) override;  // vt[78]
  uint32_t getCustomScale() override;  // vt[79]
  uint32_t isBurning() override;  // vt[81]
  void setFire(int n1, int n2, int n3) override;  // vt[88]
  uint32_t playActForTrigger(int n1) override;  // vt[115]
  void setRidingActor(uintptr_t p1) override;  // vt[123]
  void addHPEffect(float f1) override;  // vt[152]

  // ---- 本类新增虚槽 ----
  virtual uint32_t checkNeedTickFactorForHPProgress();  // vt[159] 新增
  virtual void playHurtSound();  // vt[160] 新增
  virtual void playDeathSound();  // vt[161] 新增
  virtual void playStepSound();  // vt[162] 新增
  virtual void playClimbStepSound();  // vt[163] 新增
  virtual uint32_t getSoundVolume();  // vt[164] 新增
  virtual void getSoundPitch();  // vt[165] 新增
  virtual uint isSameTeam(uintptr_t p1);  // vt[166] 新增
  virtual void addGameScoreByRule(uintptr_t v1, int n2);  // vt[167] 新增
  virtual void onBuffChange(int n1, int n2, int n3, int n4, int n5);  // vt[168] 新增
  virtual uint32_t newActorBody() = 0;  // vt[169] 纯虚
  virtual uint32_t attackActor(uintptr_t p1);  // vt[170] 新增
  virtual void playAnim(int n1, bool b2, int n3);  // vt[171] 新增
  virtual uint32_t getOxygenUseInterval();  // vt[172] 新增
  virtual uint32_t getOxygenUseRate();  // vt[173] 新增
  virtual void setTeam(int n1);  // vt[174] 新增
  virtual int getAttackAnimTicks(uintptr_t v1) = 0;  // vt[175] 纯虚
  virtual void doActualItemSkillAttack(uintptr_t p1, uintptr_t v2, int n3);  // vt[176] 新增
  virtual void doActualAttack(uintptr_t p1) = 0;  // vt[177] 纯虚
  virtual void doActualRangeAttack(uintptr_t p1) = 0;  // vt[178] 纯虚
  virtual uint32_t getUIModelViewScale();  // vt[179] 新增
  virtual void updateHPProgress();  // vt[180] 新增

  // 基类同名虚函数未覆写 (原库同一布局), 显式引入以免被上面同名新虚槽隐藏
  using ClientActor::playAnim;

  // ---- 非虚函数 ----
  void livingHPtick();
  void attachUIModelView(uintptr_t p1, int n2);
  void detachUIModelView(int n1, uint32_t v2, uint32_t v3);
  uint32_t getUIViewBody();
  void setAtkingTarget(uintptr_t p1);
  uint32_t getAtkingTarget();
  uint8_t canActorBeSeen(uintptr_t p1);
  bool isActorInLookDir(uintptr_t p1, float f2, bool b3);
  bool isApplyOxyPack();
  uint32_t isNeedAddOxygenBuff();
  uintptr_t isInsideTotem();
  int hasActivatedFurnaceOxy();
  uint isMineTool(int n1, uintptr_t p2, float f3);
  uint32_t getMineBlockTicks(int n1, int n2, int n3, uintptr_t p4);
  void updateLastAttackTime();
  void setHPProgressDirty();
  void notifyPlayAnim2Tracking(int n1, bool b2, int n3);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 720 字节)
  uint8_t _opaque[0x60];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint16_t &fld_0x94_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ClientLiving *>(this) + 0x94); }
  inline uint8_t &fld_0x144_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientLiving *>(this) + 0x144); }
  inline uint32_t &fld_0x1b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1b8); }
  inline uint64_t &fld_0x1b8_u64() const { return *reinterpret_cast<uint64_t *>((char *)const_cast<ClientLiving *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1bc); }
  inline uint32_t &fld_0x1c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1c0); }
  inline int32_t &fld_0x1c4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1c8); }
  inline uint32_t &fld_0x1cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1cc); }
  inline uint32_t &fld_0x1d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1d0); }
  inline int32_t &fld_0x1d4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1d4); }
  inline uint32_t &fld_0x1d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1d4); }
  inline uint32_t &fld_0x1d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1d8); }
  inline uint32_t &fld_0x1dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1dc); }
  inline uint32_t &fld_0x1e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1e0); }
  inline uint32_t &fld_0x1e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1e4); }
  inline uint32_t &fld_0x1e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1e8); }
  inline int32_t &fld_0x1ec_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1ec); }
  inline uint32_t &fld_0x1ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1ec); }
  inline uint32_t &fld_0x1f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1f0); }
  inline uint32_t &fld_0x1f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1f8); }
  inline int8_t &fld_0x1fc_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientLiving *>(this) + 0x1fc); }
  inline uint32_t &fld_0x1fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x1fc); }
  inline uint8_t &fld_0x1fc_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientLiving *>(this) + 0x1fc); }
  inline uint32_t &fld_0x200_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x200); }
  inline uint32_t &fld_0x204_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x204); }
  inline uint32_t &fld_0x208_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x208); }
  inline uint8_t &fld_0x208_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientLiving *>(this) + 0x208); }
  inline uint32_t &fld_0x20c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientLiving *>(this) + 0x20c); }
};
#endif
