/* Sc::MaterialCore: 纯数据类, 原库没有 out-of-line 函数 (符号表里无 MaterialCore 成员),
 * 布局由两个使用点反推:
 *   1. NpFactory::createMaterial @ 0x012e24ec 在栈上构造 0x18 字节的 core:
 *        +0x00 = 第 3 实参 (dynamicFriction), +0x04 = 第 2 实参 (staticFriction),
 *        +0x08 = 第 4 实参 (restitution), +0x0c u16 = 0 (flags),
 *        +0x0e u8 = 0 (合并模式), +0x10 u32 = 0, +0x14 u16 = 0xffff (索引)
 *   2. NpMaterial::NpMaterial(MaterialCore const&) @ 0x012e3a30 逐字段搬到
 *      NpMaterial+0x20..+0x36: dynamic→+0x20, static→+0x24, restitution→+0x28,
 *      flags(u16)→+0x2c, 合并模式字节→+0x2e/+0x2f, +0x10 覆盖成自身指针,
 *      索引(u16)→+0x34, +0x16 u16→+0x36.
 * 合并模式字节: getFrictionCombineMode = 高半字节, getRestitutionCombineMode = 低半字节
 * (setFrictionCombineMode/setRestitutionCombineMode @ 0x012e370c/0x012e3734 分别按
 *  & 0xf | v<<4 和 & 0xf0 | v 写同一字节), 故该字节是两种模式的打包值.
 * 尺寸 0x18 (最后一个成员是 +0x14 的 u16, +0x16 起 2 字节补齐到 4 字节对齐). */
#ifndef CODEGEN_PHYSX_SC_MATERIALCORE_H
#define CODEGEN_PHYSX_SC_MATERIALCORE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

class MaterialCore
{
public:
  // ---- fields (offset / evidence) ----
  float dynamicFriction;      // +0x00 (createMaterial 第 3 实参; NpMaterial+0x20)
  float staticFriction;       // +0x04 (createMaterial 第 2 实参; NpMaterial+0x24)
  float restitution;          // +0x08 (createMaterial 第 4 实参; NpMaterial+0x28)
  unsigned short flags;       // +0x0c PxMaterialFlags (NpMaterial+0x2c)
  unsigned char combineMode;  // +0x0e 高半字节=摩擦模式, 低半字节=恢复模式 (NpMaterial+0x2e)
  unsigned char reserved0f;   // +0x0f 原库原样搬运 (createMaterial 不初始化)
  unsigned int material;      // +0x10 4 字节指针槽: NpMaterial 构造后写自身 (NpMaterial+0x30)
  unsigned short materialIndex;  // +0x14 初始 0xffff (NpMaterial+0x34)
  unsigned short reserved16;     // +0x16 原库原样搬运 (createMaterial 不初始化)
};

}
}

#endif
