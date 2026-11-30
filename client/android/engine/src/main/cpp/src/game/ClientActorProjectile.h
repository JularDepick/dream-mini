#ifndef ENGINE_GAME_CLIENTACTORPROJECTILE_H
#define ENGINE_GAME_CLIENTACTORPROJECTILE_H

// 原库 RTTI 链: ClientActorProjectile -> ClientActor; 主虚表 166 槽.
// 继承手写 ClientActor(159 槽), 新增虚槽 159..165 按 gen 头顺序对齐.
// vptr 由编译器生成; 字段访问走以 vptr(this) 为锚的偏移访问器; 4 字节指针槽走侧表.
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"
#include "ClientActor.h"

class ClientPlayer;
class OneAttackData;

class ClientActorProjectile : public ClientActor {
public:
  ClientActorProjectile();
  ~ClientActorProjectile() override;

  // ---- 覆写 ClientActor 虚槽 ----
  void save(uintptr_t p1) override;                       // vt[0]
  void load(uintptr_t p1, int n2) override;               // vt[2]
  void enterWorld(uintptr_t p1) override;                 // vt[8]
  void leaveWorld(bool b1) override;                      // vt[9]
  void tick() override;                                   // vt[10]
  void update(float f1) override;                         // vt[11]
  void onCollideWithPlayer(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0) override; // vt[12]
  uint32_t canBeCollidedWith() override;                  // vt[23]
  void onCull(uintptr_t p1, uintptr_t p2, uintptr_t v3 = 0) override; // vt[31]
  void onClear() override;                                // vt[36]
  void moveToPosition(uintptr_t p1, float f2, float f3, int n4) override; // vt[39]
  void moveToPosition(uintptr_t p1, uintptr_t p2, int n3) override; // vt[40]
  uint32_t leftClickInteract(uintptr_t p1) override;      // vt[42]
  void createPhysActor(int n1) override;                  // vt[46]
  void resetModel() override;                             // vt[47]
  uint32_t isAutoClear() override;                        // vt[51]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override; // vt[63]
  int getObjType() override;                              // vt[80]
  uint32_t GetItemId() override;                          // vt[108]
  void updateBodyByFullyCustomModel() override;           // vt[110]
  void updateBodyByImportModel() override;                // vt[111]
  uint32_t changeCustomModel(uintptr_t p1) override;      // vt[119]
  uint32_t getShootingActor() override;                   // vt[148]

  // ---- 本类新增虚槽 (159..165) ----
  virtual void init(int n1, uintptr_t p2);                // vt[159]
  virtual void onImpactWithActor(uintptr_t p1);           // vt[160]
  virtual void onImpactWithBlock(uintptr_t p1, int n2);   // vt[161]
  virtual void doTrigger();                               // vt[162]
  virtual void setNeedClearEx(int n1);                    // vt[163]
  virtual uint32_t passActor();                           // vt[164]
  virtual uint32_t getBeShootedActor();                   // vt[165]

  // ---- 非虚函数 ----
  void clearBlock();
  void doPickActorByItemSkill(uintptr_t p1, int n2, uintptr_t p3);
  void doPickBlockByItemSkill(int n1, uintptr_t p2, int n3);
  uint32_t getMotionCount();
  uint32_t getMotionNameByIndex(int n1);
  uint32_t getMotionScale();
  void playEntityModelAnim(int n1, int n2, bool b3);
  void playMotion(uintptr_t p1, bool b2, int n3);
  void playSoundByPhysCollision();
  void setBeShootedActor(uintptr_t p1);
  void setMotionScale(uintptr_t p1, float f2);
  void setProperty(int n1, int n2, const int *p3);
  void setShootingActor(uintptr_t p1);
  uintptr_t shootProjectileAuto(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, float f5, float f6, int64_t o7);
  void stopEntityModelAnim(int n1);
  void stopMotion();
  void stopMotion(uintptr_t p1);
  void useItemSkill(uintptr_t p1, uintptr_t p2, int n3);

  // 以 vptr(this) 为锚的偏移访问器, 覆盖本类字段 0x6f..0x294.
  uint8_t _opaque[0x20];
  inline uint32_t &fld_0x6f_u32() const { return gpFld<0x6f, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint8_t &fld_0x78_u8() const { return gpFld<0x78, uint8_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint8_t &fld_0x7a_u8() const { return gpFld<0x7a, uint8_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint8_t &fld_0x7b_u8() const { return gpFld<0x7b, uint8_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x90_u32() const { return gpFld<0x90, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0xa8_u32() const { return gpFld<0xa8, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1b8_u32() const { return gpFld<0x1b8, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint8_t &fld_0x1bc_u8() const { return gpFld<0x1bc, uint8_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1c0_u32() const { return gpFld<0x1c0, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1c4_u32() const { return gpFld<0x1c4, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1c8_u32() const { return gpFld<0x1c8, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1cc_u32() const { return gpFld<0x1cc, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1d0_u32() const { return gpFld<0x1d0, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1d4_u32() const { return gpFld<0x1d4, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1d8_u32() const { return gpFld<0x1d8, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1dc_u32() const { return gpFld<0x1dc, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1e4_u32() const { return gpFld<0x1e4, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1f0_u32() const { return gpFld<0x1f0, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1f4_u32() const { return gpFld<0x1f4, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1f8_u32() const { return gpFld<0x1f8, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x1fc_u32() const { return gpFld<0x1fc, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x200_u32() const { return gpFld<0x200, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x204_u32() const { return gpFld<0x204, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x208_u32() const { return gpFld<0x208, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x20c_u32() const { return gpFld<0x20c, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x210_u32() const { return gpFld<0x210, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x214_u32() const { return gpFld<0x214, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x218_u32() const { return gpFld<0x218, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x21c_u32() const { return gpFld<0x21c, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x220_u32() const { return gpFld<0x220, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x224_u32() const { return gpFld<0x224, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x228_u32() const { return gpFld<0x228, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x22c_u32() const { return gpFld<0x22c, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x230_u32() const { return gpFld<0x230, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x234_u32() const { return gpFld<0x234, uint32_t>(const_cast<ClientActorProjectile *>(this)); }
  inline uint32_t &fld_0x23c_u32() const { return gpFld<0x23c, uint32_t>(const_cast<ClientActorProjectile *>(this)); }

  using ClientActor::moveToPosition;
};
#endif
