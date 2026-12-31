/* class: physx::PxMat44 */
#include "gen/physics/physx_PxMat44.h"

// 全局 types.h 仅前置声明 PxVec4; 本 TU 按原库 4 float / 16 字节补出同布局定义,
// 使按值返回契约可编译. mangled 名不含返回类型, 不影响符号对齐.
// 反解证据: 0x0140af50 收尾连续写 [r5+0x00/04/08/0c] 共 16 字节并 mov r0,r5.
namespace physx
{
class PxVec4
{
public:
  float x;
  float y;
  float z;
  float w;
};
}
static_assert(sizeof(physx::PxVec4) == 0x10, "PxVec4 sizeof");

physx::PxMat44::PxMat44()
{
}

physx::PxMat44::PxMat44(physx::PxTransform const&)
{
}

// 原库 0x0140af50: r0 是 16 字节 sret 缓冲区, r1=this, r2=PxVec4 const*.
// 本批只闭合返回契约 (void -> PxVec4); 函数体语义留待函数体批按反解落地.
physx::PxVec4 physx::PxMat44::rotate(physx::PxVec4 const&) const
{
  return physx::PxVec4();
}

undefined4 * physx::PxMat44::transform(physx::PxVec4 const&)
{
  return 0;
}
