// 依据: 确认. __FILE__ = miniGame/iworld/gamehelper/PlatformSdkManager.cpp
// 来源: 工程文档 (74 个函数, 逐个重写)
// 该类是平台 SDK 的门面: 每个方法只做 "日志 + 转发", 转发目标分三类:
//   1. Ogre 平台转发层(OgreMainExt), 由 engine_hooks.h 的同名钩子承载;
//   2. 游戏事件队列 / 账号数据 / 补丁管理;
//   3. 应用对象虚表槽位.
// 字段布局来自构造函数 0x00B01CC8: +0x04/+0x08/+0x0C/+0x10 是四个 std::string,
// +0x14 是 AbsBodyAR 指针, +0x18 是标志位. 虚表 8 槽(2 析构 + 4 虚函数).
#ifndef ENGINE_PLATFORM_PLATFORMSDKMANAGER_H
#define ENGINE_PLATFORM_PLATFORMSDKMANAGER_H

#include <string>

class PlatformSdkManager {
public:
    // orig: 0x00B01CC8
    PlatformSdkManager();
    // orig: 0x00B01BE8 / 0x00B01CB4
    virtual ~PlatformSdkManager();

    // orig: 0x00B01D84
    static PlatformSdkManager* create();
    // 单例指针: 构造函数里写入全局, 与 JNI 层读取的是同一个.
    static PlatformSdkManager* getInstance();

    // ---- 虚函数 (虚表槽位 4 至 7) ----
    // orig: 0x00B01B5C 槽位 4
    virtual int payToNew(int a, char* b, float c, char* d, int e);
    // orig: 0x00B01B80 槽位 5
    virtual int payToNew2(int a, char* b, float c, char* d, int e, const char* f, int g);
    // orig: 0x00B01B54 槽位 6
    virtual int isQrPayEnabled();
    // orig: 0x00B01B58 槽位 7
    virtual int setPayExtendParamsByQQ(std::string& a, std::string& b, std::string& c);

    // orig: 0x00B01DA0  原库为 sret 返回 std::string
    std::string getPayExtendParams(int index);
    // orig: 0x00B01DBC
    void createBodyAR(int unused);
    // orig: 0x00B01DCC
    bool isCollapsableDevice();
    // orig: 0x00B01DE8
    void payResult(int code, const char* orderId, const char* ext);
    // orig: 0x00B01E44
    void loginResult(int code, const char* uid, const char* token, const char* userName);
    // orig: 0x00B01E90
    void setUrlAuth(std::string value);
    // orig: 0x00B01EC0
    void bindOpenId(const char* openId);
    // orig: 0x00B01F00
    void qqShareResult(int result);
    // orig: 0x00B01F40
    void qqUserInfoResult(const char* info);
    // orig: 0x00B01F80
    std::string getMachineLocation();
    // orig: 0x00B01F90
    void getIps(const char* domain, const char* param);
    // orig: 0x00B01FAC
    void setIsIpv6Env(bool value);
    // orig: 0x00B01FC4
    std::string getTpLoginAccount();
    // orig: 0x00B01FD4
    std::string getTpLoginAccountParams();
    // orig: 0x00B01FE4
    void setTpLoginAccount(const char* account, const char* params);
    // orig: 0x00B02010
    void getGameData();
    // orig: 0x00B02024
    void setGameData();
    // orig: 0x00B0203C
    void WindowBrowserOpenWebpage(const char* url, int a, int b, int c, int d);
    // orig: 0x00B02054
    void WindowBrowserCloseWebpage();
    // orig: 0x00B0205C
    void WindowBrowserShowWebpage();
    // orig: 0x00B02064
    void BrowserShowWebpage(const char* url, int mode);
    // orig: 0x00B02070
    void setSaveMemory(bool value);
    // orig: 0x00B02088
    void setApplePayTransactId(const char* id);
    // orig: 0x00B020A4
    std::string getApplePayTransactId();
    // orig: 0x00B020B4
    void ShowCameraQRScanner();
    // orig: 0x00B020C4
    int LoadSystemSoLib();
    // orig: 0x00B020C8
    void AndroidDeleteFile(const char* path);
    // orig: 0x00B020CC
    void QueryContactPersons();
    // orig: 0x00B020DC
    std::string GetContactPerson(int index);
    // orig: 0x00B020EC
    int clientVersion();
    // orig: 0x00B02100
    void update(float delta);
    // orig: 0x00B02110
    void shareToQQ(const char* a, const char* b, const char* c, const char* d);
    // orig: 0x00B02120
    void openQQBuLuo();
    // orig: 0x00B02128
    void openQQVip(int a, int b);
    // orig: 0x00B02134
    void getQQUserInfo();
    // orig: 0x00B02140
    void getPackageName();
    // orig: 0x00B02148
    void addQQFriend(const char* a, const char* b, const char* c);
    // orig: 0x00B02158
    void checkQQLogin(bool flag);
    // orig: 0x00B02164
    void MtaTrackEvent(const char* eventId, const char* key, const char* value);
    // orig: 0x00B02194
    void setPatchStatus(int a, int b, int c);
    // orig: 0x00B021E0
    void setPatchList(const std::string& list);
    // orig: 0x00B02218
    void omletDeepLink(int uin, const char* roomPw);
    // orig: 0x00B0224C
    void sdkLogin();
    // orig: 0x00B02254
    void sdkSwitch();
    // orig: 0x00B0225C
    void sdkLogout();
    // orig: 0x00B02264
    void sdkForum();
    // orig: 0x00B0226C
    void sdkGameCenter();
    // orig: 0x00B02294
    void sdkRealNameAuth();
    // orig: 0x00B022BC
    void sdkLogin(int mode);
    // orig: 0x00B022C8
    void sdkAccountBinding(int mode);
    // orig: 0x00B022F4
    void sdkLoginCallBack(int code, const char* uid, const char* token, int flag);
    // orig: 0x00B02344
    void sdkRealNameCallback(int code);
    // orig: 0x00B024C0
    void setSdkRoleInfo(const char* a, const char* b, int c, int d);
    // orig: 0x00B024D0
    void setSdkFloatMenu(int mode);
    // orig: 0x00B024FC
    bool isSdkToStartGame();
    // orig: 0x00B02504
    void setPayExtendParams(int a, char* buf, int size);
    // orig: 0x00B02514
    std::string setPayExtendParamsToSdk(int a);
    // orig: 0x00B02538
    bool hasTPPay();
    // orig: 0x00B02548
    void moreGameEgame();
    // orig: 0x00B02550
    std::string getShareLink();
    // orig: 0x00B02560
    bool isShareEnabled();
    // orig: 0x00B02570
    void startOnlineShare(const char* a, const char* path, const char* b, const char* c,
                          const char* d, bool isGamePath);
    // orig: 0x00B02618
    void startMiniwShare(const char* a, const char* path, const char* b, const char* c,
                         const char* d, bool isGamePath);
    // orig: 0x00B026C0
    void setShareEnable(bool enabled);
    // orig: 0x00B026D0
    void setShareLink(std::string link);
    // orig: 0x00B026E4
    std::string getUrlAuth();

private:
    std::string m_tpLoginAccount;        // +0x04
    std::string m_tpLoginAccountParams;  // +0x08
    std::string m_applePayTransactId;    // +0x0C
    std::string m_urlAuthJson;           // +0x10
    void* m_bodyAR;                      // +0x14
    bool m_flag;                         // +0x18
};

#endif
