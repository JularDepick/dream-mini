// 平台适配层外部依赖的受控桩实现.
// 每个桩第一次被调用时打一条日志(含原库偏移), 之后静默, 避免每帧刷屏;
// 返回值取明确的 "无副作用" 默认值(0 / false / 空串), 不用 0 冒充成功.
#include <android/log.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

#include "platform/engine_hooks.h"
#include "game/ClientManager.h"
#include "game/app_instance.h"

namespace engine {

namespace {

const char* const kTag = "engine";

// 当前日志上下文: 由 LogSetCurParam 记录, LogMessage 输出时带上.
const char* g_logFile = "";
int g_logLine = 0;
int g_logLevel = kLogInfo;

// 设备宽高: 原库在 NativeInit / AndroidClientManager 构造里写入的全局.
float g_deviceWidth = 0.0f;
float g_deviceHeight = 0.0f;

// 每个桩只报一次, 便于上机时看 "谁还在走桩".
struct OnceFlag {
    bool reported;
};

void ReportOnce(OnceFlag* flag, const char* what)
{
    if (flag != nullptr && !flag->reported) {
        flag->reported = true;
        __android_log_print(ANDROID_LOG_INFO, kTag, "桩: %s", what);
    }
}

}  // namespace

void LogSetCurParam(const char* file, int line, int level)
{
    g_logFile = (file != nullptr) ? file : "";
    g_logLine = line;
    g_logLevel = level;
}

void LogMessage(const char* fmt, ...)
{
    if (fmt == nullptr) {
        return;
    }
    char buf[1024];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);

    int prio = ANDROID_LOG_INFO;
    if (g_logLevel >= kLogError) {
        prio = ANDROID_LOG_ERROR;
    } else if (g_logLevel >= kLogWarn) {
        prio = ANDROID_LOG_WARN;
    } else if (g_logLevel <= kLogDebug) {
        prio = ANDROID_LOG_DEBUG;
    }
    const char* base = strrchr(g_logFile, '/');
    base = (base != nullptr) ? base + 1 : g_logFile;
    __android_log_print(prio, kTag, "%s:%d %s", base, g_logLine, buf);
}

// ---------- 应用对象派发 (GAMEPLAY-01 起为真实派发) ----------
// 原库 g_app(0x01BF8410) 指向 AndroidClientManager 派生对象; 这里的每个函数都是一次
// 虚表派发, 编译后即 g_app->vptr[槽位*4]. 应用对象未创建时退回 PLATFORM-01 的一次性日志桩,
// 保证 NativeInit 之前的调用不会崩. 槽位偏移按 工程文档
// (由原库 vtable for ClientManager @0x01B62198 导出) 标注.

static OnceFlag g_onceTerminate;
static OnceFlag g_onceResetRender;
static OnceFlag g_onceStart;
static OnceFlag g_onceStop;
static OnceFlag g_oncePause;
static OnceFlag g_onceResume;
static OnceFlag g_onceIdle;
static OnceFlag g_onceBackPressed;
static OnceFlag g_onceNewIntent;
static OnceFlag g_onceTouch;
static OnceFlag g_onceShowUpdateFrame;
static OnceFlag g_onceGetIps;
static OnceFlag g_onceSetGameData;
static OnceFlag g_onceNetwork;
static OnceFlag g_onceLua;
static OnceFlag g_onceCtrlCallback;
static OnceFlag g_onceAvailableRAM;
static OnceFlag g_onceAdEvent;
static OnceFlag g_onceARAvatar;
static OnceFlag g_onceRoomTicks;
static OnceFlag g_onceCreate;
static OnceFlag g_onceDoFrame;
static OnceFlag g_onceMisc;

bool AppExists()
{
    return AppObject() != nullptr;
}

// vt[3] +0x0c
void AppOnTerminate()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceTerminate, "App::onTerminate (+0x0c)"); return; }
    app->onTerminate();
}

