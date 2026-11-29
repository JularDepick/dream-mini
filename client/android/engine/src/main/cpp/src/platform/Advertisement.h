// 依据: 推断. 该类无 __FILE__, 未打日志; 按符号聚类归入 platform 层.
// 来源: 工程文档 (17 个函数, 逐个重写)
// 广告语义层: 自身只做参数整形与状态保存, 真正的 SDK 调用在 Ogre 平台转发层
// (engine_hooks.h 的 OgreOn* 钩子). P0 开关 P0_ENABLE_SDK_AD 作用在该转发层,
// 因此本类可以按原样还原而不会真的拉起广告 SDK.
#ifndef ENGINE_PLATFORM_ADVERTISEMENT_H
#define ENGINE_PLATFORM_ADVERTISEMENT_H

class Advertisement {
public:
    // orig: 0x00AFEA78 构造: 只清浏览器广告开关
    Advertisement();
    // orig: 0x00AFEAB0
    ~Advertisement();

    // orig: 0x00AFEA80
    static Advertisement* getInstance();

    // orig: 0x00AFEAB4
    void init(int mode);
    // orig: 0x00AFEB10
    void preload(int adType, int slot);
    // orig: 0x00AFEB2C
    void show(int adType, int slot);
    // orig: 0x00AFEB38
    void click(int adType, int slot);
    // orig: 0x00AFEB1C
    void getInfo(int adType, int slot);
    // orig: 0x00AFEB70
    int request(char const* adKey, int adType, int slot, int extra);
    // orig: 0x00AFEAC0
    void hasLoaded(int adType, int slot);
    // orig: 0x00AFEBE0
    bool isBrowserAdEnabled();
    // orig: 0x00AFEB44
    void setBrowserAdEnable(bool enabled);
    // orig: 0x00AFEBE4
    int requestBrowserAd(int mode);
    // orig: 0x00AFEC1C
    bool isPlayerOlderThan13();
    // orig: 0x00AFEA60
    void onRespWatchAD(int code);
    // orig: 0x00AFEB48
    void onRespWatchAdForAudit(int code);
    // orig: 0x00AFEBD4
    void onPlaySuccess(int code);

private:
    // +0x00: 浏览器广告开关. isBrowserAdEnabled 读首字节, setBrowserAdEnable 写首字节.
    bool m_browserAdEnabled;
};

#endif
