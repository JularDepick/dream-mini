/* class: ozcollide::AABBTreePolyBuilder */
#include "gen/physics/ozcollide_AABBTreePolyBuilder.h"

#include "gen/physics/ozcollide_Polygon.h"
#include "gen/physics/physx_ptr_slot.h"

#include "gen/th_abi.h"

#include <cstddef>
#include <cstdlib>

namespace {

/* WorkingItem 在原库是 0x40 字节的记录 (gen/types.h 只有 _opaque), 本函数只用两个字段:
 * +0x20 多边形指针数组的 4 字节指针槽, +0x24 数组条数. */
struct AABBTreePolyBuilderWorkItemView
{
  unsigned char _pad_0000[0x20];
  unsigned int mPolySlots;  // +0x20 多边形指针数组 4 字节指针槽
  int mNbPolys;             // +0x24 条数
};

static_assert(offsetof(AABBTreePolyBuilderWorkItemView, mPolySlots) == 0x20, "WorkingItem +0x20");
static_assert(offsetof(AABBTreePolyBuilderWorkItemView, mNbPolys) == 0x24, "WorkingItem +0x24");

/* AABBTreePoly 的顶点数组槽在 +0x2c (该类的顶点记录 0x0c 字节 = 3 个 float, 见 AABBTreePoly::scale). */
const unsigned int kTreeVertexSlotOffset = 0x2c;
const int kVertexRecordBytes = 0x0c;

inline float vertexComponent(const unsigned char* verts, int index, unsigned int axisByte)
{
  return *reinterpret_cast<const float*>(verts + static_cast<std::size_t>(index) * kVertexRecordBytes +
                                         axisByte);
}

/* 原库把四种索引访问按个数展开成级联判断: 个数 n 时累加索引 0..n-1, 且最多展开到 4 个索引.
 * 顶点数按低字节取 (原库 `*puVar5 & 0xff`), 计数按个数累加, 与顶点是否越界无关. */
void accumulateAxis(const unsigned int* polySlots, int nbPolys, const unsigned char* verts,
                    unsigned int axisByte, float& sum, int& total)
{
  for (int i = 0; i < nbPolys; ++i)
  {
    const ozcollide::Polygon* const poly =
        static_cast<const ozcollide::Polygon*>(physx_rt::ptrSlotGet(polySlots[i]));
    const unsigned int n = static_cast<unsigned int>(poly->mNbIndices) & 0xffu;
    total += static_cast<int>(n);
    if (n != 0u)
    {
      sum = sum + vertexComponent(verts, poly->mIndices[0], axisByte);
      if (n != 1u)
      {
        sum = sum + vertexComponent(verts, poly->mIndices[1], axisByte);
        if (n != 2u)
        {
          sum = sum + vertexComponent(verts, poly->mIndices[2], axisByte);
          if (n != 3u)
          {
            sum = sum + vertexComponent(verts, poly->mIndices[3], axisByte);
          }
        }
      }
    }
  }
}

}  // namespace

// ---- AABBTreePolyBuilder @ 0x0118abe8
// 原库只清 +0x00..+0x08 三个字槽.
ozcollide::AABBTreePolyBuilder::AABBTreePolyBuilder()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
}

// ---- ~AABBTreePolyBuilder @ 0x0118abf4
// 原库: 反汇编 ldr r0,[r4] / cmp / bl 0x006424a8(PLT free);
// Ghidra 丢了实参, 实参是 +0x00 字段本身.
ozcollide::AABBTreePolyBuilder::~AABBTreePolyBuilder()
{
  if (f0000_u32 != 0u)
  {
    ::free(reinterpret_cast<void*>(static_cast<uintptr_t>(f0000_u32)));
  }
}

void ozcollide::AABBTreePolyBuilder::build(ozcollide::Monitor*)
{
}

int ozcollide::AABBTreePolyBuilder::buildFromPolys(ozcollide::Polygon const*, int, ozcollide::Vec3f const*, int, int, ozcollide::Monitor*)
{
  return (int)0;
}

// ---- calculAvgPoint @ 0x0118b45c
// 原库: 按轴 (0/1/2) 把 WorkingItem 里每个多边形的顶点坐标累加, 除以顶点总数后返回 (原库返回值走 s0,
// 调用方 workOnItem 把它当 float 传给 classifyPol, 故取 float 而非 void, 头文件已同步).
// 轴向非法或条目数 < 1 时不进循环, 与正常分支共用同一段除法 (0/0, 原库即如此).
float ozcollide::AABBTreePolyBuilder::calculAvgPoint(_cg_ns_ozcollide_AABBTreePolyBuilder_WorkingItem& item, int axis)
{
  const AABBTreePolyBuilderWorkItemView& work =
      *reinterpret_cast<const AABBTreePolyBuilderWorkItemView*>(&item);
  const int nbPolys = work.mNbPolys;
  const unsigned int* const polySlots =
      static_cast<const unsigned int*>(physx_rt::ptrSlotGet(work.mPolySlots));
  const void* const tree = physx_rt::ptrSlotGet(f000c_ptr);
  const unsigned char* const verts = static_cast<const unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<kTreeVertexSlotOffset, unsigned int>(tree)));

  float sum = 0.0f;
  int total = 0;
  if (axis == 0)
  {
    if (nbPolys >= 1)
    {
      accumulateAxis(polySlots, nbPolys, verts, 0x0u, sum, total);
    }
  }
  else if (axis == 1)
  {
    if (nbPolys >= 1)
    {
      accumulateAxis(polySlots, nbPolys, verts, 0x4u, sum, total);
    }
  }
  else if (axis == 2 && nbPolys >= 1)
  {
    accumulateAxis(polySlots, nbPolys, verts, 0x8u, sum, total);
  }
  return sum / static_cast<float>(total);
}

bool ozcollide::AABBTreePolyBuilder::classifyPol(ozcollide::Polygon const&, int, float, float&, float&)
{
  return (bool)0;
}

void ozcollide::AABBTreePolyBuilder::takeMinMax(ozcollide::Polygon const&, int, float&, float&)
{
}

void ozcollide::AABBTreePolyBuilder::workOnItem(_cg_ns_ozcollide_AABBTreePolyBuilder_WorkingItem&, int)
{
}

static_assert(sizeof(ozcollide::ozcollide_AABBTreePolyBuilder_layout32) == 16, "sizeof mismatch for ozcollide::AABBTreePolyBuilder");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePolyBuilder_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePolyBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ozcollide::ozcollide_AABBTreePolyBuilder_layout32, f000c_ptr) == 12, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(ozcollide::ozcollide_AABBTreePolyBuilder_layout32, f0000_u32) == 0, "offset mismatch");