// vt[4] +0x10
void AppOnResetRender(int width, int height)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceResetRender, "App::onResetRender (+0x10)"); return; }
    app->onResetRender(width, height);
}

// vt[5] +0x14
void AppOnStart()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceStart, "App::onStart (+0x14)"); return; }
    app->onStart();
}

// vt[6] +0x18
void AppOnStop()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceStop, "App::onStop (+0x18)"); return; }
    app->onStop();
}

// vt[7] +0x1c
void AppOnPause()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_oncePause, "App::onPause (+0x1c)"); return; }
    app->onPause();
}

// vt[8] +0x20
void AppOnResume()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceResume, "App::onResume (+0x20)"); return; }
    app->onResume();
}

// vt[9] +0x24
void AppOnIdle()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceIdle, "App::onIdle (+0x24)"); return; }
    app->onIdle();
}

// vt[10] +0x28
void AppOnBackPressed()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceBackPressed, "App::onBackPressed (+0x28)"); return; }
    app->onBackPressed();
}

// vt[11] +0x2c
void AppOnNewIntent(const char* intent)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceNewIntent, "App::onNewIntent (+0x2c)"); return; }
    app->onNewIntent((uintptr_t)intent);
}

// vt[12] +0x30
void AppOnTouchPressed(int count, int* ids, float* xs, float* ys)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceTouch, "App::onTouchPressed (+0x30)"); return; }
    app->onTouchPressed(count, (uintptr_t)ids, (uintptr_t)xs, (uintptr_t)ys);
}

// vt[13] +0x34
void AppOnTouchReleased(int count, int* ids, float* xs, float* ys)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceTouch, "App::onTouchReleased (+0x34)"); return; }
    app->onTouchReleased(count, (uintptr_t)ids, (uintptr_t)xs, (uintptr_t)ys);
}

// vt[14] +0x38
void AppOnTouchMoved(int count, int* ids, float* xs, float* ys)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceTouch, "App::onTouchMoved (+0x38)"); return; }
    app->onTouchMoved(count, (uintptr_t)ids, (uintptr_t)xs, (uintptr_t)ys);
}

// vt[15] +0x3c
void AppOnTouchCancelled(int count, int* ids, float* xs, float* ys)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceTouch, "App::onTouchCancelled (+0x3c)"); return; }
    app->onTouchCancelled(count, (uintptr_t)ids, (uintptr_t)xs, (uintptr_t)ys);
}

// vt[16] +0x40
void AppShowUpdateFrame(const char* url, int a, int b, int c)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceShowUpdateFrame, "App::showUpdateFrame (+0x40)"); return; }
    app->showUpdateFrame((uintptr_t)url, a, b, c);
}

// vt[17] +0x44
void AppGetIps(const char* a, const char* b)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceGetIps, "App::getIps (+0x44)"); return; }
    app->getIps((uintptr_t)a, (uintptr_t)b);
}

// vt[18] +0x48
void AppSetGameData(const char* data, int len)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceSetGameData, "App::setGameData (+0x48)"); return; }
    app->setGameData((uintptr_t)data, len);
}

// vt[23] +0x5c
void AppOnNetwork(int state)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceNetwork, "App::onNetwork (+0x5c)"); return; }
    app->onNetwork(state);
}

// vt[25] +0x64
void AppCallLuaString(const char* text)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceLua, "App::callLuaString (+0x64)"); return; }
    app->callLuaString((uintptr_t)text);
}

// vt[26] +0x68
void AppPostOnCtrlCallback(const char* a, const char* b)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceCtrlCallback, "App::postOnCtrlCallback (+0x68)"); return; }
    app->postOnCtrlCallback((uintptr_t)a, (uintptr_t)b);
}

// vt[27] +0x6c
void AppSetAvailableRAM(long ram)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceAvailableRAM, "App::setAvailableRAM (+0x6c)"); return; }
    app->setAvailableRAM(ram);
}

