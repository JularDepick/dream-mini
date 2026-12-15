/* CollisionDetect: 依据 temp/trials/decompile-all/out/CollisionDetect.c 逐函数对照重写。
 * 全局常量(原库镜像只读段, vaddr == 文件偏移):
 *   uRam009914f4 / uRam0099154c = 0x7fffffff (空包围盒最小角初值 INT_MAX)
 *   uRam00991c0c = 0x7f7fffff (FLT_MAX), uRam00991c10 = 0xff7fffff (-FLT_MAX)
 *   uRam00991c18 / uRam00991c4c = 0xbf800000 (-1.0f)
 *   0x991ec0..0x991ec4 = double 10.0 (intersectRay 世界坐标换算除数)
 *   uRam00991ec8 = 0x7f7fffff (intersectRay 最近距离初值 FLT_MAX)
 * 指针链(镜像可写段按文件字节, 指向零初始化静态对象):
 *   moveBox 默认法线: *(u32*)0x991c14 + 0x991bba -> *(u32*)0x1bb6944 = 0x20c9af0,
 *     3 个 float = (0, 0, 0); intersectRay 世界基址: *(u32*)0x991ecc + 0x991d50
 *     -> *(u32*)0x1bb7620 = 0x20e2054, 3 个 int = (0, 0, 0)。 */
#include "gen/physics/CollisionDetect.h"

#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/render/Ogre_Ray.h"
#include "gen/types.h"

#include "ogre/core/OgreVector3.h"

#include <stddef.h>

static intptr_t uRam009914f4 = 0;
static intptr_t uRam0099154c = 0;
static intptr_t uRam00991c0c = 0;
static intptr_t uRam00991c10 = 0;
static intptr_t uRam00991c18 = 0;
static intptr_t uRam00991c4c = 0;
static intptr_t uRam00991ec8 = 0;

// WCoord/CollideAABB 在 types.h 中是逐字节不透明体; 原库反编译按 3/6 个连续 int32 访问。
namespace {

inline const int* wcoordData(const WCoord& w)
{
  return reinterpret_cast<const int*>(&w);
}

inline const int* collideAABBData(const CollideAABB& b)
{
  return reinterpret_cast<const int*>(&b);
}

// 障碍元素: 24 字节 = 6 个 int32, 与原库向量步长 0x18 一致。
struct CollisionObstacle
{
  int minPos[3];
  int size[3];
};

// ---- 4 字节指针槽侧表 ----
// 原库 32 位布局的指针槽固定 4 字节。64 位 ABI 下真指针 8 字节放不下, 直接写槽会
// 压掉相邻字段; 参照 game/gp8_rt.h 的 gpSetPtrSlot/gpGetPtrSlot: 真指针进侧表,
// 槽内留 32 位令牌。槽内值能按 32 位原样承载时(含 0 与全部 32 位真地址)直接入槽,
// 与原库逐字节一致; 仅当真指针超出 32 位时才走侧表。
constexpr uint32_t kPtrSideCap = 8192;
struct CollisionDetectPtrSideEntry
{
  uint32_t key;
  uintptr_t val;
};
CollisionDetectPtrSideEntry g_collisionDetectPtrSide[kPtrSideCap];
uint32_t g_collisionDetectPtrSideCount = 0;

inline void ptrSlotSet(uint32_t& slot, void* p)
{
  const uintptr_t v = reinterpret_cast<uintptr_t>(p);
  if (v <= 0xffffffffu) {
    slot = static_cast<uint32_t>(v);
    return;
  }
  const uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&slot));
  for (uint32_t i = 0; i < g_collisionDetectPtrSideCount; ++i) {
    if (g_collisionDetectPtrSide[i].key == key) {
      g_collisionDetectPtrSide[i].val = v;
      slot = key;
      return;
    }
  }
  if (g_collisionDetectPtrSideCount < kPtrSideCap) {
    CollisionDetectPtrSideEntry& e = g_collisionDetectPtrSide[g_collisionDetectPtrSideCount++];
    e.key = key;
    e.val = v;
    slot = key;
  }
}

