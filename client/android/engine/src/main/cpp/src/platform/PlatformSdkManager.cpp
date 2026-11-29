#include <stdio.h>

#include "platform/PlatformSdkManager.h"
#include "platform/engine_hooks.h"

namespace {

// 原库全局单例指针: 构造函数写入, JNI 层读取.
PlatformSdkManager* g_instance = nullptr;

const char* const kFile = "PlatformSdkManager.cpp";

std::string ToString(int value)
{
    char buf[32];
    snprintf(buf, sizeof(buf), "%d", value);
    return std::string(buf);
}

}  // namespace

PlatformSdkManager::PlatformSdkManager()
    : m_bodyAR(nullptr), m_flag(false)
{
    // orig: 0x00B01CC8  构造函数末尾把 this 写入全局, 并初始化 AR 绑定层.
    g_instance = this;
    engine::AbsBodyARToluaOpen();
}

PlatformSdkManager::~PlatformSdkManager()
{
    // orig: 0x00B01BE8  析构里清掉 AR 主体并清空全局指针.
    m_bodyAR = nullptr;
    g_instance = nullptr;
}

PlatformSdkManager* PlatformSdkManager::create()
{
    // orig: 0x00B01D84  new(0x1c) + 构造.
    return new PlatformSdkManager();
}

PlatformSdkManager* PlatformSdkManager::getInstance()
{
    return g_instance;
}

// orig: 0x00B01B54
int PlatformSdkManager::isQrPayEnabled()
{
    return 0;
}

// orig: 0x00B01B58
int PlatformSdkManager::setPayExtendParamsByQQ(std::string& a, std::string& b, std::string& c)
{
    (void)a;
    (void)b;
    (void)c;
    return 0;
}

// orig: 0x00B01B5C
int PlatformSdkManager::payToNew(int a, char* b, float c, char* d, int e)
{
    engine::OgreGamePay(a, b, c, d, e, "");
    return 0;
}

// orig: 0x00B01B80
int PlatformSdkManager::payToNew2(int a, char* b, float c, char* d, int e, const char* f, int g)
{
    (void)g;
    engine::OgreGamePay(a, b, c, d, e, f);
    return 0;
}

// orig: 0x00B01DA0
std::string PlatformSdkManager::getPayExtendParams(int index)
{
    (void)index;
    std::string out;
    engine::AccountDataGetPayExtendParams(&out);
    return out;
}

// orig: 0x00B01DBC
void PlatformSdkManager::createBodyAR(int unused)
{
    (void)unused;
    engine::AbsBodyARCreate();
    m_bodyAR = nullptr;
}

// orig: 0x00B01DCC
bool PlatformSdkManager::isCollapsableDevice()
{
    return engine::ChannelListIsCollapsableDevice();
}

// orig: 0x00B01DE8
void PlatformSdkManager::payResult(int code, const char* orderId, const char* ext)
{
    engine::LogSetCurParam(kFile, 0x5e, engine::kLogInfo);
    engine::LogMessage("payResult:%d", code);
    // 原实现: (code & 0xFFFFFFFD) == 0 时清空服务端计费状态.
    if ((code & 0xFFFFFFFD) == 0) {
        engine::AccountDataNotifyServerClearCharge();
    }
    engine::GameEventQuePostPayResult(code, orderId, ext);
}

// orig: 0x00B01E44
void PlatformSdkManager::loginResult(int code, const char* uid, const char* token,
                                     const char* userName)
{
    engine::LogSetCurParam(kFile, 0x68, engine::kLogInfo);
    engine::LogMessage("login Result:%d uid:%s token:%s username:%s", code, uid, token, userName);
    engine::GameEventQuePostTPLoginResult(code, uid, token, userName);
}

// orig: 0x00B01E90
void PlatformSdkManager::setUrlAuth(std::string value)
{
    engine::LogSetCurParam(kFile, 0x71, engine::kLogInfo);
    engine::LogMessage("PlatformSdkManager setUrlAuth start");
    m_urlAuthJson = value;
}

// orig: 0x00B01EC0
void PlatformSdkManager::bindOpenId(const char* openId)
{
    engine::LogSetCurParam(kFile, 0x96, engine::kLogInfo);
    engine::LogMessage("bindOpenId openId:%s", openId);
    void* vm = engine::ScriptVMGame();
    if (vm != nullptr) {
        engine::ScriptVMCallFunction(vm, "BindOpenId", "s", openId);
    }
}

