#ifndef ENGINE_GAME_G16_RT_H
#define ENGINE_GAME_G16_RT_H

/* GAME-16 支撑运行时: 只补本批类用到, 而 common/prelude.h + src/game/cm_rt.h
 * + src/game/g14_rt.h + src/game/g15_rt.h 没有的部分.
 * 约定沿用前批: 字段按原库 32 位偏移取值, 指针槽保持 4 字节. */
#include <stdint.h>
#include <string.h>

#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"

#endif