inline void* ptrSlotGet(const uint32_t& slot)
{
  const uint32_t key = slot;
  for (uint32_t i = 0; i < g_collisionDetectPtrSideCount; ++i) {
    if (g_collisionDetectPtrSide[i].key == key) {
      return reinterpret_cast<void*>(g_collisionDetectPtrSide[i].val);
    }
  }
  return reinterpret_cast<void*>(static_cast<uintptr_t>(key));
}

inline uint32_t floatBits(float f)
{
  union {
    float f;
    uint32_t u;
  } x;
  x.f = f;
  return x.u;
}

// 原库向量元素个数 = ((end - begin) >> 3) * 0xAAAAAAAB, 对合法 24 字节倍数状态等价于
// (end - begin) / 24。
inline uint32_t obstacleCount(const CollisionDetect& self)
{
  const char* b = static_cast<const char*>(ptrSlotGet(self.mObsBegin));
  const char* e = static_cast<const char*>(ptrSlotGet(self.mObsEnd));
  return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(e) - reinterpret_cast<uintptr_t>(b)) / 24u;
}

// 已登记障碍包围盒逐分量收拢: mBoundMin 对障碍最小角逐分量取最小,
// mBoundMax 对障碍最大角逐分量取最大 (反编译双分支汇合后的等价形式)。
inline void growBounds(CollisionDetect& self, const int* mn, const int* mx)
{
  for (int i = 0; i < 3; ++i) {
    if (mn[i] < self.mBoundMin[i]) {
      self.mBoundMin[i] = mn[i];
    }
    if (mx[i] > self.mBoundMax[i]) {
      self.mBoundMax[i] = mx[i];
    }
  }
}

}  // namespace

// ---- CollisionDetect @ 00991480
// 原库: +0x00 写 1 字节 0, +0x04..0x3c 逐 4 字节清零(+0x01..0x03 保持调用方原值)。
// orig: 0x00991480
CollisionDetect::CollisionDetect()
    : mBounded(0)
    , mWinMin()
    , mWinMax()
    , mBoundMin()
    , mBoundMax()
    , mObsBegin(0u)
    , mObsEnd(0u)
    , mObsCap(0u)
{
}

// ---- ~CollisionDetect @ 009914a4
// 原库: begin 槽非 0 时释放障碍块(向量析构), 其余字段不动。
// orig: 0x009914a4
CollisionDetect::~CollisionDetect()
{
  void* b = ptrSlotGet(mObsBegin);
  if (b != nullptr) {
    ::operator delete(b);
  }
}

// ---- reset @ 009914b8
// 原库: mBounded=0; 向量非空时 end=begin(容量与元素保留); 包围盒复位为
// INT_MAX/INT_MIN(uRam009914f4 = 0x7fffffff)。
// orig: 0x009914b8
void CollisionDetect::reset()
{
  mBounded = 0;
  if (obstacleCount(*this) != 0u) {
    mObsEnd = mObsBegin;
  }
  const int emptyMin = 0x7fffffff;
  mBoundMin[0] = emptyMin;
  mBoundMin[1] = emptyMin;
  mBoundMin[2] = emptyMin;
  mBoundMax[0] = static_cast<int>(0x80000000u);
  mBoundMax[1] = static_cast<int>(0x80000000u);
  mBoundMax[2] = static_cast<int>(0x80000000u);
}

