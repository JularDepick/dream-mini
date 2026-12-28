#include "cm_mobile_stubs.h"
#include "gen/game/StatisticsTools.h"

extern "C" int cmstub_CameraManager_initGameCamera_2(...) { return 0; }
extern "C" int cmstub_CameraManager_new(...) { return 0; }
extern "C" int cmstub_ClientCSMgr_new(...) { return 0; }
extern "C" int cmstub_Mini_HttpReportMgr_setEnv(...) { return 0; }
extern "C" int cmstub_Ogre_FileManager_gamePath2StdioPath(...) { return 0; }
extern "C" int cmstub_Ogre_FileManager_installPatch(...) { return 0; }
extern "C" int cmstub_Ogre_FileManager_makeStdioDir(...) { return 0; }
extern "C" int cmstub_Ogre_Root_Initlize(...) { return 0; }
extern "C" int cmstub_Ogre_SetClientEnv(...) { return 0; }
extern "C" int cmstub_Ogre_ShowImagePicker(...) { return 0; }
extern "C" int cmstub_Ogre_new_Root(...) { return 0; }
extern "C" int cmstub_SandBoxManager_new(...) { return 0; }
extern "C" int cmstub_StatisticsTools_gameAction(...) { return 0; }
extern "C" int cmstub_StatisticsTools_getInstance(...) {
  return StatisticsTools::getInstance();
}
extern "C" int cmstub_XMLData_string_assign(...) { return 0; }
