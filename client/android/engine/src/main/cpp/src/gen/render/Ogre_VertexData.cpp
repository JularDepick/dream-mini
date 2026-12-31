/* class: Ogre::VertexData */
#include "gen/render/Ogre_VertexData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::VertexData::VertexData()
{
}

Ogre::VertexData::VertexData(Ogre::VertexData const&)
{
}

Ogre::VertexData::VertexData(Ogre::VertexFormat const&, unsigned int)
{
}

Ogre::VertexData::~VertexData()
{
}

// ---- getRTTI @ 0x00e81d38
Ogre::RuntimeClass const* Ogre::VertexData::getRTTI() const
{

  return &Ogre::VertexData::m_RTTI;
}




void Ogre::VertexData::_serialize(Ogre::Archive&, int)
{
}


int * Ogre::VertexData::getHBuf()
{
  return 0;
}

// ---- getNumVertex @ 00a6c714 ----
undefined4 Ogre::VertexData::getNumVertex()
{
  return f0038_u32;
}

// ---- getMemSize @ 00e82be8 ----
// 反编译: (*(int *)(this+0x48) - *(int *)(this+0x40)) + 0x54 + (顶点缓冲指针 ? [buf+0x14] : 0)
// ---- getMemSize_2 @ 0x00e82be8
int Ogre::VertexData::getMemSize()
{
  int extra = 0;
  if (f004c_ptr != 0) {
    extra = *reinterpret_cast<int*>(static_cast<uintptr_t>(f004c_ptr + 0x14));
  }
  return (int)(f0048_u32 - f0040_u32) + 0x54 + extra;
}

// 返回值签名修正: 原库 0x00e82c00 返回一个声明字(非 void), 由 SubMeshInstance::prepareContext
// 写入 ShaderContext+0x1c. 具体取值待 VertexData 实装批次补充.
undefined4 Ogre::VertexData::getVertexDecl()
{
  return (undefined4)0;
}

void Ogre::VertexData::init(Ogre::VertexFormat const&, unsigned int)
{
}

// ---- lock @ 00e82c28 ----
// 反编译: p = *(this+0x40); return (p == *(this+0x44)) ? 0 : p;
// ---- lock_2 @ 0x00e82c28
int Ogre::VertexData::lock()
{
  unsigned int pointer = f0040_u32;
  if (pointer == f0044_u32) {
    pointer = 0;
  }
  return (int)pointer;
}

// ---- newObject @ 00e82a24
Ogre::BaseObject* Ogre::VertexData::newObject()
{
  return new Ogre::VertexData();
}

// ---- unlock @ 00e82c38 ----
// 反编译: 顶点缓冲槽非空时把 [buf+0xc] 置 1(脏标记).
// ---- unlock_2 @ 0x00e82c38
void Ogre::VertexData::unlock()
{
  if (f004c_ptr != 0) {
    *reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f004c_ptr + 0xc)) = 1;
  }
}

Ogre::RuntimeClass Ogre::VertexData::m_RTTI("VertexData", &Ogre::VertexBuffer::m_RTTI, 100, &Ogre::VertexData::newObject);

static_assert(sizeof(Ogre::Ogre_VertexData_layout32) == 84, "sizeof mismatch for Ogre::VertexData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::VertexData) == 96 : sizeof(Ogre::VertexData) == 84,
              "VertexData 原库 new 尺寸 84 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexData_layout32, f0050_u32) == 80, "offset mismatch");
