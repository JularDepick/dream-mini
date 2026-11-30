// LUA-01 批内跨类桩: 由 temp/lua01/tools/mkstub.py 按合并后函数体里出现的调用点生成.
// 返回类型统一 intptr_t, 参数变参, 避免与其它批次同名桩冲突(前缀 lua_stub_).
#ifndef CODEGEN_LUA_BATCH_STUBS_H
#define CODEGEN_LUA_BATCH_STUBS_H
#include <stdint.h>

extern "C" {
intptr_t lua_stub_Array_Array(...);
intptr_t lua_stub_Array_Array_2(...);
intptr_t lua_stub_Array_import(...);
intptr_t lua_stub_Array_json(...);
intptr_t lua_stub_Array_parse(...);
intptr_t lua_stub_Array_size(...);
intptr_t lua_stub_ClientCSMgr_getCltTye(...);
intptr_t lua_stub_ClientCSMgr_getDeviceID(...);
intptr_t lua_stub_ClientCSMgr_getOpenString(...);
intptr_t lua_stub_ClientCSMgr_getPasswd(...);
intptr_t lua_stub_ClientCSMgr_removeAccAndHistoryArchiveByUin(...);
intptr_t lua_stub_FileManager_getStdioRoot(...);
intptr_t lua_stub_FileManager_isStdioDirExist(...);
intptr_t lua_stub_FileManager_makeStdioDir(...);
intptr_t lua_stub_GameEventQue_allocEvent(...);
intptr_t lua_stub_GameEventQue_pushEvent(...);
intptr_t lua_stub_LockSection_Lock(...);
intptr_t lua_stub_LockSection_LockSection(...);
intptr_t lua_stub_LockSection_Unlock(...);
intptr_t lua_stub_ObserverEventManager_OnTriggerEvent(...);
intptr_t lua_stub_Ogre_GetMachineLocation(...);
intptr_t lua_stub_Ogre_LogMessage(...);
intptr_t lua_stub_Ogre_LogSetCurParam(...);
intptr_t lua_stub_SSEventData_SSEventData(...);
intptr_t lua_stub_SSEventData_dtor(...);
intptr_t lua_stub_SSEventDefault_dtor(...);
intptr_t lua_stub_SSEventData_RegEvent(...);
intptr_t lua_stub_SSEventData_UnregEvent(...);
intptr_t lua_stub_SSEventData_OnEvent(...);
intptr_t lua_stub_SSEventData_UnregAllEvents(...);
intptr_t lua_stub_SSEventDefault_LoadEvents(...);
intptr_t lua_stub_SSEventDefault_ReleaseEvents(...);
intptr_t lua_stub_SSEventDefault_SSEventDefault(...);
intptr_t lua_stub_ScriptVM_game(...);
intptr_t lua_stub_ScriptVM_getLuaState(...);
intptr_t lua_stub_Value_reset(...);
intptr_t lua_stub_func_0x00642364(...);
intptr_t lua_stub_func_0x00642430(...);
intptr_t lua_stub_func_0x006425c8(...);
intptr_t lua_stub_func_0x00730dd8(...);
intptr_t lua_stub_func_0x008250bc(...);
intptr_t lua_stub_func_0x018702cc(...);
intptr_t lua_stub_func_0x01871148(...);
intptr_t lua_stub_func_0x0187157c(...);
intptr_t lua_stub_func_0x01871e10(...);
intptr_t lua_stub_func_0x01871e84(...);
intptr_t lua_stub_func_0x018722e4(...);
intptr_t lua_stub_func_0x018858cc(...);
intptr_t lua_stub_jsonxx_assertion(...);
}

#endif