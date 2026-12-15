/* Cm::RenderBuffer: 逐函数对照 temp/trials/decompile-all/out/physx__Cm__RenderBuffer.c 重写.
 * 布局与 vtable 证据见头文件顶部. 原库 12 个函数:
 *   getNbPoints/getPoints/getNbLines/getLines/getNbTriangles/getTriangles/getNbTexts/getTexts
 *     —— 逐条 ldr [this+0xNN] 直接返回; 重建侧读同一逻辑偏移.
 *   clear         —— 只清 5 个 size (+0x08/+0x14/+0x20/+0x2c/+0x38), 不动 data/capacity.
 *   ~RenderBuffer —— 按第 5/4/3/2/1 组三连的顺序释放: (cap & 0x7fffffff) != 0 且
 *                    (int)cap >= 0 且 data != 0 时 allocator.deallocate(data).
 *   append        —— 本批未写: 需要 PxRenderBuffer 的 4 组虚接口 (getNbPoints/getPoints/...)
 *                    做跨 ABI 派发与 Ps::Array 的域外扩容 (0x011d0488/0x011d0638/...),
 *                    扩容目标尚未落地, 保留空体并在下方写明.
 *   ~RenderBuffer_2 (D0) —— 编译器按虚析构生成, 无手写成分.
 *   RenderBuffer (C1/C2) —— 原库无独立符号 (全内联), 重建侧按零初始化给等价构造,
 *                    属不可比项 (没有原库地址).
 * 偏差: 原库释放第一组 (points) 前会把 allocator 的 deallocate 虚表槽与"广播分配器"的
 *   全局函数地址比对, 命中则先广播给分配监听器; 重建侧 Foundation 仍是桩, 没有广播分配器,
 *   直接 deallocate, 结果等价 (与 physics-10 的 Cm::FlushPool 同口径). */
#include "gen/physics/physx_Cm_RenderBuffer.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

namespace {

// 三连释放的判据 (原库五处逐字相同): capacity 去掉 bit31 后非 0、capacity 非负、data 非空.
void releaseTriple(unsigned int& data, unsigned int capacity)
{
  if ((capacity & 0x7fffffffu) == 0)
  {
    return;
  }
  if (static_cast<int>(capacity) < 0)
  {
    return;
  }
  void* p = physx_rt::ptrSlotGet(data);
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::getAllocator().deallocate(p);
}

}  // namespace

// 原库无独立构造符号 (inline): 5 组三连全部零初始化, 与 clear() 的写点一致.
physx::Cm::RenderBuffer::RenderBuffer()
{
  mPointsData = 0;
  mNbPoints = 0;
  mPointsCapacity = 0;
  mLinesData = 0;
  mNbLines = 0;
  mLinesCapacity = 0;
  mTrianglesData = 0;
  mNbTriangles = 0;
  mTrianglesCapacity = 0;
  mTextsData = 0;
  mNbTexts = 0;
  mTextsCapacity = 0;
  mUnk0034Data = 0;
  mUnk0038Count = 0;
  mUnk003cCapacity = 0;
}

// ---- ~RenderBuffer @ 0x011cabf0
// 释放顺序与原库一致: +0x34 -> +0x28 -> +0x1c -> +0x10 -> +0x04.
physx::Cm::RenderBuffer::~RenderBuffer()
{
  releaseTriple(mUnk0034Data, mUnk003cCapacity);
  releaseTriple(mTextsData, mTextsCapacity);
  releaseTriple(mTrianglesData, mTrianglesCapacity);
  releaseTriple(mLinesData, mLinesCapacity);
  releaseTriple(mPointsData, mPointsCapacity);
}

// ---- getNbPoints @ 0x011c5b50
undefined4 physx::Cm::RenderBuffer::getNbPoints() const
{
  return mNbPoints;
}

// ---- getPoints @ 0x011c5b58
// 原库返回 4 字节指针槽里的值; 重建侧同样返回槽值 (不在这里解侧表), 保持逐字节可比.
undefined4 physx::Cm::RenderBuffer::getPoints() const
{
  return mPointsData;
}

// ---- getNbLines @ 0x011c5b60
undefined4 physx::Cm::RenderBuffer::getNbLines() const
{
  return mNbLines;
}

// ---- getLines @ 0x011c5b68
undefined4 physx::Cm::RenderBuffer::getLines() const
{
  return mLinesData;
}

// ---- getNbTriangles @ 0x011c5b70
undefined4 physx::Cm::RenderBuffer::getNbTriangles() const
{
  return mNbTriangles;
}

// ---- getTriangles @ 0x011c5b78
undefined4 physx::Cm::RenderBuffer::getTriangles() const
{
  return mTrianglesData;
}

// ---- getNbTexts @ 0x011c5b80
undefined4 physx::Cm::RenderBuffer::getNbTexts() const
{
  return mNbTexts;
}

// ---- getTexts @ 0x011c5b88
undefined4 physx::Cm::RenderBuffer::getTexts() const
{
  return mTextsData;
}

// ---- clear @ 0x011c5b90
// 原库 5 条 str: +0x08/+0x14/+0x20/+0x2c/+0x38 置 0. data 与 capacity 不动.
void physx::Cm::RenderBuffer::clear()
{
  mNbPoints = 0;
  mNbLines = 0;
  mNbTriangles = 0;
  mNbTexts = 0;
  mUnk0038Count = 0;
}

// ---- append @ 0x011d0a98 (未落地, 见文件头)
void physx::Cm::RenderBuffer::append(physx::PxRenderBuffer const&)
{
}

static_assert(sizeof(physx::Cm::physx_Cm_RenderBuffer_layout32) == 64, "sizeof mismatch for physx::Cm::RenderBuffer");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mPointsData) == 4, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbPoints) == 8, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mPointsCapacity) == 12, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mLinesData) == 16, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbLines) == 20, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mLinesCapacity) == 24, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTrianglesData) == 28, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbTriangles) == 32, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTrianglesCapacity) == 36, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTextsData) == 40, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbTexts) == 44, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTextsCapacity) == 48, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mUnk0034Data) == 52, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mUnk0038Count) == 56, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mUnk003cCapacity) == 60, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mPointsData) == 4, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbPoints) == 8, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mPointsCapacity) == 12, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mLinesData) == 16, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbLines) == 20, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mLinesCapacity) == 24, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTrianglesData) == 28, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbTriangles) == 32, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTrianglesCapacity) == 36, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTextsData) == 40, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mNbTexts) == 44, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mTextsCapacity) == 48, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mUnk0034Data) == 52, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mUnk0038Count) == 56, "offset mismatch");
static_assert(offsetof(physx::Cm::physx_Cm_RenderBuffer_layout32, mUnk003cCapacity) == 60, "offset mismatch");
static_assert(sizeof(physx::Cm::physx_Cm_RenderBuffer_layout32) == 64, "sizeof mismatch");
