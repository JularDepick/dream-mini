// GAMEPLAY-01: ClientManagerMobile 启动链上的 15 个外部依赖桩.
// 用 cmstub_ 前缀与 common/stubs.h 的 stub_ 体系隔离, 避免同名重复定义;
// 后续批次把对应类补上后, 把这里的调用点换成真实调用即可, 调用方不改.
#ifndef ENGINE_GAME_CM_MOBILE_STUBS_H
#define ENGINE_GAME_CM_MOBILE_STUBS_H

#include <stdint.h>

extern "C" int cmstub_CameraManager_initGameCamera_2(...);
extern "C" int cmstub_CameraManager_new(...);
extern "C" int cmstub_ClientCSMgr_new(...);
extern "C" int cmstub_Mini_HttpReportMgr_setEnv(...);
extern "C" int cmstub_Ogre_FileManager_gamePath2StdioPath(...);
extern "C" int cmstub_Ogre_FileManager_installPatch(...);
extern "C" int cmstub_Ogre_FileManager_makeStdioDir(...);
extern "C" int cmstub_Ogre_Root_Initlize(...);
extern "C" int cmstub_Ogre_SetClientEnv(...);
extern "C" int cmstub_Ogre_ShowImagePicker(...);
extern "C" int cmstub_Ogre_new_Root(...);
extern "C" int cmstub_SandBoxManager_new(...);
extern "C" int cmstub_StatisticsTools_gameAction(...);
extern "C" int cmstub_StatisticsTools_getInstance(...);
extern "C" int cmstub_XMLData_string_assign(...);

#endif
