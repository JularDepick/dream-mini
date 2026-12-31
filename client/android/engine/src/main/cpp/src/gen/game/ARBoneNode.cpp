/* class: ARBoneNode */
#include "gen/game/ARBoneNode.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"
#include "gen/data/czy_LeastSquaresFit.h"

ARBoneNode::ARBoneNode()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x3a) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xe8) = 0;
  *(uint8_t *)((char *)this + 0xe9) = 0;
}

ARBoneNode::~ARBoneNode()
{
}

undefined4 ARBoneNode::fixByHistoryDir()
{
  return (undefined4)0;
}

void ARBoneNode::fixByTweenPos(int a1)
{
  /* 原库在 +0x8 的环形链表上数节点: 恰好 1 个时只清 +0xe9. 否则取第一个节点与其 next 的时间,
     用 (a1 - 起点时间)/(终点时间 - 起点时间 + 1) 在 +0xc 指针的 x/y/z 与下一节点同位置之间线性插值,
     写到首节点的 +0x10/+0x14/+0x18, 再以节点 +8 为 SDKBonePos 调 leastSquares, 最后清 +0xe9. */
  char *const self = reinterpret_cast<char *>(this);
  const uintptr_t head = reinterpret_cast<uintptr_t>(this) + 8;
  const uintptr_t node = *reinterpret_cast<uintptr_t *>(self + 8);
  if (node != head) {
    int count = 0;
    uintptr_t walk = node;
    do {
      walk = *reinterpret_cast<uintptr_t *>(walk);
      count++;
    } while (walk != head);
    if (count != 1) {
      const uintptr_t start = *reinterpret_cast<uintptr_t *>(self + 0xc);
      const uintptr_t next = *reinterpret_cast<uintptr_t *>(node);
      const float sx = *reinterpret_cast<const float *>(start + 0x10);
      const float sy = *reinterpret_cast<const float *>(start + 0x14);
      const float sz = *reinterpret_cast<const float *>(start + 0x18);
      const int startTime = *reinterpret_cast<const int *>(start + 0xc);
      const float span =
          static_cast<float>(*reinterpret_cast<const int *>(next + 0xc) - startTime) + 1.0f;
      const float t = static_cast<float>(a1 - startTime);
      const float x =
          sx + t * ((*reinterpret_cast<const float *>(next + 0x10) - sx) / span);
      const float y =
          sy + t * ((*reinterpret_cast<const float *>(next + 0x14) - sy) / span);
      const float z =
          sz + t * ((*reinterpret_cast<const float *>(next + 0x18) - sz) / span);
      *reinterpret_cast<float *>(node + 0x10) = x;
      *reinterpret_cast<float *>(node + 0x14) = y;
      *reinterpret_cast<float *>(node + 0x18) = z;
      leastSquares(*reinterpret_cast<_cg_ns_ARBoneNode_SDKBonePos *>(node + 8));
      f00e9_u8 = 0;
      return;
    }
  }
  f00e9_u8 = 0;
  return;
}

Ogre::Vector3 ARBoneNode::getPos()
{
  /* 原库取 +0x8 的骨骼对象, 把它 +0x10..+0x18 的三个浮点按向量返回. */
  const char* bone = reinterpret_cast<const char*>(static_cast<uintptr_t>(f0008_ptr));
  Ogre::Vector3 out;
  out.x = *reinterpret_cast<const float*>(bone + 0x10);
  out.y = *reinterpret_cast<const float*>(bone + 0x14);
  out.z = *reinterpret_cast<const float*>(bone + 0x18);
  return out;
}

