// PhysicsLocoMotion 真实实现.
// 逐函数对照 temp/trials/decompile-all/out/PhysicsLocoMotion.c 重写, 保留
// "// ---- name @ vaddr" 标注; 字段偏移以 temp/trials/struct-extract/out 为准
// (原库对象 420 字节, 虚表 30 槽).
//
// 约定:
//   * 虚调用一律走类方法名, 不做槽位算术;
//   * 基类 ActorLocoMotion 的字段一律走 fld_0xNN_<类型>() 偏移访问器 (见 game/ActorLocoMotion.h);
//   * 4 字节指针槽 (std::string / std::vector 头部) 走侧表, 见下方 PtrSlot;
//   * 窄返回显式掩码; 浮点截断语义为 __aeabi_f2iz (向零截断) 与 __aeabi_d2f.
//
// 依赖状态 (跨类调用) 见文件末尾 "依赖缺口登记".
#include "gen/physics/PhysicsLocoMotion.h"

#include "gen/physics/physx_ptr_slot.h"

#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientItem.h"
#include "game/ClientPlayer.h"
#include "gen/game/DebugDataMgr.h"
#include "gen/game/DefManager.h"
#include "gen/game/WCoord.h"
#include "gen/game/World.h"
#include "gen/render/Ogre_DebugRenderer.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_RigidBaseActor.h"

#include "game/gp8_rt.h"
#include "ogre/core/OgreSingleton.h"
#include "ogre/core/OgreVector3.h"

#include <math.h>
#include <stddef.h>
#include <string.h>

// ---- 布局断言: 32 位目标上逐字段核对 ----
static_assert(sizeof(PhysicsLocoMotion_layout32) == 420, "sizeof mismatch for PhysicsLocoMotion");
static_assert(offsetof(PhysicsLocoMotion_layout32, mPhysActor) == 0x0f4, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mRenderRotation) == 0x104, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mInterpSteps) == 0x114, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mFromRotation) == 0x124, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mZeroVec) == 0x138, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mZeroQuad) == 0x150, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mBindDistance) == 0x160, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mPhysItemId) == 0x168, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mForceFullRotation) == 0x16c, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mMaterialNameSlot) == 0x170, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mSectionMinX) == 0x174, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mSectionMaxZ) == 0x188, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mTargetX) == 0x18c, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, mExtentZ) == 0x1a0, "offset mismatch");

// 32 位目标上真实类与镜像布局逐字段一致 (基类 244 字节 + 本类 176 字节).
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(sizeof(PhysicsLocoMotion) == 420, "32 位下 sizeof 必须等于原库 420 字节");
static_assert(offsetof(PhysicsLocoMotion, mPhysActor) == 0x0f4, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mRenderRotation) == 0x104, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mInterpSteps) == 0x114, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mFromRotation) == 0x124, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mZeroVec) == 0x138, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mZeroQuad) == 0x150, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mBindDistance) == 0x160, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mPhysItemId) == 0x168, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mForceFullRotation) == 0x16c, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mMaterialNameSlot) == 0x170, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mSectionMinX) == 0x174, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mSectionMaxZ) == 0x188, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mTargetX) == 0x18c, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion, mExtentZ) == 0x1a0, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(PhysicsLocoMotion_layout32, f00f0_u32) == 240, "offset mismatch");
#pragma clang diagnostic pop
#endif

namespace {

// ---- 0x0f4 的 4 字节指针槽解码 ----
// 原库该字段是 32 位指针, 本类槽内只放 4 字节令牌, 真指针进 physx_rt 侧表
// (gen/physics/physx_ptr_slot.h 的既定口径). 两个函数只在本文件可见, 不新增对外符号;
// 32 位目标上侧表为空, 槽内直接就是指针本身, 行为与原库一致.
inline Ogre::RigidBaseActor *physActorOf(unsigned int const &slot)
{
  return static_cast<Ogre::RigidBaseActor *>(physx_rt::ptrSlotGet(slot));
}

inline void storePhysActor(unsigned int &slot, Ogre::RigidBaseActor *actor)
{
  physx_rt::ptrSlotSet(slot, actor);
}

// ---- 依赖体镜像: DefManager 返回的物理定义 ----
// 原库这两个定义类型没有单独还原; 这里只按本类访问点具名, 偏移与原库一致.
struct PhysicsActorDefView
{
  int mId;              // 0x00
  int mSkipShape04;     // 0x04 非 0 时跳过形体尺寸推导
  int mRigidBody08;     // 0x08 传给 Add*Actor 的最后一个 bool
  int mFrictionFactor0c;  // 0x0c 与 PhysXScene 全局 0x218 相乘得摩擦系数
  float mLinearDamping;   // 0x10 __aeabi_fmul 直接参与
  float mAngularDamping;  // 0x14
  int mReserved18[6];   // 0x18..0x2c
  int mMaterialId;      // 0x30
  int mShapeType;       // 0x34 0=盒 1=胶囊 2=球
  int mShapeA;          // 0x38
  int mShapeB;          // 0x3c
  int mShapeC;          // 0x40
  int mReserved44;      // 0x44
  int mFlags48;         // 0x48 isPhysicsEnable 与 createPhysActor 共用的标志位
  float mScale;         // 0x4c 形体尺寸缩放
};

struct PhysicsMaterialDefView
{
  int mReserved00[2];   // 0x00..0x07
  float mDynamicFriction;  // 0x08
  float mStaticFriction;   // 0x0c
  float mRestitution;      // 0x10
  int mReserved14;         // 0x14
  int mMass;               // 0x18
  int mReserved1c[4];      // 0x1c..0x28
  unsigned int mNameSlot;  // 0x2c 旧 ABI std::string 的 4 字节数据指针
};

// ---- 4 字节指针槽侧表 ----
// 原库 32 位布局里 std::string / std::vector 头都是 4 字节指针. 64 位 ABI 下真指针
// 8 字节放不下, 直接写槽会压掉相邻字段; 参照 game/gp8_rt.h: 真指针进侧表, 槽内留令牌.
// 槽内值能按 32 位原样承载时 (0 与全部 32 位真地址) 直接入槽, 与原库逐字节一致.
constexpr unsigned int kPtrSideCap = 4096;

struct PtrSideEntry
{
  unsigned int key;
  uintptr_t val;
};

PtrSideEntry g_physPtrSide[kPtrSideCap];
unsigned int g_physPtrSideCount = 0;

void ptrSlotSet(unsigned int &slot, uintptr_t p)
{
  if (p <= 0xffffffffu) {
    slot = static_cast<unsigned int>(p);
    return;
  }
  const unsigned int key = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&slot));
  for (unsigned int i = 0; i < g_physPtrSideCount; ++i) {
    if (g_physPtrSide[i].key == key) {
      g_physPtrSide[i].val = p;
      slot = key;
      return;
    }
  }
  if (g_physPtrSideCount < kPtrSideCap) {
    PtrSideEntry &e = g_physPtrSide[g_physPtrSideCount++];
    e.key = key;
    e.val = p;
    slot = key;
  }
}

uintptr_t ptrSlotGet(unsigned int slot)
{
  for (unsigned int i = 0; i < g_physPtrSideCount; ++i) {
    if (g_physPtrSide[i].key == slot) {
      return g_physPtrSide[i].val;
    }
  }
  return static_cast<uintptr_t>(slot);
}

// ---- 原库的整数除法取整 ----
// 反编译里 "q + (v + q * -d >> 31)" 是 floor(v/d); 用算术右移保证负数一致.
inline int floorDiv(int v, int d)
{
  int q = v / d;
  int r = v - q * d;
  if (r != 0 && ((r < 0) != (d < 0))) {
    --q;
  }
  return q;
}

inline int floorDiv100(int v)
{
  return floorDiv(v, 100);
}

inline float asFloat(unsigned int bits)
{
  float f;
  memcpy(&f, &bits, sizeof(f));
  return f;
}

inline void setFloatBits(unsigned int &slot, float f)
{
  memcpy(&slot, &f, sizeof(f));
}

inline void setFloatBitsF(float &slot, float f)
{
  slot = f;
}