// vt[29] +0x74
void AppOnStatisticsAdEvent(const char* event, int value)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceAdEvent, "App::onStatisticsAdEvent (+0x74)"); return; }
    app->onStatisticsAdEvent((uintptr_t)event, value);
}

// vt[30] +0x78
void AppOnTakeARAvatar(const char* path, int flag)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceARAvatar, "App::onTakeARAvatar (+0x78)"); return; }
    app->onTakeARAvatar((uintptr_t)path, flag);
}

// vt[33] +0x84
void AppChkRoomTicks()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceRoomTicks, "App::chkRoomTicks (+0x84)"); return; }
    app->chkRoomTicks();
}

// 原库这一层是 Ogre::CreateApplication(): 构造 AndroidClientManager 并写 g_app.
void AppCreate(const char* a, void* b, const char* c, const char* d, const char* e)
{
    (void)a; (void)b; (void)c; (void)d; (void)e;
    ReportOnce(&g_onceCreate, "App::create (Ogre::CreateApplication)");
    AppCreateObject();
}

// vt[36] +0x90
void AppCreateEx(const char* a, void* b, const char* c, const char* d, const char* e,
                 const char* f)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceCreate, "App::createEx (+0x90)"); return; }
    app->createEx(a, b, c, d, e, f);
}

// vt[42] +0xa8
void AppDoFrame()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceDoFrame, "App::doFrame (+0xa8)"); return; }
    app->doFrame();
}

// vt[28] +0x70: 原库返回 const char*, 本重建里 getInfostr 的返回类型在 mangled 名里不可见,
// 参考实现按 int 给出, 这里按指针还原.
const char* AppGetStringDef(int id)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceMisc, "App::getInfostr (+0x70)"); return ""; }
    return (const char*)(uintptr_t)app->getInfostr(id);
}

// vt[2] +0x08
void AppInitialize(const char* dataPath, const char* resPath, int flag)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceCreate, "App::onInitialize (+0x08)"); return; }
    app->onInitialize((uintptr_t)dataPath, (uintptr_t)resPath, flag, (uintptr_t)nullptr, (uintptr_t)nullptr, (uintptr_t)nullptr);
}

void SetGameDeviceSize(float width, float height)
{
    g_deviceWidth = width;
    g_deviceHeight = height;
}
// vt[53] +0xd4
int AppGetPlatform()
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceMisc, "App::getPlatform"); return 2; }
    return app->getPlatform();
}
// vt[49] +0xc4
bool AppIsAndroid()
{
    ClientManager* app = AppObject();
    return (app != nullptr) ? app->isAndroid() : true;
}
// vt[48] +0xc0
bool AppIsPC()
{
    ClientManager* app = AppObject();
    return (app != nullptr) ? app->isPC() : false;
}
// vt[47] +0xbc
bool AppIsMobile()
{
    ClientManager* app = AppObject();
    return (app != nullptr) ? app->isMobile() : true;
}
// vt[54] +0xd8
const char* AppGetPlatformStr()
{
    ClientManager* app = AppObject();
    return (app != nullptr) ? app->getPlatformStr() : "android";
}
// vt[74] +0x128
int AppGetPlatformId()
{
    ClientManager* app = AppObject();
    return (app != nullptr) ? app->getPlatformId() : 1;
}
// vt[77] +0x134
void AppOnHandleGameEvent(void* event)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceMisc, "App::onHandleGameEvent (+0x134)"); return; }
    app->onHandleGameEvent((uintptr_t)event);
}
// vt[19] +0x4c
void AppGetFacebookInfo(const char* a, const char* b)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceMisc, "App::GetFacebookInfo (+0x4c)"); return; }
    app->GetFacebookInfo((uintptr_t)a, (uintptr_t)b);
}
// vt[21] +0x54
void AppOnGetOneTraceItem(const char* a, const char* b, int c)
{
    ClientManager* app = AppObject();
    if (app == nullptr) { ReportOnce(&g_onceMisc, "App::onGetOneTraceItem (+0x54)"); return; }
    app->onGetOneTraceItem((uintptr_t)a, (uintptr_t)b, c);
}
// 原库 NativeOnTerm 里对 g_app 的删除析构
void AppDestroyInstance()
{
    AppDestroyObject();
}