// ---- reset_2 @ 009914f8
// 原库: mBounded=1; 窗口 min/max 写 +0x04..0x18; 向量非空时 end=begin;
// 包围盒复位(uRam0099154c = 0x7fffffff)。
// orig: 0x009914f8
void CollisionDetect::reset(WCoord const& wMin, WCoord const& wMax)
{
  const int* mn = wcoordData(wMin);
  const int* mx = wcoordData(wMax);
  mBounded = 1;
  mWinMin[0] = mn[0];
  mWinMin[1] = mn[1];
  mWinMin[2] = mn[2];
  mWinMax[0] = mx[0];
  mWinMax[1] = mx[1];
  mWinMax[2] = mx[2];
  if (obstacleCount(*this) != 0u) {
    mObsEnd = mObsBegin;
  }
  const int emptyMin = 0x7fffffff;
  mBoundMin[0] = emptyMin;
  mBoundMin[1] = emptyMin;
  mBoundMin[2] = emptyMin;
  mBoundMax[0] = static_cast<int>(0x80000000u);
  mBoundMax[1] = static_cast<int>(0x80000000u);
  mBoundMax[2] = static_cast<int>(0x80000000u);
}

// ---- addObstacle @ 00991550
// 原库: 窗口模式下障碍须与窗口相交(障碍 min < 窗口 max 且障碍 max > 窗口 min)否则丢弃;
// 元素 {min, max-min} 追加进障碍向量(满则 2 倍扩容, 首个 1 元素, 旧块释放),
// 最后把障碍 min/max 收拢进包围盒。
// orig: 0x00991550
void CollisionDetect::addObstacle(WCoord const& wMin, WCoord const& wMax)
{
  const int* mn = wcoordData(wMin);
  const int* mx = wcoordData(wMax);
  if (mBounded != 0) {
    if (mWinMax[0] <= mn[0] || mWinMax[1] <= mn[1] || mWinMax[2] <= mn[2]) {
      return;
    }
    if (mx[0] <= mWinMin[0] || mx[1] <= mWinMin[1] || mx[2] <= mWinMin[2]) {
      return;
    }
  }
  CollisionObstacle o;
  o.minPos[0] = mn[0];
  o.minPos[1] = mn[1];
  o.minPos[2] = mn[2];
  o.size[0] = mx[0] - mn[0];
  o.size[1] = mx[1] - mn[1];
  o.size[2] = mx[2] - mn[2];

  char* curEnd = static_cast<char*>(ptrSlotGet(mObsEnd));
  if (curEnd == static_cast<char*>(ptrSlotGet(mObsCap))) {
    char* oldBegin = static_cast<char*>(ptrSlotGet(mObsBegin));
    const uint32_t oldBytes = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curEnd) -
                                                    reinterpret_cast<uintptr_t>(oldBegin));
    const uint32_t count = oldBytes / 24u;
    const uint32_t newCount = (count == 0u) ? 1u : count * 2u;
    char* newBegin = static_cast<char*>(::operator new(static_cast<size_t>(newCount) * 24u));
    CollisionObstacle* nb = reinterpret_cast<CollisionObstacle*>(newBegin);
    const uint32_t elemAt = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curEnd) -
                                                  reinterpret_cast<uintptr_t>(oldBegin));
    // 原库: 位指针非空即写新元素(空向量扩容时偏移为 0 也要写)。
    CollisionObstacle* slotAt = nb + (elemAt / 24u);
    if (slotAt != nullptr) {
      *slotAt = o;
    }
    if (curEnd != oldBegin) {
      const CollisionObstacle* ob = reinterpret_cast<const CollisionObstacle*>(oldBegin);
      for (uint32_t i = 0; i < count; ++i) {
        nb[i] = ob[i];
      }
    }
    if (oldBegin != nullptr) {
      ::operator delete(oldBegin);
    }
    ptrSlotSet(mObsBegin, newBegin);
    ptrSlotSet(mObsEnd, nb + count + 1u);
    ptrSlotSet(mObsCap, newBegin + static_cast<size_t>(newCount) * 24u);
  }
  else {
    uintptr_t endVal = reinterpret_cast<uintptr_t>(curEnd);
    if (curEnd != nullptr) {
      *reinterpret_cast<CollisionObstacle*>(curEnd) = o;
      endVal = reinterpret_cast<uintptr_t>(ptrSlotGet(mObsEnd));
    }
    ptrSlotSet(mObsEnd, reinterpret_cast<void*>(endVal + 24u));
  }
  growBounds(*this, mn, mx);
}