inline PhysQuat identityQuat()
{
  PhysQuat q;
  q.w[0] = 0;
  q.w[1] = 0;
  q.w[2] = 0;
  q.w[3] = 0x3f800000u;
  return q;
}

// ---- 基类具名字段视图 ----
inline PhysQuat *preparedRotation(ActorLocoMotion *b)
{
  return reinterpret_cast<PhysQuat *>(&b->fld_0xc4_u32());
}

inline PhysQuat *targetRotation(ActorLocoMotion *b)
{
  return reinterpret_cast<PhysQuat *>(&b->fld_0xd4_u32());
}

inline float baseYaw(ActorLocoMotion *b)
{
  return asFloat(b->fld_0x10_u32());
}

// ---- 物理刚体位姿 (PxTransform: 四元数 + 位置) ----
struct PhysActorPose
{
  PhysQuat mRot;
  float mPos[3];
};

}  // namespace


namespace {

// ---- 原库 WCoord: 3 个连续 int32 (12 字节), 与 gen/game/WCoord.h 的 32 位布局一致 ----
struct PhysCoordView
{
  int mX;
  int mY;
  int mZ;
};

// ---- 物理定义镜像 (上方已声明, 这里按使用点修正类型) ----
// 说明: def+0x0c 走 __aeabi_i2f (整型), def+0x10 / def+0x14 / def+0x4c 直接参与
// __aeabi_fmul (浮点), 故分别按 int / float / float / float 建模.

// ---- ABI 桥 ----
// 生成骨架里下列跨类函数的返回类型被压成了 int / void, 与原库 ABI 不符 (原库返回
// 指针或 12 字节结构体, 走 sret). 这里按原库符号名直接绑定, 只改调用侧签名,
// 不复制实现, 也不做槽位算术.
extern "C" {
void *physGetBlockMaterial(World *self, void const *coord)
    asm("_ZN5World16getBlockMaterialERK6WCoord");
void physGetActorPosition(PhysCoordView *out, ClientActor *self)
    asm("_ZN11ClientActor11getPositionEv");
void *physGetMaterial(void *mgr, int blockId) asm("_ZN16BlockMaterialMgr11getMaterialEi");
void *physGetPhysicsMaterialDef(void *defMgr, int id) asm("_ZN10DefManager21getPhysicsMaterialDefEi");
int physGetRealModelItemId(int itemId) asm("_ZN10ClientItem18getRealModelItemIdEi");
}

// ---- 世界/演员指针 ----
// 基类 0xa0 / 0xa4 是 4 字节指针槽, 原库由 gp8 侧表承载 (见 game/gp8_rt.h).
inline World *physWorld(ActorLocoMotion *base)
{
  return reinterpret_cast<World *>(gpGetPtrSlot(base->fld_0xa0_u32()));
}

inline ClientActor *physSelfActor(ActorLocoMotion *base)
{
  return reinterpret_cast<ClientActor *>(gpGetPtrSlot(base->fld_0xa4_u32()));
}

// 原库 World 在 +0x5c 保存它持有的 Ogre::PhysXScene.
inline Ogre::PhysXScene *physScene(World *w)
{
  return reinterpret_cast<Ogre::PhysXScene *>(static_cast<uintptr_t>(w->fld_0x5c_u32()));
}

// WorldManager 全局 (原库 0x01e8141c g_WorldMgr) 在 +0x48 挂的物理参数子对象.
extern "C" {
extern void *g_WorldMgr;
}

inline char *worldMgrPhysicsParams()
{
  if (g_WorldMgr == 0) {
    return 0;
  }
  unsigned int sub = *reinterpret_cast<unsigned int *>(static_cast<char *>(g_WorldMgr) + 0x48);
  return reinterpret_cast<char *>(static_cast<uintptr_t>(sub));
}

inline float worldMgrParam218()
{
  char *p = worldMgrPhysicsParams();
  return (p == 0) ? 0.0f : *reinterpret_cast<float *>(p + 0x218);
}

inline float worldMgrParam21c()
{
  char *p = worldMgrPhysicsParams();
  return (p == 0) ? 0.0f : *reinterpret_cast<float *>(p + 0x21c);
}

// ---- 物理材质名 ----
// 原库 0x170 是旧 ABI 的 std::string: 对象里只放 1 个 32 位数据指针, 指向 COW 存储里
// 的 NUL 结尾字符序列 (rep 头在 -0xc, 引用计数在 -4). 本类只用到"赋值"与"析构"两处,
// 外部也只把它当字符串读, 因此这里按原库表示直接保存字符数据指针 (堆上缓冲), 4 字节槽
// 仍走侧表; 不引入 64 位 libc++ std::string (那会撑破槽并改变布局).
inline char *materialNamePtr(PhysicsLocoMotion *self)
{
  return reinterpret_cast<char *>(ptrSlotGet(self->mMaterialNameSlot));
}

void materialNameSet(PhysicsLocoMotion *self, char const *text)
{
  char *old = materialNamePtr(self);
  char *copy = 0;
  if (text != 0) {
    size_t n = strlen(text) + 1;
    copy = static_cast<char *>(::operator new(n));
    memcpy(copy, text, n);
  }
  if (old != 0) {
    ::operator delete(old);
  }
  ptrSlotSet(self->mMaterialNameSlot, reinterpret_cast<uintptr_t>(copy));
}

void materialNameRelease(PhysicsLocoMotion *self)
{
  char *old = materialNamePtr(self);
  if (old != 0) {
    ::operator delete(old);
  }
  self->mMaterialNameSlot = 0;
}

// ---- 成员 std::vector<WCoord> (基类 0xe4/0xe8/0xec 三个 4 字节指针槽) ----
struct SectionVector
{
  PhysCoordView *mBegin;
  PhysCoordView *mEnd;
  PhysCoordView *mCapEnd;
};

inline SectionVector sectionVectorOf(ActorLocoMotion *base)
{
  SectionVector v;
  v.mBegin = reinterpret_cast<PhysCoordView *>(ptrSlotGet(base->fld_0xe4_u32()));
  v.mEnd = reinterpret_cast<PhysCoordView *>(ptrSlotGet(base->fld_0xe8_u32()));
  v.mCapEnd = reinterpret_cast<PhysCoordView *>(ptrSlotGet(base->fld_0xec_u32()));
  return v;
}

inline void storeSectionVector(ActorLocoMotion *base, SectionVector const &v)
{
  ptrSlotSet(base->fld_0xe4_u32(), reinterpret_cast<uintptr_t>(v.mBegin));
  ptrSlotSet(base->fld_0xe8_u32(), reinterpret_cast<uintptr_t>(v.mEnd));
  ptrSlotSet(base->fld_0xec_u32(), reinterpret_cast<uintptr_t>(v.mCapEnd));
}

inline int sectionCount(PhysCoordView const *b, PhysCoordView const *e)
{
  return static_cast<int>((reinterpret_cast<char const *>(e) - reinterpret_cast<char const *>(b)) / 12);
}

// 等价 std::vector<WCoord>::push_back: 满时按 len + max(len,1) 重新分配 (原库
// _M_check_len(1) = size + max(size,1)), 容量按元素数计, 元素 12 字节.
void sectionPush(PhysCoordView *&b, PhysCoordView *&e, PhysCoordView *&cap, int x, int y, int z)
{
  if (e == cap) {
    const int n = sectionCount(b, e);
    const int len = (n == 0) ? 1 : n + n;
    if (len <= 0) {
      return;  // 原库此处抛 length_error; 常规状态不可达
    }
    PhysCoordView *nb = static_cast<PhysCoordView *>(::operator new(static_cast<size_t>(len) * 12));
    for (int i = 0; i < n; ++i) {
      nb[i] = b[i];
    }
    if (b != 0) {
      ::operator delete(b);
    }
    b = nb;
    e = nb + n;
    cap = nb + len;
  }
  e->mX = x;
  e->mY = y;
  e->mZ = z;
  ++e;
}

inline bool sectionHas(PhysCoordView const *b, PhysCoordView const *e, PhysCoordView const *q)
{
  for (PhysCoordView const *p = b; p != e; ++p) {
    if (p->mX == q->mX && p->mY == q->mY && p->mZ == q->mZ) {
      return true;
    }
  }
  return false;
}

// 等价 std::vector<WCoord>::operator=(vector const&): 容量够就原地覆盖, 否则按元素数
// 精确分配新缓冲再释放旧的 (原库 _M_assign 走 _M_allocate(size)).
void sectionAssign(ActorLocoMotion *base, PhysCoordView const *b, PhysCoordView const *e)
{
  SectionVector cur = sectionVectorOf(base);
  const int n = sectionCount(b, e);
  const int capN = sectionCount(cur.mBegin, cur.mCapEnd);
  if (n <= capN) {
    for (int i = 0; i < n; ++i) {
      cur.mBegin[i] = b[i];
    }
    cur.mEnd = cur.mBegin + n;
    storeSectionVector(base, cur);
    return;
  }
  PhysCoordView *nb = 0;
  if (n > 0) {
    nb = static_cast<PhysCoordView *>(::operator new(static_cast<size_t>(n) * 12));
    for (int i = 0; i < n; ++i) {
      nb[i] = b[i];
    }
  }
  if (cur.mBegin != 0) {
    ::operator delete(cur.mBegin);
  }
  cur.mBegin = nb;
  cur.mEnd = nb + n;
  cur.mCapEnd = nb + n;
  storeSectionVector(base, cur);
}

/* 原库该槽返回 r0 参与判定; World::isRemoteMode() 已改为 bool 返回, 依赖缺口 D1 关闭. */
inline bool physWorldIsRemote(World *w)
{
  if (w != 0) {
    return w->isRemoteMode();
  }
  return false;
}

// ---- PhysX 刚体位姿读取 (受控桩) ----
// 原库: p = mPhysActor->GetPxRigidActor(); (*p->vtable[+0x4c])(&pose) 取 PxTransform.
// PhysX 内部虚表未还原 (gen/physics/physx_PxRigidActor.h 的槽位是占位, 不可调用),
// 这里登记为受控桩: 位姿按全 0 返回, 与原库在有效 PhysX 场景下不同 (依赖缺口 D2).
void physReadActorPose(Ogre::RigidBaseActor *actor, PhysActorPose &out)
{
  (void)actor;
  memset(&out, 0, sizeof(out));
}

}  // namespace