// ---------- Ogre 平台转发层 ----------

static OnceFlag g_onceOgre;

#define ENGINE_STUB_VOID(fn, what, params) \
    void fn params                            \
    {                                         \
        ReportOnce(&g_onceOgre, what);        \
    }

ENGINE_STUB_VOID(OgreOnInitAdvertisementsSDK, "Ogre::OnInitAdvertisementsSDK(int)", (int mode))
ENGINE_STUB_VOID(OgreOnAdvertisementsLoadStatus, "Ogre::OnAdvertisementsLoadStatus",
                 (int adType, int slot, int status, int extra, int flag))
ENGINE_STUB_VOID(OgreOnLoadSdkAD, "Ogre::OnLoadSdkAD",
                 (int adType, int slot, int c, int d, int e))
ENGINE_STUB_VOID(OgreOnSdkAdvertisementsShow, "Ogre::OnSdkAdvertisementsShow",
                 (int adType, int slot, int c, int d, int e))
ENGINE_STUB_VOID(OgreOnSdkAdvertisementsOnClick, "Ogre::OnSdkAdvertisementsOnClick",
                 (int adType, int slot, int c, int d, int e))
ENGINE_STUB_VOID(OgreOnPlayAdSuccessCallback, "Ogre::OnPlayAdSuccessCallback(int)", (int code))
ENGINE_STUB_VOID(OgreGamePay, "Ogre::GamePay",
                 (int a, const char* b, float c, const char* d, int e, const char* f))
ENGINE_STUB_VOID(OgreOppoHyperBoostGameActionLoading, "Ogre::OppoHyperBoostGameActionLoading(int)",
                 (int mode))
ENGINE_STUB_VOID(OgreWindowBrowserOpenWebpage, "Ogre::WindowBrowserOpenWebpage",
                 (const char* url, int a, int b, int c, int d))
ENGINE_STUB_VOID(OgreWindowBrowserCloseWebpage, "Ogre::WindowBrowserCloseWebpage", ())
ENGINE_STUB_VOID(OgreWindowBrowserShowWebpage, "Ogre::WindowBrowserShowWebpage", ())
ENGINE_STUB_VOID(OgreBrowserShowWebpage, "Ogre::BrowserShowWebpage",
                 (const char* url, int a, int b, int c))
ENGINE_STUB_VOID(OgreShowCameraQRScanner, "Ogre::ShowCameraQRScanner(char const*)",
                 (const char* param))
ENGINE_STUB_VOID(OgreQueryContactPersons, "Ogre::QueryContactPersons(char const*)",
                 (const char* param))
ENGINE_STUB_VOID(OgreShareToQQ, "Ogre::ShareToQQ",
                 (const char* a, const char* b, const char* c, const char* d))
ENGINE_STUB_VOID(OgreOpenQQBuLuo, "Ogre::OpenQQBuLuo", ())
ENGINE_STUB_VOID(OgreOpenQQVip, "Ogre::OpenQQVip(int, int)", (int a, int b))
ENGINE_STUB_VOID(OgreGetQQUserInfo, "Ogre::GetQQUserInfo", ())
ENGINE_STUB_VOID(OgreGetPackageName, "Ogre::GetPackageName", ())
ENGINE_STUB_VOID(OgreAddQQFriend, "Ogre::AddQQFriend",
                 (const char* a, const char* b, const char* c))
