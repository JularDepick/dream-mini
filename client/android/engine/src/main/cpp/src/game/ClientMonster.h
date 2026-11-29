#ifndef ENGINE_GAME_CLIENTMONSTER_H
#define ENGINE_GAME_CLIENTMONSTER_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientLiving.h"

class AIBase;
class AITask;
class ATTACK_TYPE;
class ActorBody;
class ActorLiving;
class ClientItem;
class ClientPlayer;
class GAMEMAKER_RULE;
class MonsterDef;
class OneAttackData;
class WCoord;
class World;

// 原库 RTTI 链: ClientMob -> ActorLiving; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ClientMonster : public ClientLiving {
public:
  ClientMonster();
  ~ClientMonster() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int n2) override;  // vt[2]
  uint32_t isSleeping() override;  // vt[4]
  uint32_t getJumpHighest() override;  // vt[6]
  uint32_t getJumpLongest() override;  // vt[7]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void leaveWorld(bool b1) override;  // vt[9]
  void tick() override;  // vt[10]
  void onCollideWithPlayer(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0) override;  // vt[12]
  uint32_t getMoveMode() override;  // vt[20]
  uint32_t getAttackTargetType() override;  // vt[22]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  void onClear() override;  // vt[36]
  uint8_t isInvulnerable(uintptr_t p1) override;  // vt[37]
  void onDie() override;  // vt[38]
  bool isDead() override;  // vt[45]
  uint32_t canNavigation() override;  // vt[50]
  uint32_t getViewDist() override;  // vt[55]
  uint32_t getVerticalFaceSpeed() override;  // vt[57]
  uint32_t getRunWalkFactor() override;  // vt[62]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  uint32_t interactPlot(uintptr_t p1) override;  // vt[64]
  uint32_t checkInteractPlot(uintptr_t p1) override;  // vt[65]
  uint32_t isPotionApplicable(int n1) override;  // vt[67]
  void setScale(float f1) override;  // vt[75]
  int getObjType() override;  // vt[80]
  uint32_t getFullyCustomModelKey() override;  // vt[109]
  void updateBodyByFullyCustomModel() override;  // vt[110]
  void updateBodyByImportModel() override;  // vt[111]
  uint32_t getMass() override;  // vt[113]
  uint32_t getBags() override;  // vt[116]
  void setRiddenByActor(uintptr_t p1, int n2) override;  // vt[128]
  uint32_t canAttackByItemSkill(int n1, uintptr_t p2) override;  // vt[142]
  uint32_t getDefID() override;  // vt[144]
  void LoadActorEventListen() override;  // vt[158]
  uint32_t checkNeedTickFactorForHPProgress() override;  // vt[159]
  void playHurtSound() override;  // vt[160]
  void playDeathSound() override;  // vt[161]
  void playStepSound() override;  // vt[162]
  uint isSameTeam(uintptr_t p1) override;  // vt[166]
  void addGameScoreByRule(uintptr_t v1, int n2) override;  // vt[167]
  uint32_t newActorBody() override;  // vt[169]
  uint32_t getOxygenUseRate() override;  // vt[173]
  int getAttackAnimTicks(uintptr_t v1) override;  // vt[175]
  void doActualAttack(uintptr_t p1) override;  // vt[177]
  void doActualRangeAttack(uintptr_t p1) override;  // vt[178]
  void updateHPProgress() override;  // vt[180]

  // ---- 本类新增虚槽 ----
  virtual uint32_t init(int n1);  // vt[181] 新增
  virtual int canSpawnHere(uintptr_t p1, uintptr_t p2);  // vt[182] 新增
  virtual void getAttackDist();  // vt[183] 新增
  virtual void doProjectileAttack(uintptr_t p1, int n2, float f3, int n4, int n5);  // vt[184] 新增
  virtual uint32_t sleepInBed(uintptr_t p1);  // vt[185] 新增
  virtual void wakeUp();  // vt[186] 新增
  virtual void playSaySound();  // vt[187] 新增
  virtual uint32_t canAttack();  // vt[188] 新增
  virtual bool canDespawn();  // vt[189] 新增
  virtual void pickUpLoot();  // vt[190] 新增
  virtual uint32_t newLocoMotion();  // vt[191] 新增
  virtual uint8_t needUpdateAI();  // vt[192] 新增

  // 基类同名虚函数未覆写 (原库同一布局), 显式引入以免被上面同名新虚槽隐藏
  using ClientLiving::getBlockPathWeight;
  // 基类同名虚函数未覆写 (原库同一布局), 显式引入以免被上面同名新虚槽隐藏
  using ClientLiving::mountActor;

  // ---- 非虚函数 ----
  void initMobBody(uintptr_t p1, uintptr_t p2, bool b3);
  void updateModelName();
  int * createFromDef(int n1, int n2);
  bool isInteracting();
  void setImmuneToFire(int n1);
  void pickItem(uintptr_t p1, int n2);
  void AddLevelExp2Killer(uintptr_t p1);
  bool getIsPet();
  void playInteractionEffect(uint32_t v1, uint32_t v2, uint32_t v3);
  void playTameEffect(bool b1);
  uint32_t getTamedOwner();
  int getNearbyItem(uintptr_t p1, int n2);
  int getNearbyMobForCombine(uintptr_t p1, int n2);
  int getNearbyMob();
  int * getNearbyMate();
  int * selectAllMobs(int n1, int n2, int n3);
  int selectNearMob(int n1, int n2, int n3);
  uint32_t getOccupyMob(uintptr_t p1);
  uint32_t findNearRandomBlock(int n1, uintptr_t p2, int n3, int n4, int n5);
  uint32_t getBlockPathWeight(uintptr_t p1, uintptr_t p2);
  void getBlockPathWeight(uintptr_t p1, uint32_t v2, uint32_t v3);
  uint32_t isBreedItem(int n1);
  void dropBagsAll(uint32_t v1, uint32_t v2, uint32_t v3);
  uint32_t onFeed(int n1, uint32_t v2, uint32_t v3);
  void getInteractData(uintptr_t p1);
  uint32_t attackActorRanged(uintptr_t p1, uint32_t v2, uint32_t v3);
  void updateBound();
  void getEquipItem(int n1);
  void addInitEquip(int n1, int n2, int n3);
  void setCollarColor(int n1);
  void setHome(int n1, int n2, int n3, int n4);
  bool isInHomeDist(int n1, int n2, int n3);
  uint32_t followOwnerAttack(uintptr_t p1, uintptr_t p2);
  void tryMoveToXYZ(int n1, int n2, int n3, float f4);
  void calUnmountPos(uintptr_t p1);
  uint32_t interactBlock(uintptr_t p1);
  void destroyBlock(uintptr_t p1, bool b2);
  void showSkin(uintptr_t p1, bool b2);
  uint32_t addBagsItem(int n1, int n2);
  void getCurToolID(uint32_t v1, uint32_t v2, uint32_t v3);
  void playBlockPlaceSound(int n1, int n2, int n3, int n4);
  void playBlockDigSound(int n1, int n2, int n3, int n4);
  void addCurToolDuration(int n1);
  int removeItemInNormalPack(int n1, int n2);
  void shortcutItemUsed(bool b1, uint32_t v2, uint32_t v3);
  int getInteractNum();
  int getInteractDef(int n1);
  uint32_t getMonsterDef();
  uint32_t placeBlock(int n1, int n2, int n3, int n4, int n5, float f6, float f7, float f8);
  void applyDisplayName();
  void setTamedOwnerUin(int n1);
  void mobTamed(int n1, int n2);
  void addAiTaskSwimming(int n1);
  void addAiTaskRandSwim(int n1, int n2);
  void addAiTaskFearPlayer(int n1, int n2, float f3);
  void addAiTaskFishBeg(int n1, int n2, int n3, bool b4);
  void addAiTaskFishAttack(int n1, bool b2, float f3);
  void addAiTaskTransfiguration(int n1, int n2, int n3);
  void addAiTaskRestrictSun(int n1);
  void addAiTaskFleeSun(int n1, float f2);
  void addAiTaskSit(int n1);
  void addAiTaskAtk(int n1, int n2, bool b3, float f4);
  void addAiTaskArrowAttack(int n1, float f2, int n3, int n4, int n5, bool b6);
  void addAiTaskProjectileAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9);
  void addAiTaskPetFollowOwner(int n1, float f2, int n3, int n4);
  void addAiTaskFollowOwner(int n1, float f2, int n3, int n4, int n5);
  void addAiTaskWander(int n1, float f2, int n3, bool b4);
  void addAiTaskPetWander(int n1, float f2, int n3);
  void addAIHomeRankWander(int n1, float f2, int n3);
  void addAiTaskBeg(int n1, int n2, int n3);
  void addAiTaskBegEx(int n1, uintptr_t p2, int n3);
  void addAiTaskWatchClosest(int n1, int n2, int n3);
  void addAiTaskLookIdle(int n1, int n2);
  void addAiTaskBreakDoor(int n1);
  void addAiTaskMoveTowardsRestriction(int n1, float f2);
  void addAiTaskPanic(int n1, float f2, float f3);
  void addAiTaskTempt(int n1, float f2, int n3, bool b4);
  void removeAiTaskTempt(uintptr_t p1);
  void addAiLeapAtTarget(int n1, float f2, int n3, int n4);
  void addAiMate(int n1, float f2, int n3, int n4);
  void addAiLoggerHeads(int n1, float f2, int n3);
  void addAiTaskFollowParent(int n1, float f2);
  void addAiTaskBoomAtk(int n1);
  void addAiTaskEatGrass(int n1);
  void addAiTaskSleep(int n1, int n2, int n3);
  void addAiTaskFollowDirection(int n1, float f2);
  void addAiTaskLayEggs(int n1, int n2, uintptr_t p3, int n4, int n5, int n6, int n7, int n8, int n9);
  void addAiTaskLayEggInNest(int n1, int n2, int n3, int n4);
  void addAiTaskHatch(int n1, int n2, int n3);
  void addAiTaskEatFeedBlock(int n1, int n2, int n3);
  void addAiTaskMilking(int n1);
  void addAiTaskPetPlayToPlayer(int n1, int n2, int n3, int n4, int n5, int n6, float f7, uintptr_t p8);
  void addAiTaskPetDanceToPlayer(int n1, int n2, int n3, int n4, int n5, float f6);
  void addAiTaskTargetOnwnerHurtee(int n1);
  void addAiTaskTargetOnwnerHurter(int n1);
  void addAiTaskTargetHurtee(int n1, bool b2, bool b3);
  void addAiTaskTargetNonTamed(int n1, int n2, int n3);
  void addAiTaskTargetSpecificEntity(int n1, int n2, int n3);
  void addAiTaskTargetNearest(int n1, int n2, bool b3, float f4, float f5);
  void addAiTaskClosestDance(int n1, int n2, int n3, float f4, int n5, int n6, int n7, int n8);
  void addAiTargetMutate(int n1, int n2, int n3, int n4, bool b5, int n6);
  void addAITaskToppleOver(int n1);
  void addAITaskSitbyItem(int n1, float f2);
  void addAiTaskEatLeaf(int n1, int n2, int n3);
  void addAITaskEatFlower(int n1, int n2, int n3);
  void addAiTaskRide(int n1, int n2, int n3);
  void addAiTaskKickAway(int n1, int n2, int n3, int n4);
  void addAiTaskMakeTrouble(int n1, int n2, int n3, float f4, float f5, bool b6);
  void addAIGetSpecialAttackattr(int n1, int n2, int n3, float f4);
  void addAISitBlock(int n1, int n2, int n3, float f4, int n5);
  void addAILoveBlock(int n1, int n2, int n3, float f4);
  void addAITargetFollowingPlayer(int n1, int n2, bool b3, int n4);
  void addAIHoldMonster(int n1, int n2, int n3);
  void addAICeilingAtk(int n1, int n2);
  void addAIGoCeiling(int n1, int n2);
  void addAITaskSpecialAct(int n1, int n2, int n3, int n4, int n5);
  void addAITaskHungry(int n1, int n2);
  void addAiTaskFlyAttack(int n1, bool b2, float f3, int n4, int n5);
  void addAiTaskRandFly(int n1, int n2, int n3, int n4);
  void addAiTaskFlyBeg(int n1, int n2, int n3, bool b4);
  void addAiTaskFlyLoveBlock(int n1, int n2, int n3, float f4, int n5);
  void addAITaskFearItem(int n1, float f2, int n3, int n4);
  void addAITaskDissolvedByItem(int n1, float f2, int n3);
  void addAiTaskItemPanic(int n1, float f2, int n3, int n4, int n5, int n6, int n7);
  void addAiTaskPlayerPanic(int n1, float f2, int n3, int n4, int n5);
  void addAiTaskSeparate(int n1, int n2);
  void addAiTaskSeparatePanic(int n1, float f2, int n3);
  void addAiTaskCombine(int n1, float f2, int n3, int n4, int n5, float f6, float f7);
  void addAiTaskWizardFly(int n1, int n2, int n3, int n4, int n5);
  void addAiTaskWizardAttack(int n1, float f2, int n3, int n4, int n5, int n6, int n7, int n8, int n9, int n10);
  void addAiTaskWizardProjectileAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9);
  void addAITaskBumpAttack(int n1, int n2, int n3, int n4, int n5, float f6, float f7, float f8, int n9);
  void addAIDigBlock(int n1, int n2, int n3, int n4, float f5, int n6, int n7, float f8);
  void addAIPickupItem(int n1, int n2, int n3, int n4, int n5, float f6, int n7, int n8, float f9);
  void addAIStoreItem(int n1, int n2, int n3, int n4, int n5, int n6, int n7, float f8, int n9, int n10, float f11);
  void addAITakeItem(int n1, int n2, int n3, int n4, int n5, int n6, int n7, float f8, int n9, int n10, float f11);
  void addAICraftItem(int n1, int n2, int n3, float f4, int n5, float f6);
  void addAINpcSleep(int n1, int n2, int n3, float f4, int n5, float f6, int n7);
  void addAIHunger(int n1, int n2, int n3, float f4, int n5, int n6);
  void addAIEatFood(int n1, int n2, int n3, int n4, int n5, int n6);
  void addAIEatThenMutate(int n1, int n2, int n3, float f4, int n5, int n6, int n7, int n8);
  void addAIMutateFly(int n1, int n2, int n3, float f4);
  void addAIPatrolOnBlock(int n1, int n2, int n3, float f4);
  void addAIPlant(int n1, int n2, int n3, int n4, int n5, float f6, int n7, int n8, float f9);
  void addAITargetScream(int n1, int n2);
  void addAITargetPanicBuff(int n1, float f2, int n3);
  void addAiTaskGhostBombAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9);
  void addAiTaskGhostIceAttack(int n1, float f2, int n3, int n4, int n5, int n6, float f7, int n8, int n9);
  void addAiTaskGhostBumpAttack(int n1, int n2, int n3, int n4, int n5, float f6, float f7, float f8, int n9);
  void addAIAttractBlock(int n1, int n2, int n3, float f4, int n5);
  void addAISavageSleep(int n1);
  void addAIWarning(int n1, int n2, int n3, int n4);
  void addAIThief(int n1, float f2, int n3);
  void addAIBananaFan(int n1, float f2, int n3);
  void addAIBananaFanTamed(int n1, float f2, int n3);
  void addAIClimbTree(int n1, float f2, int n3);
  void addAILeopardAtk(int n1, bool b2, int n3, int n4, int n5, float f6, float f7, float f8);
  void addAIEvade(int n1, float f2, int n3, int n4);
  void addAIPosWander(int n1, int n2, int n3, int n4, float f5, int n6);
  void updateActorDisplayName(int n1, int n2, int n3, int n4);
  uint checkIfSavageSleeping();
  void checkIfActorCanAttack(uint32_t v1, uint32_t v2, uint32_t v3);
  void mobHPTick();
  void onBuffAppend(int n1, int n2);
  void onBuffRemove(int n1, int n2);
  void transToNewSavage();
  uint32_t getDisplayName();
  void ResetBTree();
  bool OpenBTreeForTest(uint32_t v1, uint32_t v2, uint32_t v3);
  uint32_t GetBlackboardID();
  void setHomeLandServerId(uintptr_t o1);
  bool getIsHomeLandPet();
  void saveMob(uintptr_t p1);
  void resetInteractData(uintptr_t p1);
  void initBreedItem();
  uintptr_t ParseAvatarInfo(uintptr_t v1);
  uintptr_t closeDialogue();
  uintptr_t triggerActorAttribChunk();
  void addOpenDialogueUIN(int n1);
  void removeOpenDialogueUIN(int n1);
  void mobAdult();
  void MobTick();
  void notifyBodyChange();
  void setSheared(bool b1);
  void setColor(int n1);
  void setColorEx(uint32_t v1);
  void notifyVillagerChange(int n1, uint32_t v2, uintptr_t o3);
  void setDisplayName(uintptr_t o1);
  void setRandWildmanName(uintptr_t o1);
  void notifyVillagerClothChange(uintptr_t o1, bool b2);
  int mountActor(uintptr_t p1);
  void syscActorDisplayNameToClient(bool b1);
  void syscActorDisplayNameFromHost();
  void checkActorDisplayName(int n1, bool b2);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 768 字节)
  uint8_t _opaque[0x30];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint8_t &fld_0x29_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x29); }
  inline int32_t &fld_0x2c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2c); }
  inline uint32_t &fld_0x8b_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x8b); }
  inline uint8_t &fld_0x8b_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x8b); }
  inline uint8_t &fld_0xa2_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0xa2); }
  inline uint32_t &fld_0x1b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1bc); }
  inline uint8_t &fld_0x1c3_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x1c3); }
  inline int32_t &fld_0x1c4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1c8); }
  inline uint32_t &fld_0x1cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1cc); }
  inline uint32_t &fld_0x1f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x1fc); }
  inline int32_t &fld_0x200_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x200); }
  inline uint32_t &fld_0x200_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x200); }
  inline int32_t &fld_0x204_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x204); }
  inline uint32_t &fld_0x204_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x204); }
  inline uint8_t &fld_0x208_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x208); }
  inline int32_t &fld_0x210_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x210); }
  inline uint32_t &fld_0x210_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x210); }
  inline uint32_t &fld_0x214_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x214); }
  inline uint32_t &fld_0x218_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x218); }
  inline int32_t &fld_0x21c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x21c); }
  inline uint32_t &fld_0x21c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x21c); }
  inline uint32_t &fld_0x220_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x220); }
  inline uint32_t &fld_0x224_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x224); }
  inline uint32_t &fld_0x228_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x228); }
  inline uint32_t &fld_0x22c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x22c); }
  inline uint32_t &fld_0x230_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x230); }
  inline int32_t &fld_0x234_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x234); }
  inline uint32_t &fld_0x234_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x234); }
  inline uint32_t &fld_0x238_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x238); }
  inline uint32_t &fld_0x23c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x23c); }
  inline int32_t &fld_0x240_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x240); }
  inline uint32_t &fld_0x240_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x240); }
  inline uint8_t &fld_0x240_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x240); }
  inline uint32_t &fld_0x244_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x244); }
  inline uint8_t &fld_0x244_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x244); }
  inline int8_t &fld_0x248_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientMonster *>(this) + 0x248); }
  inline uint8_t &fld_0x248_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x248); }
  inline uint32_t &fld_0x24c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x24c); }
  inline uint8_t &fld_0x250_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x250); }
  inline int32_t &fld_0x254_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x254); }
  inline uint32_t &fld_0x254_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x254); }
  inline int32_t &fld_0x258_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x258); }
  inline uint32_t &fld_0x258_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x258); }
  inline uint32_t &fld_0x25c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x25c); }
  inline uint8_t &fld_0x260_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x260); }
  inline uint32_t &fld_0x264_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x264); }
  inline uint32_t &fld_0x268_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x268); }
  inline int32_t &fld_0x270_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x270); }
  inline uint32_t &fld_0x270_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x270); }
  inline int32_t &fld_0x274_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x274); }
  inline uint32_t &fld_0x274_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x274); }
  inline uint32_t &fld_0x278_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x278); }
  inline uint8_t &fld_0x278_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x278); }
  inline int32_t &fld_0x27c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x27c); }
  inline uint32_t &fld_0x27c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x27c); }
  inline int32_t &fld_0x280_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x280); }
  inline uint32_t &fld_0x280_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x280); }
  inline uint32_t &fld_0x284_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x284); }
  inline int32_t &fld_0x288_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x288); }
  inline uint32_t &fld_0x288_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x288); }
  inline int32_t &fld_0x28c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x28c); }
  inline uint32_t &fld_0x28c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x28c); }
  inline uint32_t &fld_0x290_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x290); }
  inline int8_t &fld_0x294_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientMonster *>(this) + 0x294); }
  inline uint8_t &fld_0x294_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientMonster *>(this) + 0x294); }
  inline uint32_t &fld_0x298_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x298); }
  inline int32_t &fld_0x29c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x29c); }
  inline uint32_t &fld_0x29c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x29c); }
  inline uint32_t &fld_0x2a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2a0); }
  inline int32_t &fld_0x2a4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2a4); }
  inline uint32_t &fld_0x2a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2a4); }
  inline int32_t &fld_0x2a8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2a8); }
  inline uint32_t &fld_0x2a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2a8); }
  inline int32_t &fld_0x2ac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2ac); }
  inline uint32_t &fld_0x2ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2ac); }
  inline uint32_t &fld_0x2b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2b0); }
  inline int16_t &fld_0x2b4_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ClientMonster *>(this) + 0x2b4); }
  inline uint16_t &fld_0x2b4_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ClientMonster *>(this) + 0x2b4); }
  inline uint32_t &fld_0x2b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2b4); }
  inline uint32_t &fld_0x2b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2b8); }
  inline int32_t &fld_0x2bc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2bc); }
  inline uint32_t &fld_0x2bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2bc); }
  inline int32_t &fld_0x2c0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2c0); }
  inline uint32_t &fld_0x2c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2c0); }
  inline int32_t &fld_0x2c4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2c4); }
  inline uint32_t &fld_0x2c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2c4); }
  inline uint32_t &fld_0x2c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientMonster *>(this) + 0x2c8); }
};
#endif
