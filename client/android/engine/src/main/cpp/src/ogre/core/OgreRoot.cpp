#include "ogre/core/OgreRoot.h"

#include <cmath>
#include <cstdlib>
#include <cstring>
#include <strings.h>

#include "ogre/core/OgreFixedString.h"
#include "ogre/core/OgreLog.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreFileManagerWeb.h"
#include "ogre/utils/OgreRootPackages.h"
#include "ogre/utils/OgreStringUtil.h"

/* 渲染子系统(Plugin / OGLPlugin / RenderSystem / SceneManager / ResourceManager /
 * DynLibManager / DownloadManager / SequenceMap / ScaleDPIMgr)的原库类定义与虚表次序
 * 已由 gen/render 的生成骨架按 32 位结构文档还原, 因此这里包含真实声明, 全部调用点
 * 都是具名成员函数或真实虚调用, 不做任何槽位偏移算术.
 * 不包含 gen/game/Ogre.h: 那个聚合头把 CreateSoundSystem 按 int* 返回重复声明,
 * 与本工程的 ogre/audio 声明冲突. */
#include "gen/render/Ogre_DownloadManager.h"
#include "gen/render/Ogre_DynLibManager.h"
#include "gen/render/Ogre_OGLPlugin.h"
#include "gen/render/Ogre_OGLRenderSystem.h"
#include "gen/render/Ogre_Plugin.h"
#include "gen/render/Ogre_RenderSystem.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_ScaleDPIMgr.h"
#include "gen/render/Ogre_SceneManager.h"
#include "gen/render/Ogre_SequenceMap.h"