// orig: 0x00B01F00
void PlatformSdkManager::qqShareResult(int result)
{
    engine::LogSetCurParam(kFile, 0x9c, engine::kLogInfo);
    engine::LogMessage("qqShareResult result:%d", result);
    void* vm = engine::ScriptVMGame();
    if (vm != nullptr) {
        engine::ScriptVMCallFunction(vm, "QQShareResult", "i", result);
    }
}

// orig: 0x00B01F40
void PlatformSdkManager::qqUserInfoResult(const char* info)
{
    engine::LogSetCurParam(kFile, 0xa2, engine::kLogInfo);
    engine::LogMessage("qqUserInfoResult userinfo:%s", info);
    void* vm = engine::ScriptVMGame();
    if (vm != nullptr) {
        engine::ScriptVMCallFunction(vm, "UserInfoResult", "s", info);
    }
}

// orig: 0x00B01F80
std::string PlatformSdkManager::getMachineLocation()
{
    std::string out;
    engine::OgreGetMachineLocation(&out);
    return out;
}

// orig: 0x00B01F90
void PlatformSdkManager::getIps(const char* domain, const char* param)
{
    engine::AppGetIps(domain, param);
}

// orig: 0x00B01FAC
void PlatformSdkManager::setIsIpv6Env(bool value)
{
    engine::ClientManagerSetIsIpv6Env(value);
}

// orig: 0x00B01FC4
std::string PlatformSdkManager::getTpLoginAccount()
{
    return m_tpLoginAccount;
}

// orig: 0x00B01FD4
std::string PlatformSdkManager::getTpLoginAccountParams()
{
    return m_tpLoginAccountParams;
}

// orig: 0x00B01FE4
void PlatformSdkManager::setTpLoginAccount(const char* account, const char* params)
{
    m_tpLoginAccount = (account != nullptr) ? account : "";
    m_tpLoginAccountParams = (params != nullptr) ? params : "";
}

// orig: 0x00B02010
void PlatformSdkManager::getGameData()
{
    engine::ClientManagerGetGameData();
}

// orig: 0x00B02024
void PlatformSdkManager::setGameData()
{
    engine::AppSetGameData(nullptr, 0);
}

// orig: 0x00B0203C
void PlatformSdkManager::WindowBrowserOpenWebpage(const char* url, int a, int b, int c, int d)
{
    engine::OgreWindowBrowserOpenWebpage(url, a, b, c, d);
}

// orig: 0x00B02054
void PlatformSdkManager::WindowBrowserCloseWebpage()
{
    engine::OgreWindowBrowserCloseWebpage();
}

// orig: 0x00B0205C
void PlatformSdkManager::WindowBrowserShowWebpage()
{
    engine::OgreWindowBrowserShowWebpage();
}

// orig: 0x00B02064
void PlatformSdkManager::BrowserShowWebpage(const char* url, int mode)
{
    engine::OgreBrowserShowWebpage(url, mode, 0, 0);
}

// orig: 0x00B02070
void PlatformSdkManager::setSaveMemory(bool value)
{
    engine::ResourceManagerSetSaveMemory(value);
}

// orig: 0x00B02088
void PlatformSdkManager::setApplePayTransactId(const char* id)
{
    m_applePayTransactId = (id != nullptr) ? id : "";
}

// orig: 0x00B020A4
std::string PlatformSdkManager::getApplePayTransactId()
{
    return m_applePayTransactId;
}

// orig: 0x00B020B4
void PlatformSdkManager::ShowCameraQRScanner()
{
    engine::OgreShowCameraQRScanner("");
}

// orig: 0x00B020C4
int PlatformSdkManager::LoadSystemSoLib()
{
    return 1;
}

// orig: 0x00B020C8
void PlatformSdkManager::AndroidDeleteFile(const char* path)
{
    (void)path;
}

// orig: 0x00B020CC
void PlatformSdkManager::QueryContactPersons()
{
    engine::OgreQueryContactPersons("");
}

// orig: 0x00B020DC
std::string PlatformSdkManager::GetContactPerson(int index)
{
    std::string out;
    engine::OgreGetContactPerson(&out, index);
    return out;
}

// orig: 0x00B020EC
int PlatformSdkManager::clientVersion()
{
    return engine::ClientManagerClientVersion();
}

// orig: 0x00B02100
void PlatformSdkManager::update(float delta)
{
    (void)delta;
    // 原实现: if (m_bodyAR) m_bodyAR->vptr[0]();  即 AR 主体的每帧更新.
    if (m_bodyAR != nullptr) {
        engine::AbsBodyARUpdate();
    }
}

// orig: 0x00B02110
void PlatformSdkManager::shareToQQ(const char* a, const char* b, const char* c, const char* d)
{
    engine::OgreShareToQQ(a, b, c, d);
}