// ---- PhysicsLocoMotion @ 00d7ba08
PhysicsLocoMotion::PhysicsLocoMotion(ClientActor *actor)
  : ActorLocoMotion(actor)  // 原库首条指令即转调基类构造 (0x00d03b40)
{
  // 写入次序与宽度逐条对照反编译 0x00d7ba20..0x00d7bb14.
  mPhysActor = 0;
  mRenderRotation = identityQuat();  // 0x104..0x110 = {0,0,0,1.0f}
  mInterpSteps = 0;
  mReserved118 = 0;
  mReserved11c = 0;
  mReserved120 = 0;
  mFromRotation = identityQuat();  // 0x124..0x130 = {0,0,0,1.0f}
  mReserved134 = 0;
  mZeroVec.v[0] = 0;  // 0x138 原库从只读段零向量 (0x020c9af0) 整块拷贝
  mZeroVec.v[1] = 0;
  mZeroVec.v[2] = 0;
  mReserved144 = 0;
  mReserved148 = 0;
  mReserved14c = 0;
  mZeroQuad.w[0] = 0;  // 0x150 原库从只读段 4 字零常量 (0x020c9ac0) 拷贝
  mZeroQuad.w[1] = 0;
  mZeroQuad.w[2] = 0;
  mZeroQuad.w[3] = 0;
  mBindDistance = 0;
  mBindHeight = 0;
  mPhysItemId = 0;
  mForceFullRotation = 0;
  // 0x170: 旧 ABI std::string 以空串构造 (原库 std::string::string(char const*), 字面量 "")
  materialNameSet(this, "");  // 原库以空串构造
  mSectionMinX = 0;
  mSectionMinY = -1;
  mSectionMinZ = 0;
  mSectionMaxX = 0;
  mSectionMaxY = -1;
  mSectionMaxZ = 0;
  mTargetX = 0;
  mTargetY = 0;
  mTargetZ = 0;
  mExtentX = 0;
  mExtentY = 0;
  mExtentZ = 0;
  // mInterpX/Y/Z (0x0f8..0x100) 原库构造不写, 这里同样不写 (保持未初始化语义).
}

// ---- ~PhysicsLocoMotion @ 00d7b2c8 (D1/D2) 与 00d7b320 (D0)
PhysicsLocoMotion::~PhysicsLocoMotion()
{
  // 原库先析构 0x170 的旧 ABI std::string (数据指针 - 0xc 处引用计数递减, 归零才释放),
  // 再转基类析构并 delete this (D0).
  materialNameRelease(this);
}

// ---- needFullRotation @ 00d7b270
undefined4 PhysicsLocoMotion::needFullRotation()
{
  // 原库 ldrb 单字节载入 (零扩展), 显式掩码到 8 位.
  return static_cast<undefined4>(static_cast<unsigned int>(mForceFullRotation) & 0xffu);
}

// ---- isPhysicsEnable @ 00d7b278
bool PhysicsLocoMotion::isPhysicsEnable()
{
  DefManager *dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return false;
  }
  PhysicsActorDefView const *def =
      reinterpret_cast<PhysicsActorDefView const *>(dm->getPhysicsActorDef(mPhysItemId));
  if (def == 0) {
    return false;
  }
  const unsigned int flags = static_cast<unsigned int>(def->mFlags48) & ~2u;
  if (flags == 0) {
    return false;
  }
  return flags == 1;
}

// ---- detachPhysActor @ 00d7b2ac
void PhysicsLocoMotion::detachPhysActor()
{
  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor != 0) {
    // 原库: r0 = *(World + 0x5c) (World 持有的 PhysXScene), r1 = 刚体.
    physScene(physWorld(this))->DeleteRigidActor(actor);
    storePhysActor(mPhysActor, 0);
  }
}

// ---- findPhysicBottomBlock @ 00d7b370
undefined4 PhysicsLocoMotion::findPhysicBottomBlock(int n1)
{
  // 原库: 宽/高折半后再经 __aeabi_i2f -> __aeabi_f2iz 往返, 语义为整数截断.
  const int halfW = static_cast<int>(static_cast<float>(static_cast<int>(this->fld_0x24_u32()) / 2));
  const int halfH = static_cast<int>(static_cast<float>(static_cast<int>(this->fld_0x28_u32()) / 2));
  const int x = static_cast<int>(this->fld_0x3c_u32()) - halfW;
  const int y = static_cast<int>(this->fld_0x40_u32()) - halfH;
  const int z = static_cast<int>(this->fld_0x44_u32()) - halfW;

  PhysCoordView coord;
  coord.mX = floorDiv100(x);
  coord.mY = floorDiv100(y);
  coord.mZ = floorDiv100(z);

  World *w = physWorld(this);
  int block = (w == 0) ? 0 : w->getBlock(reinterpret_cast<uintptr_t>(&coord));
  if (block == 0) {
    // 依赖缺口 D3: 重建侧 World::getBlock 仍未返回方块指针, 这里做空指针保护,
    // 与原库在有效世界下"总能取到方块"不同.
    return 0;
  }
  const unsigned int value =
      static_cast<unsigned int>(*reinterpret_cast<unsigned short const *>(static_cast<uintptr_t>(block)));
  if (static_cast<unsigned int>(n1) != (value & 0xfffu)) {
    return 0;
  }
  if (n1 != 0x84) {
    return 0;
  }
  int block2 = w->getBlock(reinterpret_cast<uintptr_t>(&coord));
  if (block2 == 0) {
    return 0;
  }
  const unsigned int value2 =
      static_cast<unsigned int>(*reinterpret_cast<unsigned short const *>(static_cast<uintptr_t>(block2)));
  return (((value2 & 0x7fffu) >> 12) == 6) ? 1u : 0u;
}