// ---- addObstacle_2 @ 009917a8
// 原库: 按 rot 对障碍盒做镜像/轴交换后加 offset, 委托单参重载。
//   rot=0: min=offset+pMin, max=offset+pMax
//   rot=1: min=(100-pMax.x, pMin.y, pMin.z)+offset, max=(100-pMin.x, pMax.y, pMax.z)+offset
//   rot=2: min=(100-pMax.z, pMin.y, pMin.x)+offset, max=(100-pMin.z, pMax.y, pMax.x)+offset
//   rot=3: min=(pMin.z, pMin.y, 100-pMax.x)+offset, max=(pMax.z, pMax.y, 100-pMin.x)+offset
// orig: 0x009917a8
void CollisionDetect::addObstacle(WCoord const& wMin, WCoord const& wMax, WCoord const& offset, int rot)
{
  const int* pMin = wcoordData(wMin);
  const int* pMax = wcoordData(wMax);
  const int* off = wcoordData(offset);
  int box[6];
  if (rot == 0) {
    box[0] = off[0] + pMin[0];
    box[1] = off[1] + pMin[1];
    box[2] = off[2] + pMin[2];
    box[3] = off[0] + pMax[0];
    box[4] = off[1] + pMax[1];
    box[5] = off[2] + pMax[2];
  }
  else {
    if (rot == 1) {
      box[0] = 100 - pMax[0];
      box[1] = pMin[1];
      box[2] = pMin[2];
      box[3] = 100 - pMin[0];
      box[4] = pMax[1];
      box[5] = pMax[2];
    }
    else if (rot == 2) {
      box[0] = 100 - pMax[2];
      box[1] = pMin[1];
      box[2] = pMin[0];
      box[3] = 100 - pMin[2];
      box[4] = pMax[1];
      box[5] = pMax[0];
    }
    else {
      box[0] = pMin[2];
      box[1] = pMin[1];
      box[2] = 100 - pMax[0];
      box[3] = pMax[2];
      box[4] = pMax[1];
      box[5] = 100 - pMin[0];
    }
    box[0] += off[0];
    box[1] += off[1];
    box[2] += off[2];
    box[3] += off[0];
    box[4] += off[1];
    box[5] += off[2];
  }
  addObstacle(*reinterpret_cast<const WCoord*>(box), *reinterpret_cast<const WCoord*>(box + 3));
}

