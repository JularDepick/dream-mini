/* class: MechaSectionMesh */
#include "gen/game/MechaSectionMesh.h"
#include "gen/net/netrt.h"
#include "gen/game/_rebuild32.h"

MechaSectionMesh::MechaSectionMesh()
{
  *(uint32_t *)((char *)this + 0x154) = 0;
}

MechaSectionMesh::MechaSectionMesh(bool p1)
{
  // 0x00d0979c: 先调 SectionMesh(bool) (r137 已落), 再写派生类虚表与常量.
  // 0x9a814c 基类构造由对象布局默认构造覆盖, 本函数只写派生类字段.
  __nf<uintptr_t>(this, 0x0) = (uintptr_t)this + 0x8;
  __nf<uint32_t>(this, 0xe0) = (uint32_t)((uintptr_t)this + 0x90);
  __nf<uint32_t>(this, 0x14c) = 0xfe000000u;
  __nf<uint32_t>(this, 0x150) = 0xfe000000u;
  __nf<uint32_t>(this, 0x154) = 0;
  __nf<uint32_t>(this, 0x158) = 0;
  return;
}

MechaSectionMesh::~MechaSectionMesh()
{
}

void MechaSectionMesh::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  SectionMesh::render(arg0, arg1);
}

void MechaSectionMesh::onCreate()
{
  SectionMesh::onCreate();
}

// ---- setLight @ 00d09aa4
void MechaSectionMesh::setLight(float arg1, float arg2)
{
  f014c_f32 = arg1;
  f0150_f32 = arg2;
  return;
}

void MechaSectionMesh_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void MechaSectionMesh_subvt1::_vt1()
{
  return;
}

static_assert(sizeof(MechaSectionMesh_layout32) == 352, "sizeof mismatch for MechaSectionMesh");
static_assert(sizeof(void*) == 8 ? sizeof(MechaSectionMesh) == 360 : sizeof(MechaSectionMesh) == 352,
              "sizeof mismatch for MechaSectionMesh (a64/v7)");
static_assert(offsetof(MechaSectionMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0112_u8) == 274, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f014c_f32) == 332, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0150_f32) == 336, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f0158_ptr) == 344, "offset mismatch");
static_assert(offsetof(MechaSectionMesh_layout32, f015c_ptr) == 348, "offset mismatch");
