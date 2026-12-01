/* shdfnd::Array 域外扩容/重建/改尺寸 逐函数落地.
 * 头文件 physx_shdfnd_Array.h 记录每类函数和地址的逐条反汇编证据.
 * 本文件落地 14 个函数:
 *   growAndPushBack: u32 (4B) / u8* (4B) / PxDebugPoint 16B / Line 32B /
 *                    Triangle 48B / Text 24B
 *   recreate:        u32 (4B) / PxDebugPoint 16B / Line 32B / Triangle 48B / Text 24B
 *   resize:          Scb::Shape* / Scb::Actor* (4B)
 */
#include "gen/physics/physx_shdfnd_Array.h"

#include "gen/physics/physx_Scb_Shape.h"
#include "gen/physics/physx_Scb_Actor.h"

namespace physx {
namespace shdfnd {

// ---- Array<unsigned int>::growAndPushBack @ 0x0119cd98
template<>
void Array<unsigned int>::growAndPushBack(const unsigned int& v)
{
  arrayGrowPushBytes(mHeader, sizeof(unsigned int), &v);
}

// ---- Array<unsigned int>::recreate @ 0x0119d1f8
template<>
void Array<unsigned int>::recreate(unsigned int n)
{
  arrayRecreateBytes(mHeader, n, sizeof(unsigned int));
}

// ---- Array<unsigned int>::resize @ 0x011ce9cc
template<>
void Array<unsigned int>::resize(unsigned int n, const unsigned int& fill)
{
  arrayResizeBytes(mHeader, n, sizeof(unsigned int), &fill);
}

// ---- Array<unsigned char*>::growAndPushBack @ 0x011cd2b8
template<>
void Array<unsigned char*>::growAndPushBack(unsigned char* const& v)
{
  arrayGrowPushBytes(mHeader, sizeof(unsigned char*), &v);
}

// ---- Array<PxDebugPoint>::growAndPushBack @ 0x011cdba8
template<>
void Array<PxDebugPoint>::growAndPushBack(const PxDebugPoint& v)
{
  arrayGrowPushBytes(mHeader, sizeof(PxDebugPoint), &v);
}

// ---- Array<PxDebugLine>::growAndPushBack @ 0x011cdd40
template<>
void Array<PxDebugLine>::growAndPushBack(const PxDebugLine& v)
{
  arrayGrowPushBytes(mHeader, sizeof(PxDebugLine), &v);
}

// ---- Array<PxDebugTriangle>::growAndPushBack @ 0x011cdf18
template<>
void Array<PxDebugTriangle>::growAndPushBack(const PxDebugTriangle& v)
{
  arrayGrowPushBytes(mHeader, sizeof(PxDebugTriangle), &v);
}

// ---- Array<PxDebugText>::growAndPushBack @ 0x011ce13c
template<>
void Array<PxDebugText>::growAndPushBack(const PxDebugText& v)
{
  arrayGrowPushBytes(mHeader, sizeof(PxDebugText), &v);
}

// ---- Array<PxDebugPoint>::recreate @ 0x011d0488
template<>
void Array<PxDebugPoint>::recreate(unsigned int n)
{
  arrayRecreateBytes(mHeader, n, sizeof(PxDebugPoint));
}

// ---- Array<PxDebugLine>::recreate @ 0x011d0638
template<>
void Array<PxDebugLine>::recreate(unsigned int n)
{
  arrayRecreateBytes(mHeader, n, sizeof(PxDebugLine));
}

// ---- Array<PxDebugTriangle>::recreate @ 0x011d07a0
template<>
void Array<PxDebugTriangle>::recreate(unsigned int n)
{
  arrayRecreateBytes(mHeader, n, sizeof(PxDebugTriangle));
}

// ---- Array<PxDebugText>::recreate @ 0x011d0934
template<>
void Array<PxDebugText>::recreate(unsigned int n)
{
  arrayRecreateBytes(mHeader, n, sizeof(PxDebugText));
}

// ---- Array<Scb::Shape*>::resize @ 0x011ce9cc
template<>
void Array<Scb::Shape*>::resize(unsigned int n, Scb::Shape* const& fill)
{
  arrayResizeBytes(mHeader, n, sizeof(Scb::Shape*), &fill);
}

// ---- Array<Scb::Actor*>::resize @ 0x011cf768
template<>
void Array<Scb::Actor*>::resize(unsigned int n, Scb::Actor* const& fill)
{
  arrayResizeBytes(mHeader, n, sizeof(Scb::Actor*), &fill);
}

// 显式实例化保证非内联符号存在 (mangled 名与 symbols.tsv 逐条核对见 REPORT).
template class Array<unsigned int>;
template class Array<unsigned char*>;
template class Array<PxDebugPoint>;
template class Array<PxDebugLine>;
template class Array<PxDebugTriangle>;
template class Array<PxDebugText>;
template class Array<Scb::Shape*>;
template class Array<Scb::Actor*>;

}
}
