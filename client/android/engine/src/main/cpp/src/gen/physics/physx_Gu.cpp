/* namespace: physx::Gu */
#include "gen/physics/physx_Gu.h"

#include <string.h>
#include <stdint.h>

#include "gen/physics/physx_PxBounds3.h"
#include "gen/physics/physx_fpu.h"

namespace {

/* 原库 PxVec3 是三个 float (12 字节); 生成侧 PxVec3 只有 0x40 不透明占位,
 * 故按原库的 12 字节步进自建紧凑视图, 逐点读写顶点数组. */
struct GuVertex3
{
  float x;
  float y;
  float z;
};
static_assert(sizeof(GuVertex3) == 0x0c, "GuVertex3 sizeof");

inline float guFloatFromBits(unsigned int bits)
{
  float f;
  memcpy(&f, &bits, sizeof(f));
  return f;
}

}  // namespace

int physx::Gu::BuildBV32Ex(physx::Gu::BV32Tree&, physx::Gu::SourceMesh&, float, unsigned int)
{
  return (int)0;
}

uint physx::Gu::BuildBV4Ex(physx::Gu::BV4Tree&, physx::Gu::SourceMesh&, float, unsigned int)
{
  return (uint)0;
}

void physx::Gu::PCMContactConvexHeightfield(physx::Gu::PolygonalData const&, physx::Gu::SupportLocal*, physx::shdfnd::aos::FloatV const&, physx::PxBounds3 const&, physx::PxHeightFieldGeometry const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::Gu::ContactBuffer&, physx::Cm::FastVertex2ShapeScaling const&, bool, physx::Gu::MultiplePersistentContactManifold&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::PCMContactConvexMesh(physx::Gu::PolygonalData const&, physx::Gu::SupportLocal*, physx::shdfnd::aos::FloatV const&, physx::PxBounds3 const&, physx::PxTriangleMeshGeometryLL const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::Gu::ContactBuffer&, physx::Cm::FastVertex2ShapeScaling const&, physx::Cm::FastVertex2ShapeScaling const&, bool, bool, physx::Gu::MultiplePersistentContactManifold&, physx::Cm::RenderOutput*)
{
}

int physx::Gu::ReadHeader(unsigned char, unsigned char, unsigned char, unsigned char, unsigned int&, bool&, physx::PxInputStream&)
{
  return (int)0;
}

void physx::Gu::ReadIndices(unsigned int, unsigned int, unsigned int*, physx::PxInputStream&, bool)
{
}

void physx::Gu::ReadIndices(unsigned short, unsigned int, unsigned short*, physx::PxInputStream&, bool)
{
}

void physx::Gu::StoreIndices(unsigned int, unsigned int, unsigned int const*, physx::PxOutputStream&, bool)
{
}

void physx::Gu::StoreIndices(unsigned short, unsigned int, unsigned short const*, physx::PxOutputStream&, bool)
{
}

int physx::Gu::SweepAnyShapeHeightfield(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, float, unsigned int&, float)
{
  return (int)0;
}

int physx::Gu::SweepAnyShapeMesh(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, float, unsigned int&, float)
{
  return (int)0;
}

void physx::Gu::SweepEstimateAnyShapeHeightfield(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, float)
{
}

void physx::Gu::SweepEstimateAnyShapeMesh(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, float)
{
}

void physx::Gu::SweepGeomGeom(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, float, unsigned int&, float)
{
}

void physx::Gu::SweepGeomTriangles(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, physx::Cm::FastVertex2ShapeScaling const&, physx::Gu::TriangleV&, float)
{
}

void physx::Gu::SweepShapeShape(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, float, unsigned int&, float)
{
}

void physx::Gu::SweepShapeTriangle(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, physx::Cm::FastVertex2ShapeScaling const&, physx::Gu::TriangleV&, float)
{
}

// ---- UnimplementedSweep @ 0x01496064 ----
undefined4 physx::Gu::UnimplementedSweep(physx::Gu::CCDShape const&, physx::Gu::CCDShape const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, float, unsigned int&, float)
{
  uintptr_t param_1 = 0;

  return (undefined4)0;
}

undefined4 physx::Gu::UnimplementedTriangleSweep(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxTransform const&, float, physx::PxVec3&, physx::PxVec3&, physx::Cm::FastVertex2ShapeScaling const&, physx::Gu::TriangleV&, float)
{
  return (undefined4)0;
}

int physx::Gu::WriteHeader(unsigned char, unsigned char, unsigned char, unsigned char, unsigned int, bool, physx::PxOutputStream&)
{
  return (int)0;
}

int physx::Gu::addGJKEPAContacts(physx::Gu::GjkConvex const*, physx::Gu::GjkConvex const*, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::GjkStatus, physx::Gu::PersistentContact*, physx::shdfnd::aos::FloatV, physx::shdfnd::aos::FloatV, physx::Gu::GjkOutput&, physx::Gu::PersistentContactManifold&)
{
  return (int)0;
}

void physx::Gu::addManifoldPoint(physx::Gu::PersistentContact*, physx::Gu::PersistentContactManifold&, physx::Gu::GjkOutput&, physx::shdfnd::aos::PsMatTransformV const&, physx::shdfnd::aos::FloatV)
{
}

void physx::Gu::barycentricCoordinates(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&)
{
}

void physx::Gu::barycentricCoordinates(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&)
{
}

void physx::Gu::barycentricCoordinates(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&)
{
}

int physx::Gu::buildAABBTree(physx::Gu::AABBTreeBuildParams&, physx::Gu::NodeAllocator&, physx::Gu::BuildStats&, unsigned int*&)
{
  return (int)0;
}

void physx::Gu::buildPartialHull(physx::Gu::PolygonalData const&, physx::Gu::SupportLocal*, physx::Gu::SeparatingAxes&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&)
{
}

void physx::Gu::checkOverlapAABB_heightFieldGeom(physx::PxGeometry const&, physx::PxTransform const&, physx::PxBounds3 const&)
{
}

void physx::Gu::checkOverlapAABB_triangleGeom(physx::PxGeometry const&, physx::PxTransform const&, physx::PxBounds3 const&)
{
}

int * physx::Gu::closestPtPointTetrahedron(physx::shdfnd::aos::Vec3V*, physx::shdfnd::aos::Vec3V*, physx::shdfnd::aos::Vec3V*, int*, int*, unsigned int&)
{
  return 0;
}

int * physx::Gu::closestPtPointTetrahedron(physx::shdfnd::aos::Vec3V*, physx::shdfnd::aos::Vec3V*, physx::shdfnd::aos::Vec3V*, unsigned int&)
{
  return 0;
}

void physx::Gu::closestPtPointTriangle(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, float&)
{
}

void physx::Gu::computeBounds(physx::PxBounds3&, physx::PxGeometry const&, physx::PxTransform const&, float, physx::Gu::CenterExtentsPadded const*, float)
{
}

// ---- computeBoundsAroundVertices @ 0x01448c60
// 原库两段式: 空输入直接写 PX_MAX_REAL / -PX_MAX_REAL 位型 (0x7e7fffff / 0xfe7fffff);
// 非空时以末顶点为初值, 再从第 0 个顶点起逐点对 6 个分量取 min/max,
// 输出依次为 minimum.xyz (+0x00..+0x08) 与 maximum.xyz (+0x0c..+0x14).
void physx::Gu::computeBoundsAroundVertices(physx::PxBounds3& bounds, unsigned int nbVertices, physx::PxVec3 const* vertices)
{
  if (nbVertices == 0)
  {
    bounds.mMinimum[0] = guFloatFromBits(0x7e7fffffu);
    bounds.mMinimum[1] = guFloatFromBits(0x7e7fffffu);
    bounds.mMinimum[2] = guFloatFromBits(0x7e7fffffu);
    bounds.mMaximum[0] = guFloatFromBits(0xfe7fffffu);
    bounds.mMaximum[1] = guFloatFromBits(0xfe7fffffu);
    bounds.mMaximum[2] = guFloatFromBits(0xfe7fffffu);
    return;
  }

  GuVertex3 const* const verts = reinterpret_cast<GuVertex3 const*>(vertices);
  GuVertex3 const& last = verts[nbVertices - 1];
  float minX = last.x;
  float minY = last.y;
  float minZ = last.z;
  float maxX = last.x;
  float maxY = last.y;
  float maxZ = last.z;
  for (unsigned int i = 0; i + 1 < nbVertices; ++i)
  {
    GuVertex3 const& p = verts[i];
    if (p.x < minX) minX = p.x;
    if (p.y < minY) minY = p.y;
    if (p.z < minZ) minZ = p.z;
    if (p.x > maxX) maxX = p.x;
    if (p.y > maxY) maxY = p.y;
    if (p.z > maxZ) maxZ = p.z;
  }
  bounds.mMinimum[0] = minX;
  bounds.mMinimum[1] = minY;
  bounds.mMinimum[2] = minZ;
  bounds.mMaximum[0] = maxX;
  bounds.mMaximum[1] = maxY;
  bounds.mMaximum[2] = maxZ;
}

void physx::Gu::computeBoundsWithCCDThreshold(physx::Gu::Vec3p&, physx::Gu::Vec3p&, physx::PxGeometry const&, physx::PxTransform const&, physx::Gu::CenterExtentsPadded const*)
{
}

void physx::Gu::computeBoxAroundCapsule(physx::Gu::Capsule const&, physx::Gu::Box&)
{
}

// ---- computeBoxPoints @ 0x01448a74
// 原库把 PxBounds3 (min 3 字 + max 3 字) 展开成 8 个顶点, 24 个字逐字写出;
//   写序按反汇编原样保留 (第 7、8 组内部顺序与前面不同).
void physx::Gu::computeBoxPoints(physx::PxBounds3 const& bounds, physx::PxVec3* pts)
{
  const unsigned int* a = reinterpret_cast<const unsigned int*>(&bounds);
  unsigned int* o = reinterpret_cast<unsigned int*>(pts);

  o[0] = a[0];
  o[1] = a[1];
  o[2] = a[2];

  o[3] = a[3];
  o[4] = a[1];
  o[5] = a[2];

  o[6] = a[3];
  o[7] = a[4];
  o[8] = a[2];

  o[9] = a[0];
  o[10] = a[4];
  o[11] = a[2];

  o[0xc] = a[0];
  o[0xd] = a[1];
  o[0xe] = a[5];

  o[0xf] = a[3];
  o[0x10] = a[1];
  o[0x11] = a[5];

  o[0x13] = a[4];
  o[0x14] = a[5];
  o[0x12] = a[3];

  o[0x16] = a[4];
  o[0x17] = a[5];
  o[0x15] = a[0];
}

void physx::Gu::computeBoxTriImpactData(physx::PxVec3&, physx::PxVec3&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxTriangle const&, float)
{
}

int physx::Gu::computeBox_HeightFieldMTD(physx::PxHeightFieldGeometry const&, physx::PxTransform const&, physx::Gu::Box const&, physx::PxTransform const&, float, bool, unsigned int, physx::PxSweepHit&)
{
  return (int)0;
}

int physx::Gu::computeBox_TriangleMeshMTD(physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::Gu::Box const&, physx::PxTransform const&, float, bool, physx::PxSweepHit&)
{
  return (int)0;
}

undefined4 physx::Gu::computeCapsule_CapsuleMTD(physx::Gu::Capsule const&, physx::Gu::Capsule const&, physx::PxSweepHit&)
{
  return (undefined4)0;
}

int physx::Gu::computeCapsule_HeightFieldMTD(physx::PxHeightFieldGeometry const&, physx::PxTransform const&, physx::Gu::CapsuleV&, float, bool, unsigned int, physx::PxSweepHit&)
{
  return (int)0;
}

int physx::Gu::computeCapsule_TriangleMeshMTD(physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::Gu::CapsuleV&, float, bool, physx::PxSweepHit&)
{
  return (int)0;
}

int physx::Gu::computeConvex_HeightFieldMTD(physx::PxHeightFieldGeometry const&, physx::PxTransform const&, physx::PxConvexMeshGeometry const&, physx::PxTransform const&, float, bool, unsigned int, physx::PxSweepHit&)
{
  return (int)0;
}

int physx::Gu::computeConvex_TriangleMeshMTD(physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::PxConvexMeshGeometry const&, physx::PxTransform const&, float, bool, physx::PxSweepHit&)
{
  return (int)0;
}

void physx::Gu::computeEdgeEdgeNormal(physx::PxVec3&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float)
{
}

void physx::Gu::computeHullOBB(physx::Gu::Box&, physx::PxBounds3 const&, float, physx::Cm::Matrix34 const&, physx::Cm::Matrix34 const&, physx::Cm::FastVertex2ShapeScaling const&, bool)
{
}

int physx::Gu::computeMTD(physx::Gu::CapsuleV const&, physx::Gu::PolygonalData&, physx::Gu::SupportLocal*, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&)
{
  return (int)0;
}

int physx::Gu::computeMTD(physx::Gu::PolygonalData&, physx::Gu::PolygonalData&, physx::Gu::SupportLocal*, physx::Gu::SupportLocal*, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&)
{
  return (int)0;
}

void physx::Gu::computeOBBAroundConvex(physx::Gu::Box&, physx::PxConvexMeshGeometry const&, physx::PxConvexMesh const*, physx::PxTransform const&)
{
}

void physx::Gu::computeOBBPoints(physx::PxVec3*, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

undefined4 physx::Gu::computePlane_BoxMTD(physx::PxPlane const&, physx::Gu::Box const&, physx::PxSweepHit&)
{
  return (undefined4)0;
}

undefined4 physx::Gu::computePlane_CapsuleMTD(physx::PxPlane const&, physx::Gu::Capsule const&, physx::PxSweepHit&)
{
  return (undefined4)0;
}

void physx::Gu::computePlane_ConvexMTD(physx::PxPlane const&, physx::PxConvexMeshGeometry const&, physx::PxTransform const&, physx::PxSweepHit&)
{
}

void physx::Gu::computeSphereTriImpactData(physx::PxVec3&, physx::PxVec3&, physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxTriangle const&)
{
}

undefined4 physx::Gu::computeSphere_CapsuleMTD(physx::Gu::Sphere const&, physx::Gu::Capsule const&, physx::PxSweepHit&)
{
  return (undefined4)0;
}

undefined4 physx::Gu::computeSphere_SphereMTD(physx::Gu::Sphere const&, physx::Gu::Sphere const&, physx::PxSweepHit&)
{
  return (undefined4)0;
}

void physx::Gu::computeSweptBox(physx::Gu::Box&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxMat33 const&, physx::PxVec3 const&, float)
{
}

void physx::Gu::computeVertexSpaceOBB(physx::Gu::Box&, physx::Gu::Box const&, physx::PxTransform const&, physx::PxMeshScale const&)
{
}

void physx::Gu::contactBoxBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactBoxConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactBoxHeightfield(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactBoxMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

int physx::Gu::contactCapsuleBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (int)0;
}

void physx::Gu::contactCapsuleCapsule(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactCapsuleConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

bool physx::Gu::contactCapsuleHeightfield(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

bool physx::Gu::contactCapsuleMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

void physx::Gu::contactConvexConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactConvexHeightfield(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactConvexMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

bool physx::Gu::contactPlaneBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

void physx::Gu::contactPlaneCapsule(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactPlaneConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

uint physx::Gu::contactPolygonPolygonExt(unsigned int, physx::PxVec3 const*, unsigned char const*, physx::Cm::Matrix34 const&, physx::PxPlane const&, physx::PxMat33 const&, unsigned int, physx::PxVec3 const*, unsigned char const*, physx::Cm::Matrix34 const&, physx::PxPlane const&, physx::PxMat33 const&, physx::PxVec3 const&, physx::Cm::Matrix34 const&, physx::Cm::Matrix34 const&, unsigned int, unsigned int, physx::Gu::ContactBuffer&, bool, physx::PxVec3 const&, float)
{
  return (uint)0;
}

void physx::Gu::contactSphereBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactSphereCapsule(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

bool physx::Gu::contactSphereHeightfield(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

bool physx::Gu::contactSphereMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

void physx::Gu::contactSpherePlane(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::contactSphereSphere(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

int physx::Gu::distancePointBoxSquared(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxMat33 const&, physx::PxVec3*)
{
  return (int)0;
}

float physx::Gu::distancePointSegmentSquared(physx::Gu::Segment const&, physx::PxVec3 const&, float*)
{
  return 0.0f;
}

void physx::Gu::distancePointTriangleSquared(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&)
{
}

int physx::Gu::distanceSegmentBoxSquared(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxMat33 const&, float*, physx::PxVec3*)
{
  return (int)0;
}

int physx::Gu::distanceSegmentSegmentSquared(physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, physx::PxVec3 const&, float, float*, float*)
{
  return (int)0;
}

int physx::Gu::distanceSegmentSegmentSquared(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float*, float*)
{
  return (int)0;
}

void physx::Gu::distanceSegmentSegmentSquared(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&)
{
}

void physx::Gu::distanceSegmentSegmentSquared4(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V&, physx::shdfnd::aos::Vec4V&)
{
}

void physx::Gu::distanceSegmentTriangleSquared(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float*, float*, float*)
{
}

void physx::Gu::distanceSegmentTriangleSquared(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&)
{
}

void physx::Gu::epaPenetration(physx::Gu::GjkConvex const&, physx::Gu::GjkConvex const&, unsigned char const*, unsigned char const*, unsigned char, bool, physx::shdfnd::aos::FloatV, physx::Gu::GjkOutput&)
{
}

undefined4 * physx::Gu::findRotationMatrixFromZ(physx::PxVec3 const&)
{
  return 0;
}

undefined4 * physx::Gu::findRotationMatrixFromZAxis(physx::shdfnd::aos::Vec3V const&)
{
  return 0;
}

int physx::Gu::findUniqueConvexEdges(unsigned int, physx::Gu::ConvexEdge*, unsigned int, physx::Gu::HullPolygonData const*, unsigned char const*)
{
  return (int)0;
}

void physx::Gu::generateCapsuleBoxFullContactManifold(physx::Gu::CapsuleV const&, physx::Gu::PolygonalData&, physx::Gu::SupportLocal*, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V const&, float, bool, float, physx::Cm::RenderOutput*)
{
}

void physx::Gu::generateFullContactManifold(physx::Gu::CapsuleV const&, physx::Gu::PolygonalData&, physx::Gu::SupportLocal*, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V const&, float, bool, float)
{
}

void physx::Gu::generateFullContactManifold(physx::Gu::PolygonalData&, physx::Gu::PolygonalData&, physx::Gu::SupportLocal*, physx::Gu::SupportLocal*, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, float, float, bool, physx::Cm::RenderOutput*, float)
{
}

void physx::Gu::generateSphereFullContactManifold(physx::Gu::CapsuleV const&, physx::Gu::PolygonalData&, physx::Gu::SupportLocal*, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, bool)
{
}

void physx::Gu::generatedCapsuleBoxFaceContacts(physx::Gu::CapsuleV const&, physx::Gu::PolygonalData&, physx::Gu::HullPolygonData const&, physx::Gu::SupportLocal*, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&)
{
}

void physx::Gu::generatedContacts(physx::Gu::PolygonalData&, physx::Gu::PolygonalData&, physx::Gu::HullPolygonData const&, physx::Gu::HullPolygonData const&, physx::Gu::SupportLocal*, physx::Gu::SupportLocal*, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::generatedContactsEEContacts(physx::Gu::CapsuleV const&, physx::Gu::PolygonalData&, physx::Gu::HullPolygonData const&, physx::Gu::SupportLocal*, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::PersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&)
{
}

int physx::Gu::getBoxEdges()
{
  return (int)0;
}

int physx::Gu::getConvexData(physx::Gu::GeometryUnion const&, physx::Cm::FastVertex2ShapeScaling&, physx::PxBounds3&, physx::Gu::PolygonalData&)
{
  return (int)0;
}

undefined4 physx::Gu::getOverlapFuncTable()
{
  return (undefined4)0;
}

// ---- PolygonalData& data) @ 0x015c78ec ----
// 反解体原文逐句迁移; param_2 是 bool; __aeabi_fmul/fadd 按 physx_fpu 位型复现; +0x24 是含 0x8000 标志的 ushort.
void physx::Gu::getPCMConvexData(physx::Gu::ConvexHullV const& hull, bool keep, physx::Gu::PolygonalData& data)
{
  uintptr_t const param_1 = reinterpret_cast<uintptr_t>(&hull);
  uintptr_t const param_2 = static_cast<uintptr_t>(keep?1u:0u);
  uintptr_t const param_3 = reinterpret_cast<uintptr_t>(&data);
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  
  iVar12 = *(int *)(param_1 + 0x90);
  uVar16 = *(undefined4 *)(iVar12 + 0x18);
  uVar6 = physx_fpu::fmul(uVar16,*(undefined4 *)(param_1 + 0x34));
  uVar15 = *(undefined4 *)(iVar12 + 0x1c);
  uVar7 = physx_fpu::fmul(uVar15,*(undefined4 *)(param_1 + 0x44));
  uVar6 = physx_fpu::fadd(uVar6,uVar7);
  uVar14 = *(undefined4 *)(iVar12 + 0x20);
  uVar7 = physx_fpu::fmul(uVar14,*(undefined4 *)(param_1 + 0x54));
  uVar6 = physx_fpu::fadd(uVar6,uVar7);
  uVar7 = physx_fpu::fmul(uVar16,*(undefined4 *)(param_1 + 0x38));
  uVar8 = physx_fpu::fmul(uVar15,*(undefined4 *)(param_1 + 0x48));
  uVar7 = physx_fpu::fadd(uVar7,uVar8);
  uVar8 = physx_fpu::fmul(uVar14,*(undefined4 *)(param_1 + 0x58));
  uVar7 = physx_fpu::fadd(uVar7,uVar8);
  uVar8 = physx_fpu::fmul(uVar16,*(undefined4 *)(param_1 + 0x30));
  uVar15 = physx_fpu::fmul(uVar15,*(undefined4 *)(param_1 + 0x40));
  uVar8 = physx_fpu::fadd(uVar8,uVar15);
  uVar15 = physx_fpu::fmul(uVar14,*(undefined4 *)(param_1 + 0x50));
  uVar8 = physx_fpu::fadd(uVar8,uVar15);
  bVar3 = *(byte *)(iVar12 + 0x26);
  *reinterpret_cast<int*>(param_3) = uVar8;
  *reinterpret_cast<int*>(param_3 + 4*(2)) = uVar7;
  *reinterpret_cast<int*>(param_3 + 4*(1)) = uVar6;
  *reinterpret_cast<int*>(param_3 + 4*(3)) = (uint)bVar3;
  bVar4 = *(byte *)(iVar12 + 0x27);
  uVar5 = *(ushort *)(iVar12 + 0x24);
  iVar10 = *(int *)(iVar12 + 0x28);
  iVar1 = (uint)bVar4 * 0x14;
  iVar13 = (short)(ushort)bVar3 * 0xc + iVar1;
  uVar2 = uVar5 & 0x7fff;
  bVar17 = (uVar5 & 0x8000) != 0;
  uVar11 = iVar10 + (short)(ushort)bVar3 * 3 + iVar13 + uVar2 * 2;
  uVar9 = uVar5 & 0x8000;
  if (bVar17) {
    uVar9 = uVar11;
  }
  uVar6 = *(undefined4 *)(iVar12 + 0x2c);
  *reinterpret_cast<int*>(param_3 + 4*(6)) = iVar10;
  if (bVar17) {
    uVar11 = uVar11 + uVar2 * 4;
  }
  *reinterpret_cast<int*>(param_3 + 4*(7)) = iVar10 + iVar1;
  *reinterpret_cast<int*>(param_3 + 4*(9)) = iVar10 + iVar13;
  *reinterpret_cast<int*>(param_3 + 4*(8)) = uVar11;
  *reinterpret_cast<int*>(param_3 + 4*(10)) = uVar9;
  *reinterpret_cast<int*>(param_3 + 4*(0xf)) = uVar6;
  *reinterpret_cast<int*>(param_3 + 4*(4)) = (uint)bVar4;
  *reinterpret_cast<int*>(param_3 + 4*(5)) = uVar2;
  uVar6 = *(undefined4 *)(iVar12 + 0x34);
  uVar7 = *(undefined4 *)(iVar12 + 0x38);
  uVar8 = *(undefined4 *)(iVar12 + 0x3c);
  *reinterpret_cast<int*>(param_3 + 4*(0xb)) = *(undefined4 *)(iVar12 + 0x30);
  *reinterpret_cast<int*>(param_3 + 4*(0xc)) = uVar6;
  *reinterpret_cast<int*>(param_3 + 4*(0xd)) = uVar7;
  *reinterpret_cast<int*>(param_3 + 4*(0xe)) = uVar8;
  if (param_2 == 0) {
    *reinterpret_cast<int*>(param_3 + 4*(0xb)) = 0;
    *reinterpret_cast<int*>(param_3 + 4*(0xc)) = 0;
    *reinterpret_cast<int*>(param_3 + 4*(0xd)) = 0;
    *reinterpret_cast<int*>(param_3 + 4*(0xe)) = 0;
  }
  return;
}


void physx::Gu::getPCMConvexData(physx::Gu::GeometryUnion const&, physx::Cm::FastVertex2ShapeScaling&, physx::PxBounds3&, physx::Gu::PolygonalData&)
{
}

void physx::Gu::getPlane(physx::PxTransform const&)
{
}

void physx::Gu::getPolygonalData_Convex(physx::Gu::PolygonalData*, physx::Gu::ConvexHullData const*, physx::Cm::FastVertex2ShapeScaling const&)
{
}

undefined4 physx::Gu::getRaycastFuncTable()
{
  return (undefined4)0;
}

// ---- getScaledConvex @ 0x0150155c
// 原库语义: useSource 时直接把入参第 6/7 参当结果 (已按缩放源就绪), 否则把 src 顶点/索引
// 原样转出, 再按 perm 把源顶点乘 3x3 缩放矩阵写回, 索引同时改写成 0..n-1 顺序号.
// 缩放矩阵在 Cm::FastVertex2ShapeScaling 的 +0x00..+0x20 共 9 个 float (该头只有不透明占位,
// 故按原库偏移读取); 顶点按原库 12 字节步进 (见 GuVertex3).
void physx::Gu::getScaledConvex(physx::PxVec3*& dstVertices, unsigned char*& dstIndices,
                                physx::PxVec3* srcVertices, unsigned char* srcIndices, bool useSource,
                                physx::PxVec3 const* sourceVertices, unsigned char const* sourceToTarget,
                                unsigned int nbVertices, physx::Cm::FastVertex2ShapeScaling const& scaling)
{
  if (useSource)
  {
    dstVertices = const_cast<physx::PxVec3*>(sourceVertices);
    dstIndices = const_cast<unsigned char*>(sourceToTarget);
    return;
  }

  dstIndices = srcIndices;
  dstVertices = srcVertices;
  if (nbVertices == 0)
  {
    return;
  }

  float const* const m = reinterpret_cast<float const*>(&scaling);
  GuVertex3* const out = reinterpret_cast<GuVertex3*>(dstVertices);
  GuVertex3 const* const src = reinterpret_cast<GuVertex3 const*>(sourceVertices);
  for (unsigned int i = 0; i < nbVertices; ++i)
  {
    GuVertex3 const& p = src[sourceToTarget[i]];
    dstIndices[i] = static_cast<unsigned char>(i);
    out[i].x = p.x * m[0] + p.y * m[3] + p.z * m[6];
    out[i].y = p.x * m[1] + p.y * m[4] + p.z * m[7];
    out[i].z = p.x * m[2] + p.y * m[5] + p.z * m[8];
  }
}

undefined4 physx::Gu::getSweepFuncTable()
{
  return (undefined4)0;
}

int physx::Gu::gjk(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::FloatV&)
{
  return (int)0;
}

int physx::Gu::gjk(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::FloatV&)
{
  return (int)0;
}

void physx::Gu::gjk(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::FloatV&)
{
}

void physx::Gu::gjk(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::FloatV&)
{
}

int physx::Gu::gjk(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::FloatV&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullNoScaleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

void physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullNoScaleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

void physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullNoScaleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullNoScaleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullNoScaleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

void physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullNoScaleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, bool, unsigned char*, unsigned char*, unsigned char&, physx::Gu::GjkOutput&)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycast(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_LocalConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_BoxV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

void physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_CapsuleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_ConvexHullV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

void physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_BoxV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
}

void physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_CapsuleV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
}

int physx::Gu::gjkRaycastPenetration(_cg_tmpl_physx_Gu_RelativeConvex_physx_Gu_TriangleV_const, _cg_tmpl_physx_Gu_LocalConvex_physx_Gu_ConvexHullV_const, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::Vec3V&, physx::shdfnd::aos::Vec3V&, float, bool)
{
  return (int)0;
}

int physx::Gu::initAABBTreeBuild(physx::Gu::AABBTreeBuildParams&, physx::Gu::NodeAllocator&, physx::Gu::BuildStats&, unsigned int*&)
{
  return (int)0;
}

uint physx::Gu::intersectBoxVsMesh_RTREE(physx::Gu::Box const&, physx::Gu::TriangleMesh const&, physx::PxTransform const&, physx::PxMeshScale const&, physx::Gu::LimitedResults*)
{
  return (uint)0;
}

bool physx::Gu::intersectCapsuleTriangle(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::Gu::Capsule const&, physx::Gu::CapsuleTriangleOverlapData const&)
{
  return (bool)0;
}

uint physx::Gu::intersectCapsuleVsMesh_RTREE(physx::Gu::Capsule const&, physx::Gu::TriangleMesh const&, physx::PxTransform const&, physx::PxMeshScale const&, physx::Gu::LimitedResults*)
{
  return (uint)0;
}

bool physx::Gu::intersectEdgeEdge(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, physx::PxVec3&)
{
  return (bool)0;
}

bool physx::Gu::intersectOBBOBB(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxMat33 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxMat33 const&, bool)
{
  return (bool)0;
}

void physx::Gu::intersectOBB_RTREE(physx::Gu::TriangleMesh const*, physx::Gu::Box const&, _cg_tmpl_physx_Gu_MeshHitCallback_physx_PxRaycastHit, bool, bool)
{
}

void physx::Gu::intersectRayAABB(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, float&)
{
}

void physx::Gu::intersectRayAABB(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, float&)
{
}

bool physx::Gu::intersectRayAABB2(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float, float&, float&)
{
  return (bool)0;
}

bool physx::Gu::intersectRayAABB2(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&)
{
  return (bool)0;
}

int physx::Gu::intersectRayCapsuleInternal(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float, float*)
{
  return (int)0;
}

int physx::Gu::intersectRaySphere(physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, float, float&, physx::PxVec3*)
{
  return (int)0;
}

int physx::Gu::intersectRaySphereBasic(physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, float, float&, physx::PxVec3*)
{
  return (int)0;
}

bool physx::Gu::intersectSphereBox(physx::Gu::Sphere const&, physx::Gu::Box const&)
{
  return (bool)0;
}

uint physx::Gu::intersectSphereVsMesh_RTREE(physx::Gu::Sphere const&, physx::Gu::TriangleMesh const&, physx::PxTransform const&, physx::PxMeshScale const&, physx::Gu::LimitedResults*)
{
  return (uint)0;
}

int physx::Gu::intersectTriangleBox(physx::Gu::BoxPadded const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
  return (int)0;
}

void physx::Gu::intersectTriangleBox_ReferenceCode(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

void physx::Gu::intersectTriangleBox_Unsafe(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

physx::Gu::GuBoolV16 physx::Gu::isValidTriangleBarycentricCoord(physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&)
{
  return physx::Gu::GuBoolV16();
}

physx::Gu::GuBoolV16 physx::Gu::isValidTriangleBarycentricCoord2(physx::shdfnd::aos::Vec4V const&)
{
  return physx::Gu::GuBoolV16();
}
// ---- pcmContactBoxBox @ 0x0156af10 ----

void physx::Gu::pcmContactBoxBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactBoxConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactBoxHeightField(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactBoxMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactCapsuleBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactCapsuleCapsule(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactCapsuleConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactCapsuleHeightField(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactCapsuleMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactConvexConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactConvexHeightField(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactConvexMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

bool physx::Gu::pcmContactPlaneBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

bool physx::Gu::pcmContactPlaneCapsule(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

bool physx::Gu::pcmContactPlaneConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

void physx::Gu::pcmContactSphereBox(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactSphereCapsule(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactSphereConvex(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactSphereHeightField(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmContactSphereMesh(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

bool physx::Gu::pcmContactSpherePlane(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
  return (bool)0;
}

void physx::Gu::pcmContactSphereSphere(physx::Gu::GeometryUnion const&, physx::Gu::GeometryUnion const&, physx::PxTransform const&, physx::PxTransform const&, physx::Gu::NarrowPhaseParams const&, physx::Gu::Cache&, physx::Gu::ContactBuffer&, physx::Cm::RenderOutput*)
{
}

void physx::Gu::pcmDistanceSegmentTriangleSquared(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&, physx::shdfnd::aos::FloatV&)
{
}

void physx::Gu::rayAABBIntersect(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3&)
{
}

int physx::Gu::rayAABBIntersect2(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3&, float&)
{
  return (int)0;
}

void physx::Gu::raycast_triangleMesh_RTREE(physx::Gu::TriangleMesh const*, physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, unsigned int, physx::PxRaycastHit*)
{
}

void physx::Gu::registerHeightFields()
{
}

uint physx::Gu::selectNormal(unsigned char, float, float)
{
  return (uint)0;
}

int physx::Gu::sweepBoxBox(physx::Gu::Box const&, physx::Gu::Box const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxSweepHit&)
{
  return (int)0;
}

int physx::Gu::sweepBoxSphere(physx::Gu::Box const&, float, physx::PxVec3 const&, physx::PxVec3 const&, float, float&, physx::PxVec3&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short)
{
  return (int)0;
}

int physx::Gu::sweepBoxTriangle(physx::PxTriangle const&, physx::PxBounds3 const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3&, physx::PxVec3&, float&, bool)
{
  return (int)0;
}

int physx::Gu::sweepBoxTriangles(unsigned int, physx::PxTriangle const*, bool, physx::PxBoxGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, float, physx::PxSweepHit&, unsigned int const*, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short)
{
  return (int)0;
}

void physx::Gu::sweepBoxTriangles_Precise(unsigned int, physx::PxTriangle const*, bool, physx::PxBoxGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, float, physx::PxSweepHit&, unsigned int const*, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short)
{
}

void physx::Gu::sweepBox_MeshGeom_RTREE(physx::Gu::TriangleMesh const*, physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::Gu::Box const&, physx::PxVec3 const&, float, physx::PxSweepHit&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, float)
{
}

bool physx::Gu::sweepCapsuleBox(physx::Gu::Capsule const&, physx::PxTransform const&, physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3&, float&, physx::PxVec3&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short)
{
  return (bool)0;
}

int physx::Gu::sweepCapsuleCapsule(physx::Gu::Capsule const&, physx::Gu::Capsule const&, physx::PxVec3 const&, float, float&, physx::PxVec3&, physx::PxVec3&, unsigned int, unsigned short&)
{
  return (int)0;
}

void physx::Gu::sweepCapsuleTriangles(unsigned int, physx::PxTriangle const*, bool, physx::PxCapsuleGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, float, physx::PxSweepHit&, unsigned int const*, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short)
{
}

int physx::Gu::sweepCapsuleTriangles_Precise(unsigned int, physx::PxTriangle const*, physx::Gu::Capsule const&, physx::PxVec3 const&, float, unsigned int const*, physx::PxSweepHit&, physx::PxVec3&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, bool, physx::Gu::BoxPadded const*)
{
  return (int)0;
}

void physx::Gu::sweepCapsule_MeshGeom_RTREE(physx::Gu::TriangleMesh const*, physx::PxTriangleMeshGeometry const&, physx::PxTransform const&, physx::Gu::Capsule const&, physx::PxVec3 const&, float, physx::PxSweepHit&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, float)
{
}

// ---- sweepConvex_MeshGeom_RTREE @ 0x01550dcc ----
// 跳过: 原库调用 MeshRayCollider::collideOBB, 该符号在重建侧无具名声明, 按规则不落地.
void physx::Gu::sweepConvex_MeshGeom_RTREE(physx::Gu::TriangleMesh const*, physx::Gu::Box const&, physx::PxVec3 const&, float, physx::Gu::SweepConvexMeshHitCallback&, bool)
{
}

int physx::Gu::sweepSphereCapsule(physx::Gu::Sphere const&, physx::Gu::Capsule const&, physx::PxVec3 const&, float, float&, physx::PxVec3&, physx::PxVec3&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short)
{
  return (int)0;
}

int physx::Gu::sweepSphereSphere(physx::PxVec3 const&, float, physx::PxVec3 const&, float, physx::PxVec3 const&, float&, physx::PxVec3&)
{
  return (int)0;
}

int physx::Gu::sweepSphereTriangles(unsigned int, physx::PxTriangle const*, physx::PxVec3 const&, float, physx::PxVec3 const&, float, unsigned int const*, physx::PxSweepHit&, physx::PxVec3&, bool, bool, bool, bool)
{
  return (int)0;
}

int physx::Gu::sweepSphereVSQuad(physx::PxVec3 const*, physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, float&)
{
  return (int)0;
}

int physx::Gu::sweepSphereVSTri(physx::PxVec3 const*, physx::PxVec3 const&, physx::PxVec3 const&, float, physx::PxVec3 const&, float&, bool&, bool)
{
  return (int)0;
}

int physx::Gu::triBoxSweepTestBoxSpace(physx::PxTriangle const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float, float&, bool)
{
  return (int)0;
}
