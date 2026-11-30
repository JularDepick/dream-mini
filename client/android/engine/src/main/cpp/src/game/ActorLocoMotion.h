#ifndef ENGINE_GAME_ACTORLOCOMOTION_H
#define ENGINE_GAME_ACTORLOCOMOTION_H
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"

class ClientActor;
class WCoord;
class CollideAABB;
class CollideAABB;
class World;
namespace Ogre { struct Quaternion; struct Vector3; }

// 原库 RTTI 链: ActorLocoMotion (根多态类); 主虚表 25 槽 (原库 108 字节 = 8 + 25 x 4), 槽位逐槽对齐.
// 原库对象 244 字节 (operator new 立即数, exact). 字段布局以 temp/trials/struct-extract 为准,
// 访问器偏移即原库 32 位偏移, 双 ABI 下都以 this 为基址取址, 与 C++ 成员布局无关.
class ActorLocoMotion {
public:
  ActorLocoMotion();
  ActorLocoMotion(ClientActor* p1);
  virtual ~ActorLocoMotion();

  // ---- 虚槽 (槽号 = 原库 vtable 下标) ----
  virtual void prepareTick();  // vt[2]
  virtual void tick();  // vt[3]
  virtual void update(float f1);  // vt[4]
  virtual void gotoPosition(WCoord const& p1, float f2, float f3);  // vt[5]
  virtual void getCollideBox(CollideAABB& p1);  // vt[6]
  virtual void getHitCollideBox(CollideAABB& p1);  // vt[7]
  virtual void setPosition(int n1, int n2, int n3);  // vt[8]
  virtual uint32_t handleWaterMovement();  // vt[9]
  virtual bool isOnThicket();  // vt[10]
  virtual bool isOnLadder();  // vt[11]
  virtual uint32_t isOnAirWall();  // vt[12]
  virtual uint32_t canWalkOnLiquid(bool b1);  // vt[13]
  virtual void moveFlying(float f1, float f2, float f3);  // vt[14]
  virtual void doPickThrough(ClientActor* p1);  // vt[15]
  virtual void getRotation(Ogre::Quaternion& p1);  // vt[16]
  virtual uint32_t needFullRotation();  // vt[17]
  virtual void addRealMove(CollideAABB const& p1, WCoord& p2);  // vt[18]
  virtual uint32_t doMoveStep(Ogre::Vector3 const& p1);  // vt[19]
  virtual void doBlockCollision();  // vt[20]
  virtual uint32_t findBottomBlock(int n1, WCoord& p2, long long& p3);  // vt[21]
  virtual void backToLastStep();  // vt[22]
  virtual void isMovementBlocked();  // vt[23]
  virtual void updateBindActor();  // vt[24]

