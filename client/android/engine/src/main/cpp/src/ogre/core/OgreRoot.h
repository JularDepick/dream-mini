/* RENDER-01 第一组: Ogre::Root 的构造与初始化路径.
 * 依据: 工程文档 的 53 个函数, 其中本批落地
 *       构造函数(0x0067E154)与生命周期/配置读写里不依赖渲染子系统的那部分.
 *
 * 原库布局(32 位, 124 字节 = 0x7C, 工程文档):
 *   +0x00 XMLData mConfigData        配置文件文档(iworld_def.cfg 等)
 *   +0x04 XMLData mDefData           第二份文档
 *   +0x08 void*   mDynLibManager     (Initlize 里 new DynLibManager)
 *   +0x0c FileManager* mFileManager
 *   +0x10 void*   mResourceManager   (initResourceManager)
 *   +0x14 void*   mSoundSystem       (initSoundSystem)
 *   +0x18 void*   mRenderSystemRef   (FirstRunDesc 读 [obj+0x54])
 *   +0x1c..0x20 void*
 *   +0x24 void*   mSequenceMap       (Initlize)
 *   +0x28 FileManagerWeb* mFileManagerWeb
 *   +0x2c void*   mDownloadManager   (Initlize)
 *   +0x30/0x34 插件数组 begin/end
 *   +0x38 void*
 *   +0x3c/0x40 动态库数组 begin/end
 *   +0x44 void*
 *   +0x48 bool mFirstRun
 *   +0x49 bool mActorTransProcess
 *   +0x4a bool mLoadShaderCache
 *   +0x4b bool mBackSceneProcess
 *   +0x4c bool mSaveShaderEnvKey
 *   +0x4d bool mCompileShaderEnvKeys
 *   +0x4e bool
 *   +0x50 int32 mShadowmapSize
 *   +0x54 bool mSmartClientFlag      (SmartClient/flag 属性)
 *   +0x58 float mViewSize
 *   +0x5c/0x60/0x64 void*
 *   +0x68 std::string mDataDir       (构造参数 datadir)
 *   +0x6c bool mLogInited            (LogInit 返回 0 时置 1)
 *   +0x6d bool
 *   +0x70 int32
 *   +0x74 std::string
 *   +0x78 bool (=1)
 *
 * 字符串成员按用户口径改用现代 std::string(原库 4 字节 COW), 因此不承诺逐字节同布局;
 * 成员顺序与原库一致, 其余偏移在重建版里整体后移. */
#ifndef ENGINE_OGRE_CORE_OGREROOT_H
#define ENGINE_OGRE_CORE_OGREROOT_H

#include <cstdint>
#include <string>

#include "ogre/core/OgreXML.h"

namespace Ogre {

class FileManager;
class FileManagerWeb;

/* 渲染系统持有者, 原库 7 个函数(0x00E6FC60 起). 本批只落地 Root 构造用到的
 * 构造/install/initialise 三个, OGLPlugin 与 RenderSystem 属 RENDER-01 后续组. */
class GfxRenderHolder {
public:
    // orig: 0x00e6fcf0
    GfxRenderHolder();
    /* orig: 0x00e6fd04 原库对 API 串与 "OGL" 比较, 命中则 new OGLPlugin 并记类型 2,
     * 随后调用插件虚表槽 3. 插件本体未落地, 这里只保留比较与类型记录. */
    void install(const char* api);
    // orig: 0x00e6fd54 原库调用插件虚表槽 4(初始化)
    void initialise();
    // orig: 0x00e6fda0
    int32_t getRenderType() const { return mRenderType; }

private:
    int32_t mRenderType;
    std::string mApi;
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
    ~Root();

    /* 原库全局 gRootSingleton(GOT 0x01bb66e0), 构造函数首条指令就写它. */
    static Root* getSingleton() { return msSingleton; }

    // orig: 0x0067e7a4
    void onStop();
    // orig: 0x0067e81c
    void onPause();
    // orig: 0x0067e844
    void saveFile();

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

    FileManager* getFileManager() const { return mFileManager; }
    FileManagerWeb* getFileManagerWeb() const { return mFileManagerWeb; }

private:
    static Root* msSingleton;

    XMLData mConfigData;          // +0x00
    XMLData mDefData;             // +0x04
    [[maybe_unused]] void* mDynLibManager;         // +0x08
    FileManager* mFileManager;    // +0x0c
    [[maybe_unused]] void* mResourceManager;       // +0x10
    void* mSoundSystem;           // +0x14
    [[maybe_unused]] void* mRenderSystemRef;       // +0x18
    [[maybe_unused]] void* mUnk1c;                 // +0x1c
    [[maybe_unused]] void* mUnk20;                 // +0x20
    [[maybe_unused]] void* mSequenceMap;           // +0x24
    FileManagerWeb* mFileManagerWeb;  // +0x28
    [[maybe_unused]] void* mDownloadManager;       // +0x2c
    [[maybe_unused]] void* mPluginsBegin;          // +0x30
    [[maybe_unused]] void* mPluginsEnd;            // +0x34
    [[maybe_unused]] void* mUnk38;                 // +0x38
    [[maybe_unused]] void* mDynLibsBegin;          // +0x3c
    [[maybe_unused]] void* mDynLibsEnd;            // +0x40
    [[maybe_unused]] void* mUnk44;                 // +0x44
    bool mFirstRun;               // +0x48
    bool mActorTransProcess;      // +0x49
    bool mLoadShaderCache;        // +0x4a
    bool mBackSceneProcess;       // +0x4b
    bool mSaveShaderEnvKey;       // +0x4c
    bool mCompileShaderEnvKeys;   // +0x4d
    [[maybe_unused]] bool mUnk4e;                  // +0x4e
    int32_t mShadowmapSize;       // +0x50
    bool mSmartClientFlag;        // +0x54
    float mViewSize;              // +0x58
    [[maybe_unused]] void* mUnk5c;                 // +0x5c
    [[maybe_unused]] void* mUnk60;                 // +0x60
    [[maybe_unused]] void* mUnk64;                 // +0x64
    std::string mDataDir;         // +0x68
    bool mLogInited;              // +0x6c
    [[maybe_unused]] bool mUnk6d;                  // +0x6d
    [[maybe_unused]] int32_t mUnk70;               // +0x70
    [[maybe_unused]] std::string mUnk74;           // +0x74
    [[maybe_unused]] bool mUnk78;                  // +0x78
};

/* orig: 0x00ee00f4 亮度钳到 [0,1] 后转 SetMobileScreenBright. */
void SetScreenBrightness(float value);

/* 原库 0x00f52968(SetMobileScreenBright 的转发目标), 属平台/JNI 批次.
 * 本批以文件内占位保持调用形状, 不改变上层行为. */
void SetMobileScreenBright(float value);

}  /* namespace Ogre */

#endif