ENGINE_STUB_VOID(OgreCheckQQLogin, "Ogre::CheckQQLogin(bool)", (bool flag))
ENGINE_STUB_VOID(OgreOnOmletDeepLink, "Ogre::OnOmletDeepLink", (int uin, const char* roomPw))
ENGINE_STUB_VOID(OgreOnSdkLogin, "Ogre::OnSdkLogin", ())
ENGINE_STUB_VOID(OgreOnSdkSwitch, "Ogre::OnSdkSwitch", ())
ENGINE_STUB_VOID(OgreOnSdkLogout, "Ogre::OnSdkLogout", ())
ENGINE_STUB_VOID(OgreOnSdkForum, "Ogre::OnSdkForum", ())
ENGINE_STUB_VOID(OgreOnSdkGameCenter, "Ogre::OnSdkGameCenter", ())
ENGINE_STUB_VOID(OgreOnSdkRealNameAuth, "Ogre::OnSdkRealNameAuth", ())
ENGINE_STUB_VOID(OgreOnSdkLogin_2, "Ogre::OnSdkLogin(int)", (int mode))
ENGINE_STUB_VOID(OgreOnSdkAccountBinding, "Ogre::OnSdkAccountBinding(int)", (int mode))
ENGINE_STUB_VOID(OgreOnSetSdkRoleInfo, "Ogre::OnSetSdkRoleInfo",
                 (const char* a, const char* b, int c, int d))
ENGINE_STUB_VOID(OgreOnSetSdkFloatMenu, "Ogre::OnSetSdkFloatMenu(int)", (int mode))
ENGINE_STUB_VOID(OgreGameMoreGame, "Ogre::GameMoreGame", ())
ENGINE_STUB_VOID(OgreStartOnlineShare, "Ogre::StartOnlineShare",
                 (const char* a, const char* path, const char* b, const char* c, const char* d))
ENGINE_STUB_VOID(OgreStartMiniwShare, "Ogre::StartMiniwShare",
                 (const char* a, const char* path, const char* b, const char* c, const char* d))
ENGINE_STUB_VOID(OgreSetSaveMemory, "Ogre::ResourceManager::setSaveMemory", (int value))
ENGINE_STUB_VOID(InputManagerOnLostFocus, "Ogre::InputManager::onLostFocus", ())
ENGINE_STUB_VOID(InitAndroidCurlOpensslLocks, "init_android_curl_openssllocks", ())
ENGINE_STUB_VOID(AbsBodyARSetARMode, "AbsBodyAR::setARMode", (bool arMode))
ENGINE_STUB_VOID(AbsBodyARCreate, "AbsBodyAR::create", ())
ENGINE_STUB_VOID(AbsBodyARToluaOpen, "AbsBodyAR::toluaOpen", ())
ENGINE_STUB_VOID(PatchManagerSetPatchStatus, "PatchManager::setPatchStatus", (int a, int b, int c))

#undef ENGINE_STUB_VOID

// ---------- AR 主体与骨架数据 ----------
// 原库 AbsBodyAR 由 PlatformSdkManager::createBodyAR 建立, 本批次只给带日志的空实现.

bool AbsBodyARExists()
{
    return false;
}

void AbsBodyARUpdate()
{
    ReportOnce(&g_onceMisc, "AbsBodyAR::update");
}

void AbsBodyAROnChooseKeyFrameFile(const std::string& path)
{
    (void)path;
    ReportOnce(&g_onceMisc, "AbsBodyAR::onChooseKeyFrameFile");
}

void AbsBodyARReadTPose()
{
    ReportOnce(&g_onceMisc, "AbsBodyAR::readTPose");
}

void AbsBodyAROnSkeletonData(void* data)
{
    (void)data;
    ReportOnce(&g_onceMisc, "AbsBodyAR::onSkeletonData");
}

void* HWBodyARSDKDataObtain()
{
    ReportOnce(&g_onceMisc, "HWBodyARSDKData::obtain");
    return nullptr;
}

