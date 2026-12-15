#include "prelude.h"
#include "g15_globals.h"

/* 原库这些槽在镜像里是 GOT 间接槽 (.data.rel.ro), 运行期由启动流程填充;
 * 重建侧按地址化符号保留, 初值 0. */
extern "C" int32_t g15TiSeatSource = 0;
extern "C" int32_t g15TiSeatTarget = 0;
extern "C" int32_t g15TiHiveSource = 0;
extern "C" int32_t g15TiHiveTarget = 0;
extern "C" int32_t g15TiFullyCustomSource = 0;
extern "C" int32_t g15TiFullyCustomTarget = 0;
extern "C" int32_t g15TiHomelandModelHerbSource = 0;
extern "C" int32_t g15TiHomelandModelHerbTarget = 0;
extern "C" int32_t g15TiImportModelSource = 0;
extern "C" int32_t g15TiImportModelTarget = 0;
extern "C" int32_t g15TiModelCraftSource = 0;
extern "C" int32_t g15TiModelCraftTarget = 0;
extern "C" int32_t g15TiModelEditorSource = 0;
extern "C" int32_t g15TiModelEditorTarget = 0;
extern "C" int32_t g15TiBonfireSource = 0;
extern "C" int32_t g15TiBonfireTarget = 0;
extern "C" int32_t g15TiRailKnotSource = 0;
extern "C" int32_t g15TiRailKnotTarget = 0;

void *g_g15pInputDispatcher = 0;
void *g_g15pGameEventQue = 0;

uint8_t g_g15LoadingStarted = 0;
