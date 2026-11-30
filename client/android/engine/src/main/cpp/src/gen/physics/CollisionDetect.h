/* CollisionDetect: 原库 0x00991480 起共 9 个函数(构造/析构/reset x2/addObstacle x2/
 * moveBox/intersectBox/intersectRay), 依据 temp/trials/decompile-all/out/CollisionDetect.c
 * 逐函数对照重写, 行为与原版一致。
 * 非多态类, 无 vptr。
 * 布局(32 位, struct-extract 为准):
 *   +0x00      mBounded        (字节; 0=全域模式, 1=窗口模式, 由 reset(WCoord,WCoord) 置 1)
 *   +0x04..0x0c mWinMin[3]     窗口最小角(addObstacle 在窗口模式下据此裁剪)
 *   +0x10..0x18 mWinMax[3]     窗口最大角
 *   +0x1c..0x24 mBoundMin[3]   已登记障碍最小角逐分量最小值(初值 0x7fffffff, 见原库 uRam009914f4/uRam0099154c)
 *   +0x28..0x30 mBoundMax[3]   已登记障碍最大角逐分量最大值(初值 0x80000000)
 *   +0x34..0x3c 障碍向量       三个 4 字节指针槽(begin/end/cap), 走指针槽侧表(见 .cpp),
 *                              元素 24 字节 = {minPos[3], size[3]}, 步长 0x18 与原库一致。
 * 双 ABI: 指针槽固定 4 字节宽, 64 位编译下真指针经侧表承载, 对象内布局与原库逐字节一致。 */
#ifndef CODEGEN_COLLISIONDETECT_H
#define CODEGEN_COLLISIONDETECT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

class CollisionDetect
{
public:
  CollisionDetect();
  ~CollisionDetect();
  // ---- non-virtual member functions ----
  void addObstacle(WCoord const& wMin, WCoord const& wMax);  // 0x00991550
  void addObstacle(WCoord const& wMin, WCoord const& wMax, WCoord const& offset, int rot);  // 0x009917a8
  undefined4 intersectBox(CollideAABB const& box);  // 0x00991c50
  int intersectRay(Ogre::Vector3 const& origin, Ogre::Vector3 const& dir, float* outDist);  // 0x00991ce8
  undefined4 moveBox(CollideAABB const& box, WCoord const& move, Ogre::Vector3& outNormal);  // 0x0099187c
  void reset();  // 0x009914b8
  void reset(WCoord const& wMin, WCoord const& wMax);  // 0x009914f8

  // ---- fields (offset / type / confidence), from struct-extract ----
  unsigned char mBounded;    // +0x00 原库 _pad_0000 首字节: 窗口模式标志
  int mWinMin[3];            // +0x04
  int mWinMax[3];            // +0x10
  int mBoundMin[3];          // +0x1c
  int mBoundMax[3];          // +0x28
  uint32_t mObsBegin;        // +0x34 4 字节指针槽(侧表承载, 见 .cpp 注释)
  uint32_t mObsEnd;          // +0x38
  uint32_t mObsCap;          // +0x3c
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 中断言。
// pack(1) 保证编译器不插入自己的填充: 恢复出的偏移是基准, 不是宿主 ABI。
#pragma pack(push, 1)
struct CollisionDetect_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
  unsigned int f0024_u32;
  unsigned int f0028_u32;
  unsigned int f002c_u32;
  unsigned int f0030_u32;
  unsigned int f0034_ptr;
  unsigned int f0038_ptr;
  unsigned int f003c_ptr;
};
#pragma pack(pop)
#endif
