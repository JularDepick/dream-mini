// class: PhysicsLocoMotion
// RTTI chain: PhysicsLocoMotion -> ActorLocoMotion
// vtable: 30 slots (128 bytes)
//
// 逐函数对照 temp/trials/decompile-all/out/PhysicsLocoMotion.c 重写, 保留
// `// ---- name @ vaddr` 标注; 字段布局来自 temp/trials/struct-extract:
// 原库对象 420 字节, 基类 ActorLocoMotion 占 0x000..0x0f3 (vptr + 60 个 32 位字段).
#ifndef CODEGEN_PHYSICSLOCOMOTION_H
#define CODEGEN_PHYSICSLOCOMOTION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/render/Ogre_RigidBaseActor.h"

// 原库在对象里内联四元数 (4 个连续 32 位字) 与三维向量 (3 个连续 32 位字).
// 本类对它们只做整字拷贝与整体传参 (slerp/setEulerAngle/SetPos), 不拆分量,
// 故用不透明载体承载, 不假定 w/x/y/z 次序. 32 位下各占 16/12 字节, 与原库一致.
struct PhysQuat
{
  unsigned int w[4];
};

struct PhysVec3
{
  unsigned int v[3];
};

class PhysicsLocoMotion : public ActorLocoMotion
{
public:
  // 生成侧子类(ComponentLocoMotion/FallingLocoMotion/ProjectileLocoMotion/
  // VehicleAssembleLocoMotion)有无参构造且未显式初始化基类; 原库只有 explicit(ClientActor*).
  // 补受控默认构造(不动虚表), 让子类可实例化; 真实初始化待子类逐个还原.
  PhysicsLocoMotion();
  explicit PhysicsLocoMotion(ClientActor*);
  // ---- virtual functions, in vtable slot order ----
  virtual ~PhysicsLocoMotion();  // vt[0..1]
  virtual void prepareTick();  // vt[2]
  virtual void tick();  // vt[3]
  virtual void update(float);  // vt[4]
  virtual void gotoPosition(WCoord const&, float, float);  // vt[5]
  virtual void doPickThrough(ClientActor*);  // vt[15]
  virtual void getRotation(Ogre::Quaternion&);  // vt[16]
  virtual undefined4 needFullRotation();  // vt[17] aligned-to-base:ActorLocoMotion
  virtual void updateBindActor();  // vt[24]
  virtual void attachPhysActor(int);  // vt[25]
  virtual void detachPhysActor();  // vt[26]
  virtual void checkPhysWorld();  // vt[27]
  virtual undefined4 findPhysicBottomBlock(int);  // vt[28]
  virtual bool isPhysicsEnable();  // vt[29]
  // ---- non-virtual member functions ----
  void checkRealPhysWorld();  // 0x00d7c33c
  void createPhysActor(int);  // 0x00d7bb90
  void setRotation(Ogre::Quaternion&);  // 0x00d7bb34

