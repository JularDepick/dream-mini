/* NpFactory: 依据 temp/trials/decompile-all/out/physx__NpFactory.c 逐函数对照重写.
 * 本轮补 create 侧 (与已有 release*ToPool 对称) 与对象追踪表.
 * 对象池 (Ps::Pool2<T, 4096>, 每池 0x128 字节), 32 位镜像:
 *   +0x000..0x0ff 块指针内联数组 (0x40 项, 每项 4 字节槽)
 *   +0x100        缓冲使用标志 (构造置 1)
 *   +0x104        块数组数据指针 (4 字节槽, 指向内联区或堆)
 *   +0x108        块数
 *   +0x10c        块数组容量 (0x40)
 *   +0x110        每块对象数 (0x1000 / sizeof(T), 见各构造 0x22/0x24/0x13/0x5d/0x40/...)
 *   +0x114        池内存活对象计数 (create 时 +1, release 时 -1)
 *   +0x118        每块字节数 (0x1000)
 *   +0x11c        空闲链头 (4 字节指针槽, 链指针写在对象首字)
 *   +0x120        池锁 MutexImpl* (4 字节指针槽)
 *   +0x124        保留
 * 池基址与构造函数序列逐项吻合: 0x2ac 动刚体 0x3d4 静刚体 0x4fc 形状 0x624 聚合
 *   0x74c 约束 0x874 材质 0x99c 关节化 0xac4 关节化 RC 0xbec link 0xd14 joint 0xe3c joint RC.
 * 追踪表 (Ps::HashSet / CoalescedHashSet, 每表 0x28 字节), 32 位镜像:
 *   +0x00 存储管理器 (4 字节槽, 未展开)   +0x04 条目数组 (4 字节槽)
 *   +0x08 后继数组 (int*)                +0x0c 桶数组 (int*)
 *   +0x10 条目容量                       +0x14 桶数-1
 *   +0x18 空闲槽链                       +0x1c 已用槽位数
 *   +0x20 条目计数                       +0x24 存活对象数
 * 表基址: 聚合 0x1e0 关节化 0x208 约束 0x230 演员 0x258 形状 0x280 (见 add* 反编译).
 * 哈希函数按原库: h = p*-0x7fff-1; h=(h^h>>10)*9; h=(h^h>>6)*-0x7ff-1; h=(h^h>>16)&mask.
 * 偏差: 构造函数尚未逐字段还原, 池的 perBlock/blockBytes/块数组/锁在首次分配时按上面
 *       常量惰性初始化 (原库在构造函数里做), 语义一致, 见 .cpp 的 ensurePool. */
#ifndef CODEGEN_PHYSX_NPFACTORY_H
#define CODEGEN_PHYSX_NPFACTORY_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {

class NpShape;
class NpConnectorArray;
class NpRigidStatic;
class NpRigidDynamic;
class NpAggregate;
class NpConstraint;
class NpMaterial;
class NpArticulation;
class NpArticulationReducedCoordinate;
class NpArticulationLink;
class NpArticulationJoint;
class NpArticulationJointReducedCoordinate;

class PxAggregate;
class PxArticulation;
class PxArticulationBase;
class PxArticulationLink;
class PxArticulationReducedCoordinate;
class PxConstraint;
class PxConstraintConnector;
class PxMaterial;
class PxRigidActor;
class PxRigidDynamic;
class PxRigidStatic;
class PxShape;
class PxActor;
struct PxConstraintShaderTable;

namespace Cm {
class Collection;
}

// ---- 对象池 ----
struct NpFactoryPool
{
  uint32_t blocks[0x40];    // +0x000 块指针内联数组 (4 字节槽)
  unsigned char inlineFlag; // +0x100 缓冲使用标志
  unsigned char _pad_0101[3];
  uint32_t blocksPtr;       // +0x104 块数组数据指针 (4 字节槽)
  uint32_t blockCount;      // +0x108
  uint32_t blockCapacity;   // +0x10c
  uint32_t perBlock;        // +0x110
  uint32_t liveCount;       // +0x114
  uint32_t blockBytes;      // +0x118
  uint32_t freeHead;        // +0x11c 4 字节指针槽
  uint32_t mutex;           // +0x120 4 字节指针槽
  uint32_t reserved;        // +0x124
};
static_assert(sizeof(NpFactoryPool) == 0x128, "NpFactoryPool must be 0x128 bytes");

