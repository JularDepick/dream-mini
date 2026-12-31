/* class: Ogre::VertexFormat */
#include "gen/render/Ogre_VertexFormat.h"
#include "gen/render/Ogre_VertexElement.h"

// ---- VertexFormat @ 0x00e82184 ----
Ogre::VertexFormat::VertexFormat()
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  return;
}

// ---- VertexFormat @ 0x00e82184 ----
Ogre::VertexFormat::VertexFormat(Ogre::VertexFormat const&)
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  return;
}

// ---- ~VertexFormat @ 0x00e82230 ----
Ogre::VertexFormat::~VertexFormat()
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  return;
}

void Ogre::VertexFormat::addElement(Ogre::VertexElementType, Ogre::VertexElementSemantic, unsigned int, unsigned int, unsigned int)
{
}

int Ogre::VertexFormat::getElementBySemantic(Ogre::VertexElementSemantic, int)
{
  return (int)0;
}

// ---- getStride @ 0x00e8240c
// 原库遍历元素表, 每个元素取 (bits 12..19) 作 VertexElementType, 累加 getTypeSize.
// 反编译体里每轮重读 *param_1 只是 vector 基址的重加载, 循环内无副作用, 这里提到循环外.
int Ogre::VertexFormat::getStride()
{
  const unsigned int* elems = reinterpret_cast<const unsigned int*>(this->f0000_u32);
  const unsigned int count = (this->f0004_u32 - this->f0000_u32) >> 2;
  int stride = 0;
  for (unsigned int i = 0; i < count; ++i)
  {
    const unsigned int type = (elems[i] & 0xfffffu) >> 0xc;
    stride += static_cast<int>(Ogre::VertexElement::getTypeSize(
        static_cast<Ogre::VertexElementType>(type)));
  }
  return stride;
}

// ---- hasElement @ 0x00e8266c
// 原库只看每个元素 +2 处 ushort 的 bits 4..11 (语义位), 命中即返回 1.
undefined4 Ogre::VertexFormat::hasElement(Ogre::VertexElementSemantic semantic)
{
  const unsigned char* base = reinterpret_cast<const unsigned char*>(this->f0000_u32);
  const unsigned int count = (this->f0004_u32 - this->f0000_u32) >> 2;
  for (unsigned int i = 0; i < count; ++i)
  {
    const unsigned short packed =
        *reinterpret_cast<const unsigned short*>(base + i * 4 + 2);
    if (((packed & 0xfffu) >> 4) == static_cast<unsigned int>(semantic))
    {
      return 1;
    }
  }
  return 0;
}

void Ogre::VertexFormat::reserveElements(unsigned int)
{
}

static_assert(sizeof(Ogre::Ogre_VertexFormat_layout32) == 48, "sizeof mismatch for Ogre::VertexFormat");
static_assert(offsetof(Ogre::Ogre_VertexFormat_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VertexFormat_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_VertexFormat_layout32, f0000_u32) == 0, "offset mismatch");