void HWBodyARSDKDataSetInt(void* data, int offset, int value)
{
    (void)data;
    (void)offset;
    (void)value;
}

void HWBodyARSDKDataSetCoordinates(void* data, const float* values, int count)
{
    (void)data;
    (void)values;
    (void)count;
}

void HWBodyARSDKDataSetConfidences(void* data, const float* values, int count)
{
    (void)data;
    (void)values;
    (void)count;
}

void HWBodyARSDKDataSetExistences(void* data, const int* values, int count)
{
    (void)data;
    (void)values;
    (void)count;
}

void HWBodyARSDKDataSetViewMatrix(void* data, const float* values, int count)
{
    (void)data;
    (void)values;
    (void)count;
}

void HWBodyARSDKDataSetCenter(void* data, const float* values, int count)
{
    (void)data;
    (void)values;
    (void)count;
}

void HWBodyARSDKDataRecycle(void* data)
{
    (void)data;
}


void OgreOnGetSdkAdvertisementsInfo(std::string* out, int adType, int slot)
{
    (void)adType;
    (void)slot;
    if (out != nullptr) {
        out->clear();  // 无广告信息时原库回空串
    }
    ReportOnce(&g_onceOgre, "Ogre::OnGetSdkAdvertisementsInfo");
}

void OgreOnRespWatchAD(int code)
{
    (void)code;
    ReportOnce(&g_onceOgre, "Ogre::OnRespWatchAD");
}

void OgreOnCameraQRScanned(int type, const char* text)
{
    (void)type;
    (void)text;
    ReportOnce(&g_onceOgre, "Ogre::onCameraQRScanned");
}

void OgreOnImagePicked(int result)
{
    (void)result;
    ReportOnce(&g_onceOgre, "Ogre::onImagePicked");
}

int OgreOnReqSdkAD(const char* adName, int adType, int slot, int extra)
{
    (void)adName;
    (void)adType;
    (void)slot;
    (void)extra;
    ReportOnce(&g_onceOgre, "Ogre::OnReqSdkAD");
    return 0;  // 0 = SDK 未就绪
}

int OgreGameApiId()
{
    return 0;
}

void OgreGetMachineLocation(std::string* out)
{
    if (out != nullptr) {
        out->clear();
    }
    ReportOnce(&g_onceOgre, "Ogre::GetMachineLocation");
}

void OgreGetContactPerson(std::string* out, int index)
{
    (void)index;
    if (out != nullptr) {
        out->clear();
    }
    ReportOnce(&g_onceOgre, "Ogre::GetContactPerson");
}

bool OgreIsSdkToStartGame()
{
    ReportOnce(&g_onceOgre, "Ogre::IsSdkToStartGame");
    return false;
}

void OgreSetPayExtendParams(int a, char* buf, int size)
{
    (void)a;
    if (buf != nullptr && size > 0) {
        buf[0] = '\0';
    }
    ReportOnce(&g_onceOgre, "Ogre::SetPayExtendParams");
}

bool OgreGameHasTPPay()
{
    ReportOnce(&g_onceOgre, "Ogre::GameHasTPPay");
    return false;
}

void* ScriptVMGame()
{
    ReportOnce(&g_onceOgre, "Ogre::ScriptVM::game");
    return nullptr;
}

void ScriptVMCallFunction(void* vm, const char* name, const char* sig, ...)
{
    (void)vm;
    (void)name;
    (void)sig;
}

void FileManagerGamePath2StdioPath(std::string* out, const std::string& in)
{
    if (out != nullptr) {
        *out = in;
    }
}

void InputManagerOnChar(const char* text, int len)
{
    (void)text;
    (void)len;
    ReportOnce(&g_onceOgre, "Ogre::InputManager::onChar");
}

void InputManagerGetInitialInput(std::string* out)
{
    if (out != nullptr) {
        out->clear();
    }
    ReportOnce(&g_onceOgre, "Ogre::InputManager::getInitialInput");
}