namespace Ogre {

/* 原库 0x00EE06EC, 定义在 gen/game/Ogre.cpp. 这个头里的其余声明与本工程冲突,
 * 因此只单独声明本函数(签字与定义一致). */
void GetScreenDpi();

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

/* initRenderSystem 用的节点与属性名(逐条对反汇编字面量) */
const char* const kApiD3D9 = "D3D9";
const char* const kDeviceNode = "Device";
const char* const kAdapterAttrib = "adapter";
const char* const kRefRastAttrib = "refrast";
const char* const kMainWindowNode = "MainWindow";
const char* const kFxSettingNode = "FXSetting";
const char* const kColorBitsAttrib = "colorbits";
const char* const kAlphaBitsAttrib = "alphabits";
const char* const kDepthBitsAttrib = "depthbits";
const char* const kStencilBitsAttrib = "stencilbits";
const char* const kInitRenderStart = "Root::initRenderSystem  m_pRenderSystem->initialise start ";
const char* const kInitRenderEnd = "Root::initRenderSystem m_pRenderSystem->initialise end ";
const char* const kWrongApi = "Wrong api: %s";

/* 插件链路常量 */
const char* const kDllStartPlugin = "dllStartPlugin";
const char* const kDllStopPlugin = "dllStopPlugin";
const char* const kInstallingPlugin = "Installing plugin: %s";
const char* const kPluginInstalled = "Plugin successfully installed";
const char* const kUninstallingPlugin = "Uninstalling plugin: %s";
const char* const kPluginUninstalled = "Plugin successfully uninstalled";
const char* const kRootInitialised = "Root Initialised";
const char* const kAnimMapFile = "entity/animmap.csv";

/* FirstRunDesc 的提示串(原库 0x019A40F4 / 0x019A4138) */
const char* const kGpuUnsupported =
    "\xe6\x82\xa8\xe7\x9a\x84\xe6\x98\xbe\xe5\x8d\xa1\xe4\xb8\x8d\xe6\x94\xaf\xe6\x8c\x81"
    "\xef\xbc\x8c\xe8\xaf\xb7\xe4\xbd\xbf\xe7\x94\xa8\xe4\xb8\x8d\xe4\xbd\x8e\xe4\xba\x8e"
    "GForce5200\xe7\x9a\x84\xe6\x98\xbe\xe5\x8d\xa1\xef\xbc\x81";

/* 原库 GfxRenderHolder 的单例指针(GOT 0x01BB689C). */
GfxRenderHolder* gRenderHolder = 0;

/* 原库 GfxRenderHolder 的文件内插件槽(GOT 0x01BB6878): install 里写入, 其余函数读. */
Plugin* gPlugin = 0;

/* 原库 initRenderSystem 里经 GOT 相对寻址写读的三处全局(定义在渲染子系统):
 *   +0x00 渲染 API 枚举(0 = D3D9, 1 = OGL)
 *   +0x00 一字节 "OGL 就绪" 标志
 *   +0x00 RenderSystem 单例指针(OGLRenderSystem 构造时写入)
 * 这三处都属渲染批次, 本批以文件内静态承载并登记; 渲染批次落地后改为引用真实全局,
 * 调用点不变. */
int32_t gRenderApiType = -1;
bool gRenderApiOglReady = false;
void* gRenderSystemSingleton = 0;

/* 原库 0x00B1CB28 那处 GOT 相对访问的 ScaleDPIMgr 单例槽. */
ScaleDPIMgr* gScaleDpiMgr = 0;

/* 屏幕亮度换算: 配置里是 0..100 的整数, 引擎侧用 0..1 的浮点. */
const float kBrightnessScale = 100.0f;

/* resetRenderSystem 的 DPI 换算基准宽度(原库 0x0067EFE0 处字面量 1280.0f). */
const float kDpiBaseWidth = 1280.0f;
/* 原库 0x0067EFD0/0x0067EFD4 两处字面量(低 32 位 0x66666666, 高 32 位 0x3FE66666)
 * 组成的双精度 0.7(不是 1.7: 0x3FE66666... 才等于 0.7, 1.7 的高位是 0x3FFB3333). */
const double kDpiScaleLimit = 0.7;

/* ------------------------------------------------------------------------- *
 * 受控桩: 依赖仍在其它批次手里的全局/子系统, 这里按原库调用形状保留入口.
 * ------------------------------------------------------------------------- */

/* 原库 0x00B1CB28: PhysXManager::getSingleton()->Init().
 * gen/render 的 Ogre_PhysXManager::getSingleton 按 4 字节整数返回(arm64 上会截断指针),
 * 且该类仍是空桩, 因此本批按受控桩处理(空实现), 不进入该类. */
void physXInit()
{
}

/* 原库 Ogre::DynLib / Ogre::DynLibManager(0x00EA1180 家族, 包装 dlopen/dlsym/dlclose).
 * gen/render 的 DynLibManager::load 形参在生成声明里是 0x40 字节按值的不透明占位类
 * (_cg_tmpl_std_basic_string_*), 与真实 std::string const& 不符, 直接调用会在 armv7 与
 * arm64 上同时错传参数; 因此本批改为经下面四个桥接函数访问, 当前按受控桩返回空. */
DynLib* dynLibLoad(const std::string& name)
{
    (void)name;
    return 0;
}

void dynLibUnload(DynLib* lib)
{
    (void)lib;
}

void* dynLibSymbol(DynLib* lib, const std::string& name)
{
    (void)lib;
    (void)name;
    return 0;
}

/* 原库 unloadPlugin 比较 DynLib 内的库名(该类首成员是 std::string)与实参;
 * gen 的 DynLib 占位类没有该成员, 比较下沉到桥接层, 当前按受控桩恒不相等. */
bool dynLibNameEquals(DynLib* lib, const std::string& name)
{
    (void)lib;
    (void)name;
    return false;
}

/* 原库 Plugin::getName 返回 std::string*(installPlugin 的调用点取 [0] 得 const char*).
 * gen/render 的生成声明按 4 字节整数承载返回值, 这里统一按 intptr_t 还原成指针;
 * 待该文件落地真实返回类型后, 本转换退化为恒等转换. */
const std::string* pluginName(Plugin* plugin)
{
    if (plugin == 0) {
        return 0;
    }
    return reinterpret_cast<const std::string*>(static_cast<intptr_t>(plugin->getName()));
}

const char* pluginNameText(Plugin* plugin)
{
    const std::string* name = pluginName(plugin);
    return name == 0 ? "" : name->c_str();
}

/* 渲染系统入口: 原库 Root 的 +0x18 恒为全局 RenderSystem 单例. */
RenderSystem* renderSystemOf(void* raw)
{
    return static_cast<RenderSystem*>(raw);
}

/* 原库 RenderSystem 的三个 32 位字段在 gen 的占位布局里并进了 _pad_003c(0x3C..0x58),
 * 因此按 struct-extract 的偏移给出具名只读视图; 原库 OGLRenderSystem 实测 0x144 字节,
 * 占位布局的 sizeof(92) 低估了真实尺寸, 视图到 0x60 是有意的.
 *   +0x54 画质档位(FirstRunDesc 读)
 *   +0x5C 窗口宽   +0x60 窗口高(resetRenderSystem 比较)
 * 渲染批次落地真实字段后, 换成成员访问即可, 调用点不变. */
struct RenderSystemView {
    void* vptr;              // +0x00 虚表指针(4 字节/8 字节, 随 ABI)
    uint8_t _pad_0004[0x50]; // 0x04..0x53(32 位口径)
    int32_t qualityLevel;    // 32 位 +0x54
    uint8_t _pad_0058[4];    // +0x58
    int32_t winWidth;        // 32 位 +0x5c
    int32_t winHeight;       // 32 位 +0x60
};

/* 视图以虚表指针为锚: armv7 上 sizeof(void*) = 4, 三个字段落在 0x54/0x5c/0x60;
 * arm64 上 sizeof(void*) = 8, 其后所有字段整体后移 4 字节, 与真实 64 位布局一致.
 * 这样两个 ABI 都不需要写死绝对偏移. */
static_assert(offsetof(RenderSystemView, qualityLevel) == sizeof(void*) + 0x50,
              "qualityLevel 偏移");
static_assert(offsetof(RenderSystemView, winWidth) == sizeof(void*) + 0x58, "winWidth 偏移");
static_assert(offsetof(RenderSystemView, winHeight) == sizeof(void*) + 0x5c, "winHeight 偏移");

const RenderSystemView& renderView(const RenderSystem* renderSystem)
{
    return *reinterpret_cast<const RenderSystemView*>(renderSystem);
}

/* 原库 initRenderSystem 在栈上准备的 0x2C 字节渲染初始化描述.
 * 字段次序与偏移逐条对反汇编录入(见各成员注释);
 * gen/render 里对应的占位类型是 0x40 字节不透明块, 转换时按最大尺寸补齐. */
struct RenderInitDesc {
    int32_t adapter;        // +0x00 Device/adapter
    uint8_t refrast;        // +0x04 Device/refrast
    uint8_t pad05[3];       // +0x05..+0x07
    uint8_t pad08;          // +0x08
    uint8_t pad09[2];       // +0x09..+0x0a
    uint8_t syncRefresh;    // +0x0b MainWindow/sync_refresh
    int32_t reserved0c;     // +0x0c 原库清零后未使用(写回 this+0x5c)
    int32_t reserved10;     // +0x10 原库清零后未使用(写回 this+0x60)
    int32_t colorBits;      // +0x14 MainWindow/colorbits
    int32_t alphaBits;      // +0x18 MainWindow/alphabits
    int32_t depthBits;      // +0x1c MainWindow/depthbits
    int32_t stencilBits;    // +0x20 MainWindow/stencilbits
    int32_t multiSample;    // +0x24 MainWindow/multisample
    void* userParam;        // +0x28 initRenderSystem 的形参(指针宽度随 ABI)
};

/* 前 0x2C 字节在 armv7 与 arm64 上偏移一致(最末字段是 8 字节对齐的指针),
 * 尾部差异不进占位类型, 因此放入 0x40 的占位对象时按 sizeof 拷贝即可. */
static_assert(sizeof(RenderInitDesc) <= 0x40, "描述结构不得超过 gen 占位长度");
static_assert(offsetof(RenderInitDesc, refrast) == 0x04, "refrast 偏移");
static_assert(offsetof(RenderInitDesc, syncRefresh) == 0x0b, "sync_refresh 偏移");
static_assert(offsetof(RenderInitDesc, colorBits) == 0x14, "colorbits 偏移");
static_assert(offsetof(RenderInitDesc, multiSample) == 0x24, "multisample 偏移");
static_assert(offsetof(RenderInitDesc, userParam) == 0x28, "userParam 偏移");

}  /* namespace */