// orig: 0x00B02120
void PlatformSdkManager::openQQBuLuo()
{
    engine::OgreOpenQQBuLuo();
}

// orig: 0x00B02128
void PlatformSdkManager::openQQVip(int a, int b)
{
    engine::OgreOpenQQVip(a, b);
}

// orig: 0x00B02134
void PlatformSdkManager::getQQUserInfo()
{
    engine::OgreGetQQUserInfo();
}

// orig: 0x00B02140
void PlatformSdkManager::getPackageName()
{
    engine::OgreGetPackageName();
}

// orig: 0x00B02148
void PlatformSdkManager::addQQFriend(const char* a, const char* b, const char* c)
{
    engine::OgreAddQQFriend(a, b, c);
}

// orig: 0x00B02158
void PlatformSdkManager::checkQQLogin(bool flag)
{
    engine::OgreCheckQQLogin(flag);
}

// orig: 0x00B02164
void PlatformSdkManager::MtaTrackEvent(const char* eventId, const char* key, const char* value)
{
    engine::LogSetCurParam(kFile, 0x150, engine::kLogInfo);
    engine::LogMessage("MtaTrackEvent(): event_id = %s | key = %s | value = %s", eventId, key,
                       value);
}

// orig: 0x00B02194
void PlatformSdkManager::setPatchStatus(int a, int b, int c)
{
    engine::PatchManagerSetPatchStatus(a, b, c);
}

// orig: 0x00B021E0
void PlatformSdkManager::setPatchList(const std::string& list)
{
    engine::PatchManagerSetPatchList(list);
}

// orig: 0x00B02218
void PlatformSdkManager::omletDeepLink(int uin, const char* roomPw)
{
    engine::LogSetCurParam(kFile, 0x166, engine::kLogInfo);
    engine::LogMessage("omletDeepLink(): uin = %d | roomPw = %s", uin, roomPw);
    engine::OgreOnOmletDeepLink(uin, roomPw);
}

// orig: 0x00B0224C
void PlatformSdkManager::sdkLogin()
{
    engine::OgreOnSdkLogin();
}

// orig: 0x00B02254
void PlatformSdkManager::sdkSwitch()
{
    engine::OgreOnSdkSwitch();
}

// orig: 0x00B0225C
void PlatformSdkManager::sdkLogout()
{
    engine::OgreOnSdkLogout();
}

// orig: 0x00B02264
void PlatformSdkManager::sdkForum()
{
    engine::OgreOnSdkForum();
}

// orig: 0x00B0226C
void PlatformSdkManager::sdkGameCenter()
{
    engine::LogSetCurParam(kFile, 0x183, engine::kLogInfo);
    engine::LogMessage("kekeke sdkGameCenter");
    engine::OgreOnSdkGameCenter();
}

// orig: 0x00B02294
void PlatformSdkManager::sdkRealNameAuth()
{
    engine::LogSetCurParam(kFile, 0x189, engine::kLogInfo);
    engine::LogMessage("sdkRealNameAuth");
    engine::OgreOnSdkRealNameAuth();
}

// orig: 0x00B022BC
void PlatformSdkManager::sdkLogin(int mode)
{
    engine::OgreOnSdkLogin_2(mode);
}

// orig: 0x00B022C8
void PlatformSdkManager::sdkAccountBinding(int mode)
{
    engine::LogSetCurParam(kFile, 0x194, engine::kLogInfo);
    engine::LogMessage("sdkAccountBinding:%d", mode);
    engine::OgreOnSdkAccountBinding(mode);
}

// orig: 0x00B022F4
void PlatformSdkManager::sdkLoginCallBack(int code, const char* uid, const char* token, int flag)
{
    // 原实现用 sprintf 拼成 Lua 调用串后交给应用对象的 callLuaString.
    char buf[520];
    snprintf(buf, sizeof(buf), "SDKLoginCallBack(%d, [[%s]], [[%s]], %d)", code,
             uid != nullptr ? uid : "", token != nullptr ? token : "", flag);
    if (engine::AppExists()) {
        engine::AppCallLuaString(buf);
    }
}

// orig: 0x00B02344
void PlatformSdkManager::sdkRealNameCallback(int code)
{
    engine::LogSetCurParam(kFile, 0x1a3, engine::kLogInfo);
    engine::LogMessage("PlatformSdkManager::sdkRealNameCallback:%d", code);
    std::string script("sdkRealNameCallback(");
    script += ToString(code);
    script += ");";
    if (engine::AppExists()) {
        engine::AppCallLuaString(script.c_str());
    }
}

