/* class: Ogre::RenderLines */
#include "gen/render/Ogre_RenderLines.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::RenderLines::RenderLines()
{
}

Ogre::RenderLines::~RenderLines()
{
}

// ---- getRTTI @ 0x00e96928
Ogre::RuntimeClass const* Ogre::RenderLines::getRTTI() const
{

  return &Ogre::RenderLines::m_RTTI;
}









void Ogre::RenderLines::update(unsigned int)
{
}







// ---- updateWorldCache @ 0x00e96ad8 ----
// 反汇编: 先 bl 基类 Ogre::MovableObject::updateWorldCache(0x00e979d8), 再复位世界缓存:
//   +0x98/+0x9c/+0xa0 = 0(缓存位置 mCachedPos), +0xa4/+0xa8/+0xac 与 +0xb0 = 0x4f000000
//   连写三字后第四字取 rodata 常量(0xe96b04 = 0x4f5db3d7), 即 Light 缓存 range 的四个位型.
void Ogre::RenderLines::updateWorldCache()
{
  Ogre::MovableObject::updateWorldCache();
  mCachedPos.setXYZ(0.0f, 0.0f, 0.0f);
  mCachedExtra[0] = 0x4f000000u;
  mCachedExtra[1] = 0x4f000000u;
  mCachedExtra[2] = 0x4f000000u;
  mCachedExtra[3] = 0x4f5db3d7u;
}

void Ogre::RenderLines::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}










void Ogre::RenderLines::addLine(Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::ColorQuad)
{
}

// ---- addLineList @ 0x00e974f0 ----
// 原库: 顶点数组按每两个点成一条线, 步长 0x18 (两个 Vector3), 共 count/2 条.
// ---- addLineList_2 @ 0x00e974f0
void Ogre::RenderLines::addLineList(Ogre::Vector3 const* points, unsigned int count,
                                    Ogre::ColorQuad color)
{
  const unsigned int pairs = count >> 1;
  for (unsigned int i = 0; i < pairs; i++) {
    addLine(points[i * 2], points[i * 2 + 1], color);
  }
}

// ---- addLineStrip @ 0x00e97494 ----
// 原库: 相邻顶点两两成线; closed 为真时再补一条末点到首点.
// ---- addLineStrip_2 @ 0x00e97494
void Ogre::RenderLines::addLineStrip(Ogre::Vector3 const* points, unsigned int count,
                                     Ogre::ColorQuad color, bool closed)
{
  if (count > 1) {
    for (unsigned int i = 1; i < count; i++) {
      addLine(points[i - 1], points[i], color);
    }
  }
  if (closed) {
    addLine(points[count - 1], points[0], color);
  }
}

void Ogre::RenderLines::addSolidFan(float, float, float, unsigned int, Ogre::ColorQuad)
{
}

void Ogre::RenderLines::addTriangle(Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::ColorQuad)
{
}

void Ogre::RenderLines::addTriangleFan(Ogre::Vector3 const*, unsigned int, Ogre::ColorQuad)
{
}

// ---- addTriangleList @ 0x00e97520 ----
// 索引表按 3 个一组读, 三个顶点两两连成 "首点-次点 / 首点-末点 / 末点-次点" 三条线;
// 前两条用首点颜色, 第三条用次点颜色. 顶点步长 0xc (Vector3), 颜色步长 4 (ColorQuad),
// 每处理完一个三角形, 顶点基址与颜色基址一起加 stride, 索引指针前进 3.
// 三角形个数取 count 的无符号除 3.
void Ogre::RenderLines::addTriangleList(Ogre::Vector3 const* verts, Ogre::ColorQuad const* colors, unsigned int stride, unsigned short* indices, unsigned int count)
{
  unsigned int const tris = count / 3u;
  if (tris == 0) {
    return;
  }
  unsigned char* v = reinterpret_cast<unsigned char*>(const_cast<Ogre::Vector3*>(verts));
  unsigned char* c = reinterpret_cast<unsigned char*>(const_cast<Ogre::ColorQuad*>(colors));
  unsigned short* idx = indices;
  unsigned short* const last = indices + tris * 3u;
  do {
    unsigned int const i0 = idx[0];
    unsigned int const i1 = idx[1];
    unsigned int const i2 = idx[2];
    Ogre::ColorQuad const color0 = *reinterpret_cast<Ogre::ColorQuad const*>(c + i0 * 4u);
    Ogre::ColorQuad const color1 = *reinterpret_cast<Ogre::ColorQuad const*>(c + i1 * 4u);
    Ogre::Vector3 const& p0 = *reinterpret_cast<Ogre::Vector3 const*>(v + i0 * 0xcu);
    Ogre::Vector3 const& p1 = *reinterpret_cast<Ogre::Vector3 const*>(v + i1 * 0xcu);
    Ogre::Vector3 const& p2 = *reinterpret_cast<Ogre::Vector3 const*>(v + i2 * 0xcu);
    this->addLine(p0, p1, color0);
    this->addLine(p0, p2, color0);
    this->addLine(p2, p1, color1);
    v += stride;
    c += stride;
    idx += 3;
  } while (idx != last);
}

// ---- newObject @ 00e96e84
Ogre::BaseObject* Ogre::RenderLines::newObject()
{
  return new Ogre::RenderLines(false);
}

// ---- reset @ 00e96ea4
void Ogre::RenderLines::reset()
{
  if ((((int)this->f0118_u32 - (int)this->f0114_u32) >> 3) * -0x55555555 != 0) {
    this->f0118_u32 = this->f0114_u32;
  }
  if ((((int)this->f0124_u32 - (int)this->f0120_u32) >> 3) * -0x55555555 != 0) {
    this->f0124_u32 = this->f0120_u32;
  }
  this->f0144_u8 = 0;
}

Ogre::RuntimeClass Ogre::RenderLines::m_RTTI("RenderLines", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::RenderLines::newObject);

static_assert(sizeof(Ogre::Ogre_RenderLines_layout32) == 336, "sizeof mismatch for Ogre::RenderLines");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::RenderLines) == 352 : sizeof(Ogre::RenderLines) == 348,
              "RenderLines 原库 new 尺寸 348 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0051_u8) == 81, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0144_u8) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderLines_layout32, f014c_u32) == 332, "offset mismatch");

Ogre::RenderLines::RenderLines(bool)
{
}
