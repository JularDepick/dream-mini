/* Sc::MaterialCore: 纯数据类, 原库无 out-of-line 函数, 故无函数体重写.
 * 字段与证据见 .h 头注释; 这里只保留编译单元占位 (CMake 按 src/*.cpp 递归收集).
 * 布局断言: 24 字节 (0x18), 与 NpFactory::createMaterial 的栈上 core 尺寸一致. */
#include "gen/physics/physx_Sc_MaterialCore.h"

static_assert(sizeof(physx::Sc::MaterialCore) == 0x18, "MaterialCore must be 0x18 bytes");