// ---- 追踪哈希表 ----
struct NpTrackingSet
{
  uint32_t storageManager;  // +0x00 4 字节槽 (NpPtrTableStorageManager*, 未展开)
  uint32_t entries;         // +0x04 4 字节槽: 条目数组 (每项 4 字节指针槽)
  uint32_t next;            // +0x08 后继数组
  uint32_t buckets;         // +0x0c 桶数组
  uint32_t entryCapacity;   // +0x10
  uint32_t bucketMask;      // +0x14
  uint32_t freeList;        // +0x18 (未展开)
  uint32_t usedSlots;       // +0x1c
  uint32_t nbEntries;       // +0x20
  uint32_t count;           // +0x24

  void insert(void* p);     // 对应 addRigidStatic/addShape 里的插入序列
  void erase(void* p);      // 对应 onShapeRelease 里的删除 + 末项搬移
  unsigned int size() const { return count; }
  const uint32_t* entrySlots() const;
  void* entry(unsigned int i) const;
};
static_assert(sizeof(NpTrackingSet) == 0x28, "NpTrackingSet must be 0x28 bytes");

class NpFactory
{
public:
  NpFactory();
  virtual ~NpFactory();
  // ---- create 侧 (本轮新增, 与 release*ToPool 对称) ----
  physx::PxAggregate* createAggregate(unsigned int, bool);  // 0x012e2170
  physx::PxArticulation* createArticulation();  // 0x012dee08
  physx::PxArticulationReducedCoordinate* createArticulationRC();  // 0x012dee8c
  physx::PxArticulationLink* createArticulationLink(physx::PxArticulationBase&, physx::NpArticulationLink*, physx::PxTransform const&);  // 0x012d5604
  physx::PxConstraint* createConstraint(physx::PxRigidActor*, physx::PxRigidActor*, physx::PxConstraintConnector&, physx::PxConstraintShaderTable const&, unsigned int);  // 0x012e1ddc
  void createInstance();  // 0x012e0044
  physx::PxMaterial* createMaterial(float, float, float);  // 0x012e24ec
  physx::NpArticulation* createNpArticulation();  // 0x012e064c
  physx::NpArticulationJoint* createNpArticulationJoint(physx::NpArticulationLink&, physx::PxTransform const&, physx::NpArticulationLink&, physx::PxTransform const&);  // 0x012e16e4
  physx::NpArticulationJointReducedCoordinate* createNpArticulationJointRC(physx::NpArticulationLink&, physx::PxTransform const&, physx::NpArticulationLink&, physx::PxTransform const&);  // 0x012e1a60
  physx::NpArticulationLink* createNpArticulationLink(physx::PxArticulationBase&, physx::NpArticulationLink*, physx::PxTransform const&);  // 0x012e0dd4
  physx::NpArticulationReducedCoordinate* createNpArticulationRC();  // 0x012e0a10
  physx::PxRigidDynamic* createRigidDynamic(physx::PxTransform const&);  // 0x012e3498
  physx::PxRigidStatic* createRigidStatic(physx::PxTransform const&);  // 0x012e3128
  physx::NpShape* createShape(physx::PxGeometry const&, _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char, physx::PxMaterial* const*, unsigned short, bool);  // 0x012e2c18
  // ---- 连接器数组 (本轮: 池 + 独占缓冲) ----
  physx::NpConnectorArray* acquireConnectorArray();  // 0x012e28ac
  void releaseConnectorArray(physx::NpConnectorArray*);  // 0x012d59bc
  // ---- 集合导入 ----
  void addCollection(physx::Cm::Collection const&);  // 0x012e026c
  // ---- 追踪与注册 ----
  void addAggregate(physx::PxAggregate*, bool);  // 0x012de890
  void addArticulation(physx::PxArticulationBase*, bool);  // 0x012dec88
  void addConstraint(physx::PxConstraint*, bool);  // 0x012df188
  void addRigidDynamic(physx::PxRigidDynamic*, bool);  // 0x012df580
  void addRigidStatic(physx::PxRigidStatic*, bool);  // 0x012df700
  void addShape(physx::PxShape*, bool);  // 0x012e00e4
  void onActorRelease(physx::PxActor*);  // 0x012d5194
  void onAggregateRelease(physx::PxAggregate*);  // 0x012d5890
  void onArticulationRelease(physx::PxArticulationBase*);  // 0x012d54d8
  void onConstraintRelease(physx::PxConstraint*);  // 0x012d5764
  void onShapeRelease(physx::PxShape*);  // 0x012d5270
  static void registerArticulations();  // 0x012d53d0
  static void registerArticulationRCs();  // 0x012d540c
  void release();  // 0x012dd238
  void destroyInstance();  // 0x012dd978
  // ---- 归还路径 (上一轮) ----
  void releaseAggregateToPool(physx::NpAggregate&);
  void releaseArticulationJointRCToPool(physx::NpArticulationJointReducedCoordinate&);
  void releaseArticulationJointToPool(physx::NpArticulationJoint&);
  void releaseArticulationLinkToPool(physx::NpArticulationLink&);
  void releaseArticulationToPool(physx::PxArticulationBase&);
  void releaseConstraintToPool(physx::NpConstraint&);
  void releaseMaterialToPool(physx::NpMaterial&);
  void releaseRigidDynamicToPool(physx::NpRigidDynamic&);
  void releaseRigidStaticToPool(physx::NpRigidStatic&);
  void releaseShapeToPool(physx::NpShape&);
  // ---- 形状表 ----
  unsigned int getNbShapes() const;  // 0x012d5af0
  unsigned int getShapes(physx::PxShape**, unsigned int, unsigned int) const;  // 0x012d5af8
  // ---- static data members ----
  static physx::NpFactory* mInstance;
  // ---- fields ----
  // 编译器已生成 vptr. +0x04 是追踪表共用的锁 (反编译 add*/on* 都 lock(this+4)),
  // +0x08..0x1e0 是 GuMeshFactory 基类 + 连接器池/锁 + 指针表存储管理器 (未展开).
  uint32_t mTrackingMutex;  // +0x04 4 字节指针槽 (MutexImpl*)
  unsigned char _pad_0008[0x0b8 - 0x08];  // +0x008..0x0b8 (GuMeshFactory 基类其余部分, 未展开)
  NpFactoryPool mConnectorArrayPool;      // +0x0b8 (NpConnectorArray 池, 0x128, 止于 +0x1e0)
  NpTrackingSet mAggregateTracking;       // +0x1e0
  NpTrackingSet mArticulationTracking;    // +0x208
  NpTrackingSet mConstraintTracking;      // +0x230
  NpTrackingSet mActorTracking;           // +0x258
  NpTrackingSet mShapeTracking;           // +0x280
  unsigned char _pad_02a8[0x4];           // +0x2a8..0x2ac
  NpFactoryPool mRigidDynamicPool;        // +0x2ac
  NpFactoryPool mRigidStaticPool;         // +0x3d4
  NpFactoryPool mShapePool;               // +0x4fc
  NpFactoryPool mAggregatePool;           // +0x624
  NpFactoryPool mConstraintPool;          // +0x74c
  NpFactoryPool mMaterialPool;            // +0x874
  NpFactoryPool mArticulationPool;        // +0x99c
  NpFactoryPool mArticulationRCPool;      // +0xac4
  NpFactoryPool mArticulationLinkPool;    // +0xbec
  NpFactoryPool mArticulationJointPool;   // +0xd14
  NpFactoryPool mArticulationJointRCPool; // +0xe3c
  unsigned char _pad_0f64[0x0c];          // +0xf64..0xf70 尾部未恢复
};

}

#endif