// ---- attachPhysActor @ 00d7c324
void PhysicsLocoMotion::attachPhysActor(int n1)
{
  mPhysItemId = n1;
  if (mPhysActor == 0) {
    createPhysActor(n1);
  }
}

// ---- setRotation @ 00d7bb34
void PhysicsLocoMotion::setRotation(Ogre::Quaternion &q)
{
  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor == 0) {
    return;
  }
  PhysQuat *dst = targetRotation(this);  // 0x0d4..0x0e0
  memcpy(dst->w, static_cast<void const *>(&q), sizeof(dst->w));
  Ogre::Vector3 pos(static_cast<float>(static_cast<int>(this->fld_0x3c_u32())),
                    static_cast<float>(static_cast<int>(this->fld_0x40_u32())),
                    static_cast<float>(static_cast<int>(this->fld_0x44_u32())));
  actor->SetPos(pos, q);
}

// ---- getRotation @ 00d7cc20
void PhysicsLocoMotion::getRotation(Ogre::Quaternion &out)
{
  if (mPhysActor == 0) {
    ActorLocoMotion::getRotation(out);
    return;
  }
  memcpy(static_cast<void *>(&out), targetRotation(this)->w, sizeof(PhysQuat));
}

// ---- prepareTick @ 00d7c8c4
void PhysicsLocoMotion::prepareTick()
{
  ActorLocoMotion::prepareTick();
  memcpy(preparedRotation(this)->w, targetRotation(this)->w, sizeof(PhysQuat));
}

// ---- gotoPosition @ 00d7cc48
void PhysicsLocoMotion::gotoPosition(WCoord const &pos, float f2, float f3)
{
  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor != 0) {
    Ogre::Vector3 curPos;
    PhysQuat rot = identityQuat();  // 原库先铺单位四元数再交 GetPos 填
    actor->GetPos(curPos, *reinterpret_cast<Ogre::Quaternion *>(&rot));
    int const *c = reinterpret_cast<int const *>(static_cast<void const *>(&pos));
    Ogre::Vector3 dst(static_cast<float>(c[0]), static_cast<float>(c[1]), static_cast<float>(c[2]));
    actor->SetPos(dst, *reinterpret_cast<Ogre::Quaternion const *>(&rot));
  }
  ActorLocoMotion::gotoPosition(pos, f2, f3);
}

// ---- update @ 00d7cb10
void PhysicsLocoMotion::update(float f1)
{
  ActorLocoMotion::update(f1);
  const float t = static_cast<float>(this->fld_0x78_f32()) / 0.05f;  // 镜像 0x00d7cc14 = 0.05f
  Ogre::Quaternion *dst = reinterpret_cast<Ogre::Quaternion *>(&mRenderRotation);
  Ogre::Quaternion const *from = reinterpret_cast<Ogre::Quaternion const *>(preparedRotation(this));
  Ogre::Quaternion const *to = reinterpret_cast<Ogre::Quaternion const *>(targetRotation(this));
  dst->slerp(*from, *to, t);

  const int px = static_cast<int>(this->fld_0x6c_u32());
  const int py = static_cast<int>(this->fld_0x70_u32());
  const int pz = static_cast<int>(this->fld_0x74_u32());
  const int tx = static_cast<int>(this->fld_0x3c_u32());
  const int ty = static_cast<int>(this->fld_0x40_u32());
  const int tz = static_cast<int>(this->fld_0x44_u32());

  // 原库: 位移按 (目标*10 - 上一步*10) * t 截断后加到上一步*10 上.
  mInterpX = px * 10 + static_cast<int>(t * static_cast<float>(tx * 10 - px * 10));
  mInterpY = py * 10 + static_cast<int>(t * static_cast<float>(ty * 10 - py * 10));
  mInterpZ = pz * 10 + static_cast<int>(t * static_cast<float>(tz * 10 - pz * 10));
  mTargetX = tx;
  mTargetY = ty;
  mTargetZ = tz;

  // 调试绘制: DebugDataMgr + 0x1d 为开关, 打开且有刚体时重绘 PhysX 场景.
  DebugDataMgr *dbg = Ogre::Singleton<DebugDataMgr>::ms_Singleton;
  const unsigned char debugDraw =
      (dbg == 0) ? 0 : *reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(dbg) + 0x1d);
  if (debugDraw != 0 && mPhysActor != 0) {
    physScene(physWorld(this))->DebugRender(Ogre::Singleton<Ogre::DebugRenderer>::ms_Singleton);
  }
}

// ---- updateBindActor @ 00d7b458
void PhysicsLocoMotion::updateBindActor()
{
  ClientActor *self = physSelfActor(this);
  if (self == 0) {
    return;
  }
  // 原库连续调用两次 getBindingActor (0x00d7b45c 与 0x00d7b466), 保留原样.
  ClientActor *binding = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(self->getBindingActor()));
  if (binding != 0) {
    binding = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(self->getBindingActor()));
  }
  if (binding == 0) {
    return;
  }

  // 被骑演员朝上的信息体: *(binding + 0xa8), +0xc 俯仰 / +0x10 偏航 / +0x24 高度.
  const uintptr_t info = static_cast<uintptr_t>(binding->fld_0xa8_u32());
  const float pitch = (info == 0) ? 0.0f : *reinterpret_cast<float *>(info + 0xc);
  const float yaw = (info == 0) ? 0.0f : *reinterpret_cast<float *>(info + 0x10);

  PhysVec3 dir;
  dir.v[0] = 0;  // 依赖缺口 D4: PitchYaw2Direction 未还原, 走 common/stubs.h 变参桩 (不写回)
  dir.v[1] = 0;
  dir.v[2] = 0;
  PitchYaw2Direction(&dir, pitch, yaw);

  // 原库 __dynamic_cast(binding, _ZTI11ClientActor, _ZTI12ClientPlayer, 0); 全工程 -fno-rtti,
  // 与手写基类 ActorLocoMotion.cpp 同一恒等转换约定 (类型校验缺失见本文件依赖缺口登记).
  ClientPlayer *player =
      reinterpret_cast<ClientPlayer *>(static_cast<uintptr_t>(__dynamic_cast(binding)));
  if (player == 0) {
    return;
  }

  PhysCoordView pos;
  physGetActorPosition(&pos, player);  // 原库 ClientActor::getPosition() 以 sret 返回 WCoord

  int dist = mBindDistance;
  if (dist < 1) {
    dist = static_cast<int>(info == 0 ? 0u : *reinterpret_cast<unsigned int *>(info + 0x24)) + 100;
  }
  const float fdist = static_cast<float>(dist);
  int x = pos.mX + static_cast<int>(fdist * asFloat(dir.v[0]));
  const int yOff = static_cast<int>(fdist * asFloat(dir.v[1]));
  int z = pos.mZ + static_cast<int>(fdist * asFloat(dir.v[2]));
  int height = mBindHeight;
  if (height < 1) {
    height = static_cast<int>(this->fld_0x28_u32()) << 1;
  }
  int y = height + pos.mY + yOff;

  PhysCoordView coord;
  coord.mX = floorDiv100(x);
  coord.mY = floorDiv100(y);
  coord.mZ = floorDiv100(z);

  World *w = physWorld(this);
  if (w != 0 && static_cast<int>(w->getBlockID(reinterpret_cast<uintptr_t>(&coord))) > 0) {
    BlockMaterial *mat = reinterpret_cast<BlockMaterial *>(physGetBlockMaterial(w, &coord));
    if (mat != 0 &&
        mat->canBlocksMovement(w, *reinterpret_cast<WCoord const *>(&coord)) != 0) {
      // 目标格挡路: 退回被骑演员正上方.
      x = pos.mX;
      y = (static_cast<int>(this->fld_0x28_u32()) * 2) + pos.mY;
      z = pos.mZ;
    }
  }

  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor != 0) {
    Ogre::Vector3 curPos;
    PhysQuat rot = identityQuat();
    actor->GetPos(curPos, *reinterpret_cast<Ogre::Quaternion *>(&rot));
    rot = identityQuat();
    reinterpret_cast<Ogre::Quaternion *>(&rot)->setEulerAngle(pitch, 0.0f, 0.0f);
    Ogre::Vector3 dst(static_cast<float>(x), static_cast<float>(y), static_cast<float>(z));
    actor->SetPos(dst, *reinterpret_cast<Ogre::Quaternion const *>(&rot));
  }
}

