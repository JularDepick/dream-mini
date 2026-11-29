#ifndef ENGINE_GAME_CLIENTACTOR_H
#define ENGINE_GAME_CLIENTACTOR_H
#include "prelude.h"
#include "cm_rt.h"
class ACTORBODY_EFFECT;
class ATTACK_TYPE;
class BackPackGrid;
class ClientPlayer;
class CollideAABB;
class GSOUND_TYPE;
class OneAttackData;
class WCoord;
class World;
class tagTriggerEffectType;

class ClientActor {
public:
  // ---- 虚函数: 与原库 vtable 逐槽对应 (159 槽) ----
  virtual void save(uintptr_t p1) = 0;  // vt[0] +0x00  原库纯虚 save(flatbuffers::FlatBufferBuilder&)
  virtual void saveToNet(uintptr_t p1);  // vt[1] +0x04
  virtual void load(uintptr_t p1, int p2) = 0;  // vt[2] +0x08  原库纯虚 load(void const*, int)
  virtual void loadFromNet(uintptr_t p1, int n2);  // vt[3] +0x0c
  virtual uint32_t isSleeping();  // vt[4] +0x10
  virtual uint32_t needSaveInChunk();  // vt[5] +0x14
  virtual uint32_t getJumpHighest();  // vt[6] +0x18
  virtual uint32_t getJumpLongest();  // vt[7] +0x1c
  virtual void enterWorld(uintptr_t p1);  // vt[8] +0x20
  virtual void leaveWorld(bool b1);  // vt[9] +0x24
  virtual void tick();  // vt[10] +0x28
  virtual void update(float f1);  // vt[11] +0x2c
  virtual void onCollideWithPlayer(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);  // vt[12] +0x30
  virtual void collideWithActor(uintptr_t p1);  // vt[13] +0x34
  virtual void applyActorCollision(uintptr_t p1);  // vt[14] +0x38
  virtual void applyActorElasticCollision(uintptr_t p1);  // vt[15] +0x3c
  virtual void applyActorObstructCollision(uintptr_t p1, uintptr_t p2);  // vt[16] +0x40
  virtual uint32_t canAttackWithItem();  // vt[17] +0x44
  virtual uint32_t needCheckVisible();  // vt[18] +0x48
  virtual uint32_t needWalkEffects();  // vt[19] +0x4c
  virtual uint32_t getMoveMode();  // vt[20] +0x50
  virtual uint32_t preventActorSpawning();  // vt[21] +0x54
  virtual uint32_t getAttackTargetType();  // vt[22] +0x58
  virtual uint32_t canBeCollidedWith();  // vt[23] +0x5c
  virtual void teleportMap(int n1);  // vt[24] +0x60
  virtual void transferMap(int n1, uintptr_t p2);  // vt[25] +0x64
  virtual uint32_t managedByChunk();  // vt[26] +0x68
  virtual uint32_t isForceTrack();  // vt[27] +0x6c
  virtual uint32_t attackedFrom(uintptr_t p1, uintptr_t p2);  // vt[28] +0x70
  virtual uint32_t attackedVehicleFrom(uintptr_t p1, uintptr_t p2, uintptr_t p3);  // vt[29] +0x74
  virtual void calFallMotion(float f1, bool b2);  // vt[30] +0x78
  virtual void onCull(uintptr_t p1, uintptr_t p2, uintptr_t v3 = 0);  // vt[31] +0x7c
  virtual uint32_t isAIEnabled();  // vt[32] +0x80
  virtual uint32_t needSyncAttribChanges();  // vt[33] +0x84
  virtual void fall(float f1);  // vt[34] +0x88
  virtual uint32_t canBePushed();  // vt[35] +0x8c
  virtual void onClear();  // vt[36] +0x90
  virtual uint8_t isInvulnerable(uintptr_t p1);  // vt[37] +0x94
  virtual void onDie();  // vt[38] +0x98
  virtual void moveToPosition(uintptr_t p1,  float f2,  float f3,  int n4);  // vt[39] +0x9c
  virtual void moveToPosition(uintptr_t p1, uintptr_t p2, int n3);  // vt[40] +0xa0
  virtual uint32_t getStepHeight();  // vt[41] +0xa4
  virtual uint32_t leftClickInteract(uintptr_t p1);  // vt[42] +0xa8
  virtual uint32_t castShadow();  // vt[43] +0xac
  virtual uint32_t canDismount();  // vt[44] +0xb0
  virtual bool isDead();  // vt[45] +0xb4
  virtual void createPhysActor(int n1);  // vt[46] +0xb8
  virtual void resetModel();  // vt[47] +0xbc
  virtual void beHurtOnTrigger(float f1);  // vt[48] +0xc0
  virtual void moveOneBlockSizeOnTrigger();  // vt[49] +0xc4
  virtual uint32_t canNavigation();  // vt[50] +0xc8
  virtual uint32_t isAutoClear();  // vt[51] +0xcc
  virtual void syncAttr(int n1, float f2);  // vt[52] +0xd0
  virtual uint32_t * getEyePosition();  // vt[53] +0xd4
  virtual uint32_t * getChestPosition();  // vt[54] +0xd8
  virtual uint32_t getViewDist();  // vt[55] +0xdc
  virtual uint32_t getBlockPathWeight();  // vt[56] +0xe0
  virtual uint32_t getVerticalFaceSpeed();  // vt[57] +0xe4
  virtual uint32_t getChestHeight();  // vt[58] +0xe8
  virtual uint32_t getPortalCooldown();  // vt[59] +0xec
  virtual uint32_t getPortalTransferTime();  // vt[60] +0xf0
  virtual uint32_t getFireResistance();  // vt[61] +0xf4
  virtual uint32_t getRunWalkFactor();  // vt[62] +0xf8
  virtual uint32_t interact(uintptr_t p1, bool b2, bool b3);  // vt[63] +0xfc
  virtual uint32_t interactPlot(uintptr_t p1);  // vt[64] +0x100
  virtual uint32_t checkInteractPlot(uintptr_t p1);  // vt[65] +0x104
  virtual int getPathHideRange();  // vt[66] +0x108
  virtual uint32_t isPotionApplicable(int n1);  // vt[67] +0x10c
  virtual int mountActor(uintptr_t p1, bool b2, int n3);  // vt[68] +0x110
  virtual void onEnterWater();  // vt[69] +0x114
  virtual uint32_t canBeRided(uintptr_t p1);  // vt[70] +0x118
  virtual uint32_t canCarried(uintptr_t p1);  // vt[71] +0x11c
  virtual void getRiderPosition(uintptr_t p1);  // vt[72] +0x120
  virtual void playBodyEffect(uintptr_t v1);  // vt[73] +0x124
  virtual void stopBodyEffect(uintptr_t v1);  // vt[74] +0x128
  virtual void setScale(float f1);  // vt[75] +0x12c
  virtual uint32_t getScale();  // vt[76] +0x130
  virtual void updateScale();  // vt[77] +0x134
  virtual void setCustomScale(float f1);  // vt[78] +0x138
  virtual uint32_t getCustomScale();  // vt[79] +0x13c
  virtual int getObjType() = 0;  // vt[80] +0x140  原库纯虚 getObjType(), ActorFireBall 起覆写
  virtual uint32_t isBurning();  // vt[81] +0x144
  virtual void playBodyEffect(uintptr_t p1,  bool b2,  uintptr_t v3);  // vt[82] +0x148
  virtual void stopBodyEffect(uintptr_t p1,  bool b2,  uintptr_t v3);  // vt[83] +0x14c
  virtual void playBodyEffectByName(uintptr_t p1, bool b2);  // vt[84] +0x150
  virtual void stopBodyEffectByName(uintptr_t p1, bool b2);  // vt[85] +0x154
  virtual void changeBodyTex(uintptr_t p1, uintptr_t p2, bool b3);  // vt[86] +0x158
  virtual uint32_t getEyeHeight();  // vt[87] +0x15c
  virtual void setFire(int n1, int n2, int n3);  // vt[88] +0x160
  virtual void playAnim(int n1, bool b2);  // vt[89] +0x164
  virtual int playAnimById(int n1);  // vt[90] +0x168
  virtual void setSneaking(bool b1);  // vt[91] +0x16c
  virtual void setFlying(bool b1);  // vt[92] +0x170
  virtual uint32_t isExtremis();  // vt[93] +0x174
  virtual void setRun(bool b1);  // vt[94] +0x178
  virtual void setPosition(int n1,  int n2,  int n3);  // vt[95] +0x17c
  virtual void tryMoveToActor(int64_t v1, float f2, uintptr_t v3 = 0, uintptr_t v4 = 0);  // vt[96] +0x180
  virtual void tryMoveToPos(int n1, int n2, int n3, float f4);  // vt[97] +0x184
  virtual void setMoveForward(float f1);  // vt[98] +0x188
  virtual void setMoveStrafing(float f1);  // vt[99] +0x18c
  virtual void onMotionCtrlOver(uintptr_t p1);  // vt[100] +0x190
  virtual void walkForward(int n1, int n2);  // vt[101] +0x194
  virtual void walkStrafing(int n1, int n2);  // vt[102] +0x198
  virtual void walkUp(int n1, int n2);  // vt[103] +0x19c
  virtual void walkRight(int n1, int n2);  // vt[104] +0x1a0
  virtual bool checkActionAttrState(int n1);  // vt[105] +0x1a4
  virtual void setActionAttrState(int n1, bool b2);  // vt[106] +0x1a8
  virtual void tryMoveTo(int n1, int n2, int n3, float f4, bool b5, bool b6, bool b7);  // vt[107] +0x1ac
  virtual uint32_t GetItemId();  // vt[108] +0x1b0
  virtual uint32_t getFullyCustomModelKey();  // vt[109] +0x1b4
  virtual void updateBodyByFullyCustomModel();  // vt[110] +0x1b8
  virtual void updateBodyByImportModel();  // vt[111] +0x1bc
  virtual uint32_t getDropItemNum();  // vt[112] +0x1c0
  virtual uint32_t getMass();  // vt[113] +0x1c4
  virtual void getBodySize(uintptr_t p1, uintptr_t p2);  // vt[114] +0x1c8
  virtual uint32_t playActForTrigger(int n1);  // vt[115] +0x1cc
  virtual uint32_t getBags();  // vt[116] +0x1d0
  virtual void showNickName(bool b1);  // vt[117] +0x1d4
  virtual void setNickName(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);  // vt[118] +0x1d8
  virtual uint32_t changeCustomModel(uintptr_t p1);  // vt[119] +0x1dc
  virtual uint32_t recoverinitialModel(uintptr_t v1 = 0, uintptr_t v2 = 0, uintptr_t v3 = 0);  // vt[120] +0x1e0
  virtual uint32_t isMaster();  // vt[121] +0x1e4
  virtual void getViewBox(uintptr_t p1);  // vt[122] +0x1e8
  virtual void setRidingActor(uintptr_t p1);  // vt[123] +0x1ec
  virtual int findEmptyRiddenIndex(int n1);  // vt[124] +0x1f0
  virtual uint32_t canClearRidden(uintptr_t p1, bool b2);  // vt[125] +0x1f4
  virtual void clearRiddenActor(uintptr_t p1);  // vt[126] +0x1f8
  virtual uint64_t getRiddenByActorID(int n1);  // vt[127] +0x1fc
  virtual void setRiddenByActor(uintptr_t p1, int n2);  // vt[128] +0x200
  virtual uint32_t getNumRiddenPos();  // vt[129] +0x204
  virtual void resetRiddenBindPos();  // vt[130] +0x208
  virtual uint32_t * getRiddenBindPos(uintptr_t p1);  // vt[131] +0x20c
  virtual uint32_t getRiddenBindRot(uintptr_t p1, uintptr_t p2);  // vt[132] +0x210
  virtual uint32_t getOnRailState(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);  // vt[133] +0x214
  virtual uint32_t getRiddenChangeFPSView();  // vt[134] +0x218
  virtual uint32_t * getCarryingBindPos();  // vt[135] +0x21c
  virtual uint32_t getNetSyncPeriod();  // vt[136] +0x220
  virtual void setMotionChange(uintptr_t p1, bool b2, bool b3);  // vt[137] +0x224
  virtual void setBindInfo(int64_t v1, uintptr_t p2, bool b3, uintptr_t v4 = 0, uintptr_t v5 = 0);  // vt[138] +0x228
  virtual void setUnbindPos();  // vt[139] +0x22c
  virtual uint32_t canPlaySunHurtEffet();  // vt[140] +0x230
  virtual uint32_t isVisible();  // vt[141] +0x234
  virtual uint32_t canAttackByItemSkill(int n1, uintptr_t p2);  // vt[142] +0x238
  virtual void resetRound();  // vt[143] +0x23c
  virtual uint32_t getDefID();  // vt[144] +0x240
  virtual void checkCollideOnTrigger(uintptr_t p1);  // vt[145] +0x244
  virtual uint32_t canControl();  // vt[146] +0x248
  virtual void setCanControl(bool b1);  // vt[147] +0x24c
  virtual uint32_t getShootingActor();  // vt[148] +0x250
  virtual void motionHasChange();  // vt[149] +0x254
  virtual uint32_t getInVehiclePos(uintptr_t p1);  // vt[150] +0x258
  virtual uint32_t getInVehicleQuat(uintptr_t p1);  // vt[151] +0x25c
  virtual void addHPEffect(float f1);  // vt[152] +0x260
  virtual void changeBaseModel(uintptr_t p1, float f2);  // vt[153] +0x264
  virtual ~ClientActor();  // vt[154] +0x268
  // // vt[155] +0x26c 析构的第二个槽, 与上一个槽同一实现 (D1/D2)
  virtual uint32_t getFallHurtSubtract();  // vt[156] +0x270
  virtual uint32_t getFallHurtRate();  // vt[157] +0x274
  virtual void LoadActorEventListen();  // vt[158] +0x278
  // ---- 非虚函数 ----
  int * createFromBuffer(uintptr_t p1, int n2, uintptr_t v3 = 0);
  uint32_t saveToBuffer(uintptr_t p1);
  void release();
  uint32_t get_lua_const();
  void addRef();
  void genNextObjId();
  void resetObjId(int64_t v1);
  uint64_t getCurObjId();
  void addIdleAnimal(int n1, int n2);
  uint32_t getActorFacade();
  uint32_t getCurPlaceDir();
  void getFaceDir(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t getFaceYaw();
  void setFacePitch(float f1);
  uint32_t getFacePitch();
  void getPosition(uintptr_t p1,  uintptr_t p2,  uintptr_t p3);
  void setDodge(int n1);
  void setMoveDir(float f1, float f2, float f3);
  void attackedFromType(uintptr_t v1, float f2, uintptr_t p3);
  void attackedVehicleFromType(uintptr_t v1, float f2, uintptr_t p3, uintptr_t p4);
  void setNeedClear(int n1);
  void updateSunHurt();
  uint32_t getActorMgr();
  int getPosition();
  uint isWet();
  void setPosition(uintptr_t p1);
  void getMovement(uintptr_t v1 = 0);
  void clearEffectForTrigger(uintptr_t v1 = 0, uintptr_t v2 = 0, uintptr_t v3 = 0);
  uint32_t getBofyEffectScale(uintptr_t p1);
  uint32_t getBrightness(float f1);
  void setToAttackTarget(uintptr_t p1);
  uint32_t getToAttackTarget();
  void setBeHurtTarget(uintptr_t p1);
  uint32_t getBeHurtTarget();
  void leapTarget(uintptr_t p1, float f2);
  void faceActor(uintptr_t p1, float f2, float f3);
  void faceWorldPos(uintptr_t v1, float f2, float f3, uintptr_t v4 = 0, uintptr_t v5 = 0);
  void setInPortal();
  void rotateBodyToActor(uintptr_t p1);
  void setLookAt(uintptr_t p1, float f2, float f3);
  void setLookAt(int n1,  int n2,  int n3,  float f4,  float f5);
  uint8_t isInWater();
  uint32_t handleLavaMovement();
  void jumpOnce();
  void kill(uintptr_t v1 = 0, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void playSound(uintptr_t p1,  float f2,  float f3,  int n4);
  void updateFireBurning();
  void playSound(uintptr_t p1, uintptr_t v2, uintptr_t v3 = 0);
  void playLoopSound(uintptr_t p1, float f2, float f3);
  void soundEffectsFollowActorUpdate();
  void playParticles(uintptr_t p1, int n2, uintptr_t p3, bool b4);
  void playAvatarParticles(int n1, int n2, uintptr_t p3, bool b4, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0);
  void setAIMoveSpeed(float f1);
  uint32_t getAIMoveSpeed();
  void getSquareDistToPos(double d1, double d2, double d3, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0);
  uint32_t getSquareDistToActor(uintptr_t p1);
  void dropItem(int n1,  int n2);
  void dropSpecialLetterItem(int n1, int n2, uint64_t o3);
  void dropItem(uintptr_t p1);
  void dropItemToward(uintptr_t p1, uintptr_t p2);
  uint32_t getRidingActor();
  uint32_t getBindingActor();
  void setBindChildren(int64_t v1, bool b2, uintptr_t v3 = 0, uintptr_t v4 = 0);
  int findRiddenIndex(uintptr_t p1 = 0);
  void clearRiddenActor(uintptr_t v1,  uintptr_t v2,  uintptr_t v3);
  uint32_t getRiddenByActor(int n1);
  uint32_t getCarriedActor();
  void setCarriedActor(uintptr_t p1);
  uint32_t getCarringActor();
  void setCarryingActor(uintptr_t p1);
  uint mountActor(int64_t v1,  int n2,  uintptr_t v3,  uintptr_t v4);
  void setAllActionAttrState(uint32_t v1);
  uint32_t getAllActionAttrState();
  void syncPosition(uintptr_t p1, int n2, int n3, float f4);
  uintptr_t loadActorCommon(uintptr_t p1);
  void createNavPath();
  void setAIJumping(bool b1);
  uint32_t findNearestBlockFast(uintptr_t p1, int n2, int n3);
  uint32_t findFarBlock(uintptr_t p1, int n2, float f3);
  int findNearestActor(uintptr_t p1, int n2, int n3, int n4, int n5, uint64_t o6, uint64_t o7, bool b8);
  uint32_t isExistInCollide(uintptr_t p1);
  void clearCollideBlock();
  uintptr_t isVehicleDriver();
  uintptr_t isVehicleController();
  bool isVehiclePassenger();
  void PlayMotionOnTrigger(uintptr_t v1, uintptr_t p2, int64_t v3, uintptr_t v4 = 0, uintptr_t v5 = 0);
  uint32_t isTriggerProjectileType(int n1 = 0);
  uint32_t isTriggerCreatureType(int n1 = 0);
  void ActorCreateOnTrigger(int n1, int n2);
  void ActorDamageOnTrigger(uintptr_t p1, int n2, int n3);
  uint32_t * getWorldDirection(uintptr_t f1, uintptr_t f2, uintptr_t p3, uintptr_t v4 = 0);
  uint32_t localYawToGlobalYaw(float f1 = 0);
  uint32_t localPitchToGlobalPitch(float f1);
  uint32_t getWorldDirectionByDir(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t getWorldDirectionByAngle(float f1, float f2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  uint32_t getWorldDirectionByYawDir(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t getWorldDirectionByYawAngle(float f1, float f2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  void setBtreeControl(bool b1);
  void ReleaseActorEventListen();
  void clearActorBody();
  uint32_t createActorBody();
  void saveActorCommon(uintptr_t p1);
  void setCollideBlockState(uintptr_t p1, int n2);
  ClientActor();
  int getBofyEffectBriefList(uintptr_t p1);
  void stopSoundFollowActor(uintptr_t p1, uint64_t o2);
  void getFacedActors(uintptr_t p1, uintptr_t p2, int n3, int n4);
  void getFanShapedAreaFacedActors(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6);
  int findNearestBlock(uintptr_t p1,  int n2,  int n3,  uint64_t o4,  uint64_t o5,  bool b6);
  uint32_t findNearestBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4, int n5);
  int findNearestBlockList(uintptr_t p1, uintptr_t p2, int n3, uint64_t o4, uint64_t o5, bool b6);
  void playSoundFollowActor(uintptr_t p1, float f2, float f3, bool b4, int n5, uint64_t o6);
  void setFaceYaw(float f1, bool b2);
  void syncJump();
  void stopBodyEffectForTrigger(uintptr_t p1, bool b2, uintptr_t v3 = 0);
  void playBodyEffectForTrigger(uintptr_t p1, float f2, bool b3);
  void playSoundByTrigger(uintptr_t p1, float f2, float f3, bool b4, bool b5, int n6);
  void stopSoundByTrigger(uintptr_t p1, bool b2);
  void setBodyEffectScale(uintptr_t p1, float f2);
  void notifyPlayAnim2Tracking(int n1, bool b2);
  void setHeadDisplayIcon(int n1, int n2);
  void setReverse(bool b1);
  // 占位对象体: 字段访问全部走偏移访问器, 不依赖真实布局
  uint8_t _opaque[0x278];
  // 按偏移生成的访问器
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x0); }
  inline uint32_t &fld_0x2_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x2); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x4); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x8); }
  inline uint32_t &fld_0xa_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xa); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xc); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x10); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x14); }
  inline int32_t &fld_0x18_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x18); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x18); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1c); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x20); }
  inline uint32_t &fld_0x22_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x22); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x24); }
  inline uint32_t &fld_0x25_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x25); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x28); }
  inline uint32_t &fld_0x29_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x29); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x2c); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x30); }
  inline uint32_t &fld_0x33_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x33); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x34); }
  inline int8_t &fld_0x36_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientActor *>(this) + 0x36); }
  inline uint32_t &fld_0x36_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x36); }
  inline int32_t &fld_0x38_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x38); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x38); }
  inline uint32_t &fld_0x3a_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x3a); }
  inline int32_t &fld_0x3c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x3c); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x40); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x44); }
  inline int32_t &fld_0x48_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x48); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x48); }
  inline int32_t &fld_0x4c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x4c); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x4c); }
  inline int32_t &fld_0x50_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x50); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x50); }
  inline uint32_t &fld_0x51_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x51); }
  inline int32_t &fld_0x54_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x54); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x5c); }
  inline int32_t &fld_0x60_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x60); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x60); }
  inline int32_t &fld_0x64_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x64); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x64); }
  inline int32_t &fld_0x68_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x68); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x68); }
  inline int32_t &fld_0x6c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x6c); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x6c); }
  inline int32_t &fld_0x70_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x70); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x70); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x74); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x78); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x7c); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x80); }
  inline int32_t &fld_0x84_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x84); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x84); }
  inline int32_t &fld_0x8c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x8c); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x8c); }
  inline int32_t &fld_0x90_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x90); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x90); }
  inline int16_t &fld_0x94_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ClientActor *>(this) + 0x94); }
  inline int32_t &fld_0x98_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x98); }
  inline uint32_t &fld_0x98_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x98); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x9c); }
  inline uint32_t &fld_0xa6_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xa6); }
  inline int8_t &fld_0xa7_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientActor *>(this) + 0xa7); }
  inline int32_t &fld_0xa8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xa8); }
  inline uint32_t &fld_0xa8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xa8); }
  inline uint32_t &fld_0xac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xac); }
  inline int32_t &fld_0xb0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xb0); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xb0); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xb4); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xb8); }
  inline int32_t &fld_0xbc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xbc); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xbc); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xc4); }
  inline int32_t &fld_0xc8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xc8); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xc8); }
  inline int8_t &fld_0xcd_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientActor *>(this) + 0xcd); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xd0); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xd4); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xdc); }
  inline int32_t &fld_0xe0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xe0); }
  inline uint32_t &fld_0xe0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xe0); }
  inline int32_t &fld_0xe4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xe4); }
  inline uint32_t &fld_0xe4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xe4); }
  inline uint32_t &fld_0xe8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xe8); }
  inline int32_t &fld_0xf0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xf0); }
  inline uint32_t &fld_0xf0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xf0); }
  inline int32_t &fld_0xf4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0xf4); }
  inline uint32_t &fld_0xf4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xf4); }
  inline uint32_t &fld_0xf8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xf8); }
  inline uint32_t &fld_0xfc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0xfc); }
  inline uint32_t &fld_0x100_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x100); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x104); }
  inline int32_t &fld_0x108_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x108); }
  inline uint32_t &fld_0x108_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x108); }
  inline int32_t &fld_0x10c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x10c); }
  inline uint32_t &fld_0x10c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x10c); }
  inline uint32_t &fld_0x110_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x110); }
  inline uint32_t &fld_0x118_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x118); }
  inline uint32_t &fld_0x11c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x11c); }
  inline uint32_t &fld_0x124_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x124); }
  inline uint32_t &fld_0x128_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x128); }
  inline uint32_t &fld_0x12c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x12c); }
  inline uint32_t &fld_0x130_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x130); }
  inline uint32_t &fld_0x134_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x134); }
  inline uint32_t &fld_0x138_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x138); }
  inline int32_t &fld_0x13c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x13c); }
  inline uint32_t &fld_0x13c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x13c); }
  inline int32_t &fld_0x140_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x140); }
  inline uint32_t &fld_0x140_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x140); }
  inline uint32_t &fld_0x144_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x144); }
  inline uint32_t &fld_0x148_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x148); }
  inline uint32_t &fld_0x14c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x14c); }
  inline uint32_t &fld_0x150_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x150); }
  inline int32_t &fld_0x154_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x154); }
  inline uint32_t &fld_0x154_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x154); }
  inline int32_t &fld_0x158_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x158); }
  inline uint32_t &fld_0x158_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x158); }
  inline uint32_t &fld_0x15c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x15c); }
  inline int32_t &fld_0x160_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x160); }
  inline uint32_t &fld_0x160_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x160); }
  inline uint32_t &fld_0x164_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x164); }
  inline uint32_t &fld_0x168_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x168); }
  inline uint32_t &fld_0x170_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x170); }
  inline uint32_t &fld_0x174_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x174); }
  inline int32_t &fld_0x178_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x178); }
  inline uint32_t &fld_0x178_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x178); }
  inline uint32_t &fld_0x17c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x17c); }
  inline int32_t &fld_0x180_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x180); }
  inline uint32_t &fld_0x180_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x180); }
  inline uint32_t &fld_0x188_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x188); }
  inline int32_t &fld_0x18c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x18c); }
  inline uint32_t &fld_0x18c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x18c); }
  inline int32_t &fld_0x190_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x190); }
  inline uint32_t &fld_0x190_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x190); }
  inline uint32_t &fld_0x194_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x194); }
  inline int32_t &fld_0x198_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x198); }
  inline uint32_t &fld_0x198_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x198); }
  inline uint32_t &fld_0x1a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1a0); }
  inline uint32_t &fld_0x1a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1a4); }
  inline uint32_t &fld_0x1a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1a8); }
  inline uint32_t &fld_0x1ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1b0); }
  inline int32_t &fld_0x1b4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActor *>(this) + 0x1b4); }
  inline uint32_t &fld_0x1b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActor *>(this) + 0x1b4); }
};
#endif
