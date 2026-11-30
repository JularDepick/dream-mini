// 4 字节指针槽 -> 真实指针 的侧表(32 位镜像布局在 64 位宿主上的统一口径).
// 原库对象体里的指针字段只有 4 字节, 重建侧把这 4 字节槽原样留在对象里,
// 真实指针登记在本侧表; 读槽时侧表优先, 侧表未命中才把槽值零扩展当地址
// (差分用例的假对象走这条路径, 与 Ogre::CGif 系列的 gif 句柄口径一致).
#ifndef CODEGEN_RENDER_PTR_SLOT_H
#define CODEGEN_RENDER_PTR_SLOT_H
#include <stddef.h>
#include <stdint.h>

namespace Ogre {

namespace RenderSlot {

// 取真实指针: 槽值为 0 直接返回空, 不查侧表.
void* Get(void const* obj, unsigned int off, unsigned int slot);

// 登记真实指针, 返回应当写进 4 字节槽的值(低 32 位; 非 0 即代表"有对象").
unsigned int Put(void const* obj, unsigned int off, void const* ptr);

// 只撤登记, 不动槽值.
void Clear(void const* obj, unsigned int off);

// 指针 -> 4 字节槽值.
unsigned int Value(void const* ptr);

template <class T>
inline T* Ptr(void const* obj, unsigned int off, unsigned int slot)
{
  return static_cast<T*>(Get(obj, off, slot));
}

}  // namespace RenderSlot
}  // namespace Ogre

#endif