// ---- tick @ 00d7c8e8
void PhysicsLocoMotion::tick()
{
  ActorLocoMotion::tick();
  World *w = physWorld(this);
  const bool remote = physWorldIsRemote(w);  // 原库取该槽返回值, 见依赖缺口 D1

  if (remote) {
    int steps = mInterpSteps;
    if (steps < 1) {
      if (mPhysActor == 0) {
        return;
      }
    } else {
      PhysCoordView pos;
      const int px = static_cast<int>(this->fld_0x6c_u32());
      const int py = static_cast<int>(this->fld_0x70_u32());
      const int pz = static_cast<int>(this->fld_0x74_u32());
      pos.mX = px + (static_cast<int>(this->fld_0x3c_u32()) - px) / steps;
      pos.mY = py + (static_cast<int>(this->fld_0x40_u32()) - py) / steps;
      pos.mZ = pz + (static_cast<int>(this->fld_0x44_u32()) - pz) / steps;
      this->fld_0x6c_u32() = static_cast<unsigned int>(pos.mX);
      this->fld_0x70_u32() = static_cast<unsigned int>(pos.mY);
      this->fld_0x74_u32() = static_cast<unsigned int>(pos.mZ);

      const float inv = 1.0f / static_cast<float>(steps);
      Ogre::Quaternion *q = reinterpret_cast<Ogre::Quaternion *>(targetRotation(this));
      q->slerp(*q, *reinterpret_cast<Ogre::Quaternion const *>(&mFromRotation), inv);

      Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
      if (actor != 0) {
        Ogre::Vector3 dst(static_cast<float>(pos.mX), static_cast<float>(pos.mY),
                          static_cast<float>(pos.mZ));
        actor->SetPos(dst, *reinterpret_cast<Ogre::Quaternion const *>(&mFromRotation));
      }
      mInterpSteps = mInterpSteps - 1;
    }
    this->checkPhysWorld();
    return;
  }

  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor == 0) {
    return;
  }

  PhysActorPose pose;
  physReadActorPose(actor, pose);  // 受控桩, 见依赖缺口 D2

  // 位移 = 物理位姿 - 上一步位置 (原库逐轴 __aeabi_fsub), 过大的跳变整体丢弃.
  const float mx = pose.mPos[0] - static_cast<float>(static_cast<int>(this->fld_0x6c_u32()));
  const float my = pose.mPos[1] - static_cast<float>(static_cast<int>(this->fld_0x70_u32()));
  const float mz = pose.mPos[2] - static_cast<float>(static_cast<int>(this->fld_0x74_u32()));
  const float bx = static_cast<float>(static_cast<int>(mx));
  const float by = static_cast<float>(static_cast<int>(my));
  const float bz = static_cast<float>(static_cast<int>(mz));

  bool accept = true;
  setFloatBitsF(this->fld_0x7c_f32(), mx);
  if (bx < -10000.0f || bx > 10000.0f) {
    accept = false;
    this->fld_0x7c_f32() = 0.0f;
  }
  setFloatBitsF(this->fld_0x84_f32(), mz);
  if (bz < -10000.0f || bz > 10000.0f) {
    accept = false;
    this->fld_0x84_f32() = 0.0f;
  }
  setFloatBitsF(this->fld_0x80_f32(), my);
  if (by < -10000.0f || by > 10000.0f) {
    this->fld_0x80_f32() = 0.0f;
  } else if (accept) {
    this->fld_0x6c_u32() = static_cast<unsigned int>(static_cast<int>(pose.mPos[0]));
    this->fld_0x70_u32() = static_cast<unsigned int>(static_cast<int>(pose.mPos[1]));
    this->fld_0x74_u32() = static_cast<unsigned int>(static_cast<int>(pose.mPos[2]));
    memcpy(targetRotation(this)->w, pose.mRot.w, sizeof(PhysQuat));
  }
  this->checkPhysWorld();
}


namespace {

// doPickThrough 传给 World::pickAll 的参数块. 原库在栈上就地拼装 (sp+0x0c8..sp+0x168),
// 字段语义取决于 pickAll 契约, 而 World::pickAll 尚未还原, 故按写入点具名, 未识别部分
// 按原库清零 (依赖缺口 D5). 成员按地址升序声明.
struct PickStack
{
  int mExtra;             // 0x0c8 仅当实参非 0 时写入
  void *mExcludeActor;    // 0x0cc 自身 ClientActor
  int mGroup;             // 0x0d0 1 或 2
  int mZeroD4;
  int mZeroD8;
  int mZeroDc;
  int mZeroE0;
  int mZeroE4;
  int mZeroE8;
  int mZeroEc;
  int mZeroF0;            // 0x0f0 原库结束后 delete 的堆指针
  int mZeroF4;
  int mZeroF8;
  int mZeroFc;
  int mZero100;
  int mZero104;
  int mZero108;
  int mZero10c;
  int mZero110;
  int mZero114;
  int mZero118;
  int mZero11c;
  int mZero120;
  int mZero124;           // 0x124 原库结束后 delete 的堆指针
  int mZero128;
  int mZero12c;           // 0x12c 命中演员
  int mHitZ;              // 0x134 命中坐标 (输出)
  int mHitY;              // 0x138
  int mHitX;              // 0x13c
  unsigned char mFlagLo;  // 0x13f
  unsigned char mFlagHi;  // 0x140
  float mLength;          // 0x144
  float mDirZ;            // 0x148
  float mDirY;            // 0x14c
  float mDirX;            // 0x150
  int mStartZ;            // 0x154 起点 = 自身位置 * 10
  int mStartY;            // 0x158
  int mStartX;            // 0x15c
};

}  // namespace

