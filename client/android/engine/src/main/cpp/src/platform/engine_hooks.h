// 平台适配层对外部引擎子系统的受控桩.
// PLATFORM-01 只自写平台适配子系统; 被它调用的引擎侧函数(Ogre 转发层, 游戏事件队列,
// 账号数据, 补丁管理, 输入管理器, 脚本虚拟机)尚未重建, 因此统一在此声明并由
// engine_hooks.cpp 提供带日志的桩, 后续批次用真实实现替换同名函数即可, 调用方不改.
//
// 虚表槽位: 原库全局 g_app(0x01BF8410) 指向 ClientManager 派生对象, JNI 层按 vptr 偏移
// 直接派发. 本文件把每个派发点写成具名函数, 并在注释里保留原偏移, 见 docs 与
// 工程文档 的完整 81 槽位表.
#ifndef ENGINE_PLATFORM_ENGINE_HOOKS_H
#define ENGINE_PLATFORM_ENGINE_HOOKS_H

#include <string>

namespace engine {

// ---------- 日志 ----------
// 原库 Ogre::LogSetCurParam(char const* file, int line, int level) + Ogre::LogMessage(char const* fmt, ...)
enum LogLevel {
    kLogDebug = 0,
    kLogInfo = 1,
    kLogWarn = 2,
    kLogError = 4
};

void LogSetCurParam(const char* file, int line, int level);
void LogMessage(const char* fmt, ...);

// ---------- 应用对象派发 (原库 g_app 虚表) ----------
// 每个函数对应一次 vptr 偏移派发, 偏移写在注释里.
void AppOnTerminate();                       // +0x0c slot 3
void AppOnResetRender(int width, int height); // +0x10 slot 4
void AppOnStart();                           // +0x14 slot 5
void AppOnStop();                            // +0x18 slot 6
void AppOnPause();                           // +0x1c slot 7
void AppOnResume();                          // +0x20 slot 8
void AppOnIdle();                            // +0x24 slot 9
void AppOnBackPressed();                     // +0x28 slot 10
void AppOnNewIntent(const char* intent);     // +0x2c slot 11
void AppOnTouchPressed(int count, int* ids, float* xs, float* ys);    // +0x30 slot 12
void AppOnTouchReleased(int count, int* ids, float* xs, float* ys);   // +0x34 slot 13
void AppOnTouchMoved(int count, int* ids, float* xs, float* ys);      // +0x38 slot 14
void AppOnTouchCancelled(int count, int* ids, float* xs, float* ys);  // +0x3c slot 15
void AppShowUpdateFrame(const char* url, int a, int b, int c);        // +0x40 slot 16
void AppGetIps(const char* a, const char* b);                         // +0x44 slot 17
void AppSetGameData(const char* data, int len);                       // +0x48 slot 18
void AppOnNetwork(int state);                                         // +0x5c slot 23
void AppCallLuaString(const char* text);                              // +0x64 slot 25
void AppPostOnCtrlCallback(const char* a, const char* b);             // +0x68 slot 26
void AppSetAvailableRAM(long ram);                                    // +0x6c slot 27
void AppOnStatisticsAdEvent(const char* event, int value);            // +0x74 slot 29
void AppOnTakeARAvatar(const char* path, int flag);                   // +0x78 slot 30
void AppChkRoomTicks();                                               // +0x84 slot 33
void AppCreate(const char* a, void* b, const char* c, const char* d, const char* e); // +0x8c slot 35
// 原库 CommonNatives.GetStringDef 走 g_app->vptr[0x70]; 槽位 28 = ClientManager::getInfostr(int).
const char* AppGetStringDef(int id);
// 原库 NativeInit 里 g_app->vptr[0x08](path1, path2, flag, 0, 0, 0); (槽位 2 = onInitialize)
void AppInitialize(const char* dataPath, const char* resPath, int flag);
// 原库 NativeInit 尾段把设备宽高换算成 float 写入全局.
void SetGameDeviceSize(float width, float height);
void AppCreateEx(const char* a, void* b, const char* c, const char* d, const char* e,
                 const char* f);                                      // +0x90 slot 36
void AppDoFrame();                                                    // +0xb0 slot 44
int  AppGetPlatform();                                                // +0xd8 slot 54? 见 AndroidClientManager
bool AppIsAndroid();                                                  // +0xcc slot 51
bool AppIsPC();                                                       // +0xc8 slot 50
bool AppIsMobile();                                                   // +0xc4 slot 49
const char* AppGetPlatformStr();                                      // +0xdc slot 55
int  AppGetPlatformId();                                              // +0x134 slot 77
void AppOnHandleGameEvent(void* event);                               // +0x13c slot 79
void AppGetFacebookInfo(const char* a, const char* b);                // +0x4c slot 19
void AppOnGetOneTraceItem(const char* a, const char* b, int c);       // +0x54 slot 21
void AppDestroyInstance();                                            // 原库 NativeOnTerm 里的删除析构

// 应用是否已创建: 对应原库 g_app != 0 判定.
bool AppExists();

// ---------- Ogre 平台转发层 ----------
// 原库 OgreMainExt 的 Ogre::* 平台转发函数, 内部再走 JNI 到 Java 侧.
void OgreOnInitAdvertisementsSDK(int mode);
void OgreOnAdvertisementsLoadStatus(int adType, int slot, int status, int extra, int flag);
void OgreOnLoadSdkAD(int adType, int slot, int c, int d, int e);
void OgreOnGetSdkAdvertisementsInfo(std::string* out, int adType, int slot);
void OgreOnSdkAdvertisementsShow(int adType, int slot, int c, int d, int e);
void OgreOnSdkAdvertisementsOnClick(int adType, int slot, int c, int d, int e);
int  OgreOnReqSdkAD(const char* adName, int adType, int slot, int extra);
void OgreOnPlayAdSuccessCallback(int code);
void OgreOnRespWatchAD(int code);
void OgreOnCameraQRScanned(int type, const char* text);
void OgreOnImagePicked(int result);
void OgreGamePay(int a, const char* b, float c, const char* d, int e, const char* f);
int  OgreGameApiId();
void OgreOppoHyperBoostGameActionLoading(int mode);
void OgreGetMachineLocation(std::string* out);
void OgreWindowBrowserOpenWebpage(const char* url, int a, int b, int c, int d);
void OgreWindowBrowserCloseWebpage();
void OgreWindowBrowserShowWebpage();
void OgreBrowserShowWebpage(const char* url, int a, int b, int c);
void OgreShowCameraQRScanner(const char* param);
void OgreQueryContactPersons(const char* param);
void OgreGetContactPerson(std::string* out, int index);
void OgreShareToQQ(const char* a, const char* b, const char* c, const char* d);
void OgreOpenQQBuLuo();
void OgreOpenQQVip(int a, int b);
void OgreGetQQUserInfo();
void OgreGetPackageName();
void OgreAddQQFriend(const char* a, const char* b, const char* c);
void OgreCheckQQLogin(bool flag);
void OgreOnOmletDeepLink(int uin, const char* roomPw);
void OgreOnSdkLogin();
void OgreOnSdkSwitch();
void OgreOnSdkLogout();
void OgreOnSdkForum();
void OgreOnSdkGameCenter();
void OgreOnSdkRealNameAuth();
void OgreOnSdkLogin_2(int mode);
void OgreOnSdkAccountBinding(int mode);
void OgreOnSetSdkRoleInfo(const char* a, const char* b, int c, int d);
void OgreOnSetSdkFloatMenu(int mode);
bool OgreIsSdkToStartGame();
void OgreSetPayExtendParams(int a, char* buf, int size);
bool OgreGameHasTPPay();
void OgreGameMoreGame();
void OgreStartOnlineShare(const char* a, const char* path, const char* b, const char* c,
                          const char* d);
void OgreStartMiniwShare(const char* a, const char* path, const char* b, const char* c,
                         const char* d);
void OgreSetSaveMemory(int value);

// Ogre::ScriptVM 转发: game() 取脚本虚拟机实例, callFunction 调 Lua 函数.
// 参数按 Lua 栈值传递, 这里用 void* 承载与原库一致的 "取地址传参" 方式.
void* ScriptVMGame();
void ScriptVMCallFunction(void* vm, const char* name, const char* sig, ...);

// Ogre::FileManager::gamePath2StdioPath
void FileManagerGamePath2StdioPath(std::string* out, const std::string& in);

// Ogre::InputManager
void InputManagerOnChar(const char* text, int len);
void InputManagerOnLostFocus();
// 原库 Ogre::InputManager::getInitialInput(): 返回待取文本, 无内容时返回 0.
void InputManagerGetInitialInput(std::string* out);

// Ogre::Root::resetRenderSystem
void RootResetRenderSystem(int width, int height, int extra);

// Ogre::ResourceManager::setSaveMemory
void ResourceManagerSetSaveMemory(bool value);

// ---------- 游戏事件队列 ----------
void GameEventQuePostWatchADResult(int code);
void GameEventQuePostPayResult(int code, const char* a, const char* b);
void GameEventQuePostTPLoginResult(int code, const char* uid, const char* token,
                                   const char* userName);

// ---------- ClientManager 单例访问 ----------
int  ClientManagerGetApiId();
int  ClientManagerClientVersion();
void ClientManagerSetIsIpv6Env(bool value);
void ClientManagerGetGameData();
void ClientManagerSetGameData(const char* data, int len);

// ---------- 账号数据 ----------
void AccountDataGetPayExtendParams(std::string* out);
void AccountDataNotifyServerClearCharge();

// ---------- 渠道与设备 ----------
bool ChannelListIsCollapsableDevice();
// 渠道包名判定: 包名在允许表内即通过, matchPackage 与 matchPackage_2 共用此判定.
bool ChannelListIsAcceptedPackage(const char* packageName);
bool ChannelListMatchPackage(const char* packageName);
// 原库 nativeVerifyPackage 走 ChannelList::matchPackage_2, 与 matchPackage 是两套判定.
bool ChannelListMatchPackageEx(const char* packageName);
// 原库 CommonNatives.GetShareParams 走 SnapshotForShare::getParam(int).
const char* SnapshotGetShareParam(int index);
int  GetDeviceModelNeedRenderFixJNI();
int  getGameDeviceWidthJNI();
int  getGameDeviceHeightJNI();

// ---------- 补丁管理 ----------
void PatchManagerSetPatchStatus(int a, int b, int c);
void PatchManagerSetPatchList(const std::string& list);

// ---------- AR ----------
bool AbsBodyARExists();
void AbsBodyARSetARMode(bool arMode);
void AbsBodyAROnChooseKeyFrameFile(const std::string& path);
void AbsBodyARReadTPose();
void AbsBodyARUpdate();
// 原库 AbsBodyAR 虚表 +0x04 的骨架数据回调.
void AbsBodyAROnSkeletonData(void* data);

// 原库 HWBodyARSDKData 的取用/填充/回收, 属于 AR 子系统, 这里只给带日志的空实现.
void* HWBodyARSDKDataObtain();
void HWBodyARSDKDataSetInt(void* data, int offset, int value);
void HWBodyARSDKDataSetCoordinates(void* data, const float* values, int count);
void HWBodyARSDKDataSetConfidences(void* data, const float* values, int count);
void HWBodyARSDKDataSetExistences(void* data, const int* values, int count);
void HWBodyARSDKDataSetViewMatrix(void* data, const float* values, int count);
void HWBodyARSDKDataSetCenter(void* data, const float* values, int count);
void HWBodyARSDKDataRecycle(void* data);
void AbsBodyARCreate();
void AbsBodyARToluaOpen();

// ---------- 杂项 ----------
void InitAndroidCurlOpensslLocks();
long long CurrentTimeSeconds();

// MD5 十六进制摘要, 原库为函数指针 gFunc_getmd5.
std::string Md5Hex(const std::string& input);

// 最小 JSON 字段读写, 替代原库 jsonxx 在 URL 鉴权里的用法:
// 只处理 "key": 后面的字符串或数字, 不做嵌套对象.
bool JsonGetString(const std::string& json, const char* key, std::string* out);
void JsonSetString(std::string* json, const char* key, const std::string& value);
void JsonSetNumber(std::string* json, const char* key, double value);

// 平台层自己持有的全局状态: 对应原库 PlatformSdkManager 单例与 URL 鉴权缓存.
extern std::string g_shareLink;
extern bool g_shareEnabled;

}  // namespace engine

#endif
