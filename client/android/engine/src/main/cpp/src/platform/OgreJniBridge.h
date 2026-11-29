// 依据: 推断. 纯转发层, 也可并入 AppPlayJNI.cpp; P0 单独成文件以保留符号归属.
// 来源: 工程文档
// 本层只被第 2 批(*JNI)与 Advertisement 调用, 反汇编均为
// "push {r3,lr}; bl 助手; pop {r3,pc}" 的直通形态, 参数原样透传.
#ifndef ENGINE_PLATFORM_OGREJNIBRIDGE_H
#define ENGINE_PLATFORM_OGREJNIBRIDGE_H

#include <string>

namespace Ogre {

// P0-ROW: 丁 0x00EE0238 60 改成桩 Ogre::OnRespWatchAD(int)
// 看广告结果回调, 末尾调用全局函数指针进游戏层.
void OnRespWatchAD(int code);

// P0-ROW: 丁 0x00EE02A8 68 改成桩 Ogre::OnReqSdkAD(char const*, int, void (*)(int), int, int)
void OnReqSdkAD(char const* adKey, int adType, void (*callback)(int), int slot, int extra);

// P0-ROW: 丁 0x00EE031C 8 改成桩 Ogre::OnInitAdvertisementsSDK(int)
void OnInitAdvertisementsSDK(int mode);

// P0-ROW: 丁 0x00EE0324 8 改成桩 Ogre::OnAdvertisementsLoadStatus(int, int)
void OnAdvertisementsLoadStatus(int adType, int status);

// P0-ROW: 丁 0x00EE032C 8 改成桩 Ogre::OnLoadSdkAD(int, int)
void OnLoadSdkAD(int adType, int slot);

// P0-ROW: 丁 0x00EE0334 12 改成桩 Ogre::OnGetSdkAdvertisementsInfo(int, int)
// 反汇编保存 r0(隐藏返回指针)并在调用后回填, 因此返回 std::string.
std::string OnGetSdkAdvertisementsInfo(int adType, int slot);

// P0-ROW: 丁 0x00EE0340 8 改成桩 Ogre::OnSdkAdvertisementsShow(int, int)
void OnSdkAdvertisementsShow(int adType, int slot);

// P0-ROW: 丁 0x00EE0348 8 改成桩 Ogre::OnSdkAdvertisementsOnClick(int, int)
void OnSdkAdvertisementsOnClick(int adType, int slot);

// P0-ROW: 戊 0x00EE020C 8 改成桩 Ogre::OnSdkRealNameAuth()
void OnSdkRealNameAuth();

}  // namespace Ogre

#endif
