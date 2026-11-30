/* Sc::Physics: 依据 temp/trials/decompile-all/out/physx__Sc__Physics.c 重写
 * (构造 @ 0x0129c16c, 析构 @ 0x0129c1a4). 原库 ARM32, 指针字段一律 4 字节指针槽.
 *   +0x00 PxReal  PxTolerancesScale.length   (构造逐字拷贝入参前两个字)
 *   +0x04 PxReal  PxTolerancesScale.speed
 *   其余成员在本轮反编译里没有访问点, 尺寸按结构提取的占位下界 0x100 保留.
 * 构造还把 mInstance 指向自身并调用 PxvInit(偏移表); 析构调用 PxvTerm 并把 mInstance 清 0.
 * mInstance @ 0x021298d8 (OBJECT, 4 字节指针槽), sWakeCounterOnCreation @ 0x01b25a98 (4 字节). */
#ifndef CODEGEN_PHYSX_SC_PHYSICS_H
#define CODEGEN_PHYSX_SC_PHYSICS_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

class Physics
{
public:
  // PxTolerancesScale 的 32 位镜像 (gen/types.h 里只有前置声明)
  struct Scale32
  {
    float length;  // +0x00
    float speed;   // +0x04
  };

  Physics();
  Physics(physx::PxTolerancesScale const&, physx::PxvOffsetTable const&);  // 0x0129c16c
  ~Physics();  // 0x0129c1a4
  // ---- static data members ----
  static Physics* mInstance;                 // 0x021298d8 单例指针
  static float sWakeCounterOnCreation;       // 0x01b25a98
  // ---- fields ----
  Scale32 mTolerancesScale;                  // +0x00
  unsigned char _unknown_0008[0x100 - 0x08];
};
}

}

#endif