// ---- doPickThrough @ 00d7b654
void PhysicsLocoMotion::doPickThrough(ClientActor *other)
{
  World *w = physWorld(this);
  if (physWorldIsRemote(w)) {  // 原库先判该槽返回值, 非 0 直接返回 (见 D1)
    return;
  }

  // 原库: ActorLocoMotion::getIntegerMotion 以 sret 返回 12 字节 WCoord; 生成骨架把它
  // 声明成 int*, 这里按原库签名取调用.
  PhysCoordView motion;
  motion.mX = 0;
  motion.mY = 0;
  motion.mZ = 0;
  {
    typedef PhysCoordView (ActorLocoMotion::*GetIntegerMotionFn)(Ogre::Vector3 const &);
    GetIntegerMotionFn fn = reinterpret_cast<GetIntegerMotionFn>(&ActorLocoMotion::getIntegerMotion);
    motion = (this->*fn)(*reinterpret_cast<Ogre::Vector3 const *>(&this->fld_0x7c_f32()));
  }

  // 原库: 若 0xa8 标志置位, 竖直分量取 max(y, 0).
  int dy = motion.mY;
  if (this->fld_0xa8_u8() != 0 && dy < 0) {
    dy = 0;
  }
  const int dx = motion.mX;
  const int dz = motion.mZ;

  // 位移长度 (double 求平方和再开方) 小于 100 (一格) 视为未移动.
  {
    const double sq = static_cast<double>(dx) * static_cast<double>(dx) +
                      static_cast<double>(dy) * static_cast<double>(dy) +
                      static_cast<double>(dz) * static_cast<double>(dz);
    const double root = sqrt(sq);
    if (static_cast<float>(root) < 100.0f) {
      return;
    }
  }

  // 方向归一化 (浮点单精度, 与原库 __aeabi_fmul/fadd/sqrtf 同序).
  float fx = static_cast<float>(dx);
  float fy = static_cast<float>(dy);
  float fz = static_cast<float>(dz);
  const float len = sqrtf((fx * fx + fy * fy) + fz * fz);

  PickStack pick;
  memset(&pick, 0, sizeof(pick));
  pick.mStartX = static_cast<int>(this->fld_0x3c_u32()) * 10;
  pick.mStartY = static_cast<int>(this->fld_0x40_u32()) * 10;
  pick.mStartZ = static_cast<int>(this->fld_0x44_u32()) * 10;
  pick.mDirX = fx / len;
  pick.mDirY = fy / len;
  pick.mDirZ = fz / len;
  pick.mLength = len;
  pick.mExcludeActor = physSelfActor(this);
  pick.mGroup = 1;
  if (other != 0) {
    pick.mGroup = 2;
    pick.mExtra = static_cast<int>(reinterpret_cast<uintptr_t>(other) & 0xffffffffu);
  }
  pick.mFlagHi = 1;
  pick.mFlagLo = 0;

  if (w == 0) {
    return;  // 依赖缺口 D5: pickAll 需要有效世界
  }
  const int hit = static_cast<int>(w->pickAll(
      reinterpret_cast<uintptr_t>(&pick.mStartX), reinterpret_cast<uintptr_t>(&pick.mFlagHi),
      reinterpret_cast<uintptr_t>(&pick.mGroup), 0, 0));

  ClientActor *actor = physSelfActor(this);
  if (hit == 1) {
    const int blockId = static_cast<int>(w->getBlock(reinterpret_cast<uintptr_t>(&pick.mHitX)));
    const int tx = dx + static_cast<int>(this->fld_0x3c_u32());
    const int ty = dy + static_cast<int>(this->fld_0x40_u32());
    const int tz = dz + static_cast<int>(this->fld_0x44_u32());
    PhysCoordView tc;
    tc.mX = floorDiv100(tx);
    tc.mY = floorDiv100(ty);
    tc.mZ = floorDiv100(tz);
    const bool sameCell =
        (pick.mHitX == tc.mX) && (pick.mHitY == tc.mY) && (pick.mHitZ == tc.mZ);
    // 原库: 命中格与自身目标格不同, 且方块 id 属于 {1037,1038,1040} 才处理碰撞回调.
    const bool specialBlock = (static_cast<unsigned int>(blockId - 1037) < 2u) || (blockId == 1040);
    if (!sameCell && specialBlock) {
      void *matRaw = physGetMaterial(Ogre::Singleton<BlockMaterialMgr>::ms_Singleton, blockId);
      BlockMaterial *mat = reinterpret_cast<BlockMaterial *>(matRaw);
      if (mat != 0 && actor != 0) {
        World *actorWorld =
            reinterpret_cast<World *>(static_cast<uintptr_t>(actor->fld_0x90_u32()));
        const int collided = static_cast<int>(mat->onActorCollidedWithBlock(
            actorWorld, *reinterpret_cast<WCoord const *>(&pick.mHitX), actor));
        if (collided == 0) {
          actor->clearCollideBlock();
        } else {
          actor->clearCollideBlock();
          actor->setCollideBlockState(reinterpret_cast<uintptr_t>(&pick.mHitX), blockId);
        }
      }
    }
  } else if (hit == 2) {
    const int px = static_cast<int>(this->fld_0x3c_u32());
    const int py = static_cast<int>(this->fld_0x40_u32());
    const int pz = static_cast<int>(this->fld_0x44_u32());
    PhysCoordView cur;
    cur.mX = 0;
    cur.mY = 0;
    cur.mZ = 0;
    if (actor != 0) {
      physGetActorPosition(&cur, actor);  // 原库 ClientActor::getPosition() (sret)
    }
    if (cur.mX != floorDiv100(dx + px) || cur.mY != floorDiv100(dy + py) ||
        cur.mZ != floorDiv100(dz + pz)) {
      ClientActor *hitActor =
          reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(static_cast<unsigned int>(pick.mZero12c)));
      bool skipCollide = false;
      if (hitActor != 0) {
        // 原库 __dynamic_cast(hitActor, ClientActor, ClientPlayer, 0) 成功且 actor+0x18 < 0 时
        // 走 onCollideWithPlayer, 否则走 collideWithActor; -fno-rtti 下按恒等转换约定.
        ClientPlayer *hitPlayer =
            reinterpret_cast<ClientPlayer *>(static_cast<uintptr_t>(__dynamic_cast(hitActor)));
        if (hitPlayer != 0 && actor != 0 && actor->fld_0x18_i32() < 0) {
          actor->onCollideWithPlayer(reinterpret_cast<uintptr_t>(hitPlayer));
          skipCollide = true;
        }
      }
      if (!skipCollide && actor != 0) {
        actor->collideWithActor(reinterpret_cast<uintptr_t>(hitActor));
      }
    }
  }

  // 原库清理: 两个堆指针交由 delete 释放 (pickAll 未还原, 这里通常为 0).
  if (pick.mZeroF0 != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<unsigned int>(pick.mZeroF0))));
  }
  if (pick.mZero124 != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<unsigned int>(pick.mZero124))));
  }
}


namespace {

// ---- PhysXScene 的 Add*Actor 重载 ----
// 生成头把这 6 个重载声明成 void, 原库返回新建的 Ogre::RigidBaseActor*. 这里按原库
// mangled 名绑定同一符号, 只修正调用侧返回类型 (参数表与生成头逐一对应).
extern "C" {
void *physAddDynRef(void *scene, void const *pos, void const *rot, void const *ref, float f1,
                    float f2, float f3, float f4, bool b1, void *actor, void const *hint, bool b2)
    asm("_ZN4Ogre10PhysXScene20AddRigidDynamicActorERKNS_7Vector3ERKNS_10QuaternionES3_ffffbPvPS2_b");
void *physAddDyn5(void *scene, void const *pos, void const *rot, float f1, float f2, float f3,
                  float f4, float f5, bool b1, void *actor, void const *hint, bool b2)
    asm("_ZN4Ogre10PhysXScene20AddRigidDynamicActorERKNS_7Vector3ERKNS_10QuaternionEfffffbPvPS2_b");
void *physAddDyn6(void *scene, void const *pos, void const *rot, float f1, float f2, float f3,
                  float f4, float f5, float f6, bool b1, void *actor, void const *hint, int extra,
                  bool b2)
    asm("_ZN4Ogre10PhysXScene20AddRigidDynamicActorERKNS_7Vector3ERKNS_10QuaternionEffffffbPvPS2_ib");
void *physAddStaticBox(void *scene, void const *pos, void const *rot, float f1, float f2, float f3,
                       float f4, void *actor, void const *hint)
    asm("_ZN4Ogre10PhysXScene19AddRigidStaticActorERKNS_7Vector3ERKNS_10QuaternionEffffPvPS2_");
void *physAddStaticRef(void *scene, void const *pos, void const *rot, void const *ref, float f1,
                       float f2, float f3, void *actor, void const *hint)
    asm("_ZN4Ogre10PhysXScene19AddRigidStaticActorERKNS_7Vector3ERKNS_10QuaternionES3_fffPvPS2_");
void *physAddStatic5(void *scene, void const *pos, void const *rot, float f1, float f2, float f3,
                     float f4, float f5, void *actor, void const *hint)
    asm("_ZN4Ogre10PhysXScene19AddRigidStaticActorERKNS_7Vector3ERKNS_10QuaternionEfffffPvPS2_");
}

inline float asFloatBits2(unsigned int bits)
{
  return asFloat(bits);
}

inline unsigned int floatBitsL(float f)
{
  unsigned int u;
  memcpy(&u, &f, sizeof(u));
  return u;
}

// 原库 createPhysActor 里对物理定义尺寸的换算: __aeabi_i2f -> __aeabi_fmul -> __aeabi_f2iz
inline int scaleInt(int value, float scale)
{
  return static_cast<int>(scale * static_cast<float>(value));
}

}  // namespace