void RootResetRenderSystem(int width, int height, int extra)
{
    (void)width;
    (void)height;
    (void)extra;
    ReportOnce(&g_onceOgre, "Ogre::Root::resetRenderSystem");
}

void ResourceManagerSetSaveMemory(bool value)
{
    (void)value;
    ReportOnce(&g_onceOgre, "Ogre::ResourceManager::setSaveMemory");
}

// ---------- 游戏事件队列 ----------

static OnceFlag g_onceEventQue;

void GameEventQuePostWatchADResult(int code)
{
    (void)code;
    ReportOnce(&g_onceEventQue, "GameEventQue::postWatchADResult");
}

void GameEventQuePostPayResult(int code, const char* a, const char* b)
{
    (void)code;
    (void)a;
    (void)b;
    ReportOnce(&g_onceEventQue, "GameEventQue::postPayResult");
}

void GameEventQuePostTPLoginResult(int code, const char* uid, const char* token,
                                   const char* userName)
{
    (void)code;
    (void)uid;
    (void)token;
    (void)userName;
    ReportOnce(&g_onceEventQue, "GameEventQue::postTPLoginResult");
}

// ---------- ClientManager / 账号 / 渠道 / 设备 ----------

int ClientManagerGetApiId()
{
    ReportOnce(&g_onceMisc, "ClientManager::getApiId");
    return 0;
}

int ClientManagerClientVersion()
{
    ReportOnce(&g_onceMisc, "ClientManager::clientVersion");
    return 0;
}

void ClientManagerSetIsIpv6Env(bool value)
{
    (void)value;
    ReportOnce(&g_onceMisc, "ClientManager::setIsIpv6Env");
}

void ClientManagerGetGameData()
{
    ReportOnce(&g_onceMisc, "ClientManager::getGameData");
}

void ClientManagerSetGameData(const char* data, int len)
{
    (void)data;
    (void)len;
    ReportOnce(&g_onceMisc, "ClientManager::setGameData");
}

void AccountDataGetPayExtendParams(std::string* out)
{
    if (out != nullptr) {
        out->clear();
    }
    ReportOnce(&g_onceMisc, "AccountData::getPayExtendParams");
}

void AccountDataNotifyServerClearCharge()
{
    ReportOnce(&g_onceMisc, "AccountData::notifyServerClearCharge");
}

bool ChannelListIsCollapsableDevice()
{
    ReportOnce(&g_onceMisc, "ChannelList::isCollapsableDevice");
    return false;
}

bool ChannelListIsAcceptedPackage(const char* packageName)
{
    /* 允许的包名表: 原版渠道包名用于对照原库行为, 自建包名是本项目自用构建的入口. */
    static const char* const kAcceptedPackages[] = {
        "com.minitech.miniworld",
        "io.github.julardepick.dream.mini",
    };
    if (packageName == nullptr) {
        return false;
    }
    for (const char* accepted : kAcceptedPackages) {
        if (strcmp(packageName, accepted) == 0) {
            return true;
        }
    }
    return false;
}

bool ChannelListMatchPackage(const char* packageName)
{
    ReportOnce(&g_onceMisc, "ChannelList::matchPackage");
    return ChannelListIsAcceptedPackage(packageName);
}

bool ChannelListMatchPackageEx(const char* packageName)
{
    ReportOnce(&g_onceMisc, "ChannelList::matchPackage_2");
    return ChannelListIsAcceptedPackage(packageName);
}

const char* SnapshotGetShareParam(int index)
{
    (void)index;
    ReportOnce(&g_onceMisc, "SnapshotForShare::getParam");
    return "";
}

int GetDeviceModelNeedRenderFixJNI()
{
    ReportOnce(&g_onceMisc, "GetDeviceModelNeedRenderFixJNI");
    return 0;
}

