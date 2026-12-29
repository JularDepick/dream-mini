/* RENDER-01: Ogre::Root 与 GfxRenderHolder 的完整重建.
 * 依据: temp/trials/decompile-all/out/Ogre__Root.c (53 个函数) /
 *       Ogre__GfxRenderHolder.c (7 个函数), 逐函数与 temp/trials/ghidra 的原库镜像
 *       反汇编对照(字面量池 + add rN,pc 相对寻址 + PLT 桩名全部还原);
 *       布局以 temp/trials/struct-extract 与符号表 sizeof 为准.
 *
 * 原库 Root 布局(32 位, 124 字节 = 0x7C):
 *   +0x00 XMLData mConfigData        配置文件文档(iworld_def.cfg 等)
 *   +0x04 XMLData mDefData           第二份文档
 *   +0x08 DynLibManager* mDynLibManager     (Initlize 里 new)
 *   +0x0c FileManager*   mFileManager
 *   +0x10 ResourceManager* mResourceManager (initResourceManager)
 *   +0x14 SoundSystem*   mSoundSystem       (initSoundSystem)
 *   +0x18 RenderSystem*  mRenderSystem      (initRenderSystem 从全局单例取)
 *   +0x1c void*          mUnk1c             析构时派发虚表槽 1, 全程无人赋值
 *   +0x20 SceneManager*  mSceneManager      (initRenderSystem 里 new)
 *   +0x24 SequenceMap*   mSequenceMap       (Initlize 里 new)
 *   +0x28 FileManagerWeb* mFileManagerWeb
 *   +0x2c DownloadManager* mDownloadManager (Initlize 里 new)
 *   +0x30/0x34/0x38 插件数组 begin/end/cap
 *   +0x3c/0x40/0x44 动态库数组 begin/end/cap
 *   +0x48 bool mFirstRun
 *   +0x49 bool mActorTransProcess
 *   +0x4a bool mLoadShaderCache
 *   +0x4b bool mBackSceneProcess
 *   +0x4c bool mSaveShaderEnvKey
 *   +0x4d bool mCompileShaderEnvKeys
 *   +0x4e bool (Initlize 里清 0)
 *   +0x50 int32 mShadowmapSize
 *   +0x54 bool mSmartClientFlag      (SmartClient/flag 属性)
 *   +0x58 float mViewSize            (Initlize 置 1.0f)
 *   +0x5c int32 mScreenWidth         (setClientScreenSize / initRenderSystem)
 *   +0x60 int32 mScreenHeight
 *   +0x64 int32 mScreenParam         (resetRenderSystem 第 3 参)
 *   +0x68 std::string mDataDir       (构造参数 datadir)
 *   +0x6c bool mLogInited            (LogInit 返回 0 时置 1)
 *   +0x6d bool
 *   +0x70 int32                      (Initlize 清 0)
 *   +0x74 std::string
 *   +0x78 bool (=1)
 *
 * 三处与原库的口径差异(均为工程既定做法, 已在对应函数注解里说明):
 *   1. 字符串成员用现代 std::string(原库 4 字节 COW 引用);
 *   2. 插件/动态库数组用 std::vector(原库 begin/end/cap 三指针 + 手写 2 倍扩容),
 *      语义等价, 扩容策略由标准库实现;
 *   3. 渲染侧依赖(DynLibManager/SceneManager/ResourceManager/DownloadManager/
 *      SequenceMap/ScaleDPIMgr/Plugin/OGLPlugin/RenderSystem)仍由 gen/render 的
 *      生成骨架承载, 这里按真实成员函数与虚表次序调用, 不做任何槽位偏移算术. */
#ifndef ENGINE_OGRE_CORE_OGREROOT_H
#define ENGINE_OGRE_CORE_OGREROOT_H

#include <cstdint>
#include <string>
#include <vector>

#include "ogre/core/OgreXML.h"

namespace Ogre {

class FileManager;
class FileManagerWeb;
class Plugin;
class DynLib;
class RenderSystem;
class SceneManager;
class ResourceManager;
class DownloadManager;
class SequenceMap;
class SoundSystem;

/* 渲染系统持有者, 原库 7 个函数(0x00E6FC60..0x00E6FDA4, 8 字节: vptr + 渲染类型).
 * 插件实例存在原库的全局槽(GOT 0x01BB6878), 本重建版对应文件内静态 gPlugin. */
class GfxRenderHolder {
public:
    // orig: 0x00e6fcf0
    GfxRenderHolder();
    /* orig: 0x00e6fd04 API 串等于 "OGL" 时 new OGLPlugin 并记类型 2, 否则复用已有插件;
     * 两条路径最后都派发插件虚表槽 3(install). */
    void install(const char* api);
    // orig: 0x00e6fd54 插件非空时派发槽 4(initialise)
    void initialise();
    // orig: 0x00e6fd6c 插件非空时派发槽 5(shutdown)
    void shutdown();
    // orig: 0x00e6fd84 插件非空时派发槽 6(uninstall), 随后清空插件槽
    void uninstall();
    // orig: 0x00e6fda0
    int32_t getRenderType() const { return mRenderType; }
    /* orig: 0x00e6fc60 插件非空时取插件名(槽 2), 否则返回函数内静态空串.
     * 原库返回的是 std::string*, 调用点取 [0] 得 const char*. */
    const std::string* getName() const;

private:
    int32_t mRenderType;   // +0x04
};

class Root {
public:
    /* orig: 0x0067e154
     * 形参次序按调用点还原(ClientManagerMobile::createEx 0x00CBFDF4):
     *   configName  第 2 参是局部 std::string(COW), 函数内按 *param_2 取 char*
     *   pkgSource / pkgSource2  apk / apk2 包目录
     *   dataDir / dataDir2      save, web, patch 包目录 / minires 系列目录 */
    Root(const std::string& configName, const char* pkgSource, const char* pkgSource2,
         const char* dataDir, const char* dataDir2);
    // orig: 0x0067f1a4
    ~Root();