  // ---- 派生字段 (基类之后, 偏移为原库 32 位偏移) ----
  // 0x0f4 物理刚体 4 字节指针槽, 0 表示未挂接.
  // 原库该字段是 32 位指针; 用宿主真指针会在 aarch64 上占 8 字节, 把其后 25 个字段整体后移,
  // 并使 sizeof 漂移 12 字节. 槽内放 4 字节令牌, 真指针经 physx_rt 侧表解码
  // (gen/physics/physx_ptr_slot.h), 读写点见 PhysicsLocoMotion.cpp 的 physActorOf/storePhysActor.
  unsigned int mPhysActor;
  int mInterpX;  // 0x0f8 update 插值位置 x (1/10 单位)
  int mInterpY;  // 0x0fc
  int mInterpZ;  // 0x100
  PhysQuat mRenderRotation;  // 0x104 update 插值结果四元数 (单位四元数初值)
  int mInterpSteps;  // 0x114 tick 剩余插值步数, <=0 表示不插值
  int mReserved118;  // 0x118 构造函数清零, 本类无读取点
  int mReserved11c;  // 0x11c 同上
  int mReserved120;  // 0x120 同上
  PhysQuat mFromRotation;  // 0x124 tick 插值起点四元数 (单位四元数初值)
  int mReserved134;  // 0x134 构造清零, 无读取点
  PhysVec3 mZeroVec;  // 0x138 构造自只读段零向量 (0x020c9af0), 无读取点
  int mReserved144;  // 0x144 构造清零, 无读取点
  int mReserved148;  // 0x148 同上
  int mReserved14c;  // 0x14c 同上
  PhysQuat mZeroQuad;  // 0x150 构造自只读段 4 字零常量 (0x020c9ac0), 无读取点
  int mBindDistance;  // 0x160 骑乘挂点水平距离, <1 时按被骑 Actor 高度 +100
  int mBindHeight;  // 0x164 骑乘挂点垂直偏移, <1 时按自身高度*2
  int mPhysItemId;  // 0x168 物理定义/物品 id (attachPhysActor 写入, 供 DefManager 查询)
  unsigned char mForceFullRotation;  // 0x16c createPhysActor 置 1, needFullRotation 读取
  unsigned int mMaterialNameSlot;  // 0x170 4 字节 std::string 槽 -> 侧表 (物理材质名)
  int mSectionMinX;  // 0x174 上次物理分段窗口下界 x
  int mSectionMinY;  // 0x178
  int mSectionMinZ;  // 0x17c
  int mSectionMaxX;  // 0x180 上次物理分段窗口上界 x
  int mSectionMaxY;  // 0x184
  int mSectionMaxZ;  // 0x188
  int mTargetX;  // 0x18c update 写入的自身目标位置 x
  int mTargetY;  // 0x190
  int mTargetZ;  // 0x194
  int mExtentX;  // 0x198 createPhysActor 推导的形体半径 x
  int mExtentY;  // 0x19c
  int mExtentZ;  // 0x1a0
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言 (原库 420 字节).
// pack(1) 让编译器不插入额外内边距: 还原出的偏移才是基准, 不是宿主 ABI.
#pragma pack(push, 1)
struct PhysicsLocoMotion_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
  unsigned int f0024_u32;
  unsigned int f0028_u32;
  unsigned int f002c_u32;
  unsigned int f0030_u32;
  unsigned int f0034_u32;
  unsigned int f0038_u32;
  unsigned int f003c_u32;
  unsigned int f0040_u32;
  unsigned int f0044_u32;
  unsigned int f0048_u32;
  unsigned int f004c_u32;
  unsigned int f0050_u32;
  unsigned int f0054_u32;
  unsigned int f0058_u32;
  unsigned int f005c_u32;
  unsigned int f0060_u32;
  unsigned int f0064_u32;
  unsigned int f0068_u32;
  unsigned int f006c_u32;
  unsigned int f0070_u32;
  unsigned int f0074_u32;
  unsigned int f0078_u32;
  unsigned int f007c_u32;
  unsigned int f0080_u32;
  unsigned int f0084_u32;
  unsigned int f0088_u32;
  unsigned int f008c_u32;
  unsigned int f0090_u32;
  unsigned char _pad_0094[12];
  unsigned int f00a0_u32;
  unsigned int f00a4_u32;
  unsigned int f00a8_u32;
  unsigned int f00ac_u32;
  unsigned int f00b0_u32;
  unsigned int f00b4_u32;
  unsigned int f00b8_u32;
  unsigned int f00bc_u32;
  unsigned int f00c0_u32;
  unsigned int f00c4_u32;
  unsigned int f00c8_u32;
  unsigned int f00cc_u32;
  unsigned int f00d0_u32;
  unsigned int f00d4_u32;
  unsigned int f00d8_u32;
  unsigned int f00dc_u32;
  unsigned int f00e0_u32;
  unsigned int f00e4_u32;
  unsigned int f00e8_u32;
  unsigned int f00ec_u32;
  unsigned int f00f0_u32;
  unsigned int mPhysActor;
  unsigned int mInterpX;
  unsigned int mInterpY;
  unsigned int mInterpZ;
  unsigned int mRenderRotation[4];
  unsigned int mInterpSteps;
  unsigned int mReserved118;
  unsigned int mReserved11c;
  unsigned int mReserved120;
  unsigned int mFromRotation[4];
  unsigned int mReserved134;
  unsigned int mZeroVec[3];
  unsigned int mReserved144;
  unsigned int mReserved148;
  unsigned int mReserved14c;
  unsigned int mZeroQuad[4];
  unsigned int mBindDistance;
  unsigned int mBindHeight;
  unsigned int mPhysItemId;
  unsigned char mForceFullRotation;
  unsigned char _pad_016d[3];
  unsigned int mMaterialNameSlot;
  unsigned int mSectionMinX;
  unsigned int mSectionMinY;
  unsigned int mSectionMinZ;
  unsigned int mSectionMaxX;
  unsigned int mSectionMaxY;
  unsigned int mSectionMaxZ;
  unsigned int mTargetX;
  unsigned int mTargetY;
  unsigned int mTargetZ;
  unsigned int mExtentX;
  unsigned int mExtentY;
  unsigned int mExtentZ;
};
#pragma pack(pop)
#endif