// 真实实现位于 gen/game/OgrePlatformJNI.cpp(经 JNI 读 GameBaseActivity 的屏幕尺寸).
extern "C" int AppPlayJniDeviceWidth();
extern "C" int AppPlayJniDeviceHeight();

int getGameDeviceWidthJNI()
{
    return AppPlayJniDeviceWidth();
}

int getGameDeviceHeightJNI()
{
    return AppPlayJniDeviceHeight();
}

void PatchManagerSetPatchList(const std::string& list)
{
    (void)list;
    ReportOnce(&g_onceMisc, "PatchManager::setPatchList");
}

long long CurrentTimeSeconds()
{
    // 原库直接调 time(0), 语义即 "当前 UTC 秒".
    return (long long)time(nullptr);
}


// ---------- 最小 JSON 字段读写 ----------
// 原库在 getUrlAuth 里用 jsonxx 取 "time"/"s2"/"uin" 并回写 "time"/"auth"/"s2".
// 这里给出等价的定点实现: 只认 "key" 后面紧跟的字符串或数字, 不处理嵌套.

namespace {

// 找到 "key" 之后冒号的位置, 返回其下标; 找不到返回 npos.
size_t FindValueStart(const std::string& json, const char* key)
{
    if (key == nullptr) {
        return std::string::npos;
    }
    std::string pattern = "\"";
    pattern += key;
    pattern += "\"";
    size_t pos = json.find(pattern);
    if (pos == std::string::npos) {
        return std::string::npos;
    }
    pos = json.find(':', pos + pattern.size());
    if (pos == std::string::npos) {
        return std::string::npos;
    }
    ++pos;
    while (pos < json.size() && (json[pos] == ' ' || json[pos] == '\t')) {
        ++pos;
    }
    return pos;
}

// 取字段值的结束位置(不含).
size_t FindValueEnd(const std::string& json, size_t start)
{
    if (start >= json.size()) {
        return std::string::npos;
    }
    if (json[start] == '"') {
        size_t end = json.find('"', start + 1);
        return (end == std::string::npos) ? std::string::npos : end + 1;
    }
    size_t end = start;
    while (end < json.size() && json[end] != ',' && json[end] != '}') {
        ++end;
    }
    return end;
}

}  // namespace

bool JsonGetString(const std::string& json, const char* key, std::string* out)
{
    if (out == nullptr) {
        return false;
    }
    size_t start = FindValueStart(json, key);
    if (start == std::string::npos) {
        return false;
    }
    size_t end = FindValueEnd(json, start);
    if (end == std::string::npos) {
        return false;
    }
    if (json[start] == '"') {
        *out = json.substr(start + 1, end - start - 2);
    } else {
        *out = json.substr(start, end - start);
        // 去掉数字尾部空白.
        while (!out->empty() && (out->back() == ' ' || out->back() == '\t')) {
            out->pop_back();
        }
    }
    return true;
}

void JsonSetString(std::string* json, const char* key, const std::string& value)
{
    if (json == nullptr) {
        return;
    }
    size_t start = FindValueStart(*json, key);
    if (start == std::string::npos) {
        return;
    }
    size_t end = FindValueEnd(*json, start);
    if (end == std::string::npos) {
        return;
    }
    std::string replaced = "\"";
    replaced += value;
    replaced += "\"";
    json->replace(start, end - start, replaced);
}

void JsonSetNumber(std::string* json, const char* key, double value)
{
    if (json == nullptr) {
        return;
    }
    size_t start = FindValueStart(*json, key);
    if (start == std::string::npos) {
        return;
    }
    size_t end = FindValueEnd(*json, start);
    if (end == std::string::npos) {
        return;
    }
    char buf[64];
    snprintf(buf, sizeof(buf), "%lld", static_cast<long long>(value));
    json->replace(start, end - start, std::string(buf));
}

// 平台层全局状态: 对应原库 PlatformSdkManager::s_ShareLink / s_ShareEnabled.
std::string g_shareLink;
bool g_shareEnabled = false;
}  // namespace engine