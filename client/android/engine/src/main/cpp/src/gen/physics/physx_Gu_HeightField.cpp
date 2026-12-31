/* class: physx::Gu::HeightField */
#include "gen/physics/physx_Gu_HeightField.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

physx::Gu::HeightField::HeightField()
{
}

physx::Gu::HeightField::HeightField(physx::GuMeshFactory*)
{
}

physx::Gu::HeightField::HeightField(physx::GuMeshFactory&, physx::Gu::HeightFieldData&)
{
}

// ---- ~HeightField @ 0x01519aa0 ----
// 原库: vptr 写(编译器生成, +0x0 与 +0x8 两个子对象) + 委派具名 releaseMemory().
physx::Gu::HeightField::~HeightField()
{
  releaseMemory();
}

// ---- release @ 0x015197f4 ----
// 跳过: 原子减引用计数后走未定名虚调用 (jumptable 告警), 按规则不落地.
void physx::Gu::HeightField::release()
{
}

int physx::Gu::HeightField::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Gu::HeightField::isReleasable()
{
  return (ushort)0;
}

bool physx::Gu::HeightField::isKindOf(char const*)
{
  return (bool)0;
}

// ---- saveCells @ 0x01519770
// 整块样本 = nbRows * nbColumns * 4 字节; 调用方给的上限更小时只写上限, 返回实写字节数.
uint physx::Gu::HeightField::saveCells(void* dest, unsigned int count)
{
  unsigned int bytes = mNbColumns * mNbRows * 4u;
  if (count < bytes)
  {
    bytes = count;
  }
  ::memcpy(dest, physx_rt::ptrSlotGet(mSamplesSlot), bytes);
  return bytes;
}

void physx::Gu::HeightField::modifySamples(int, int, physx::PxHeightFieldDesc const&, bool)
{
}

// ---- getNbRows @ 0x011da2c8
undefined4 physx::Gu::HeightField::getNbRows() const
{
  return mNbRows;
}

// ---- getNbColumns @ 0x011da2d0
undefined4 physx::Gu::HeightField::getNbColumns() const
{
  return mNbColumns;
}

// ---- getFormat @ 0x015195ac
undefined4 physx::Gu::HeightField::getFormat() const
{
  return mFormat;
}

// ---- getSampleStride @ 0x015195b4
// 原库直接返回常量 4 (PxHeightFieldSample 4 字节).
undefined4 physx::Gu::HeightField::getSampleStride() const
{
  return 4;
}

// ---- getConvexEdgeThreshold @ 0x015195bc
float physx::Gu::HeightField::getConvexEdgeThreshold() const
{
  return mConvexEdgeThreshold;
}

// ---- getFlags @ 0x015195c4
unsigned short physx::Gu::HeightField::getFlags() const
{
  return mFlags;
}

void physx::Gu::HeightField::getHeight(float, float)
{
}

// ---- getReferenceCount @ 0x01519760
undefined4 physx::Gu::HeightField::getReferenceCount() const
{
  return mRefCount;
}

// ---- acquireReference @ 0x01519768
// 原库: __sync_add_and_fetch(+0xc, 1) —— 引用计数加一 (返回值丢弃).
void physx::Gu::HeightField::acquireReference()
{
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(&mRefCount));
}

// ---- getTriangleMaterialIndex @ 0x011da2d8
// 原库: 基址 = 样本数组 (+0x3c); 每 2 个三角形共用 4 字节单元,
// 偶数下标取单元 +2, 奇数下标取 +3, 取出后掩掉最高位.
byte physx::Gu::HeightField::getTriangleMaterialIndex(unsigned int triangleIndex) const
{
  const unsigned char* base = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mSamplesSlot));
  const unsigned char* cell = base + (triangleIndex >> 1) * 4u;
  const unsigned char value = (triangleIndex & 1u) ? cell[3] : cell[2];
  return static_cast<byte>(value & 0x7f);
}

int * physx::Gu::HeightField::getTriangleNormal(unsigned int)
{
  return 0;
}

// ---- getSample @ 0x015195d0
// 原库返回样本数组内的地址: base + (nbColumns * row + column) * 4.
void* physx::Gu::HeightField::getSample(unsigned int row, unsigned int column) const
{
  unsigned char* base = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mSamplesSlot));
  return base + (mNbColumns * row + column) * 4u;
}

// ---- getTimestamp @ 0x015195e4
undefined4 physx::Gu::HeightField::getTimestamp() const
{
  return mTimestamp;
}

void physx::Gu::HeightField::exportExtraData(physx::PxSerializationContext&)
{
}

// ---- requiresObjects @ 0x015195a8
void physx::Gu::HeightField::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::Gu::HeightField::onRefCountZero()
{
}

// ---- _vt24 @ 015195a8 ----
void physx::Gu::HeightField::_vt24()
{
  return;
}

void physx::Gu::HeightField::_vt25()
{
}

void physx::Gu::HeightField::onRefCountZero_vt28()
{
}

void physx::Gu::HeightField::computeCellCoordinates(float, float, float&, float&)
{
}

int * physx::Gu::HeightField::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

float physx::Gu::HeightField::getHeightInternal2(unsigned int, float, float)
{
  return 0.0f;
}

// ---- importExtraData @ 0x0151997c ----
void physx::Gu::HeightField::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned char* ctx = reinterpret_cast<unsigned char*>(&context);
  const unsigned int base = (*reinterpret_cast<const unsigned int*>(ctx + 4) + 0xfu) & 0xfffffff0u;
  *reinterpret_cast<unsigned int*>(ctx + 4) = base + mNbRows * mNbColumns * 4u;
  mSamplesSlot = base;
}

uint physx::Gu::HeightField::isCollisionVertexPreca(unsigned int, unsigned int, unsigned int, unsigned short)
{
  return (uint)0;
}

undefined4 physx::Gu::HeightField::isSolidVertex(unsigned int, unsigned int, unsigned int, unsigned short, bool&)
{
  return (undefined4)0;
}

int physx::Gu::HeightField::load(physx::PxInputStream&)
{
  return (int)0;
}

undefined4 physx::Gu::HeightField::loadFromDesc(physx::PxHeightFieldDesc const&)
{
  return (undefined4)0;
}

void physx::Gu::HeightField::parseTrianglesForCollisionVertices(unsigned short)
{
}

void physx::Gu::HeightField::releaseMemory()
{
}

void physx::Gu::HeightField::_vt26()
{
}

void physx::Gu::HeightField::_vt27()
{
}

static_assert(sizeof(physx::Gu::physx_Gu_HeightField_layout32) == 0x70, "sizeof mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mRefCountBaseSlot) == 0x08, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mRefCount) == 0x0c, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mNbRows) == 0x28, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mNbColumns) == 0x2c, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mSamplesSlot) == 0x3c, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mConvexEdgeThreshold) == 0x40, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mFlags) == 0x44, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mFormat) == 0x48, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mTimestamp) == 0x5c, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mRefCountBaseSlot) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mRefCount) == 12, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mNbRows) == 40, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mNbColumns) == 44, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mSamplesSlot) == 60, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mConvexEdgeThreshold) == 64, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mFlags) == 68, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, _pad_0046) == 70, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mFormat) == 72, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, mTimestamp) == 92, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_HeightField_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(sizeof(physx::Gu::physx_Gu_HeightField_layout32) == 112, "sizeof mismatch");