// ---- moveBox @ 0099187c
// 原库: 对每个障碍做 slab 求交, 运动被归一到 [0,1] 的参数 t。
//   逐轴: d>0 时 near=obsMin-boxMax, far=obsMax-boxMin; d<=0 时两者互换;
//   d==0 时该轴退化为重叠判定, 不过则本障碍无命中, 过则 slab 记
//   near=-FLT_MAX(uRam00991c10)/far=+FLT_MAX(uRam00991c0c);
//   tEnter = max(near/d), tExit = min(far/d); tEnter > tExit 丢单;
//   三轴 near 全 < 0(起点已在障碍内)丢单; 任一轴 near > 1.0f 丢单;
//   命中时进入轴分量 = (该轴 near >= 0 ? -1.0f : +1.0f)(uRam00991c18 = -1.0f),
//   其余分量取默认法线 (0,0,0)(指针链 *(u32*)0x991c14+0x991bba 指向的静态值);
//   失败路径 t 记 1.0f 且不改写法线暂存(与原库栈残留语义一致);
//   返回值 = 全程最小 t 的位型, 无命中为 1.0f(0x3f800000)。
// orig: 0x0099187c
undefined4 CollisionDetect::moveBox(CollideAABB const& box, WCoord const& move, Ogre::Vector3& outNormal)
{
  const int* b = collideAABBData(box);
  const int* d = wcoordData(move);
  float* out = reinterpret_cast<float*>(&outNormal);
  static const float kDefaultNormal[3] = { 0.0f, 0.0f, 0.0f };
  const char* begin = static_cast<const char*>(ptrSlotGet(mObsBegin));
  const uint32_t count = obstacleCount(*this);
  float best = 3.40282346638528859811704183484516925440e+38F;  // uRam00991c0c = FLT_MAX
  // 法线暂存: 原库为栈变量, 命中路径整体重写, 失败路径保留残留值;
  // 重建侧以 0 初始化(首轮失败写出的原库栈残留属未定义行为, 取安全值)。
  float normalOut[3] = { 0.0f, 0.0f, 0.0f };
  if (count != 0u) {
    const CollisionObstacle* obs = reinterpret_cast<const CollisionObstacle*>(begin);
    for (uint32_t idx = 0u; idx < count; ++idx) {
      const CollisionObstacle& o = obs[idx];
      const int oMin[3] = { o.minPos[0], o.minPos[1], o.minPos[2] };
      const int oSize[3] = { o.size[0], o.size[1], o.size[2] };
      int nearDist[3];
      float tNear[3];
      float tFar[3];
      bool failed = false;
      for (int axis = 0; axis < 3; ++axis) {
        if (d[axis] > 0) {
          nearDist[axis] = oMin[axis] - (b[axis] + b[axis + 3]);
        }
        else {
          nearDist[axis] = oMin[axis] + oSize[axis] - b[axis];
        }
        if (d[axis] == 0) {
          const bool overlap = (b[axis] < oMin[axis] + oSize[axis]) && (oMin[axis] < b[axis] + b[axis + 3]);
          if (!overlap) {
            failed = true;
            break;
          }
          tNear[axis] = -3.40282346638528859811704183484516925440e+38F;
          tFar[axis] = 3.40282346638528859811704183484516925440e+38F;
        }
        else {
          const float fd = static_cast<float>(d[axis]);
          tNear[axis] = static_cast<float>(nearDist[axis]) / fd;
          const int farDist = (d[axis] > 0) ? (oMin[axis] + oSize[axis] - b[axis])
                                            : (oMin[axis] - (b[axis] + b[axis + 3]));
          tFar[axis] = static_cast<float>(farDist) / fd;
        }
      }
      float hitT;
      if (failed) {
        hitT = 1.0f;
      }
      else {
        float tEnter = tNear[0];
        float tExit = tFar[0];
        for (int axis = 1; axis < 3; ++axis) {
          if (tNear[axis] > tEnter) {
            tEnter = tNear[axis];
          }
          if (tFar[axis] < tExit) {
            tExit = tFar[axis];
          }
        }
        if (tEnter > tExit || (tNear[0] < 0.0f && tNear[1] < 0.0f && tNear[2] < 0.0f) ||
            tNear[0] > 1.0f || tNear[1] > 1.0f || tNear[2] > 1.0f) {
          hitT = 1.0f;
        }
        else {
          hitT = tEnter;
          normalOut[0] = kDefaultNormal[0];
          normalOut[1] = kDefaultNormal[1];
          normalOut[2] = kDefaultNormal[2];
          // 进入轴判定次序 x -> z -> y。
          if (tNear[0] == tEnter) {
            normalOut[0] = (nearDist[0] < 0) ? 1.0f : -1.0f;
          }
          else if (tNear[2] == tEnter) {
            normalOut[2] = (nearDist[2] < 0) ? 1.0f : -1.0f;
          }
          else {
            normalOut[1] = (nearDist[1] < 0) ? 1.0f : -1.0f;
          }
        }
      }
      if (hitT < best) {
        out[0] = normalOut[0];
        out[1] = normalOut[1];
        out[2] = normalOut[2];
        best = hitT;
      }
    }
  }
  if (best > 1.0f) {
    return floatBits(1.0f);
  }
  return floatBits(best);
}

