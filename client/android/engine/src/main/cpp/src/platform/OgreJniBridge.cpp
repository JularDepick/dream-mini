#include "engine/p0_flags.h"
#include "platform/OgreJniBridge.h"

// 转发层桩: 不再调用 AppPlayJNI 的内层助手, 整条广告与实名链路在此断开.
// 返回值按重写语义给明确值, 不用 0 冒充成功.

namespace Ogre {

void OnRespWatchAD(int code)
{
    (void)code;
}

void OnReqSdkAD(char const* adKey, int adType, void (*callback)(int), int slot, int extra)
{
    (void)adKey;
    (void)adType;
    (void)callback;
    (void)slot;
    (void)extra;
}

void OnInitAdvertisementsSDK(int mode)
{
    (void)mode;
}

void OnAdvertisementsLoadStatus(int adType, int status)
{
    (void)adType;
    (void)status;
}

void OnLoadSdkAD(int adType, int slot)
{
    (void)adType;
    (void)slot;
}

std::string OnGetSdkAdvertisementsInfo(int adType, int slot)
{
    (void)adType;
    (void)slot;
    return std::string();  // 空串 = 无广告信息
}

void OnSdkAdvertisementsShow(int adType, int slot)
{
    (void)adType;
    (void)slot;
}

void OnSdkAdvertisementsOnClick(int adType, int slot)
{
    (void)adType;
    (void)slot;
}

void OnSdkRealNameAuth()
{
    // 原实现只有一句: OnSdkRealNameAuthJNI();
}

}  // namespace Ogre
