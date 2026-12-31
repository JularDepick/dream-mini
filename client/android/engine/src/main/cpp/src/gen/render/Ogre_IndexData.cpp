/* class: Ogre::IndexData */
#include "gen/render/Ogre_IndexData.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

// ---- IndexData @ 0x00e82c44 ----
// 原库 (36 字节体): 引用计数 1, +0xc 标志字节 1, +0x08 资源名 0 (FixedString 默认即 0),
// +0x10 收集槽 0, +0x1c/+0x20/+0x24 三个槽清零. +0x14/+0x18 原库不写.
Ogre::IndexData::IndexData()
{
  this->mRefCount = 1;
  this->mFlag0c = 1;
  this->mCollectionArg = 0;
  this->f001c_u32 = 0;
  this->f0020_u32 = 0;
  this->f0024_ptr = 0;
}

Ogre::IndexData::IndexData(Ogre::IndexData const&)
{
}

Ogre::IndexData::IndexData(unsigned int, Ogre::IndexData**, unsigned int*, Ogre::PrimitiveType)
{
}

Ogre::IndexData::~IndexData()
{
}

// ---- getRTTI @ 0x00e81d44
Ogre::RuntimeClass const* Ogre::IndexData::getRTTI() const
{

  return &Ogre::IndexData::m_RTTI;
}




void Ogre::IndexData::_serialize(Ogre::Archive&, int)
{
}


int * Ogre::IndexData::getHBuf()
{
  return 0;
}

// ---- getMemSize @ 00e82efc
// 反编译: 固定开销 0x28; 32 位索引 (+0x1c 非 0) 时再加 2*索引数 (+0x20).
// 另加缓冲对象 (+0x24) 的 +0x14 字节数, 缓冲为空按 0.
int Ogre::IndexData::getMemSize()
{
  int extra;
  if (this->f001c_u32 == 0) {
    extra = 0x28;
  } else {
    extra = static_cast<int>(this->f0020_u32) * 2 + 0x28;
  }
  int bytes = 0;
  if (this->f0024_ptr != 0) {
    bytes = *thAtU<0x14, int32_t>(static_cast<uintptr_t>(this->f0024_ptr));
  }
  return bytes + extra;
}

// ---- lock @ 0x00e82f20
undefined4 Ogre::IndexData::lock()
{
  return (undefined4)f001c_u32;
}

// ---- newObject @ 00e82c68
Ogre::BaseObject* Ogre::IndexData::newObject()
{
  return new Ogre::IndexData();
}

// ---- unlock @ 0x00e82f24 ----
// 反编译: 锁定块指针 *(undefined4 *)(this + 0x24) 非空时, 把该块 +0x0c 的脏标志置 1.
// ---- unlock_2 @ 0x00e82f24
void Ogre::IndexData::unlock()
{
  unsigned char* block = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x24, f0024_ptr);
  if (block != 0) {
    block[0x0c] = 1;
  }
}

Ogre::RuntimeClass Ogre::IndexData::m_RTTI("IndexData", &Ogre::IndexBuffer::m_RTTI, 100, &Ogre::IndexData::newObject);

static_assert(sizeof(Ogre::Ogre_IndexData_layout32) == 40, "sizeof mismatch for Ogre::IndexData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::IndexData) == 56 : sizeof(Ogre::IndexData) == 40,
              "IndexData 原库 new 尺寸 40 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_IndexData_layout32, f0024_ptr) == 36, "offset mismatch");
