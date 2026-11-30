#include "prelude.h"
#include "gt13_globals.h"
#include "gt13_rt.h"

/* 原库 0x020c1c7c (g_DirectionCoord, 72 字节, .bss): 运行期由世界初始化填 6 个方向的三轴偏移. */
extern "C" int32_t g_DirectionCoord[18] = {0};

/* 原库 0x01bf84c0 (Ogre::Singleton<BlockMaterialMgr>::ms_Singleton, 4 字节, .bss). */
extern "C" uint32_t g_gt13BlockMaterialMgrSingleton = 0;

/* 4 字节指针槽侧表 (键 = 槽地址, 值 = 真实指针), 容量见 gt13_rt.h 的 GT13_PTR_SIDE_CAP. */
uint32_t g_gt13PtrSlotKeys[GT13_PTR_SIDE_CAP] = {0};
uintptr_t g_gt13PtrSlotVals[GT13_PTR_SIDE_CAP] = {0};
uint32_t g_gt13PtrSideCount = 0;