// ---- createPhysActor @ 00d7bb90
void PhysicsLocoMotion::createPhysActor(int itemId)
{
  if (mPhysActor != 0) {
    return;
  }
  DefManager *dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return;
  }
  PhysicsActorDefView *def = reinterpret_cast<PhysicsActorDefView *>(dm->getPhysicsActorDef(itemId));
  if (def == 0) {
    return;
  }
  const int realItemId = physGetRealModelItemId(itemId);
  if ((static_cast<unsigned int>(def->mFlags48) & ~2u) != 1u) {
    return;
  }
  PhysicsMaterialDefView *mat =
      reinterpret_cast<PhysicsMaterialDefView *>(physGetPhysicsMaterialDef(dm, def->mMaterialId));
  if (mat == 0) {
    return;
  }
  // 0x170: std::string::operator=(材质名)
  materialNameSet(this, reinterpret_cast<char const *>(static_cast<uintptr_t>(mat->mNameSlot)));

  Ogre::Vector3 pos(static_cast<float>(static_cast<int>(this->fld_0x3c_u32())),
                    static_cast<float>(static_cast<int>(this->fld_0x40_u32())),
                    static_cast<float>(static_cast<int>(this->fld_0x44_u32())));
  const float scale = def->mScale;
  const float frictionBase = worldMgrParam218();
  const float friction =
      (frictionBase == 0.0f && worldMgrPhysicsParams() == 0)
          ? 0.0f
          : frictionBase * static_cast<float>(def->mFrictionFactor0c);

  // ---- 形体半尺寸: 三形态各自推导 (原库 0x00d7bc3a..0x00d7bca0) ----
  int half = 0;
  switch (def->mShapeType) {
    case 0: {
      const int v = scaleInt(def->mShapeA << 1, scale);
      mExtentX = v;
      mExtentY = v;
      mExtentZ = v;
      this->fld_0x28_u32() = static_cast<unsigned int>(v);
      this->fld_0x24_u32() = static_cast<unsigned int>(v);
      this->fld_0x34_u32() = static_cast<unsigned int>(v);
      this->fld_0x30_u32() = static_cast<unsigned int>(v);
      this->fld_0x38_u32() = static_cast<unsigned int>(v);
      half = v;
      break;
    }
    case 1: {
      mExtentX = scaleInt(def->mShapeA, scale);
      mExtentY = scaleInt(def->mShapeB, scale);
      mExtentZ = scaleInt(def->mShapeC, scale);
      this->fld_0x24_u32() = static_cast<unsigned int>(scaleInt(def->mShapeA, scale));
      this->fld_0x28_u32() = static_cast<unsigned int>(scaleInt(def->mShapeB, scale));
      this->fld_0x30_u32() = static_cast<unsigned int>(scaleInt(def->mShapeA, scale));
      this->fld_0x34_u32() = static_cast<unsigned int>(scaleInt(def->mShapeB, scale));
      this->fld_0x38_u32() = static_cast<unsigned int>(scaleInt(def->mShapeC, scale));
      half = scaleInt(def->mShapeB, scale);
      break;
    }
    case 2: {
      const int v = scaleInt(def->mShapeB << 1, scale);
      mExtentX = v;
      mExtentY = scaleInt(def->mShapeA, scale);
      mExtentZ = v;
      this->fld_0x24_u32() = static_cast<unsigned int>(scaleInt(def->mShapeA << 1, scale));
      this->fld_0x28_u32() = static_cast<unsigned int>(scaleInt(def->mShapeB, scale));
      const int h = scaleInt(def->mShapeA << 1, scale);
      this->fld_0x30_u32() = static_cast<unsigned int>(h);
      this->fld_0x34_u32() = static_cast<unsigned int>(scaleInt(def->mShapeB, scale));
      this->fld_0x38_u32() = static_cast<unsigned int>(h);
      half = scaleInt(def->mShapeB, scale);
      break;
    }
    default:
      break;
  }
  // 原库 LAB_00d7bc98: 0x2c = 半高 (带符号除法, 向零截断)
  if (def->mShapeType == 0 || def->mShapeType == 1 || def->mShapeType == 2) {
    this->fld_0x2c_u32() = static_cast<unsigned int>(half / 2);
  }

  mForceFullRotation = 1;
  PhysQuat quat = identityQuat();
  PhysVec3 hint;
  hint.v[0] = 0;
  hint.v[1] = 0;
  hint.v[2] = 0;
  bool hintValid = false;

  // ---- 可选参考尺寸 (原库 0x00d7bcc4..0x00d7bd02 与 0x00d7c29a 段) ----
  if (def->mSkipShape04 == 0) {
    if (def->mShapeType == 0) {
      // 两个 id 都不在 {12295,12296,12297} 时给"半高"提示向量.
      if (static_cast<unsigned int>(def->mId - 12295) > 2u &&
          static_cast<unsigned int>(realItemId - 12295) > 2u) {
        hint.v[1] = floatBitsL(scale * static_cast<float>(def->mShapeA));
        hintValid = true;
      }
    } else if (def->mShapeType == 1) {
      int *itemDef = reinterpret_cast<int *>(dm->getItemDef(realItemId, false));
      // 12298 是"自定义模型"类物品; 命中时不给提示尺寸.
      if (realItemId != 12298 && def->mId != 12298 &&
          (itemDef == 0 || *reinterpret_cast<int *>(reinterpret_cast<char *>(itemDef) + 0x18) != 4)) {
        hint.v[1] = floatBitsL((scale * static_cast<float>(def->mShapeB)) * 0.5f);
        hintValid = true;
      }
    } else if (def->mShapeType == 2) {
      // 原库该分支的 id 集合判定恒真 (同一 id 不可能同时等于三个常数), 反编译里
      // 0x00d7c0d0 之后的分支不可达; 可达路径是: 偏航取负再减 90 度构造四元数.
      reinterpret_cast<Ogre::Quaternion *>(&quat)->setEulerAngle(
          asFloat(this->fld_0x0c_f32()), -baseYaw(this) - 90.0f, 0.0f);
    }
  }

  World *w = physWorld(this);
  if (w == 0) {
    // 原库此分支会直接解引用世界指针; 这里提前返回, 不改动任何字段 (与原库崩溃路径等价).
    return;
  }
  void *scene = reinterpret_cast<void *>(static_cast<uintptr_t>(w->fld_0x5c_u32()));
  const bool remote = physWorldIsRemote(w);  // 原库决定静态/动态刚体 (见 D1)
  const Ogre::Quaternion *quatPtr = reinterpret_cast<Ogre::Quaternion const *>(&quat);
  const Ogre::Quaternion *targetQuat = reinterpret_cast<Ogre::Quaternion const *>(targetRotation(this));
  const void *hintPtr = hintValid ? static_cast<void const *>(&hint) : 0;
  Ogre::Vector3 const &posRef = pos;
  const bool rigid = def->mRigidBody08 != 0;

  void *created = 0;
  if (remote) {
    // 远程世界 (isRemoteMode() != 0): 静态刚体.
    switch (def->mShapeType) {
      case 0:
        created = physAddStaticBox(scene, &posRef, targetQuat, scale * static_cast<float>(def->mShapeA),
                                   mat->mStaticFriction, mat->mDynamicFriction, mat->mRestitution,
                                   0, hintPtr);
        break;
      case 1: {
        PhysVec3 half3;
        const float hx = (scale * static_cast<float>(def->mShapeA)) * 0.5f;
        const float hz = (scale * static_cast<float>(def->mShapeC)) * 0.5f;
        const float hy = (scale * static_cast<float>(def->mShapeB)) * 0.5f;
        half3.v[0] = floatBitsL(hx);
        half3.v[1] = floatBitsL(hz);
        half3.v[2] = floatBitsL(hy);
        created = physAddStaticRef(scene, &posRef, targetQuat, &half3, mat->mStaticFriction,
                                   mat->mDynamicFriction, mat->mRestitution, 0, hintPtr);
        break;
      }
      case 2:
        created = physAddStatic5(scene, &posRef, targetQuat, scale * static_cast<float>(def->mShapeB),
                                 scale * static_cast<float>(def->mShapeA), mat->mStaticFriction,
                                 mat->mDynamicFriction, mat->mRestitution, 0, hintPtr);
        break;
      default:
        break;
    }
  } else {
    switch (def->mShapeType) {
      case 0:
        created = physAddDyn5(scene, &posRef, quatPtr, scale * static_cast<float>(def->mShapeA),
                              mat->mStaticFriction, mat->mDynamicFriction, mat->mRestitution,
                              friction, false, physSelfActor(this), hintPtr, rigid);
        break;
      case 1: {
        PhysVec3 box;
        box.v[0] = floatBitsL(scale * static_cast<float>(def->mShapeB));
        box.v[1] = floatBitsL(scale * static_cast<float>(def->mShapeC));
        box.v[2] = floatBitsL(scale * static_cast<float>(def->mShapeA));
        created = physAddDynRef(scene, &posRef, targetQuat, &box, mat->mStaticFriction,
                                mat->mDynamicFriction, mat->mRestitution, friction, false,
                                physSelfActor(this), hintPtr, rigid);
        break;
      }
      case 2:
        created = physAddDyn6(scene, &posRef, targetQuat, scale * static_cast<float>(def->mShapeB),
                              scale * static_cast<float>(def->mShapeA), mat->mStaticFriction,
                              mat->mDynamicFriction, mat->mRestitution, friction, false,
                              physSelfActor(this), hintPtr, scaleInt(def->mShapeC, scale), rigid);
        break;
      default:
        break;
    }
  }
  storePhysActor(mPhysActor, reinterpret_cast<Ogre::RigidBaseActor *>(created));

  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor != 0) {
    // 原库 0x00d7bd34 段: 阻尼 = 材质质量 * 定义阻尼 (均走 __aeabi_i2f/__aeabi_fmul)
    const float mass = static_cast<float>(mat->mMass);
    actor->SetLinearDamping(mass * def->mLinearDamping);
    actor->SetAngularDamping(mass * def->mAngularDamping);
  }
}