/* 受控桩(声明在 OgreRoot.h): 原库 onPause/onResume 里写全局应用对象(GOT 0x01BB6798)
 * 的 +0xFC 字节. 该对象由平台层创建, 本批没有可用的单例入口, 返回空使分支不进入;
 * 待平台批次落地后接回真实对象即可, 调用点无需改动. */
void* getApplicationObject()
{
    return 0;
}

void setGlobalRenderSystem(RenderSystem* renderSystem)
{
    gRenderSystemSingleton = renderSystem;
}

RenderSystem* getGlobalRenderSystem()
{
    return static_cast<RenderSystem*>(gRenderSystemSingleton);
}

Root* Root::msSingleton = 0;

/* ========================== GfxRenderHolder ========================== */

/* orig: 0x00e6fcf0 */
GfxRenderHolder::GfxRenderHolder() : mRenderType(0)
{
}

/* orig: 0x00e6fc60 */
const std::string* GfxRenderHolder::getName() const
{
    /* 原库用 __cxa_guard 保护一个函数内静态 std::string, 常量串取自 0x019A148F(空串);
     * 插件槽非空时改为派发插件虚表槽 2 取插件名. */
    static const std::string kDefaultName;
    if (gPlugin == 0) {
        return &kDefaultName;
    }
    return pluginName(gPlugin);
}