    /* 原库全局 gRootSingleton(GOT 0x01bb66e0), 构造函数首条指令就写它. */
    static Root* getSingleton() { return msSingleton; }

    // orig: 0x0067f030
    void Initlize();
    // orig: 0x0067e7a4
    void onStop();
    // orig: 0x0067e81c
    void onPause();
    // orig: 0x0067ec28
    void onStart();
    // orig: 0x0067ec44
    void onResume();
    // orig: 0x0067e844
    void saveFile();
    // orig: 0x0067faa4
    void resetForEduSound();
    // orig: 0x0067f924
    void FirstRunDesc();

    // orig: 0x0067ea0c
    int32_t resetGameData(int32_t value);
    // orig: 0x0067ea74
    void setClientScreenSize(int32_t width, int32_t height);
    // orig: 0x0067eb2c
    void getScreenDpi();
    // orig: 0x0067eb38
    void setSoundSystem(float volume);
    // orig: 0x0067e8e0
    bool initSoundSystem();
    // orig: 0x0067fa74 / 0x0067fa80
    void setGlobalSoundVolume(float volume);
    void setGlobalMusicVolume(float volume);

    /* orig: 0x0067ec84 返回渲染系统 initialise 的结果(非 0 表示已建窗口并建了
     * SceneManager); 形参是调用点的窗口附加数据. */
    int32_t initRenderSystem(void* param);
    // orig: 0x0067eed0 窗口尺寸变化时重置设备, 返回是否真的重建过.
    bool resetRenderSystem(int32_t width, int32_t height, int32_t param);

    // orig: 0x0067f2e0 / 0x0067f418
    void loadPlugin(const std::string& name);
    void unloadPlugin(const std::string& name);
    // orig: 0x0067f4f4 / 0x0067f60c
    void installPlugin(Plugin* plugin);
    void uninstallPlugin(Plugin* plugin);
    /* orig: 0x0067f0cc: 先对每个动态库取 dllStopPlugin 并卸载, 再对每个插件派发
     * uninstall(槽 6), 两个数组都清空(容量保留). */
    void unloadPlugins();

    // orig: 0x0067f01c / 0x0067f024
    void setFirstRun(bool firstRun) { mFirstRun = firstRun; }
    bool isFirstRun() const { return mFirstRun; }
    // orig: 0x0067efe8
    int32_t getRenderType() const;
    // orig: 0x0067f02c 原库是空函数
    void loadPlugins() {}

    // orig: 0x0067f730 / 0x0067f760
    bool getSyncRefresh() const;
    void setSyncRefresh(bool value);
    // orig: 0x0067f790 / 0x0067f7c0
    bool getBloom() const;
    void setBloom(bool value);
    // orig: 0x0067f7f0 / 0x0067f820
    bool getDistort() const;
    void setDistort(bool value);
    // orig: 0x0067f850 / 0x0067f880
    bool getWaterReflect() const;
    void setWaterReflect(bool value);
    // orig: 0x0067f8b0 / 0x0067f8ec
    int32_t getShadowmapSize();
    void setShadowmapSize(int32_t value);
    // orig: 0x0067f9d4 / 0x0067fa04
    int32_t getMultiSample() const;
    void setMultiSample(int32_t value);

    // orig: 0x0067fa34 / 0x0067fa3c
    bool getActorTransProcess() const { return mActorTransProcess; }
    void setActorTransProcess(bool value) { mActorTransProcess = value; }
    // orig: 0x0067fa44 / 0x0067fa4c
    bool getBackSceneProcess() const { return mBackSceneProcess; }
    void setBackSceneProcess(bool value) { mBackSceneProcess = value; }
    // orig: 0x0067fa54 / 0x0067fa5c
    bool isSaveShaderEnvKeys() const { return mSaveShaderEnvKey; }
    void setSaveShaderEnvKey(bool value) { mSaveShaderEnvKey = value; }
    // orig: 0x0067fa64 / 0x0067fa6c
    bool isCompileShaderEnvKeys() const { return mCompileShaderEnvKeys; }
    void setCompileShaderEnvKeys(bool value) { mCompileShaderEnvKeys = value; }
    // orig: 0x0067fa8c / 0x0067fa94
    void setLoadShaderCache(bool value) { mLoadShaderCache = value; }
    bool isLoadShaderCache() const { return mLoadShaderCache; }
    // orig: 0x0067fa9c / 0x0067faa0
    void setViewSize(float value) { mViewSize = value; }
    float getViewSize() const { return mViewSize; }
    // 原库 ModelView::FullDraw 直接读 +0x5c/+0x60 的屏幕宽高.
    int32_t getScreenWidth() const { return mScreenWidth; }
    int32_t getScreenHeight() const { return mScreenHeight; }
    // 原库 Texture::DrawAsBackDrop 直接读 +0x64 的屏幕参数.
    int32_t getScreenParam() const { return mScreenParam; }