void ARBoneNode::leastSquares(_cg_ns_ARBoneNode_SDKBonePos& a1)
{
  /* 原库当 +0xe8 开关非 0 时, 把入参三轴 (偏移 +8/+0xc/+0x10) 追加进 +0x20/+0x5c/+0x98
     的三个 LeastSquaresFit 拟合器; 点数达到 +0xdc 后做一次拟合 (阶数 < 2 走 linearFit, 否则 polyFit),
     若各 RMSE <= +0xe0 就用 getFittenY(点数 - 1) 回填入参三轴, 最后三个拟合器 dequeueY. */
  if (f00e8_u8 == 0) {
    return;
  }
  char *const p = reinterpret_cast<char *>(&a1);
  czy::LeastSquaresFit *const fx =
      reinterpret_cast<czy::LeastSquaresFit *>(reinterpret_cast<char *>(this) + 0x20);
  czy::LeastSquaresFit *const fy =
      reinterpret_cast<czy::LeastSquaresFit *>(reinterpret_cast<char *>(this) + 0x5c);
  czy::LeastSquaresFit *const fz =
      reinterpret_cast<czy::LeastSquaresFit *>(reinterpret_cast<char *>(this) + 0x98);
  fx->addY(*reinterpret_cast<float *>(p + 8));
  fy->addY(*reinterpret_cast<float *>(p + 0xc));
  fz->addY(*reinterpret_cast<float *>(p + 0x10));
  const uint32_t cnt = static_cast<uint32_t>(fx->size());
  if (f00dc_u32 <= cnt) {
    if (static_cast<int>(f00e4_u32) < 2) {
      fx->linearFit(true);
      fy->linearFit(true);
      fz->linearFit(true);
    } else {
      fx->polyFit(static_cast<int>(f00e4_u32), true);
      fy->polyFit(static_cast<int>(f00e4_u32), true);
      fz->polyFit(static_cast<int>(f00e4_u32), true);
    }
    if (fx->getRMSE() <= f00e0_f32) {
      const float at = static_cast<float>(cnt - 1);
      *reinterpret_cast<float *>(p + 8) = fx->getFittenY(at);
    }
    if (fy->getRMSE() <= f00e0_f32) {
      const float at = static_cast<float>(cnt - 1);
      *reinterpret_cast<float *>(p + 0xc) = fy->getFittenY(at);
    }
    if (fz->getRMSE() <= f00e0_f32) {
      const float at = static_cast<float>(cnt - 1);
      *reinterpret_cast<float *>(p + 0x10) = fz->getFittenY(at);
    }
    fx->dequeueY();
    fy->dequeueY();
    fz->dequeueY();
  }
  return;
}

// ---- needFixing @ 00fb6bb8
undefined1 ARBoneNode::needFixing()
{
  return (*(unsigned char *)((char *)thAt<0xe9>(this)));
}

void ARBoneNode::reset()
{
  *thAt<0xe9, uint8_t>(this) = 0;
  uint32_t head = *thAt<0x8, uint32_t>(this);
  while (head != 0 && head != (uintptr_t)thAt<0x8>(this)) {
    uint32_t next = *thAtRaw<0x0, uint32_t>((void *)(uintptr_t)head);
    delete reinterpret_cast<char *>((uintptr_t)head);
    head = next;
  }
  *thAt<0x8, uint32_t>(this) = (uint32_t)(uintptr_t)thAt<0x8>(this);
  *thAt<0xc, uint32_t>(this) = (uint32_t)(uintptr_t)thAt<0x8>(this);
}

undefined4 ARBoneNode::updateBonePos(_cg_ns_ARBoneNode_SDKBonePos&)
{
  return (undefined4)0;
}

unsigned int ARBoneNode::MAX_BONE_HISTORY_DATA_COUNT = 0;

static_assert(sizeof(ARBoneNode_layout32) == 236, "sizeof mismatch for ARBoneNode");
static_assert(offsetof(ARBoneNode_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f003a_u8) == 58, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f00e0_f32) == 224, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f00e8_u8) == 232, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, f00e9_u8) == 233, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, _pad_0026) == 38, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, _pad_003b) == 59, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(ARBoneNode_layout32, _pad_00ea) == 234, "offset mismatch");
