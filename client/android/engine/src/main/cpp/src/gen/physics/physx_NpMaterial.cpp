/* class: physx::NpMaterial */
#include "gen/physics/physx_NpMaterial.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_NpPhysics.h"

physx::NpMaterial::NpMaterial()
{
}

physx::NpMaterial::NpMaterial(physx::Sc::MaterialCore const&)
{
}

// ---- ~NpMaterial @ 0x012e3664 ----
// 原库: 先写两处 vptr (主表 +0x00 与次表 +0x0c, 编译器生成, 不落地),
// 再把 this 交给 NpPhysics 单例从材质表摘除, 无返回值.
physx::NpMaterial::~NpMaterial()
{
  physx::NpPhysics::mInstance->removeMaterialFromTable(*this);
}

// ---- release @ 0x012e3894 ----
// 跳过: 原库先对 +0x10 的引用计数做 shdfnd::atomicDecrement 并判新值是否为 0, 为 0 时经
// +0x0c 次表 vt[1] 尾调释放 (该槽未具名). 另外生成头把 atomicDecrement 声明成 void,
// 与本处"取返回值"的用法对不上, 两处都属未定名项, 按规则整函数跳过.
void physx::NpMaterial::release()
{
}

int physx::NpMaterial::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpMaterial::isReleasable()
{
  return (ushort)0;
}

bool physx::NpMaterial::isKindOf(char const*)
{
  return (bool)0;
}

// ---- getReferenceCount @ 0x012e3620
undefined4 physx::NpMaterial::getReferenceCount() const
{
  return mRefCount;
}

// ---- acquireReference @ 0x012e36cc
// 原库: __sync_add_and_fetch(+0x10, 1), 即引用计数加一并返回新值 (返回值被丢弃).
void physx::NpMaterial::acquireReference()
{
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(&mRefCount));
}

void physx::NpMaterial::setDynamicFriction(float)
{
}

// ---- getDynamicFriction @ 0x012e3628
float physx::NpMaterial::getDynamicFriction() const
{
  return mDynamicFriction;
}

void physx::NpMaterial::setStaticFriction(float)
{
}

// ---- getStaticFriction @ 0x012e3630
float physx::NpMaterial::getStaticFriction() const
{
  return mStaticFriction;
}

void physx::NpMaterial::setRestitution(float)
{
}

// ---- getRestitution @ 0x012e3638
float physx::NpMaterial::getRestitution() const
{
  return mRestitution;
}

void physx::NpMaterial::setFlag(physx::PxMaterialFlag::Enum, bool)
{
}

void physx::NpMaterial::setFlags(_cg_tmpl_physx_PxFlags_physx_PxMaterialFlag_Enum_unsigned_short)
{
}

// ---- getFlags @ 0x012e3640
// 原库把 +0x2c 的 16 位标志字以一个 ushort 返回 (sret).
unsigned short physx::NpMaterial::getFlags() const
{
  return mFlags;
}

// ---- setFrictionCombineMode @ 0x012e370c ----
void physx::NpMaterial::setFrictionCombineMode(physx::PxCombineMode::Enum p1)
{
  *(uint32_t *)((unsigned char *)this + 0x0) = *(uint16_t *)((unsigned char *)(((void *)(uintptr_t)p1)) + 0x2c);
  return;
}

// ---- getFrictionCombineMode @ 0x012e364c
// +0x2e 高半字节.
byte physx::NpMaterial::getFrictionCombineMode() const
{
  return static_cast<byte>(mCombineModes >> 4);
}

void physx::NpMaterial::setRestitutionCombineMode(physx::PxCombineMode::Enum)
{
}

// ---- getRestitutionCombineMode @ 0x012e3658
// +0x2e 低半字节.
byte physx::NpMaterial::getRestitutionCombineMode() const
{
  return static_cast<byte>(mCombineModes & 0x0f);
}

void physx::NpMaterial::onRefCountZero()
{
}

undefined4 * physx::NpMaterial::resolveReferences(physx::PxDeserializationContext&)
{
  return 0;
}

// ---- requiresObjects @ 0x012e361c
void physx::NpMaterial::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::NpMaterial::_vt24()
{
}

// ---- _vt25 @ 012e361c ----
void physx::NpMaterial::_vt25()
{
  return;
}

void physx::NpMaterial::onRefCountZero_vt28()
{
}

int * physx::NpMaterial::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

static_assert(sizeof(physx::physx_NpMaterial_layout32) == 56, "sizeof mismatch for physx::NpMaterial");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f0001_u16) == 1, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f0006_u16) == 6, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, mRefCount) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, mDynamicFriction) == 32, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, mStaticFriction) == 36, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, mRestitution) == 40, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, mFlags) == 44, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, mCombineModes) == 46, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f002f_u8) == 47, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f0034_u16) == 52, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterial_layout32, f0036_u16) == 54, "offset mismatch");

void physx::NpMaterial::_vt26()
{
}

void physx::NpMaterial::_vt27()
{
}