// ---- intersectBox @ 00991c50
// 原库: 遍历障碍, box min < 障碍 min+size 且障碍 min < box min+box size 逐轴成立即命中。
// orig: 0x00991c50
undefined4 CollisionDetect::intersectBox(CollideAABB const& box)
{
  const int* b = collideAABBData(box);
  const char* begin = static_cast<const char*>(ptrSlotGet(mObsBegin));
  const char* end = static_cast<const char*>(ptrSlotGet(mObsEnd));
  const uint32_t count = obstacleCount(*this);
  if (count != 0u) {
    const CollisionObstacle* obs = reinterpret_cast<const CollisionObstacle*>(begin);
    for (uint32_t i = 0u; i < count; ++i) {
      const CollisionObstacle& o = obs[i];
      if (b[0] < o.minPos[0] + o.size[0] && b[1] < o.minPos[1] + o.size[1] &&
          b[2] < o.minPos[2] + o.size[2] && o.minPos[0] < b[0] + b[3] &&
          o.minPos[1] < b[1] + b[4] && o.minPos[2] < b[2] + b[5]) {
        return 1u;
      }
    }
  }
  return 0u;
}

// ---- intersectRay @ 00991ce8
// 原库: 障碍盒换算到浮点世界坐标 (coord*10 - base) / 10.0(double 运算后截 float),
// base 来自指针链 *(u32*)0x991ecc+0x991d50 指向的 (0,0,0) int[3]; 逐障碍
// Ogre::Ray::intersectBox(min, max, &t), 取最近命中; 返回命中面序号, 无命中 -1。
// orig: 0x00991ce8
int CollisionDetect::intersectRay(Ogre::Vector3 const& origin, Ogre::Vector3 const& dir, float* outDist)
{
  // 世界基址: 镜像可写段 0x1bb7620 处指针指向的 (0,0,0) int[3]。
  static const int kWorldBase[3] = { 0, 0, 0 };
  float best = 3.40282346638528859811704183484516925440e+38F;  // uRam00991ec8
  int bestFace = -1;
  const uint32_t count = obstacleCount(*this);
  if (count != 0u) {
    const char* begin = static_cast<const char*>(ptrSlotGet(mObsBegin));
    const CollisionObstacle* obs = reinterpret_cast<const CollisionObstacle*>(begin);
    for (uint32_t i = 0u; i < count; ++i) {
      const CollisionObstacle& o = obs[i];
      float bmin[3];
      float bmax[3];
      for (int axis = 0; axis < 3; ++axis) {
        bmin[axis] = static_cast<float>(static_cast<double>(o.minPos[axis] * 10 - kWorldBase[axis]) / 10.0);
        bmax[axis] = static_cast<float>(
            static_cast<double>((o.minPos[axis] + o.size[axis]) * 10 - kWorldBase[axis]) / 10.0);
      }
      // 原库在栈上构造 Ogre::Ray{origin, dir, maxDist=FLT_MAX} 后调用成员重载。
      Ogre::Ray ray;
      __m<float>(&ray) = origin.x;
      __ma<float>(&ray, 4) = origin.y;
      __ma<float>(&ray, 8) = origin.z;
      __ma<float>(&ray, 12) = dir.x;
      __ma<float>(&ray, 16) = dir.y;
      __ma<float>(&ray, 20) = dir.z;
      __ma<float>(&ray, 24) = 3.40282346638528859811704183484516925440e+38F;
      float t;
      const int face = static_cast<int>(
          ray.intersectBox(*reinterpret_cast<const Ogre::Vector3*>(bmin),
                           *reinterpret_cast<const Ogre::Vector3*>(bmax), &t));
      if (face > -1 && t < best) {
        best = t;
        bestFace = face;
      }
    }
  }
  *outDist = best;
  return bestFace;
}

// 32 位布局断言(与 struct-extract 一致)。
static_assert(sizeof(CollisionDetect_layout32) == 64, "sizeof mismatch for CollisionDetect");
static_assert(offsetof(CollisionDetect_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(CollisionDetect_layout32, _pad_0000) == 0, "offset mismatch");
