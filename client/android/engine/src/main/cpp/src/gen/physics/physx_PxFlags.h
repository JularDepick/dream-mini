/* physx::PxFlags<EnumType, StorageType>: 4 字节位标志模板.
 *
 * 只在重建侧把它写成"有用户提供拷贝构造的类", 传参与返回的摆放才与原库一致:
 *   setFlags @ 0x013f0db8: ldr r3,[r1]; str r3,[r0,#0x5c]  —— 实参是按 byval 传的副本指针
 *                          (r0 是 this, r1 才是副本地址), 不是按值躺在 r1 里的 4 字节;
 *   getFlags @ 0x013f0dc4: ldr r3,[r1,#0x5c]; str r3,[r0]  —— 走 sret (r0 是调用方缓冲区).
 * types.h 里只有 _cg_tmpl_physx_PxFlags_* 占位类 (按值传一个 0x40 字节普通对象), 摆不出这个
 * ABI, 所以这里补一个最小实现; 新类再有 PxFlags 形参时直接复用本头.
 *
 * 判据来源: symbols.tsv 的 mangled
 *   _ZN5physx22PxVehicleWheelsSimDataSetFlagsENS_7PxFlagsINS_22PxVehicleWheelsSimFlag4EnumEjEE
 * 要求形参类型逐字是 physx::PxFlags<physx::PxVehicleWheelsSimFlag::Enum, unsigned int>,
 * 因此本头同时给出枚举壳子 PxVehicleWheelsSimFlag::Enum (枚举值不参与 mangling).
 */
#ifndef CODEGEN_PHYSX_PXFLAGS_H
#define CODEGEN_PHYSX_PXFLAGS_H
#include "gen/prelude.h"

namespace physx {

struct PxVehicleWheelsSimFlag
{
  enum Enum
  {
    eNONE = 0
  };
};

template <typename EnumType, typename StorageType>
class PxFlags
{
public:
  PxFlags() : mBits(0) {}
  PxFlags(EnumType e) : mBits(static_cast<StorageType>(e)) {}
  PxFlags(StorageType bits) : mBits(bits) {}
  PxFlags(const PxFlags& f) : mBits(f.mBits) {}
  PxFlags& operator=(const PxFlags& f)
  {
    mBits = f.mBits;
    return *this;
  }
  operator StorageType() const { return mBits; }
  PxFlags& operator|=(EnumType e)
  {
    mBits |= static_cast<StorageType>(e);
    return *this;
  }
  PxFlags& operator&=(EnumType e)
  {
    mBits &= static_cast<StorageType>(e);
    return *this;
  }
  bool operator==(const PxFlags& f) const { return mBits == f.mBits; }
  bool operator!=(const PxFlags& f) const { return mBits != f.mBits; }

  StorageType mBits;
};

}

#endif
