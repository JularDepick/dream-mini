#include "ogre/core/OgreRoot.h"

#include <cmath>
#include <cstring>

#include "ogre/core/OgreFixedString.h"
#include "ogre/core/OgreLog.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreFileManagerWeb.h"
#include "ogre/utils/OgreRootPackages.h"
#include "ogre/utils/OgreStringUtil.h"

namespace Ogre {

namespace {

const char* const kRootSourceFile = "F:/trunk/env2/client/miniGame/iworld/OgreRoot.cpp";
const char* const kLogFileName = "log\\all.log";
const char* const kDefaultGameDataFile = "iworld_def.cfg";
const char* const kConfigFileName = "iworld.cfg";
const char* const kGameDataNode = "GameData";
const char* const kSettingNode = "Settinig";
const char* const kScreenBrightAttrib = "screenbright";
const char* const kSmartClientNode = "SmartClient";
const char* const kSmartClientAttrib = "flag";
const char* const kRenderSystemNode = "RenderSystem";
const char* const kRenderApiAttrib = "API";
const char* const kSyncRefreshPath = "RenderSystem.MainWindow";
const char* const kSyncRefreshAttrib = "sync_refresh";
const char* const kFxSettingPath = "RenderSystem.FXSetting";
const char* const kBloomAttrib = "bloom";
const char* const kDistortAttrib = "distort";
const char* const kWaterReflectAttrib = "waterreflect";
const char* const kShadowmapAttrib = "shadowmap";
const char* const kMultiSampleAttrib = "multisample";
const char* const kRenderApiOgl = "OGL";

/* 原库 GfxRenderHolder 的单例指针(GOT 0x01bb689c). */
GfxRenderHolder* gRenderHolder = 0;

/* 屏幕亮度换算: 配置里是 0..100 的整数, 引擎侧用 0..1 的浮点. */
const float kBrightnessScale = 100.0f;

}  /* namespace */

Root* Root::msSingleton = 0;

/* ========================== GfxRenderHolder ========================== */

/* orig: 0x00e6fcf0 */
GfxRenderHolder::GfxRenderHolder() : mRenderType(0)
{
}

/* orig: 0x00e6fd04 */
void GfxRenderHolder::install(const char* api)
{
    mApi = api == 0 ? "" : api;
    if (strcmp(mApi.c_str(), kRenderApiOgl) == 0) {
        /* 原库此处 new OGLPlugin 并记 mRenderType = 2, 随后调插件虚表槽 3.
         * OGLPlugin 属 RENDER-01 后续组, 本批只保留判定与类型. */
        mRenderType = 2;
    }
}

/* orig: 0x00e6fd54 */
void GfxRenderHolder::initialise()
{
    /* 原库调用插件虚表槽 4(初始化渲染窗口). 插件未落地, 保持空实现. */
}

/* orig: 0x00ee00f4 */
void SetScreenBrightness(float value)
{
    if (value < 0.0f) {
        value = 0.0f;
    } else if (value > 1.0f) {
        value = 1.0f;
    }
    SetMobileScreenBright(value);
}

/* 原库 0x00f52968 的转发目标, 平台/JNI 批次负责. */
void SetMobileScreenBright(float value)
{
    (void)value;
}

/* ============================== Root ============================== */

/* orig: 0x0067e154 */
Root::Root(const std::string& configName, const char* pkgSource, const char* pkgSource2,
           const char* dataDir, const char* dataDir2)
    : mDynLibManager(0), mFileManager(0), mResourceManager(0), mSoundSystem(0),
      mRenderSystemRef(0), mUnk1c(0), mUnk20(0), mSequenceMap(0), mFileManagerWeb(0),
      mDownloadManager(0), mPluginsBegin(0), mPluginsEnd(0), mUnk38(0), mDynLibsBegin(0),
      mDynLibsEnd(0), mUnk44(0), mFirstRun(false), mActorTransProcess(false),
      mLoadShaderCache(false), mBackSceneProcess(false), mSaveShaderEnvKey(false),
      mCompileShaderEnvKeys(false), mUnk4e(false), mShadowmapSize(0), mSmartClientFlag(false),
      mViewSize(0.0f), mUnk5c(0), mUnk60(0), mUnk64(0), mLogInited(false), mUnk6d(false),
      mUnk70(0), mUnk78(true)
{
    msSingleton = this;

    const char* dir = dataDir == 0 ? "" : dataDir;
    mDataDir.assign(dir);

    if (LogInit() == 0) {
        mLogInited = true;
        LogAddConsoleHandler(0xe);
        LogAddFileHandler(kLogFileName, 0xff);
    } else {
        mLogInited = false;
    }

    FixedString::sysInit();
    StringUtil::init();
    mSmartClientFlag = false;

    /* 原库 new 一个 0x58 字节的 FileManager 并挂到 this+0x0c; FileManager 的构造函数
     * 会把自己写进全局单例(实测 0x00EA64F6)。本工程 FileManager::getSingleton() 用的是
     * 函数内静态实例(FS-01 口径), 因此这里取单例而不是另 new 一个, 保证
     * XMLData::loadFile 与 Root 拿到同一个 FileManager. */
    mFileManager = &FileManager::getSingleton();

    registerRootPackages(*mFileManager, pkgSource, pkgSource2, dir, dataDir2);

    mFileManagerWeb = new FileManagerWeb();
    mFileManagerWeb->Initialize(0);
    mFileManagerWeb->setBaseDir(mDataDir);

    bool loaded = false;
    if (pkgSource != 0) {
        if (mFileManager->isStdioFileExist(configName.c_str())) {
            const char* stdioPath = mFileManager->gamePath2StdioPath(configName.c_str());
            const std::string stdioFile(stdioPath == 0 ? "" : stdioPath);
            if (mConfigData.loadRawFile(stdioFile) == 0) {
                loaded = true;
            } else {
                mFileManager->deleteStdioFile(configName.c_str());
                loaded = mConfigData.loadFile(configName);
            }
        } else {
            loaded = mConfigData.loadFile(configName);
        }
    } else {
        if (mConfigData.loadRawFile(configName) == 0) {
            loaded = true;
        } else {
            const std::string fallback(kDefaultGameDataFile);
            loaded = mConfigData.loadRawFile(fallback) == 0;
        }
    }

    if (!loaded) {
        LogSetCurParam(kRootSourceFile, 0xdd, 2);
        LogMessage("LOAD GAMEDATA ERR !!!!");
        return;
    }

    XMLNode gameData = mConfigData.getRootNode().getChild(kGameDataNode);
    if (!gameData.isNull()) {
        XMLNode setting = gameData.getChild(kSettingNode);
        if (!setting.isNull()) {
            const int32_t brightness = setting.attribToInt(kScreenBrightAttrib);
            SetScreenBrightness((float)brightness / kBrightnessScale);
        }
    }

    XMLNode smartClient = mConfigData.getRootNode().getChild(kSmartClientNode);
    if (!smartClient.isNull()) {
        mSmartClientFlag = smartClient.attribToBool(kSmartClientAttrib);
    }

    XMLNode renderSystem = mConfigData.getRootNode().getChild(kRenderSystemNode);
    if (!renderSystem.isNull()) {
        const char* api = renderSystem.attribToString(kRenderApiAttrib);
        if (gRenderHolder == 0) {
            gRenderHolder = new GfxRenderHolder();
        }
        gRenderHolder->install(api);
        gRenderHolder->initialise();
    }
}

/* 原库 ~Root 在 0x0067f1a4, 依赖 unloadPlugins / 各子系统析构, 属后续组.
 * 本批只释放自己创建的 FileManagerWeb(原库同样在析构里删它). */
Root::~Root()
{
    if (msSingleton == this) {
        msSingleton = 0;
    }
    delete mFileManagerWeb;
    mFileManagerWeb = 0;
}

/* orig: 0x0067e7a4 */
void Root::onStop()
{
    if (mSoundSystem != 0) {
        /* 原库派发声音系统虚表槽 0x54/4 = 21, 第二实参 1. 声音系统属 AUDIO-01,
         * 本批 mSoundSystem 恒为 0, 分支不会进入. */
    }
    const char* stdioPath = mFileManager == 0 ? 0 : mFileManager->gamePath2StdioPath(kConfigFileName);
    if (stdioPath != 0) {
        mConfigData.saveFile(std::string(stdioPath));
    }
}

/* orig: 0x0067e81c */
void Root::onPause()
{
    if (mSoundSystem != 0) {
        /* 同 onStop: 声音系统虚表槽 21. */
    }
    /* 原库还会把全局应用对象的 [obj+0xfc] 清 0, 该全局归平台层, 本批不触碰. */
}

/* orig: 0x0067e844 */
void Root::saveFile()
{
    if (mFileManager != 0) {
        const char* stdioPath = mFileManager->gamePath2StdioPath(kConfigFileName);
        if (stdioPath != 0) {
            mConfigData.saveFile(std::string(stdioPath));
        }
    }
}

/* orig: 0x0067efe8 */
int32_t Root::getRenderType() const
{
    if (gRenderHolder == 0) {
        return 0;
    }
    return gRenderHolder->getRenderType();
}

/* orig: 0x0067f730 */
bool Root::getSyncRefresh() const
{
    XMLNode node = const_cast<XMLData&>(mConfigData).getNodeByPath(kSyncRefreshPath, false);
    if (node.isNull()) {
        return false;
    }
    return node.attribToBool(kSyncRefreshAttrib);
}

/* orig: 0x0067f760 */
void Root::setSyncRefresh(bool value)
{
    XMLNode node = mConfigData.getNodeByPath(kSyncRefreshPath, false);
    if (!node.isNull()) {
        node.setAttribBool(kSyncRefreshAttrib, value);
    }
}

/* orig: 0x0067f790 */
bool Root::getBloom() const
{
    XMLNode node = const_cast<XMLData&>(mConfigData).getNodeByPath(kFxSettingPath, false);
    if (node.isNull()) {
        return false;
    }
    return node.attribToBool(kBloomAttrib);
}

/* orig: 0x0067f7c0 */
void Root::setBloom(bool value)
{
    XMLNode node = mConfigData.getNodeByPath(kFxSettingPath, false);
    if (!node.isNull()) {
        node.setAttribBool(kBloomAttrib, value);
    }
}

/* orig: 0x0067f7f0 */
bool Root::getDistort() const
{
    XMLNode node = const_cast<XMLData&>(mConfigData).getNodeByPath(kFxSettingPath, false);
    if (node.isNull()) {
        return false;
    }
    return node.attribToBool(kDistortAttrib);
}

/* orig: 0x0067f820 */
void Root::setDistort(bool value)
{
    XMLNode node = mConfigData.getNodeByPath(kFxSettingPath, false);
    if (!node.isNull()) {
        node.setAttribBool(kDistortAttrib, value);
    }
}

/* orig: 0x0067f850 */
bool Root::getWaterReflect() const
{
    XMLNode node = const_cast<XMLData&>(mConfigData).getNodeByPath(kFxSettingPath, false);
    if (node.isNull()) {
        return false;
    }
    return node.attribToBool(kWaterReflectAttrib);
}

/* orig: 0x0067f880 */
void Root::setWaterReflect(bool value)
{
    XMLNode node = mConfigData.getNodeByPath(kFxSettingPath, false);
    if (!node.isNull()) {
        node.setAttribBool(kWaterReflectAttrib, value);
    }
}

/* orig: 0x0067f8b0 */
int32_t Root::getShadowmapSize()
{
    XMLNode node = mConfigData.getNodeByPath(kFxSettingPath, false);
    if (node.isNull()) {
        mShadowmapSize = 2;
        return 0;
    }
    const int32_t value = node.attribToInt(kShadowmapAttrib);
    if (value == 0) {
        mShadowmapSize = 2;
        return 0;
    }
    mShadowmapSize = 0;
    return value;
}

/* orig: 0x0067f8ec */
void Root::setShadowmapSize(int32_t value)
{
    mShadowmapSize = (value == 0) ? 2 : 0;
    XMLNode node = mConfigData.getNodeByPath(kFxSettingPath, false);
    if (!node.isNull()) {
        node.setAttribInt(kShadowmapAttrib, value);
    }
}

/* orig: 0x0067f9d4 */
int32_t Root::getMultiSample() const
{
    XMLNode node = const_cast<XMLData&>(mConfigData).getNodeByPath(kSyncRefreshPath, false);
    if (node.isNull()) {
        return 0;
    }
    return node.attribToInt(kMultiSampleAttrib);
}

/* orig: 0x0067fa04 */
void Root::setMultiSample(int32_t value)
{
    XMLNode node = mConfigData.getNodeByPath(kSyncRefreshPath, false);
    if (!node.isNull()) {
        node.setAttribInt(kMultiSampleAttrib, value);
    }
}

}  /* namespace Ogre */