// orig: 0x00B024C0
void PlatformSdkManager::setSdkRoleInfo(const char* a, const char* b, int c, int d)
{
    engine::OgreOnSetSdkRoleInfo(a, b, c, d);
}

// orig: 0x00B024D0
void PlatformSdkManager::setSdkFloatMenu(int mode)
{
    engine::LogSetCurParam(kFile, 0x1b2, engine::kLogInfo);
    engine::LogMessage("setSdkFloatMenu:%d", mode);
    engine::OgreOnSetSdkFloatMenu(mode);
}

// orig: 0x00B024FC
bool PlatformSdkManager::isSdkToStartGame()
{
    return engine::OgreIsSdkToStartGame();
}

// orig: 0x00B02504
void PlatformSdkManager::setPayExtendParams(int a, char* buf, int size)
{
    engine::OgreSetPayExtendParams(a, buf, size);
}

// orig: 0x00B02514
std::string PlatformSdkManager::setPayExtendParamsToSdk(int a)
{
    char buffer[256];
    buffer[0] = '\0';
    engine::OgreSetPayExtendParams(a, buffer, 0x100);
    return std::string(buffer);
}

// orig: 0x00B02538
bool PlatformSdkManager::hasTPPay()
{
    return engine::OgreGameHasTPPay();
}

// orig: 0x00B02548
void PlatformSdkManager::moreGameEgame()
{
    engine::OgreGameMoreGame();
}

// orig: 0x00B02550
std::string PlatformSdkManager::getShareLink()
{
    return engine::g_shareLink;
}

// orig: 0x00B02560
bool PlatformSdkManager::isShareEnabled()
{
    return engine::g_shareEnabled;
}

// orig: 0x00B02570
void PlatformSdkManager::startOnlineShare(const char* a, const char* path, const char* b,
                                          const char* c, const char* d, bool isGamePath)
{
    std::string realPath = (path != nullptr) ? path : "";
    if (!isGamePath) {
        engine::FileManagerGamePath2StdioPath(&realPath, realPath);
    }
    engine::OgreStartOnlineShare(a, realPath.c_str(), b, c, d);
}

// orig: 0x00B02618
void PlatformSdkManager::startMiniwShare(const char* a, const char* path, const char* b,
                                         const char* c, const char* d, bool isGamePath)
{
    std::string realPath = (path != nullptr) ? path : "";
    if (!isGamePath) {
        engine::FileManagerGamePath2StdioPath(&realPath, realPath);
    }
    engine::OgreStartMiniwShare(a, realPath.c_str(), b, c, d);
}

// orig: 0x00B026C0
void PlatformSdkManager::setShareEnable(bool enabled)
{
    engine::g_shareEnabled = enabled;
}

// orig: 0x00B026D0
void PlatformSdkManager::setShareLink(std::string link)
{
    engine::g_shareLink = link;
}

// orig: 0x00B026E4
// 原实现: 解析缓存的鉴权 JSON; 若同时含 time(数字) / s2(字符串) / uin(字符串),
// 则重算 time 与 md5 签名后回写, 返回整串 JSON; 否则返回空串.
// 签名输入 = 新 time + s2 + 旧 time (原库用 ostringstream 依次 << 三者).
std::string PlatformSdkManager::getUrlAuth()
{
    engine::LogSetCurParam(kFile, 0x78, engine::kLogInfo);
    engine::LogMessage("PlatformSdkManager getUrlAuth start");

    // 缓存串是形如 {"time":..., "s2":"...", "uin":"...", "auth":"..."} 的 JSON.
    // 原库用 jsonxx 解析, 这里用等价的最小解析: 只取需要的三个字段.
    const std::string& json = m_urlAuthJson;
    std::string timeText;
    std::string s2Text;
    std::string uinText;
    if (!engine::JsonGetString(json, "time", &timeText) ||
        !engine::JsonGetString(json, "s2", &s2Text) ||
        !engine::JsonGetString(json, "uin", &uinText)) {
        engine::LogSetCurParam(kFile, 0x78, engine::kLogInfo);
        return std::string();
    }

    engine::LogSetCurParam(kFile, 0x7d, engine::kLogInfo);
    engine::LogMessage("PlatformSdkManager getUrlAuth re-generate time and md5");

    long long now = engine::CurrentTimeSeconds();
    std::string signInput = ToString(static_cast<int>(now));
    signInput += s2Text;
    signInput += timeText;
    std::string auth = engine::Md5Hex(signInput);

    std::string out = json;
    engine::JsonSetNumber(&out, "time", static_cast<double>(now));
    engine::JsonSetString(&out, "auth", auth);
    engine::JsonSetString(&out, "s2", "");
    m_urlAuthJson = out;
    return out;
}
