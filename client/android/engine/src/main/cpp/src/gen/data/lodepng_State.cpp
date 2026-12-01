// class: State
// 逐函数对照 temp/trials/decompile-all/out/lodepng__State.c 转写.
// 三个函数就是 lodepng C 接口的三步: state_init / state_copy / state_cleanup.
#include "gen/data/lodepng_State.h"

extern "C" {
void lodepng_state_init(LodePNGState *state);
void lodepng_state_copy(LodePNGState *dest, LodePNGState const *src);
void lodepng_state_cleanup(LodePNGState *state);
}

// ---- State @ 0x00e8cca4
lodepng::State::State()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  lodepng_state_init(this);
}

// ---- State @ 0x00e8ccc0 (拷贝构造)
lodepng::State::State(lodepng::State const& other)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  lodepng_state_init(this);
  lodepng_state_copy(this, &other);
}

// ---- ~State @ 0x00e8b8c0
lodepng::State::~State()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  lodepng_state_cleanup(this);
}

// ---- ~State @ 0x00e8b8dc (删除析构 D0)
// ---- operator= @ 0x00e8cce4
// 原库 operator= 只有一条 jmp 到 lodepng_state_copy; 骨架未声明, 由隐式拷贝赋值承担.
