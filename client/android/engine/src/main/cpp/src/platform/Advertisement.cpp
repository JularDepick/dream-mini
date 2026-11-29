#include <string>

#include "platform/Advertisement.h"
#include "platform/engine_hooks.h"

namespace {

// 原库静态单例指针 Advertisement::s_pInstance.
Advertisement* g_instance = nullptr;

// 原库字面量池常量.
const int kClientVersionForLoad = 7423;  // hasLoaded 里的版本上限
const int kAuditWatchAdCode = 1001;      // onRespWatchAdForAudit 的回报码
const int kRequestSdkNotReadyCode = 2000;  // request 里 SDK 返回 0 时的回报码
const int kRequestSdkBusyCode = 3000;      // request 里 SDK 返回 2 时的回报码
const int kApiIdTp = 0x0d;               // hasLoaded 判定的渠道号
const int kApiIdExcluded = 0x20;         // hasLoaded 排除的渠道号

}  // namespace

// orig: 0x00AFEA78
Advertisement::Advertisement() : m_browserAdEnabled(false)
{
}

// orig: 0x00AFEAB0
Advertisement::~Advertisement()
{
}

// orig: 0x00AFEA80
Advertisement* Advertisement::getInstance()
{
    if (g_instance == nullptr) {
        g_instance = new Advertisement();
    }
    return g_instance;
}

// orig: 0x00AFEAB4
void Advertisement::init(int mode)
{
    engine::OgreOnInitAdvertisementsSDK(mode);
}

// orig: 0x00AFEAC0
// 原实现: 渠道号 0x0D 且客户端版本不高于 7423 时视为已加载;
// 只有渠道号不是 0x20 且未判定为已加载时才向平台回报 "未加载".
void Advertisement::hasLoaded(int adType, int slot)
{
    int apiId = engine::ClientManagerGetApiId();
    int version = engine::ClientManagerClientVersion();
    bool loaded = (version <= kClientVersionForLoad) && (apiId == kApiIdTp);
    if (apiId != kApiIdExcluded && !loaded) {
        engine::OgreOnAdvertisementsLoadStatus(adType, slot, 0, loaded ? 1 : 0, 0);
    }
}

// orig: 0x00AFEB10
void Advertisement::preload(int adType, int slot)
{
    engine::OgreOnLoadSdkAD(adType, slot, 0, 0, 0);
}

// orig: 0x00AFEB1C
void Advertisement::getInfo(int adType, int slot)
{
    std::string info;
    engine::OgreOnGetSdkAdvertisementsInfo(&info, adType, slot);
}

// orig: 0x00AFEB2C
void Advertisement::show(int adType, int slot)
{
    engine::OgreOnSdkAdvertisementsShow(adType, slot, 0, 0, 0);
}

// orig: 0x00AFEB38
void Advertisement::click(int adType, int slot)
{
    engine::OgreOnSdkAdvertisementsOnClick(adType, slot, 0, 0, 0);
}

// orig: 0x00AFEB44
void Advertisement::setBrowserAdEnable(bool enabled)
{
    m_browserAdEnabled = enabled;
}

// orig: 0x00AFEB48
// 原实现: 应用对象存在且 isPC() 为真时回报 1001.
void Advertisement::onRespWatchAdForAudit(int code)
{
    (void)code;
    if (engine::AppExists() && engine::AppIsPC()) {
        onRespWatchAD(kAuditWatchAdCode);
    }
}

// orig: 0x00AFEB70
// 原实现: isMobile() 为真才请求广告; SDK 回 0 时按 2000 回报, 回 2 时按 3000 回报,
// 其余非 0 值原样返回. 返回值语义: 0 表示已进入等待回调状态.
int Advertisement::request(char const* adKey, int adType, int slot, int extra)
{
    (void)adKey;
    if (!engine::AppExists() || !engine::AppIsMobile()) {
        return 0;
    }
    int result = engine::OgreOnReqSdkAD(adKey, adType, slot, extra);
    if (result == 0) {
        onRespWatchAD(kRequestSdkNotReadyCode);
        return 0;
    }
    if (result == 2) {
        onRespWatchAD(kRequestSdkBusyCode);
        return 2;
    }
    return result;
}

// orig: 0x00AFEBD4
void Advertisement::onPlaySuccess(int code)
{
    engine::OgreOnPlayAdSuccessCallback(code);
}

// orig: 0x00AFEBE0
bool Advertisement::isBrowserAdEnabled()
{
    return m_browserAdEnabled;
}

// orig: 0x00AFEBE4
// 原实现经脚本虚拟机调 Lua 的 OnReqWatchAdBrowser, 默认结果 -1.
int Advertisement::requestBrowserAd(int mode)
{
    int result = -1;
    void* vm = engine::ScriptVMGame();
    if (vm != nullptr) {
        engine::ScriptVMCallFunction(vm, "OnReqWatchAdBrowser", "i>i", mode, &result);
    }
    return result;
}

// orig: 0x00AFEC1C
// 原实现经脚本虚拟机调 Lua 的 IsPlayerAgeMoreThen13, 默认结果 true.
bool Advertisement::isPlayerOlderThan13()
{
    bool result = true;
    void* vm = engine::ScriptVMGame();
    if (vm != nullptr) {
        engine::ScriptVMCallFunction(vm, "IsPlayerAgeMoreThen13", ">b", &result);
    }
    return result;
}

// orig: 0x00AFEA60
void Advertisement::onRespWatchAD(int code)
{
    engine::GameEventQuePostWatchADResult(code);
}