    FileManager* getFileManager() const { return mFileManager; }
    FileManagerWeb* getFileManagerWeb() const { return mFileManagerWeb; }

private:
    /* orig: 0x0067e8b0 建 PhysX 单例并 new ResourceManager, 恒返回 1. */
    int32_t initResourceManager();

    static Root* msSingleton;

    XMLData mConfigData;              // +0x00
    XMLData mDefData;                 // +0x04
    void* mDynLibManager;             // +0x08 DynLibManager*
    FileManager* mFileManager;        // +0x0c
    void* mResourceManager;           // +0x10 ResourceManager*
    void* mSoundSystem;               // +0x14 SoundSystem*
    void* mRenderSystem;              // +0x18 RenderSystem*
    [[maybe_unused]] void* mUnk1c;    // +0x1c 全程未赋值
    void* mSceneManager;              // +0x20 SceneManager*
    void* mSequenceMap;               // +0x24 SequenceMap*
    FileManagerWeb* mFileManagerWeb;  // +0x28
    void* mDownloadManager;           // +0x2c DownloadManager*
    std::vector<void*> mPlugins;      // +0x30/0x34/0x38 原库 Plugin* 三指针
    std::vector<void*> mDynLibs;      // +0x3c/0x40/0x44 原库 DynLib* 三指针
    bool mFirstRun;                   // +0x48
    bool mActorTransProcess;          // +0x49
    bool mLoadShaderCache;            // +0x4a
    bool mBackSceneProcess;           // +0x4b
    bool mSaveShaderEnvKey;           // +0x4c
    bool mCompileShaderEnvKeys;       // +0x4d
    [[maybe_unused]] bool mUnk4e;     // +0x4e
    int32_t mShadowmapSize;           // +0x50
    bool mSmartClientFlag;            // +0x54
    float mViewSize;                  // +0x58
    int32_t mScreenWidth;             // +0x5c
    int32_t mScreenHeight;            // +0x60
    int32_t mScreenParam;             // +0x64
    std::string mDataDir;             // +0x68
    bool mLogInited;                  // +0x6c
    [[maybe_unused]] bool mUnk6d;     // +0x6d
    [[maybe_unused]] int32_t mUnk70;  // +0x70
    [[maybe_unused]] std::string mUnk74;  // +0x74
    [[maybe_unused]] bool mUnk78;     // +0x78
};

/* 声音系统的删除析构(原库 ~Root 里派发虚表槽 1).
 * 定义在 OgreRootSound.cpp: 只有那里包含 ogre/audio 的真实声明,
 * 而 OgreRoot.cpp 必须包含 gen/render 的生成骨架(两者对 SOUND_SYSTEM_TYPE 的
 * 声明互斥: 本工程是枚举, 生成骨架是占位类), 因此按此分工拆成两个翻译单元. */
void destroySoundSystem(void* soundSystem);

/* 声音系统暂停开关(原库 onStop/onPause 派发虚表槽 0x54 的 setPause).
 * 同样定义在 OgreRootSound.cpp. */
void setSoundSystemPause(void* soundSystem, bool paused);

/* 渲染系统单例槽: 原库 initRenderSystem 从全局(GOT 相对寻址)取 RenderSystem 实例,
 * 该实例由 OGLRenderSystem 的构造函数写入. 渲染批次落地前这里允许显式注入,
 * 使 Root::initRenderSystem / resetRenderSystem / FirstRunDesc 能走到真实分支. */
void setGlobalRenderSystem(RenderSystem* renderSystem);
RenderSystem* getGlobalRenderSystem();

/* 受控桩: 原库 onPause/onResume 写的是全局应用对象(GOT 0x01BB6798)的 +0xFC 字节.
 * 该对象属平台层, 本批还没有可用的单例入口, 定义在 OgreRoot.cpp 并恒返回空. */
void* getApplicationObject();

/* orig: 0x00ee00f4 亮度钳到 [0,1] 后转 SetMobileScreenBright. */
void SetScreenBrightness(float value);

/* 原库 0x00f52968(SetMobileScreenBright 的转发目标), 属平台/JNI 批次.
 * 本批以文件内占位保持调用形状, 不改变上层行为. */
void SetMobileScreenBright(float value);

}  /* namespace Ogre */

#endif