/* orig: 0x00e6fd04 */
void GfxRenderHolder::install(const char* api)
{
    if (api != 0 && strcmp(api, kRenderApiOgl) == 0) {
        Plugin* plugin = new OGLPlugin();
        gPlugin = plugin;
        mRenderType = 2;
        plugin->install();
    } else if (gPlugin != 0) {
        /* 非 "OGL" 时原库复用已有插件槽, 同样派发 install(槽 3). */
        gPlugin->install();
    }
}

/* orig: 0x00e6fd54 */
void GfxRenderHolder::initialise()
{
    if (gPlugin != 0) {
        gPlugin->initialise();
    }
}

/* orig: 0x00e6fd6c */
void GfxRenderHolder::shutdown()
{
    if (gPlugin != 0) {
        gPlugin->shutdown();
    }
}

/* orig: 0x00e6fd84 */
void GfxRenderHolder::uninstall()
{
    if (gPlugin != 0) {
        gPlugin->uninstall();
        gPlugin = 0;
    }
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
      mRenderSystem(0), mUnk1c(0), mSceneManager(0), mSequenceMap(0), mFileManagerWeb(0),
      mDownloadManager(0), mFirstRun(false), mActorTransProcess(false),
      mLoadShaderCache(false), mBackSceneProcess(false), mSaveShaderEnvKey(false),
      mCompileShaderEnvKeys(false), mUnk4e(false), mShadowmapSize(0), mSmartClientFlag(false),
      mViewSize(0.0f), mScreenWidth(0), mScreenHeight(0), mScreenParam(0), mLogInited(false),
      mUnk6d(false), mUnk70(0), mUnk78(true)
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
     * XMLData::loadFile 与 Root 拿到同一个 FileManager; 该实例由静态存储期析构,
     * 所以 ~Root 里不再 delete(见析构注解). */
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

/* orig: 0x0067f1a4
 * 顺序: SequenceMap → SceneManager →(mUnk1c, 不可达) → 声音系统 → ResourceManager →
 *       DownloadManager → FileManagerWeb → 渲染系统 → FileManager → unloadPlugins →
 *       DynLibManager → 日志 → FixedString → 组装成员 → 清单例.
 * 两处按重建版口径保留差异, 均在此说明:
 *   - mFileManager 取得的是 FileManager 函数内静态实例, 不重复析构;
 *   - mUnk1c 在 53 个函数里恒为 0(从未赋值), 原库那条"派发虚表槽 1"的分支不可达,
 *     因此略去, 避免为不可达路径引入槽位算术. */
Root::~Root()
{
    delete static_cast<SequenceMap*>(mSequenceMap);
    mSequenceMap = 0;
    delete static_cast<SceneManager*>(mSceneManager);
    mSceneManager = 0;
    if (mSoundSystem != 0) {
        destroySoundSystem(mSoundSystem);
        mSoundSystem = 0;
    }
    delete static_cast<ResourceManager*>(mResourceManager);
    mResourceManager = 0;
    delete static_cast<DownloadManager*>(mDownloadManager);
    mDownloadManager = 0;
    delete mFileManagerWeb;
    mFileManagerWeb = 0;
    if (mRenderSystem != 0) {
        /* 原库派发渲染系统虚表槽 1(删除析构); 实例恒为 OGLRenderSystem
         * (OGLPlugin::install 只 new 这一种), 因此按具体类型 delete. */
        delete static_cast<OGLRenderSystem*>(mRenderSystem);
        mRenderSystem = 0;
    }
    /* FileManager 与 Root 同源(见构造函数注解), 这里不析构. */
    mFileManager = 0;

    unloadPlugins();

    delete static_cast<DynLibManager*>(mDynLibManager);
    mDynLibManager = 0;

    if (mLogInited) {
        LogRelease();
        mLogInited = false;
    }
    FixedString::sysRelease();

    /* 原库在此释放 0x74 / 0x68 两个 COW 串与两个数组, 并显式析构两份 XMLData;
     * 重建版把这些都做成成员对象, 由隐式析构按逆序完成, 语义等价. */
    if (msSingleton == this) {
        msSingleton = 0;
    }
}

/* orig: 0x0067e8b0 */
int32_t Root::initResourceManager()
{
    physXInit();
    mResourceManager = new ResourceManager();
    return 1;
}

/* orig: 0x0067ea0c */
int32_t Root::resetGameData(int32_t value)
{
    XMLNode gameData = mConfigData.getRootNode().getChild(kGameDataNode);
    if (gameData.isNull()) {
        return 0;
    }
    XMLNode buddy = gameData.getChild("Buddy");
    if (buddy.isNull()) {
        return 0;
    }
    buddy.setAttribInt("creditnum", 0);
    buddy.setAttribInt("resettime", value);
    saveFile();
    return 1;
}

/* orig: 0x0067ea74
 * 原库先把边长钳到 0x1000(宽高都不得超过 4096), 再按宽高比 4 或 1/4 决定是否取
 * 对应的一边除以 4; 反汇编里的整数位运算序列逐条对应下面的比较. */
void Root::setClientScreenSize(int32_t width, int32_t height)
{
    int32_t outWidth = width;
    int32_t outHeight = height;

    if (width < 0x1001 || width <= height) {
        if (width < height && height > 0x1000) {
            outHeight = 0x1000;
        }
    } else {
        outWidth = 0x1000;
    }

    /* 原库把两边转成浮点再相除(0 作除数得到 inf/NaN, 不会整数除零), 然后与
     * 4.0f / 0.25f 比较; 命中时把对应的另一边改成这一边的四分之一(整数除法). */
    const float exact = (float)outWidth / (float)outHeight;
    if (exact == 4.0f) {
        outHeight = outWidth / 4;
    } else if (exact == 0.25f) {
        outWidth = outHeight / 4;
    }

    mScreenHeight = outHeight;
    mScreenWidth = outWidth;
}

/* orig: 0x0067eb2c 原库先取平台 DPI(Ogre::GetScreenDpi 0x00EE06EC), 随后调用
 * 0x00A37BB4 这个编译器辅助例程把结果转成整型丢弃(返回值不使用). */
void Root::getScreenDpi()
{
    GetScreenDpi();
}

/* orig: 0x0067ec84 */
int32_t Root::initRenderSystem(void* param)
{
    XMLNode renderSystemNode = mConfigData.getRootNode().getChild(kRenderSystemNode);
    if (renderSystemNode.isNull()) {
        return 0;
    }

    const char* api = renderSystemNode.attribToString(kRenderApiAttrib);

    if (api != 0 && strcmp(api, kApiD3D9) == 0) {
        gRenderApiType = 0;
    } else if (api != 0 && strcmp(api, kRenderApiOgl) == 0) {
        gRenderApiType = 1;
        gRenderApiOglReady = true;
    } else {
        LogSetCurParam(kRootSourceFile, 0x240, 8);
        LogMessage(kWrongApi, api == 0 ? "" : api);
        return 0;
    }

    mRenderSystem = gRenderSystemSingleton;

    RenderInitDesc desc;
    memset(&desc, 0, sizeof(desc));
    XMLNode device = renderSystemNode.getChild(kDeviceNode);
    desc.adapter = device.attribToInt(kAdapterAttrib);
    desc.refrast = device.attribToBool(kRefRastAttrib) ? 1 : 0;
    XMLNode mainWindow = renderSystemNode.getChild(kMainWindowNode);
    desc.syncRefresh = mainWindow.attribToBool(kSyncRefreshAttrib) ? 1 : 0;
    desc.colorBits = mainWindow.attribToInt(kColorBitsAttrib);
    desc.alphaBits = mainWindow.attribToInt(kAlphaBitsAttrib);
    desc.depthBits = mainWindow.attribToInt(kDepthBitsAttrib);
    desc.stencilBits = mainWindow.attribToInt(kStencilBitsAttrib);
    desc.multiSample = mainWindow.attribToInt(kMultiSampleAttrib);
    desc.userParam = param;

    XMLNode fxSetting = renderSystemNode.getChild(kFxSettingNode);
    if (!fxSetting.isNull()) {
        if (fxSetting.attribToBool(kBloomAttrib) || fxSetting.attribToBool(kDistortAttrib)) {
            desc.multiSample = 0;
        }
    }

    mScreenWidth = desc.reserved0c;
    mScreenHeight = desc.reserved10;

    LogSetCurParam(kRootSourceFile, 630, 2);
    LogMessage(kInitRenderStart);

    RenderSystem* renderSystem = renderSystemOf(mRenderSystem);
    if (renderSystem == 0) {
        /* 原库此处不判空: 渲染系统实例由 OGLPlugin::install 创建并写进全局单例.
         * gen/render 的 OGLPlugin::install 仍是空桩, 因此这里恒为空;
         * 判空是重建版的受控退化, 渲染批次落地后本分支自然不再进入. */
        LogSetCurParam(kRootSourceFile, 630, 8);
        LogMessage(kWrongApi, api == 0 ? "" : api);
        return 0;
    }

    _cg_ns_Ogre_RenderSystem_InitDesc placeholder;
    memset(&placeholder, 0, sizeof(placeholder));
    memcpy(&placeholder, &desc, sizeof(desc));
    int32_t result = renderSystem->initialise(placeholder);

    if (result != 0) {
        LogSetCurParam(kRootSourceFile, 634, 2);
        LogMessage(kInitRenderEnd);
        mSceneManager = new SceneManager();
    }
    return result;
}

/* orig: 0x0067eed0 */
bool Root::resetRenderSystem(int32_t width, int32_t height, int32_t param)
{
    if (mSceneManager == 0) {
        return false;
    }

    /* 原库先判两个新尺寸都非 0, 任一为 0 直接返回真. */
    if (width == 0 || height == 0) {
        return true;
    }

    RenderSystem* renderSystem = renderSystemOf(mRenderSystem);
    const bool sizeChanged =
        renderSystem == 0 ? true
                          : (renderView(renderSystem).winWidth != width ||
                             renderView(renderSystem).winHeight != height);
    if (!sizeChanged) {
        return true;
    }

    mScreenWidth = width;
    mScreenHeight = height;
    mScreenParam = param;

    if (renderSystem != 0 && renderSystem->testDeviceReset() == 0) {
        return false;
    }

    const float dpiScale = kDpiBaseWidth / (float)width;
    ScaleDPIMgr* dpiMgr = gScaleDpiMgr;
    if (dpiMgr == 0) {
        dpiMgr = new ScaleDPIMgr();
        gScaleDpiMgr = dpiMgr;
    }
    /* 原库把 dpiScale 扩成 double 与 0.7 比较: 小于阈值时用换算值(宽屏缩尺寸), 否则用 1.0f. */
    if (static_cast<double>(dpiScale) < kDpiScaleLimit) {
        dpiMgr->setDPIScale(dpiScale);
    } else {
        dpiMgr->setDPIScale(1.0f);
    }

    static_cast<SceneManager*>(mSceneManager)->onLostDevice();
    static_cast<SceneManager*>(mSceneManager)->onRestoreDevice();
    if (mResourceManager != 0) {
        static_cast<ResourceManager*>(mResourceManager)->onResetDevice();
    }

    return true;
}

/* orig: 0x0067f030 */
void Root::Initlize()
{
    loadPlugins();

    mDynLibManager = new DynLibManager();

    initResourceManager();
    initSoundSystem();

    mLoadShaderCache = true;
    mBackSceneProcess = false;
    mActorTransProcess = false;
    mUnk4e = false;
    mUnk70 = 0;
    mShadowmapSize = 0;
    mViewSize = 1.0f;

    DownloadManager* downloadManager = new DownloadManager();
    mDownloadManager = downloadManager;
    downloadManager->Initalize();

    mSequenceMap = new SequenceMap(kAnimMapFile);

    LogSetCurParam(kRootSourceFile, 0x140, 2);
    LogMessage(kRootInitialised);
}

/* orig: 0x0067f0cc */
void Root::unloadPlugins()
{
    /* 动态库逆序: 每个库取 dllStopPlugin 调一次, 再交 DynLibManager 卸载. */
    while (!mDynLibs.empty()) {
        DynLib* lib = static_cast<DynLib*>(mDynLibs.back());
        mDynLibs.pop_back();
        void* stop = dynLibSymbol(lib, kDllStopPlugin);
        if (stop != 0) {
            reinterpret_cast<void (*)()>(stop)();
        }
        dynLibUnload(lib);
    }

    /* 插件逆序: 派发 uninstall(虚表槽 6), 数组清空(容量保留). */
    while (!mPlugins.empty()) {
        Plugin* plugin = static_cast<Plugin*>(mPlugins.back());
        mPlugins.pop_back();
        plugin->uninstall();
    }
}

/* orig: 0x0067f2e0 */
void Root::loadPlugin(const std::string& name)
{
    DynLib* lib = dynLibLoad(name);
    mDynLibs.push_back(lib);

    void* start = dynLibSymbol(lib, kDllStartPlugin);
    /* 原库不判空直接调用; 动态库桥接当前是受控桩(恒返回空), 这里判空以免空指针调用. */
    if (start != 0) {
        reinterpret_cast<void (*)()>(start)();
    }
}

/* orig: 0x0067f418 */
void Root::unloadPlugin(const std::string& name)
{
    for (size_t i = 0; i < mDynLibs.size(); ++i) {
        DynLib* lib = static_cast<DynLib*>(mDynLibs[i]);
        if (!dynLibNameEquals(lib, name)) {
            continue;
        }
        void* stop = dynLibSymbol(lib, kDllStopPlugin);
        if (stop != 0) {
            reinterpret_cast<void (*)()>(stop)();
        }
        dynLibUnload(lib);
        mDynLibs.erase(mDynLibs.begin() + static_cast<std::ptrdiff_t>(i));
        return;
    }
}

/* orig: 0x0067f4f4 */
void Root::installPlugin(Plugin* plugin)
{
    LogSetCurParam(kRootSourceFile, 0x328, 1);
    LogMessage(kInstallingPlugin, pluginNameText(plugin));

    mPlugins.push_back(plugin);

    plugin->install();
    plugin->initialise();

    LogSetCurParam(kRootSourceFile, 0x32e, 1);
    LogMessage(kPluginInstalled);
}

/* orig: 0x0067f60c */
void Root::uninstallPlugin(Plugin* plugin)
{
    LogSetCurParam(kRootSourceFile, 0x333, 1);
    LogMessage(kUninstallingPlugin, pluginNameText(plugin));

    for (size_t i = 0; i < mPlugins.size(); ++i) {
        if (static_cast<Plugin*>(mPlugins[i]) != plugin) {
            continue;
        }
        /* 原库: 先派发槽 5(shutdown), 再派发槽 6(uninstall), 然后从数组里移除. */
        plugin->shutdown();
        plugin->uninstall();
        mPlugins.erase(mPlugins.begin() + static_cast<std::ptrdiff_t>(i));
        break;
    }

    LogSetCurParam(kRootSourceFile, 0x33c, 1);
    LogMessage(kPluginUninstalled);
}

/* orig: 0x0067e7a4 */
void Root::onStop()
{
    if (mSoundSystem != 0) {
        /* 原库派发虚表槽 0x54/4 = 21(setPause), 第二实参 1. */
        setSoundSystemPause(mSoundSystem, true);
    }
    const char* stdioPath =
        mFileManager == 0 ? 0 : mFileManager->gamePath2StdioPath(kConfigFileName);
    if (stdioPath != 0) {
        mConfigData.saveFile(std::string(stdioPath));
    }
}

/* orig: 0x0067e81c */
void Root::onPause()
{
    if (mSoundSystem != 0) {
        setSoundSystemPause(mSoundSystem, true);
    }
    /* 原库把全局应用对象的 +0xFC 字节清 0; 该对象属平台层, 见 getApplicationObject. */
    uint8_t* application = static_cast<uint8_t*>(getApplicationObject());
    if (application != 0) {
        application[0xfc] = 0;
    }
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

/* orig: 0x0067f924 */
void Root::FirstRunDesc()
{
    RenderSystem* renderSystem = renderSystemOf(mRenderSystem);
    const int32_t level = renderSystem == 0 ? 0 : renderView(renderSystem).qualityLevel;
    if (level == 0) {
        /* 原库 PopMessageBox(正文, 标题) 后再 exit(0); OgreLog 里的同名桩只收一个实参. */
        PopMessageBox(kGpuUnsupported);
        ::exit(0);
        return;
    }
    if (!isFirstRun()) {
        return;
    }
    if (level == 1) {
        setBloom(false);
        setDistort(false);
        setWaterReflect(false);
        setShadowmapSize(0);
    } else if (level == 2) {
        setBloom(false);
        setWaterReflect(false);
        setDistort(true);
        setShadowmapSize(1);
    } else if (level == 3) {
        setWaterReflect(true);
        setBloom(true);
        setDistort(true);
        setShadowmapSize(0x800);
    }
    setFirstRun(false);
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