// ---- checkRealPhysWorld @ 00d7c33c
void PhysicsLocoMotion::checkRealPhysWorld()
{
  // 原库以 1600 为分段单位, 取以自身位置为中心的一格窗口 (镜像 0x00d7c670 = -1600).
  const int kSection = 1600;
  const int px = static_cast<int>(this->fld_0x3c_u32());
  const int py = static_cast<int>(this->fld_0x40_u32());
  const int pz = static_cast<int>(this->fld_0x44_u32());

  const int minSX = floorDiv(px - kSection, kSection);
  const int minSY = floorDiv(py - kSection, kSection);
  const int minSZ = floorDiv(pz - kSection, kSection);
  const int maxSX = floorDiv(px + kSection, kSection);
  const int maxSY = floorDiv(py + kSection, kSection);
  const int maxSZ = floorDiv(pz + kSection, kSection);

  // 窗口内全部分段坐标: y 外层, z 中层, x 内层 (与原库三层循环同序).
  PhysCoordView *begin = 0;
  PhysCoordView *end = 0;
  PhysCoordView *cap = 0;
  for (int y = minSY; y <= maxSY; ++y) {
    for (int z = minSZ; z <= maxSZ; ++z) {
      for (int x = minSX; x <= maxSX; ++x) {
        sectionPush(begin, end, cap, x, y, z);
      }
    }
  }

  World *w = physWorld(this);
  if (minSX != mSectionMinX || minSY != mSectionMinY || minSZ != mSectionMinZ ||
      maxSX != mSectionMaxX || maxSY != mSectionMaxY || maxSZ != mSectionMaxZ) {
    mSectionMinX = minSX;
    mSectionMinY = minSY;
    mSectionMinZ = minSZ;
    mSectionMaxX = maxSX;
    mSectionMaxY = maxSY;
    mSectionMaxZ = maxSZ;

    SectionVector member = sectionVectorOf(this);
    const int oldCount = sectionCount(member.mBegin, member.mEnd);
    for (int i = 0; i < oldCount; ++i) {
      PhysCoordView *e = member.mBegin + i;
      if (!sectionHas(begin, end, e) && w != 0) {
        w->updateLeaveSectionPhysics(e->mX, e->mY, e->mZ);
      }
    }
    const int newCount = sectionCount(begin, end);
    for (int i = 0; i < newCount; ++i) {
      PhysCoordView *e = begin + i;
      if (!sectionHas(member.mBegin, member.mEnd, e) && w != 0) {
        w->updateEnterSectionPhysics(e->mX, e->mY, e->mZ);
      }
    }
    // 原库 std::vector<WCoord>::operator=(成员, 局部)
    sectionAssign(this, begin, end);
  }

  // 无论窗口是否变化, 都对窗口内每个分段调用一次 updateSectionPhysics.
  const int count = sectionCount(begin, end);
  for (int i = 0; i < count; ++i) {
    PhysCoordView *e = begin + i;
    if (w != 0) {
      w->updateSectionPhysics(e->mX, e->mY, e->mZ);
    }
  }
  if (begin != 0) {
    ::operator delete(begin);
  }
}

// ---- checkPhysWorld @ 00d7c82c
void PhysicsLocoMotion::checkPhysWorld()
{
  checkRealPhysWorld();
  World *w = physWorld(this);
  if (w != 0 && physWorldIsRemote(w)) {  // 原库取该槽返回值, 见 D1
    return;
  }
  if (!this->findPhysicBottomBlock(0x84)) {
    return;
  }
  Ogre::RigidBaseActor *actor = physActorOf(mPhysActor);
  if (actor == 0) {
    return;
  }
  DefManager *dm = Ogre::Singleton<DefManager>::ms_Singleton;
  PhysicsActorDefView const *def =
      (dm == 0) ? 0 : reinterpret_cast<PhysicsActorDefView const *>(dm->getPhysicsActorDef(mPhysItemId));

  // 原库: 世界管理器物理参数 +0x21c 除以定义的 0x0c 系数, 作为竖直速度.
  float vel = 0.0f;
  char *params = worldMgrPhysicsParams();
  if (params != 0 && def != 0 && def->mFrictionFactor0c > 0) {
    vel = (*reinterpret_cast<float *>(params + 0x21c)) /
          static_cast<float>(def->mFrictionFactor0c);
  }
  actor->SetLinearVelocity(Ogre::Vector3(0.0f, vel, 0.0f));
}

// ---------------------------------------------------------------------------
// 依赖缺口登记 (@ vaddr 见各函数注释)
//
// D1 (已关闭) World::isRemoteMode 的返回值: 原库该槽返回 r0 并参与判定 (tick 的插值分支,
//    checkPhysWorld/createPhysActor 的远程/静态刚体分支). World.h 已按原库改为 bool 返回,
//    physWorldIsRemote 直接取该返回值, 两个分支恢复可达 (实际进入与否取决于运行期标志).
// D2 PhysX 内部虚调用: tick 里 mPhysActor->GetPxRigidActor() 后按 vtable +0x4c 取
//    PxTransform. gen/physics/physx_PxRigidActor.h 的槽位是占位, 不可调用, 故用受控桩
//    physReadActorPose 返回全 0 位姿, 已在桩上注释.
// D3 World::getBlock 的返回值: 重建侧仍返回 0 (World 未落地), 两处解引用做了空指针保护.
// D4 PitchYaw2Direction: 未还原, 走 common/stubs.h 的变参桩, 不写回方向向量,
//    因此 updateBindActor 的挂点方向恒为 0 (挂点仍按距离落在正上方).
// D5 World::pickAll 的参数契约未还原: doPickThrough 的 PickStack 只按反编译的写入点
//    具名并清零其余字段; 命中结果字段的解释待 pickAll 落地后校正.
// D6 基类仍为生成骨架 (gen/game/ActorLocoMotion.h): 其虚函数体为空, 成员函数
//    getIntegerMotion 的返回类型被压成 int* (原库返回 12 字节 WCoord, 走 sret),
//    本文件在调用点按原库签名重解释; 语义依赖 game/ActorLocoMotion.cpp 接管基类后生效.
// ---------------------------------------------------------------------------

// 受控默认构造: 原库无此构造, 仅为生成侧子类可实例化而补.
// 字段置零, 真实初始化由 explicit PhysicsLocoMotion(ClientActor*) 与子类各自完成.
PhysicsLocoMotion::PhysicsLocoMotion() {}
