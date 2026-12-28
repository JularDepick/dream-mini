// LUA-01 批内跨类桩定义, 见 lua_batch_stubs.h.
#include "gen/lua/lua_batch_stubs.h"

#include <cstdarg>

#include "game/GameEventQue.h"
#include "gen/net/netrt_globals.h"

extern "C" intptr_t lua_stub_Array_Array(...) { return 0; }
extern "C" intptr_t lua_stub_Array_Array_2(...) { return 0; }
extern "C" intptr_t lua_stub_Array_import(...) { return 0; }
extern "C" intptr_t lua_stub_Array_json(...) { return 0; }
extern "C" intptr_t lua_stub_Array_parse(...) { return 0; }
extern "C" intptr_t lua_stub_Array_size(...) { return 0; }
extern "C" intptr_t lua_stub_ClientCSMgr_getCltTye(...) { return 0; }
extern "C" intptr_t lua_stub_ClientCSMgr_getDeviceID(...) { return 0; }
extern "C" intptr_t lua_stub_ClientCSMgr_getOpenString(...) { return 0; }
extern "C" intptr_t lua_stub_ClientCSMgr_getPasswd(...) { return 0; }
extern "C" intptr_t lua_stub_ClientCSMgr_removeAccAndHistoryArchiveByUin(...) { return 0; }
extern "C" intptr_t lua_stub_FileManager_getStdioRoot(...) { return 0; }
extern "C" intptr_t lua_stub_FileManager_isStdioDirExist(...) { return 0; }
extern "C" intptr_t lua_stub_FileManager_makeStdioDir(...) { return 0; }
extern "C" intptr_t lua_stub_GameEventQue_allocEvent(...) {
  GameEventQue *que = netrt::gameEventQue();
  return que != 0 ? static_cast<intptr_t>(que->allocEvent()) : 0;
}
extern "C" intptr_t lua_stub_GameEventQue_pushEvent(...) {
  va_list ap;
  va_start(ap, 0);
  (void)va_arg(ap, uintptr_t);
  auto *event = (GameEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  GameEventQue *que = netrt::gameEventQue();
  if (que != 0) que->pushEvent(event);
  return 0;
}
extern "C" intptr_t lua_stub_LockSection_Lock(...) { return 0; }
extern "C" intptr_t lua_stub_LockSection_LockSection(...) { return 0; }
extern "C" intptr_t lua_stub_LockSection_Unlock(...) { return 0; }
extern "C" intptr_t lua_stub_ObserverEventManager_OnTriggerEvent(...) { return 0; }
extern "C" intptr_t lua_stub_Ogre_GetMachineLocation(...) { return 0; }
extern "C" intptr_t lua_stub_Ogre_LogMessage(...) { return 0; }
extern "C" intptr_t lua_stub_Ogre_LogSetCurParam(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventData_SSEventData(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventData_dtor(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventDefault_dtor(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventData_RegEvent(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventData_UnregEvent(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventData_OnEvent(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventData_UnregAllEvents(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventDefault_LoadEvents(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventDefault_ReleaseEvents(...) { return 0; }
extern "C" intptr_t lua_stub_SSEventDefault_SSEventDefault(...) { return 0; }
extern "C" intptr_t lua_stub_ScriptVM_game(...) { return 0; }
extern "C" intptr_t lua_stub_ScriptVM_getLuaState(...) { return 0; }
extern "C" intptr_t lua_stub_Value_reset(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x00642364(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x00642430(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x006425c8(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x00730dd8(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x008250bc(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x018702cc(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x01871148(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x0187157c(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x01871e10(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x01871e84(...) { return 0; }
extern "C" intptr_t lua_stub_func_0x018722e4(...) { return 0; }
extern "C" intptr_t lua_stub_jsonxx_assertion(...) { return 0; }