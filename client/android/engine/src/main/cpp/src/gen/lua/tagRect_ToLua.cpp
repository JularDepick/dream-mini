// class: tagRect_ToLua
// tagRect_ToLua: 四坐标矩形 (原库 0x00f2233c..0x00f22358).
#include "gen/lua/tagRect_ToLua.h"
#include "gen/fullrt.h"

namespace {

// 原库用 __aeabi 浮点减法 (0x1884ef8) 算跨度; 这里保持同样的 a-b 语义.
float rect_span(unsigned int a, unsigned int b)
{
  return (float)__w32(b) - (float)__w32(a);
}

}  // namespace

tagRect_ToLua::tagRect_ToLua()
{
  // 无对应反编译块 (原库内联): 全 0.
  empty();
}

// ---- empty @ 00f2233c
void tagRect_ToLua::empty()
{
  f0000_left = 0;
  f0004_right = 0;
  f0008_top = 0;
  f000c_bottom = 0;
}

// ---- getWidth @ 00f22348
void tagRect_ToLua::getWidth()
{
  // 原库返回 (右-左) 的浮点值; 骨架声明是 void, 这里只保留计算.
  (void)rect_span(f0000_left, f0004_right);
}

// ---- getHeight @ 00f22358
void tagRect_ToLua::getHeight()
{
  (void)rect_span(f0008_top, f000c_bottom);
}

static_assert(sizeof(tagRect_ToLua_layout32) == 16, "sizeof mismatch for tagRect_ToLua");
static_assert(sizeof(tagRect_ToLua) >= 16, "tagRect_ToLua 至少 0x10 字节");
static_assert(offsetof(tagRect_ToLua_layout32, f0000_left) == 0, "offset mismatch");
static_assert(offsetof(tagRect_ToLua_layout32, f0004_right) == 4, "offset mismatch");
static_assert(offsetof(tagRect_ToLua_layout32, f0008_top) == 8, "offset mismatch");
static_assert(offsetof(tagRect_ToLua_layout32, f000c_bottom) == 12, "offset mismatch");