  // ---- 非虚函数 ----
  void addMotion(float f1, float f2, float f3);
  void doNearBlockCollision();
  uint32_t findBottomBlock(int n1);
  uint32_t findBottomLeafBlock();
  void findRandTargetBlock(WCoord& p1, int n2, int n3, WCoord const* p4, int n5);
  void findRandTargetBlockTowards(WCoord& p1, int n2, int n3, WCoord const& p4);
  void getBrightness();
  WCoord getIntegerMotion(Ogre::Vector3 const& p1);
  WCoord getLookDir();
  uint32_t getOneNoOpaqueBlock(WCoord* p1);
  void handleHoneyMovement();
  uint32_t handleLavaMovement();
  uint32_t handlePoisonMovement();
  void hitBack(WCoord const& p1);
  void isBoundsAllInLiquid();
  uint32_t isInSpaceAirBlock();
  uint32_t isBlockInsideOxygen(int n1, WCoord p2);
  bool isInsideNoOxygenBlock();
  void isInsideOpaqueBlock(WCoord const& p1);
  void isInsideOpaqueBlock();
  void isOffsetBoundsAllInLiquid(float f1, float f2, float f3);
  uint8_t isOffsetPositionInLiquid(float f1, float f2, float f3);
  void onDie();
  void onEnterWorld(uintptr_t p1);
  char onTheBlock(int n1);
  char onThePhysicsActor();
  int pushOutOfBlocks(WCoord const& p1);
  void setLookDir(float f1, float f2);
  void setMoveDir(Ogre::Vector3 const& p1);
  void setRotatePitch(float f1);
  void setRotateRaw(float f1);
  void updatePosition(WCoord const& p1);
  void updateRidden();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 244 字节, 32 位布局下 vptr 占 4 字节)
  uint8_t _opaque[240];

  // 按偏移生成的访问器 (偏移 = 原库 32 位字段偏移)
  inline uint32_t &fld_0x04_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x04); }
  inline uint8_t &fld_0x04_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x04); }
  inline uint8_t &fld_0x05_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x05); }
  inline uint32_t &fld_0x08_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x08); }
  inline float &fld_0x0c_f32() const { return *reinterpret_cast<float *>((char *)const_cast<ActorLocoMotion *>(this) + 0x0c); }
  inline uint32_t &fld_0x0c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x0c); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x10); }
  inline float &fld_0x10_f32() const { return *reinterpret_cast<float *>((char *)const_cast<ActorLocoMotion *>(this) + 0x10); }
  inline int32_t &fld_0x10_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x10); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x14); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x18); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x1c); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x20); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x24); }
  inline int32_t &fld_0x24_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x24); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x28); }
  inline int32_t &fld_0x28_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x28); }
  inline uint8_t &fld_0x2a_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x2a); }
  inline uint8_t &fld_0x2b_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x2b); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x2c); }
  inline int32_t &fld_0x2c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x2c); }
  inline uint8_t &fld_0x2d_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x2d); }
  inline uint8_t &fld_0x2e_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x2e); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x30); }
  inline int32_t &fld_0x30_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x30); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x34); }
  inline int32_t &fld_0x34_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x34); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x38); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x3c); }
  inline int32_t &fld_0x3c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x40); }
  inline int32_t &fld_0x40_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x40); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x44); }
  inline int32_t &fld_0x44_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x44); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x4c); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x50); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x54); }
  inline int32_t &fld_0x54_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x58); }
  inline int32_t &fld_0x58_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x5c); }
  inline int32_t &fld_0x5c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x5c); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x60); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x64); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x68); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x6c); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x70); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x74); }
  inline float &fld_0x78_f32() const { return *reinterpret_cast<float *>((char *)const_cast<ActorLocoMotion *>(this) + 0x78); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x78); }
  inline float &fld_0x7c_f32() const { return *reinterpret_cast<float *>((char *)const_cast<ActorLocoMotion *>(this) + 0x7c); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x7c); }
  inline float &fld_0x80_f32() const { return *reinterpret_cast<float *>((char *)const_cast<ActorLocoMotion *>(this) + 0x80); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x80); }
  inline float &fld_0x84_f32() const { return *reinterpret_cast<float *>((char *)const_cast<ActorLocoMotion *>(this) + 0x84); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x84); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x88); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x8c); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0x90); }
  // 0x94..0x9f 原库为未观测间隙 (struct-extract 无字段记录)
  // 4 字节指针槽: 64 位下真指针 8 字节会覆盖相邻字段, 走 gp8_rt.h 侧表,
  // 槽内保存槽地址作为键 (64 位覆盖风险说明见 gp8_rt.h 头注释)
  inline uint32_t &fld_0xa0_ptr() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xa0); }
  inline uint32_t &fld_0xa0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xa0); }
  inline uint32_t &fld_0xa4_ptr() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xa4); }
  // 0xa4 的裸 4 字节视图 (与 0xa0 的 u32/ptr 双视图同构), 供侧表键读取使用.
  inline uint32_t &fld_0xa4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xa4); }
  inline World *fld_0xa0_world() const { return reinterpret_cast<World *>(gpGetPtrSlot(fld_0xa0_ptr())); }
  inline ClientActor *fld_0xa4_actor() const { return reinterpret_cast<ClientActor *>(gpGetPtrSlot(fld_0xa4_ptr())); }
  inline uint8_t &fld_0xa8_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xa8); }
  inline uint8_t &fld_0xa9_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xa9); }
  inline uint8_t &fld_0xaa_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xaa); }
  inline uint8_t &fld_0xab_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xab); }
  inline uint8_t &fld_0xad_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xad); }
  inline uint8_t &fld_0xae_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xae); }
  inline uint8_t &fld_0xaf_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xaf); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb0); }
  inline uint8_t &fld_0xb4_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb4); }
  inline uint8_t &fld_0xb5_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb5); }
  inline uint8_t &fld_0xb6_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb6); }
  inline uint8_t &fld_0xb7_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb7); }
  inline uint8_t &fld_0xb8_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb8); }  // 0xb8 原库为对齐填充, 构造函数会清零
  inline uint8_t &fld_0xb9_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xb9); }
  inline uint8_t &fld_0xba_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xba); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xbc); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xc0); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xc4); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xc8); }
  inline uint32_t &fld_0xcc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xcc); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xd0); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xd4); }
  inline uint32_t &fld_0xd8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xd8); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xdc); }
  inline uint32_t &fld_0xe0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xe0); }
  inline uint32_t &fld_0xe4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xe4); }
  inline uint32_t &fld_0xe8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xe8); }
  inline uint32_t &fld_0xec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xec); }
  inline uint32_t &fld_0xf0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xf0); }
  inline int32_t &fld_0xf0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorLocoMotion *>(this) + 0xf0); }
};
#endif