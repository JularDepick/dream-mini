#include "prelude.h"
#include "g15_globals.h"

/* 原库这些槽在镜像里是 GOT 间接槽 (.data.rel.ro), 运行期由启动流程填充;
 * 重建侧按地址化符号保留, 初值 0. */
extern "C" int32_t g15TiSeatSource = 0;
extern "C" int32_t g15TiSeatTarget = 0;
extern "C" int32_t g15TiHiveSource = 0;
extern "C" int32_t g15TiHiveTarget = 0;

void *g_g15pInputDispatcher = 0;
void *g_g15pGameEventQue = 0;

uint8_t g_g15LoadingStarted = 0;
