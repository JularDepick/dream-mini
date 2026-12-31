/* REC-01: RecordPkgManager 的录像主链路. 逐个函数见 orig 标注; 回放/编辑器侧为空体桩. */
#include <cstdio>
#include <cstring>

#include "data/RecordPkgManager.h"
#include "gen/net/GameNetManager.h"
#include "ogre/render/OgreMCIWrap.h"
#include "ogre/render/OgreRecordSupport.h"
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileManager.h"
#include "platform/engine_hooks.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007876dc(int param_1 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00680b34(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x007866a0(...);
extern "C" int func_0x00786ac8(...);
extern "C" int func_0x00786ce8(...);
extern "C" int func_0x00786e00(...);
extern "C" int func_0x00787278(...);
extern "C" int func_0x00787464(...);
extern "C" int func_0x007881ba(...);
extern "C" int func_0x007881c0(...);
extern "C" int func_0x007881e6(...);
extern "C" int func_0x00788228(...);
extern "C" int func_0x0078825e(...);
extern "C" int func_0x00788270(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x00fc8c0c(...);
static uintptr_t iRam0078792c = 0;
static uintptr_t iRam00787930 = 0;
static uintptr_t iRam00787934 = 0;
static uintptr_t iRam00787938 = 0;
static uintptr_t iRam0078793c = 0;
static uintptr_t iRam00787ae8 = 0;
static uintptr_t iRam00787aec = 0;
static uintptr_t iRam00787af0 = 0;
static uintptr_t iRam00787af4 = 0;
static uintptr_t iRam00787edc = 0;
static uintptr_t iRam00787ee0 = 0;
static uintptr_t iRam00787ee4 = 0;
static uintptr_t iRam00787ee8 = 0;
static uintptr_t iRam00787eec = 0;
static uintptr_t uRam00788308 = 0;
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007851b8(int param_1 = 0);
extern "C" int func_0x006c5964(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ec2c08(...);
extern "C" int func_0x00ee8f18(...);
extern "C" int func_0x00ee91d4(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a00(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam00785584 = 0;
static uintptr_t iRam00785588 = 0;
static uintptr_t iRam0078558c = 0;
static uintptr_t iRam00785594 = 0;
static uintptr_t iRam007855a4 = 0;
static uintptr_t uRam00785580 = 0;
static uintptr_t uRam00785590 = 0;
static uintptr_t uRam00785598 = 0;
static uintptr_t uRam0078559c = 0;
static uintptr_t uRam007855a0 = 0;
static uintptr_t uRam007855a8 = 0;
static uintptr_t uRam007855d8 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00789274(int param_1 = 0);
extern "C" int func_0x00785be8(...);
extern "C" int func_0x007891f4(...);
extern "C" int func_0x00a37d90(...);
static uintptr_t iRam007893c0 = 0;
static uintptr_t iRam007893c4 = 0;
static uintptr_t iRam007893c8 = 0;
static uintptr_t iRam007893cc = 0;

namespace {


/* 原库字符串, 地址见注释. */
const char* const kFile = "RecordPkgManager.cpp";
const char* const kVideoGameDir = "data/video";     /* 0x019a9804 */
const char* const kVideoNameFmt = "w%lld.mp4";      /* 0x019a9864 */
const char* const kVideoNameChangedFmt = "%s/w%lld-1.mp4";  /* 0x019a9870 */
const char* const kPathJoinFmt = "%s/%s";           /* 0x019a9880 */
const char* const kEncodeTempDir = "vedioencode";   /* 0x019a57dbc */
const char* const kEncodeLastFile = "lastfile";     /* 0x019a57dc8 */
const char* const kPath3Fmt = "%s/%s/%s";           /* 0x019a57db0 */

/* getCurrentTime 的上限: 原库字面量池 0x495bba00 = 900000.0f, 单位毫秒. */
const int32_t kMaxRecordMs = 900000;
/* getVideoProgress 的权重: 编码进度 25%, 时间进度 75%. */
const float kEncodeWeight = 25.0f;
const float kTimeWeight = 75.0f;
/* update 的喂帧间隔 1 秒, minicodeUpdate 的 0.05 秒(原库 0x3d4ccccd). */
const float kUpdateInterval = 1.0f;
const float kMiniCodeInterval = 0.05f;
/* 喂帧前要求已录满 500 毫秒, 避免首帧就取. */
const int32_t kCaptureDelayMs = 500;

std::string joinTwo(const std::string& left, const std::string& right)
{
    char buffer[1024];
    snprintf(buffer, sizeof(buffer), kPathJoinFmt, left.c_str(), right.c_str());
    return std::string(buffer);
}

}  /* namespace */

RecordPkgManager* RecordPkgManager::msInstance = nullptr;

// orig: 0x00785104
RecordPkgManager* RecordPkgManager::getInstance()
{
    return msInstance;
}

// orig: 0x00784fd8
RecordPkgManager::RecordPkgManager()
    : mElapsedMs(0.0f),
      mRecordState(0),
      mPaused(false),
      mLastFrameClock(0.0f),
      mVideoId(0xFFFFFFFFFFFFFFFFull),
      mRecordStarted(false),
      mMciWrap(nullptr),
      mFrameAccum(0.0f),
      mStartTick(0),
      mPausedTotalMs(0),
      mPauseTick(0),
      mEdit(false),
      mRecordPlaying(false),
      mTotalMs(0)
{
    /* 原库构造末尾把 g_instance 指向 this. */
    msInstance = this;
}

// orig: 0x00788d8c
RecordPkgManager::~RecordPkgManager()
{
    recordStop();
    if (msInstance == this) {
        msInstance = nullptr;
    }
}

// orig: 0x00788f1c
void RecordPkgManager::deleteThis()
{
    delete this;
}

// orig: 0x00784ebc
void RecordPkgManager::onLostDevice()
{
    if (mMciWrap != nullptr) {
        mMciWrap->onLostDevice();
    }
}

// orig: 0x00784ed0
void RecordPkgManager::onRestoreDevice()
{
    if (mMciWrap != nullptr) {
        mMciWrap->onRestoreDevice();
    }
}

// orig: 0x00784ee4
void RecordPkgManager::doRender()
{
    /* 原库在此把 UIRenderer 再画一遍: 非小地图预览模式下先清屏并调两个 Lua 回调
     * (doRenderEx 前后各一个) 再绘制. 绘制入口属 RENDER/UI 批次, 本批只保留判定. */
    if (mMciWrap == nullptr || mEdit) {
        return;
    }
    if (!Ogre::record::isRenderSystemReady()) {
        return;
    }
}

// orig: 0x00786508
void RecordPkgManager::startRecordVedio(long long videoId)
{
    if (mMciWrap != nullptr) {
        return;
    }
    mRecordStarted = true;
    mMciWrap = new Ogre::MCIWrap();

    char fileName[64];
    snprintf(fileName, sizeof(fileName), kVideoNameFmt, videoId);
    mMciWrap->record(kVideoGameDir, fileName);

    mVideoId = static_cast<uint64_t>(videoId);
    mStartTick = Ogre::record::getSystemTick();
    mPausedTotalMs = 0;
    mPauseTick = mStartTick;
    mElapsedMs = 0.0f;
    mFrameAccum = 0.0f;

    /* 原库在这里再删一个由游戏目录拼出的标记路径, 但参考实现只剩一个 %s 的格式串参数,
     * 具体文件名无法从二进制取证(候选有 %s/record 与 %s/lastfile). 直接按候选删会连带删掉
     * MCIWrap::record 刚写下的录像 id, 破坏"崩溃后清理残留 mp4"的能力, 因此本批不执行删除,
     * 只留一条日志, 由实机确认原版行为后补. */
    engine::LogSetCurParam(kFile, 0x1a0, engine::kLogInfo);
    engine::LogMessage("startRecordVedio id=%lld", videoId);
}

// orig: 0x007865b4
void RecordPkgManager::stopRecordVedio(bool save)
{
    if (mMciWrap == nullptr) {
        return;
    }
    mMciWrap->stop(save);
    delete mMciWrap;
    mMciWrap = nullptr;
}

// orig: 0x007865dc
bool RecordPkgManager::isNewRecordVedioExist(long long videoId)
{
    char fileName[64];
    snprintf(fileName, sizeof(fileName), kVideoNameFmt, videoId);
    std::string path = joinTwo(videoStdioDir(), fileName);
    return Ogre::DirVisitor::isExist(path.c_str());
}

// orig: 0x007866a0
void RecordPkgManager::recordChange()
{
    /* 高半字为负说明还没有有效录像 id(recordStop 会把两个半字都置 -1). */
    if (static_cast<int32_t>(mVideoId >> 32) < 0) {
        return;
    }
    long long videoId = static_cast<long long>(mVideoId);
    if (!isNewRecordVedioExist(videoId)) {
        return;
    }

    std::string dir = videoStdioDir();
    char current[1024];
    snprintf(current, sizeof(current), "%s/w%lld.mp4", dir.c_str(), videoId);
    char changed[1024];
    snprintf(changed, sizeof(changed), kVideoNameChangedFmt, dir.c_str(), videoId);

    Ogre::DirVisitor::deleteFile(changed);
    Ogre::DirVisitor::renameFile(current, changed);
}

// orig: 0x00786778
bool RecordPkgManager::isRecordVideo()
{
    return mMciWrap != nullptr;
}

// orig: 0x00786784
bool RecordPkgManager::canRecordVideo()
{
    return true;
}

// orig: 0x00786788
int32_t RecordPkgManager::getEncodeVideoRate()
{
    if (mMciWrap == nullptr) {
        return 0;
    }
    return mMciWrap->encodeVideoRate();
}

// orig: 0x007867a0
int32_t RecordPkgManager::getVideoProgress()
{
    int32_t total = getTotalTime();
    if (total == 0) {
        return 100;
    }
    float encodeRate = static_cast<float>(getEncodeVideoRate()) / 100.0f * kEncodeWeight;
    float timeRate = static_cast<float>(getCurrentTime()) / static_cast<float>(total) * kTimeWeight;
    return static_cast<int32_t>(encodeRate + timeRate);
}

// orig: 0x00786808
std::string RecordPkgManager::getVedioPath()
{
    /* 原库把空串交给 FileManager::gamePath2StdioPath, 取到的就是录像目录的 stdio 路径. */
    if (mVideoPath.empty()) {
        mVideoPath = videoStdioDir();
    }
    return mVideoPath;
}

// orig: 0x00786860
bool RecordPkgManager::isRecordPlaying()
{
    if (Ogre::record::isMiniCodeActive()) {
        return false;
    }
    return mRecordPlaying && mRecordState == 2;
}

// orig: 0x00786884
void RecordPkgManager::update(float deltaSeconds)
{
    float accum = mFrameAccum + deltaSeconds;
    mFrameAccum = accum;
    if (accum < kUpdateInterval) {
        return;
    }
    mFrameAccum = accum - kUpdateInterval;

    if (!isRecordPlaying() || mPaused) {
        return;
    }
    if (mMciWrap == nullptr || !Ogre::record::isRenderSystemReady()) {
        return;
    }
    if (getCurrentTime() > kCaptureDelayMs) {
        mMciWrap->updateGetPicPre();
    }
}

// orig: 0x00786908
void RecordPkgManager::startMinicodeRecordVedio(std::string& fileName)
{
    if (!Ogre::record::isMiniCodeActive() || mMciWrap != nullptr) {
        return;
    }
    mRecordStarted = true;
    mMciWrap = new Ogre::MCIWrap();
    mMciWrap->record(kVideoGameDir, fileName.c_str());
}

// orig: 0x00786974
void RecordPkgManager::startMinicodeRT(int32_t width, int32_t height)
{
    if (!Ogre::record::isMiniCodeActive() || mMciWrap != nullptr) {
        return;
    }
    mMciWrap = new Ogre::MCIWrap();
    mMciWrap->startMiniCodeRT(width, height);
}

// orig: 0x007869c0
void RecordPkgManager::stopMinicodeRT()
{
    if (!Ogre::record::isMiniCodeActive() || mMciWrap == nullptr) {
        return;
    }
    mMciWrap->stopMiniCodeRT();
    delete mMciWrap;
    mMciWrap = nullptr;
}

// orig: 0x007869f4
void RecordPkgManager::minicodeUpdate(float deltaSeconds)
{
    if (!Ogre::record::isMiniCodeActive() || !mRecordStarted) {
        return;
    }
    float accum = mFrameAccum + deltaSeconds;
    if (accum < kMiniCodeInterval) {
        mFrameAccum = accum;
        return;
    }
    mFrameAccum = accum - kMiniCodeInterval;

    if (mMciWrap == nullptr || mPaused || !Ogre::record::isRenderSystemReady()) {
        return;
    }
    if (getCurrentTime() > kCaptureDelayMs) {
        mMciWrap->updateGetPicPre();
    }
}

// orig: 0x00786aa4
void RecordPkgManager::minicodeUpdateRT()
{
    if (!Ogre::record::isMiniCodeActive() || mMciWrap == nullptr) {
        return;
    }
    mMciWrap->updateMinicodeGetPic();
}

// orig: 0x00788a08
void RecordPkgManager::recordStop()
{
    mRecordStarted = false;
    deleteMciWrap();

    mFrameAccum = 0.0f;
    mRecordState = 0;
    mPaused = false;
    mRecordPlaying = false;

    /* 原库此处按录像状态清网络队列的追踪目标, 涉及 ClientActor/GameNetManager,
     * 属 GAMEPLAY/NET 批次, 本批不接. */
    saveRecordInfo();

    mVideoId = 0xFFFFFFFFFFFFFFFFull;
    mTotalMs = 0;
    mElapsedMs = 0.0f;
    mPausedTotalMs = 0;
    mPauseTick = 0;
}

// orig: 0x007859d8
bool RecordPkgManager::isRecordStarted() const
{
    return mRecordState == 1;
}

// orig: 0x00785ae4
void RecordPkgManager::setEdit(bool edit)
{
    mEdit = edit;
}

// orig: 0x007859e8
void RecordPkgManager::setPause(bool paused)
{
    if (mPaused == paused) {
        return;
    }
    mPaused = paused;
    uint32_t now = Ogre::record::getSystemTick();
    if (!paused) {
        mPausedTotalMs += now - mPauseTick;
        if (mMciWrap != nullptr) {
            mMciWrap->pause(false);
        }
    } else {
        mPauseTick = now;
        if (mMciWrap != nullptr) {
            mMciWrap->pause(true);
        }
    }
    /* 原库这里还会切摄像机控制类型(1 恢复 / 7 暂停)并显隐屏幕特效粒子, 两者都属未重建子系统. */
}

// orig: 0x00785af0
int32_t RecordPkgManager::getCurrentTime()
{
    uint32_t now = Ogre::record::getSystemTick();
    uint32_t pausedTotal = mPausedTotalMs;
    if (mPaused) {
        pausedTotal += now - mPauseTick;
    }
    int64_t elapsed = static_cast<int64_t>(now) - static_cast<int64_t>(mStartTick) -
                      static_cast<int64_t>(pausedTotal);
    if (elapsed < 0) {
        elapsed = 0;
    }
    if (elapsed > kMaxRecordMs) {
        elapsed = kMaxRecordMs;
    }
    return static_cast<int32_t>(elapsed);
}

// orig: 0x00785cb0
int32_t RecordPkgManager::getTotalTime()
{
    return mTotalMs;
}

/* ------------------------------------------------------------------ */
/* 回放/编辑器侧: 依赖 CameraManager / ActorManager / DefManager / GameNetManager 等未重建子系统,
 * 本批保留签名与空体, 由对应批次接管. 空体不做任何状态变更, 返回值取"无数据". */
/* ------------------------------------------------------------------ */

// orig: 0x00785110
uint32_t RecordPkgManager::getLeftSize() { return 0; }

// orig: 0x007851b8
void RecordPkgManager::resetAllCameraModel()
{
  auto_007851b8((int)((uintptr_t)this));
}

// orig: 0x007855dc
void RecordPkgManager::getRecordCameraPos(Ogre::Vector3& position, float& yaw, float& pitch)
{
    (void)position;
    (void)yaw;
    (void)pitch;
}

// orig: 0x007858bc
void RecordPkgManager::pushNetPkg(char* data, int32_t size)
{
    (void)data;
    (void)size;
}

// orig: 0x00785964
void RecordPkgManager::executeCurMsg()
{
  /* 待处理回放包句柄槽 this+0x28c, 包体内 tagPackData 位于 +0x14. */
  uint32_t *pending = (uint32_t *)(uintptr_t)((char *)this + 0x28c);
  if (*pending) {
    GameNetManager *net = GameNetManager::getInstance();
    if (net) {
      net->addPendingPkgOnClient(0,
          (tagPackData const *)((char *)(uintptr_t)*pending + 0x14), true, 0);
    }
    ::operator delete((void *)(uintptr_t)*pending);
    *pending = 0;
  }
}

// orig: 0x007859a8
bool RecordPkgManager::isRecordUin(int32_t uin)
{
    (void)uin;
    return false;
}

// orig: 0x00785b88
CameraNode* RecordPkgManager::getCameraNodeByIndex(int32_t index)
{
    (void)index;
    return nullptr;
}

// orig: 0x00785be8
CameraNode* RecordPkgManager::getCameraCurrentNode() { return nullptr; }

// orig: 0x00785cc8
void* RecordPkgManager::getSoundByIndex(int32_t index)
{
    (void)index;
    return nullptr;
}

// orig: 0x00785d84
void* RecordPkgManager::getPlaySoundByTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x00785e44
void* RecordPkgManager::getCharacterByIndex(int32_t index)
{
    (void)index;
    return nullptr;
}

// orig: 0x00785f08
void* RecordPkgManager::getPlayCharacterByTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x00785fd0
void* RecordPkgManager::getEffectByIndex(int32_t index)
{
    (void)index;
    return nullptr;
}

// orig: 0x00786014
void* RecordPkgManager::getPlayEffectByTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x00786064
void RecordPkgManager::setSpeed(float speed)
{
    (void)speed;
}

// orig: 0x00786070
void RecordPkgManager::onCull(Ogre::CullResult* result, Ogre::CullFrustum* frustum)
{
    (void)result;
    (void)frustum;
}

// orig: 0x007876dc
void RecordPkgManager::saveRecordInfo()
{
  auto_007876dc((int)((uintptr_t)this));
}

// orig: 0x00788394
void RecordPkgManager::clearSound()
{
  char *const self = reinterpret_cast<char *>(this);
  self[0x2ad] = 1;
  auto eraseNodes = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    ::operator delete(node);
  };
  eraseNodes(eraseNodes, *reinterpret_cast<char **>(self + 0x2d0));
  *reinterpret_cast<char **>(self + 0x2d4) = self + 0x2cc;
  *reinterpret_cast<char **>(self + 0x2d0) = 0;
  *reinterpret_cast<char **>(self + 0x2d8) = self + 0x2cc;
  *reinterpret_cast<uint32_t *>(self + 0x2dc) = 0;
}

// orig: 0x0078843c
void RecordPkgManager::delSound(int32_t index) { (void)index; }

// orig: 0x00788640
void RecordPkgManager::delCharacter(int32_t index) { (void)index; }

// orig: 0x0078889c
void RecordPkgManager::clearEffect()
{
  char *const self = reinterpret_cast<char *>(this);
  self[0x2af] = 1;
  auto eraseNodes = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    ::operator delete(node);
  };
  eraseNodes(eraseNodes, *reinterpret_cast<char **>(self + 0x300));
  *reinterpret_cast<char **>(self + 0x304) = self + 0x2fc;
  *reinterpret_cast<char **>(self + 0x300) = 0;
  *reinterpret_cast<char **>(self + 0x308) = self + 0x2fc;
  *reinterpret_cast<uint32_t *>(self + 0x30c) = 0;
}

// orig: 0x007888ec
void RecordPkgManager::delEffect(int32_t index) { (void)index; }

// orig: 0x00788f64
CameraNode* RecordPkgManager::getCameraNodeByStartTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x00788fb0
void RecordPkgManager::delCameraPos(int32_t index) { (void)index; }

// orig: 0x00788fec
void RecordPkgManager::setPosToThisCamera(int32_t index) { (void)index; }

// orig: 0x00789274
void RecordPkgManager::testCamera()
{
  auto_00789274((int)((uintptr_t)this));
}

// orig: 0x007893d0
void RecordPkgManager::setCameraPos(int32_t index, int32_t timeMs, int32_t a, int32_t b, float x,
                                    float y, float z, char flag)
{
    (void)index;
    (void)timeMs;
    (void)a;
    (void)b;
    (void)x;
    (void)y;
    (void)z;
    (void)flag;
}

// orig: 0x00789780
void RecordPkgManager::setSound(int32_t index, int32_t timeMs, std::string name, char flag)
{
    (void)index;
    (void)timeMs;
    (void)name;
    (void)flag;
}

// orig: 0x007898ac
void RecordPkgManager::setSoundByIndex(int32_t index, int32_t timeMs, int32_t soundId,
                                       std::string name, char flag)
{
    (void)index;
    (void)timeMs;
    (void)soundId;
    (void)name;
    (void)flag;
}

// orig: 0x007899a0
void* RecordPkgManager::getSoundByStartTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x00789cd8
void RecordPkgManager::setCharacter(int32_t index, int32_t timeMs, std::string name,
                                    std::string model, char a, char b)
{
    (void)index;
    (void)timeMs;
    (void)name;
    (void)model;
    (void)a;
    (void)b;
}

// orig: 0x00789ec8
void RecordPkgManager::setCharacterByIndex(int32_t index, int32_t timeMs, int32_t characterId,
                                           std::string name, std::string model, char a, char b)
{
    (void)index;
    (void)timeMs;
    (void)characterId;
    (void)name;
    (void)model;
    (void)a;
    (void)b;
}

// orig: 0x00789fcc
void* RecordPkgManager::getCharacterByStartTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x0078a29c
void RecordPkgManager::readRecordInfo() { mTotalMs = 0; }

// orig: 0x0078b268
void RecordPkgManager::recordPlay(long long videoId)
{
    (void)videoId;
}

// orig: 0x0078b328
int32_t RecordPkgManager::getRecordLen(long long videoId)
{
    (void)videoId;
    return 0;
}

// orig: 0x0078b34c
void RecordPkgManager::setEffect(int32_t index, int32_t timeMs, int32_t effectId)
{
    (void)index;
    (void)timeMs;
    (void)effectId;
}

// orig: 0x0078b3c8
void RecordPkgManager::setEffectByIndex(int32_t index, int32_t timeMs, int32_t effectId,
                                        int32_t extra)
{
    (void)index;
    (void)timeMs;
    (void)effectId;
    (void)extra;
}

// orig: 0x0078b42c
void* RecordPkgManager::getEffectByStartTime(int32_t timeMs)
{
    (void)timeMs;
    return nullptr;
}

// orig: 0x0078b4e4
void RecordPkgManager::recordStart(long long videoId)
{
    (void)videoId;
}

// orig: 0x0078ba74
void RecordPkgManager::executePkgToTick(float deltaSeconds, bool flag)
{
    (void)deltaSeconds;
    (void)flag;
}

// orig: 0x0078bcdc
void RecordPkgManager::executePkg(bool flag) { (void)flag; }

/* ------------------------------------------------------------------ */
/* 内部助手 */
/* ------------------------------------------------------------------ */

std::string RecordPkgManager::videoStdioDir()
{
    const char* path = Ogre::FileManager::getSingleton().gamePath2StdioPath(kVideoGameDir);
    return (path != nullptr) ? std::string(path) : std::string(kVideoGameDir);
}

std::string RecordPkgManager::lastRecordFilePath()
{
    char buffer[1024];
    snprintf(buffer, sizeof(buffer), kPath3Fmt, kVideoGameDir, kEncodeTempDir, kEncodeLastFile);
    const char* path = Ogre::FileManager::getSingleton().gamePath2StdioPath(buffer);
    return (path != nullptr) ? std::string(path) : std::string(buffer);
}

void RecordPkgManager::deleteMciWrap()
{
    if (mMciWrap == nullptr) {
        return;
    }
    mMciWrap->stop(false);
    delete mMciWrap;
    mMciWrap = nullptr;
}
// addr=00789274 size=1

static void auto_00789274(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_54 [4];
  int iStack_50;
  int *piStack_4c;
  int aiStack_48 [9];
  
  iVar5 = *(int *)(iRam007893c0 + 0x78928a);
  func_0x00a37d90(iVar5,0x3c);
  if (extraout_r1 != 0) goto code_r0x00789296;
  func_0x00785be8(aiStack_48,param_1);
  iStack_50 = aiStack_48[0];
  iVar4 = param_1 + 0x2b4;
  iVar5 = iVar4;
  iVar2 = *(int *)(param_1 + 0x2b8);
  if (*(int *)(param_1 + 0x2b8) == 0) {
code_r0x00789300:
    piStack_4c = &iStack_50;
    iVar3 = func_0x007891f4(param_1 + 0x2b0,iVar4,iRam007893c8 + 0x789314,&piStack_4c,auStack_54);
  }
  else {
    do {
      while (iVar3 = iVar2, aiStack_48[0] <= *(int *)(iVar3 + 0x10)) {
        iVar5 = iVar3;
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto code_r0x007892f6;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar5;
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
code_r0x007892f6:
    bVar6 = iVar4 == iVar3;
    iVar4 = iVar3;
    if ((bVar6) || (aiStack_48[0] < *(int *)(iVar3 + 0x10))) goto code_r0x00789300;
  }
  *(char *)(iVar3 + 0x15) = (char)((uintptr_t)aiStack_48[0] >> 8);
  *(char *)(iVar3 + 0x16) = (char)((uintptr_t)aiStack_48[0] >> 0x10);
  *(char *)(iVar3 + 0x1d) = (char)((uintptr_t)aiStack_48[1] >> 8);
  *(char *)(iVar3 + 0x1e) = (char)((uintptr_t)aiStack_48[1] >> 0x10);
  *(char *)(iVar3 + 0x1f) = (char)((uintptr_t)aiStack_48[1] >> 0x18);
  *(char *)(iVar3 + 0x14) = (char)aiStack_48[0];
  *(char *)(iVar3 + 0x17) = (char)((uintptr_t)aiStack_48[0] >> 0x18);
  *(char *)(iVar3 + 0x1c) = (char)aiStack_48[1];
  *(char *)(iVar3 + 0x20) = (char)aiStack_48[2];
  *(char *)(iVar3 + 0x21) = (char)((uintptr_t)aiStack_48[2] >> 8);
  *(char *)(iVar3 + 0x22) = (char)((uintptr_t)aiStack_48[2] >> 0x10);
  *(char *)(iVar3 + 0x23) = (char)((uintptr_t)aiStack_48[2] >> 0x18);
  *(char *)(iVar3 + 0x24) = (char)aiStack_48[3];
  *(char *)(iVar3 + 0x25) = (char)((uintptr_t)aiStack_48[3] >> 8);
  *(char *)(iVar3 + 0x26) = (char)((uintptr_t)aiStack_48[3] >> 0x10);
  *(char *)(iVar3 + 0x27) = (char)((uintptr_t)aiStack_48[3] >> 0x18);
  *(char *)(iVar3 + 0x28) = (char)aiStack_48[4];
  *(char *)(iVar3 + 0x29) = (char)((uintptr_t)aiStack_48[4] >> 8);
  *(char *)(iVar3 + 0x2a) = (char)((uintptr_t)aiStack_48[4] >> 0x10);
  *(char *)(iVar3 + 0x2b) = (char)((uintptr_t)aiStack_48[4] >> 0x18);
  *(char *)(iVar3 + 0x2c) = (char)aiStack_48[5];
  *(char *)(iVar3 + 0x2d) = (char)((uintptr_t)aiStack_48[5] >> 8);
  *(char *)(iVar3 + 0x2e) = (char)((uintptr_t)aiStack_48[5] >> 0x10);
  *(char *)(iVar3 + 0x2f) = (char)((uintptr_t)aiStack_48[5] >> 0x18);
  *(char *)(iVar3 + 0x30) = (char)aiStack_48[6];
  *(char *)(iVar3 + 0x31) = (char)((uintptr_t)aiStack_48[6] >> 8);
  *(char *)(iVar3 + 0x32) = (char)((uintptr_t)aiStack_48[6] >> 0x10);
  *(char *)(iVar3 + 0x33) = (char)((uintptr_t)aiStack_48[6] >> 0x18);
  *(undefined1 *)(iVar3 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x2ac) = 1;
  iVar5 = *(int *)(iRam007893cc + 0x7893be);
code_r0x00789296:
  *(int *)(iRam007893c4 + 0x78929e) = iVar5 + 1;
  return;
}




// addr=007851b8 size=1

static void auto_007851b8(int param_1){
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar17 = *(int *)(param_1 + 700);
  if (iVar17 != param_1 + 0x2b4) {
    iVar19 = 0;
    do {
      iVar9 = *(int *)(param_1 + 0x310);
      if (*(int *)(param_1 + 0x314) - iVar9 >> 2 <= iVar19) {
        uVar1 = func_0x006c5964(**(undefined4 **)(iRam00785584 + 0x7852d0),iRam00785588 + 0x7852d4);
        puVar12 = *(undefined4 **)(iRam0078558c + 0x7852e6);
        uStack_38 = *puVar12;
        uStack_34 = puVar12[1];
        uStack_30 = puVar12[2];
        piVar2 = (int *)FUN_00a37a0c(0x1bc);
        func_0x00ee8f18(piVar2,0x10,uRam0078559c,uRam007855a0,uRam00785590,uRam00785598,1,0,
                        iRam00785594 + 0x785312,0,&uStack_38);
        func_0x00ee91d4(piVar2,0xf6,0xde,0x99);
        *(undefined1 *)((intptr_t)piVar2 + 0x126) = 1;
        func_0x00642448(&uStack_38,iRam007855a4 + 0x78534c,iVar19 + 1);
        uVar3 = func_0x00642430(&uStack_38);
        func_0x00a37b14(piVar2 + 0x45,&uStack_38,uVar3);
        func_0x00ee91d4(piVar2,0xf6,0xde,0x99);
        iVar9 = *(int *)(iVar17 + 0x24);
        iVar13 = *(int *)(iVar17 + 0x1c);
        piVar2[3] = (*(int *)(iVar17 + 0x20) + 0x4b) * 10;
        piVar2[2] = iVar13 * 10;
        piVar2[4] = iVar9 * 10;
        (**(code **)(*piVar2 + 0x44))(piVar2);
        puVar12 = *(undefined4 **)(param_1 + 0x314);
        if (puVar12 == *(undefined4 **)(param_1 + 0x318)) {
          puVar10 = *(undefined4 **)(param_1 + 0x310);
          iVar9 = (intptr_t)puVar12 - (intptr_t)puVar10;
          uVar8 = iVar9 >> 2;
          if (uVar8 == 0) {
            iStack_44 = 4;
code_r0x0078541e:
            puVar4 = (undefined4 *)FUN_00a37a0c(iStack_44);
            puVar10 = *(undefined4 **)(param_1 + 0x310);
            puVar12 = *(undefined4 **)(param_1 + 0x314);
            piStack_3c = (int *)(uintptr_t)(puVar4 + 1);
            iVar9 = (intptr_t)puVar12 - (intptr_t)puVar10;
          }
          else {
            uVar5 = uVar8 * 2;
            if ((uVar5 < uVar8) || (uRam007855d8 < uVar5)) {
              iStack_44 = -4;
              goto code_r0x0078541e;
            }
            iStack_44 = uVar8 << 3;
            if (uVar5 != 0) goto code_r0x0078541e;
            piStack_3c = (int *)&UndefinedInstruction;
            puVar4 = (undefined4 *)0x0;
          }
          if ((undefined4 *)(iVar9 + (intptr_t)puVar4) != (undefined4 *)0x0) {
            *(undefined4 *)(iVar9 + (intptr_t)puVar4) = uVar1;
            puVar10 = *(undefined4 **)(param_1 + 0x310);
            puVar12 = *(undefined4 **)(param_1 + 0x314);
          }
          if (puVar10 != puVar12) {
            puVar7 = puVar4;
            puVar15 = puVar10;
            do {
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *puVar15;
              }
              puVar15 = puVar15 + 1;
              puVar7 = puVar7 + 1;
            } while (puVar12 != puVar15);
            uVar8 = (intptr_t)puVar12 - (intptr_t)(puVar10 + 1);
            puVar12 = *(undefined4 **)(param_1 + 0x310);
            piStack_3c = (int *)((uVar8 & 0xfffffffc) + 8 + (intptr_t)puVar4);
          }
          if (puVar12 != (undefined4 *)0x0) {
            FUN_00a379c4();
          }
          *(undefined4 **)(param_1 + 0x310) = puVar4;
          *(int **)(param_1 + 0x314) = piStack_3c;
          *(int *)(param_1 + 0x318) = iStack_44 + (intptr_t)puVar4;
        }
        else {
          iVar9 = 0;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = uVar1;
            iVar9 = *(int *)(param_1 + 0x314);
          }
          *(int *)(param_1 + 0x314) = iVar9 + 4;
        }
        piVar14 = *(int **)(param_1 + 800);
        if (piVar14 == *(int **)(param_1 + 0x324)) {
          piStack_3c = *(int **)(param_1 + 0x31c);
          iVar9 = (intptr_t)piVar14 - (intptr_t)piStack_3c;
          uVar8 = iVar9 >> 2;
          if (uVar8 == 0) {
            iStack_44 = 4;
code_r0x007854be:
            piVar6 = (int *)FUN_00a37a0c(iStack_44);
            piStack_3c = *(int **)(param_1 + 0x31c);
            piVar14 = *(int **)(param_1 + 800);
            piStack_40 = piVar6 + 1;
            iVar9 = (intptr_t)piVar14 - (intptr_t)piStack_3c;
          }
          else {
            uVar5 = uVar8 * 2;
            if ((uVar5 < uVar8) || (uRam007855a8 < uVar5)) {
              iStack_44 = -4;
              goto code_r0x007854be;
            }
            iStack_44 = uVar8 << 3;
            if (uVar5 != 0) goto code_r0x007854be;
            piStack_40 = (int *)&UndefinedInstruction;
            piVar6 = (int *)0x0;
          }
          if ((int *)(iVar9 + (intptr_t)piVar6) != (int *)0x0) {
            *(int *)(iVar9 + (intptr_t)piVar6) = (intptr_t)piVar2;
            piStack_3c = *(int **)(param_1 + 0x31c);
            piVar14 = *(int **)(param_1 + 800);
          }
          if (piStack_3c != piVar14) {
            piVar2 = piVar6;
            piVar16 = piStack_3c;
            do {
              if (piVar2 != (int *)0x0) {
                *piVar2 = *piVar16;
              }
              piVar16 = piVar16 + 1;
              piVar2 = piVar2 + 1;
            } while (piVar14 != piVar16);
            uVar8 = (intptr_t)piVar14 - (intptr_t)(piStack_3c + 1);
            piVar14 = *(int **)(param_1 + 0x31c);
            piStack_40 = (int *)((uVar8 & 0xfffffffc) + 8 + (intptr_t)piVar6);
          }
          if (piVar14 != (int *)0x0) {
            FUN_00a379c4();
          }
          *(int **)(param_1 + 0x31c) = piVar6;
          *(int **)(param_1 + 800) = piStack_40;
          *(int *)(param_1 + 0x324) = iStack_44 + (intptr_t)piVar6;
          iVar9 = *(int *)(param_1 + 0x310);
        }
        else {
          iVar9 = 0;
          if (piVar14 != (int *)0x0) {
            *piVar14 = (intptr_t)piVar2;
            iVar9 = *(int *)(param_1 + 800);
          }
          *(int *)(param_1 + 800) = iVar9 + 4;
          iVar9 = *(int *)(param_1 + 0x310);
        }
      }
      iVar13 = iVar19 * 4;
      piVar2 = *(int **)(iVar9 + iVar13);
      if (piVar2 != (int *)0x0) {
        iVar18 = *(int *)(iVar17 + 0x1c);
        iVar11 = *(int *)(iVar17 + 0x20);
        iVar9 = *(int *)(iVar17 + 0x1c);
        piVar2[4] = *(int *)(iVar17 + 0x24) * 10;
        piVar2[3] = iVar11 * 10;
        piVar2[2] = (iVar9 * 4 + iVar18) * 2;
        (**(code **)(*piVar2 + 0x44))();
        piVar2 = *(int **)(*(int *)(param_1 + 0x310) + iVar13);
        uVar1 = func_0x00a37b78(*(undefined4 *)(iVar17 + 0x28),uRam00785580);
        func_0x00e5c360(piVar2 + 5,uVar1,0,*(undefined4 *)(iVar17 + 0x2c));
        (**(code **)(*piVar2 + 0x44))(piVar2);
        iVar18 = *(int *)(iVar17 + 0x1c);
        piVar2 = *(int **)(*(int *)(param_1 + 0x31c) + iVar13);
        iVar11 = *(int *)(iVar17 + 0x24);
        iVar9 = *(int *)(iVar17 + 0x1c);
        piVar2[3] = (*(int *)(iVar17 + 0x20) + 0x4b) * 10;
        piVar2[2] = (iVar9 * 4 + iVar18) * 2;
        piVar2[4] = iVar11 * 10;
        (**(code **)(*piVar2 + 0x44))();
        uStack_34 = 0x3f000000;
        uStack_30 = 0x3f000000;
        uStack_38 = 0x3f000000;
        uStack_2c = 0x3f800000;
        func_0x00ec2c08(*(undefined4 *)(*(int *)(param_1 + 0x310) + iVar13));
        piVar2 = *(int **)(*(int *)(param_1 + 0x310) + iVar13);
        (**(code **)(*piVar2 + 0x2c))(piVar2,0);
      }
      iVar17 = FUN_00a37a00(iVar17);
      iVar19 = iVar19 + 1;
    } while (iVar17 != param_1 + 0x2b4);
  }
  return;
}




// addr=007876dc size=1

/* WARNING: Possible PIC construction at 0x0078823a: Changing call to branch */

static void auto_007876dc(int param_1){
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *extraout_r3;
  undefined4 uVar8;
  undefined4 *extraout_r3_00;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  int iStack_160;
  int iStack_15c;
  undefined1 *puStack_158;
  undefined1 auStack_150 [4];
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined1 uStack_144;
  uint uStack_134;
  char cStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  
  puVar2 = (undefined4 *)func_0x00fc8c0c();
  iVar3 = (**(code **)*puVar2)();
  if (iVar3 != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    if (*(char *)(param_1 + iRam0078792c) != '\0') goto code_r0x00787c98;
code_r0x00787714:
    if (*(char *)(param_1 + iRam00787930) != '\0') goto code_r0x00787940;
code_r0x00787720:
    cVar1 = *(char *)(param_1 + iRam00787934);
  }
  else {
    func_0x0073c2ac(auStack_164,0x400,0);
    iVar3 = *(int *)(param_1 + 700);
    if (iVar3 == param_1 + 0x2b4) {
      puStack_178 = (undefined4 *)0x0;
      puStack_17c = (undefined4 *)0x0;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puStack_178 = (undefined4 *)0x0;
      puStack_17c = (undefined4 *)0x0;
      puVar2 = (undefined4 *)0x0;
      do {
        uStack_124 = *(undefined4 *)(iVar3 + 0x20);
        uStack_120 = *(undefined4 *)(iVar3 + 0x24);
        uStack_128 = *(undefined4 *)(iVar3 + 0x1c);
        uVar4 = func_0x00786e00(auStack_164,*(undefined4 *)(iVar3 + 0x14),&uStack_128,
                                *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c),
                                *(undefined4 *)(iVar3 + 0x30),(intptr_t)*(char *)(iVar3 + 0x34));
        if (puVar2 == puStack_178) {
          uVar10 = (intptr_t)puVar2 - (intptr_t)puStack_17c >> 2;
          if (uVar10 == 0) {
            iStack_174 = 4;
code_r0x00787fe6:
            puStack_178 = (undefined4 *)FUN_00a37a0c(iStack_174);
            puVar12 = puStack_178 + 1;
          }
          else {
            uVar6 = uVar10 * 2;
            if ((uVar6 < uVar10) || (uRam00788308 < uVar6)) {
              iStack_174 = -4;
              goto code_r0x00787fe6;
            }
            iStack_174 = uVar10 << 3;
            puVar12 = (undefined4 *)&UndefinedInstruction;
            puStack_178 = (undefined4 *)0x0;
            if (uVar6 != 0) goto code_r0x00787fe6;
          }
          puVar5 = (undefined4 *)((intptr_t)puStack_178 + ((intptr_t)puVar2 - (intptr_t)puStack_17c));
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = uVar4;
          }
          if (puVar2 != puStack_17c) {
            puVar12 = puStack_178;
            puVar5 = puStack_17c;
            do {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar5;
              }
              puVar5 = puVar5 + 1;
              puVar12 = puVar12 + 1;
            } while (puVar2 != puVar5);
            puVar12 = (undefined4 *)
                      (((intptr_t)puVar2 - (intptr_t)(puStack_17c + 1) & 0xfffffffcU) + 8 + (intptr_t)puStack_178);
          }
          if (puStack_17c != (undefined4 *)0x0) {
            FUN_00a379c4(puStack_17c);
          }
          puStack_17c = puStack_178;
          puStack_178 = (undefined4 *)(iStack_174 + (intptr_t)puStack_178);
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = uVar4;
          }
          puVar12 = puVar2 + 1;
        }
        iVar3 = FUN_00a37a00(iVar3);
        puVar2 = puVar12;
      } while (iVar3 != param_1 + 0x2b4);
      if (puStack_17c == puVar12) {
        puStack_178 = (undefined4 *)0x0;
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puStack_178 = (undefined4 *)((intptr_t)puVar12 - (intptr_t)puStack_17c >> 2);
        puVar2 = puStack_17c;
      }
    }
    func_0x00680b34(auStack_164,puStack_178,4);
    if (puStack_178 != (undefined4 *)0x0) {
      piVar13 = (int *)(uintptr_t)(puVar2 + (intptr_t)puStack_178 + iRam00787edc);
      puVar2 = puStack_178;
      do {
        iVar3 = *piVar13;
        puVar2 = (undefined4 *)((intptr_t)puVar2 + -1);
        if (uStack_134 < 4) {
          uStack_134 = 4;
        }
        uVar10 = (uintptr_t)(puStack_158 + (-iStack_160 - iStack_15c)) & 3;
        if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
          func_0x00680ab4(&iStack_160,uVar10);
          puStack_158 = puStack_158 + -uVar10;
code_r0x00787bd8:
          *puStack_158 = 0;
          if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
            puStack_158[2] = 0;
          }
        }
        else {
          puStack_158 = puStack_158 + -uVar10;
          if (uVar10 != 0) goto code_r0x00787bd8;
        }
        func_0x0068842c(auStack_164,((iStack_160 + 4) - iVar3) + (iStack_15c - (intptr_t)puStack_158));
        piVar13 = piVar13 + -1;
      } while (puVar2 != (undefined4 *)0x0);
    }
    uStack_144 = 0;
    iVar3 = func_0x0068842c(auStack_164,puStack_178);
    uStack_144 = 1;
    iVar11 = (iStack_15c - (intptr_t)puStack_158) + iStack_160;
    if (iVar3 != 0) {
      if (uStack_134 < 4) {
        uStack_134 = 4;
      }
      uVar10 = -iVar11 & 3;
      if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
        func_0x00680ab4(&iStack_160,uVar10);
        puStack_158 = puStack_158 + -uVar10;
code_r0x00788074:
        *puStack_158 = 0;
        if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
          puStack_158[2] = 0;
        }
      }
      else {
        puStack_158 = puStack_158 + -uVar10;
        if (uVar10 != 0) goto code_r0x00788074;
      }
      if ((((iStack_160 + 4) - iVar3) + (iStack_15c - (intptr_t)puStack_158) != 0) ||
         (cStack_130 != '\0')) {
        uVar4 = func_0x0068842c(auStack_164);
        uStack_168 = CONCAT22(((uint16_t)((uint32_t)(uStack_168) >> (8*2))),4);
        if (puStack_14c == puStack_148) {
          func_0x00688924(auStack_150);
        }
        else {
          if (puStack_14c != (undefined4 *)0x0) {
            *puStack_14c = uVar4;
            puStack_14c[1] = uStack_168;
          }
          puStack_14c = puStack_14c + 2;
        }
      }
    }
    uVar4 = func_0x006881b4(auStack_164,iVar11,1);
    func_0x00786ac8(auStack_164,uVar4,0,0);
    func_0x00642448(&uStack_128,iRam00787ee0 + 0x787c52,*(undefined4 *)(param_1 + 0x29c));
    func_0x00998850(&uStack_128,puStack_158,(iStack_15c - (intptr_t)puStack_158) + iStack_160,1);
    *(undefined1 *)(param_1 + 0x2ac) = 0;
    func_0x007866a0(param_1);
    if (puStack_17c != (undefined4 *)0x0) {
      FUN_00a379c4(puStack_17c);
    }
    func_0x007302a4(auStack_164);
    if (*(char *)(param_1 + iRam00787ee4) == '\0') goto code_r0x00787714;
code_r0x00787c98:
    func_0x0073c2ac(auStack_164,0x400,0);
    iVar3 = *(int *)(param_1 + 0x2d4);
    if (iVar3 == param_1 + 0x2cc) {
      puStack_178 = (undefined4 *)0x0;
      puStack_17c = (undefined4 *)0x0;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puStack_178 = (undefined4 *)0x0;
      puStack_17c = (undefined4 *)0x0;
      puVar2 = (undefined4 *)0x0;
      do {
        uVar8 = *(undefined4 *)(iVar3 + 0x14);
        uVar15 = *(undefined4 *)(iVar3 + 0x18);
        uVar4 = func_0x006884a0(auStack_164,*(undefined4 *)(iVar3 + 0x1c),
                                *(undefined4 *)(*(int *)(iVar3 + 0x1c) + -0xc));
        uVar4 = func_0x00787278(auStack_164,uVar8,uVar15,uVar4,(intptr_t)*(char *)(iVar3 + 0x20));
        if (puVar2 == puStack_178) {
          uVar10 = (intptr_t)puVar2 - (intptr_t)puStack_17c >> 2;
          if (uVar10 == 0) {
            puStack_178 = (undefined4 *)0x4;
code_r0x00787f7a:
            puVar5 = (undefined4 *)FUN_00a37a0c(puStack_178);
            puVar12 = puVar5 + 1;
          }
          else {
            uVar6 = uVar10 * 2;
            if ((uVar6 < uVar10) || (uRam00788308 < uVar6)) {
              puStack_178 = (undefined4 *)0xfffffffc;
              goto code_r0x00787f7a;
            }
            puStack_178 = (undefined4 *)(uVar10 << 3);
            puVar12 = (undefined4 *)&UndefinedInstruction;
            puVar5 = (undefined4 *)0x0;
            if (uVar6 != 0) goto code_r0x00787f7a;
          }
          puVar14 = (undefined4 *)(((intptr_t)puVar2 - (intptr_t)puStack_17c) + (intptr_t)puVar5);
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = uVar4;
          }
          if (puVar2 != puStack_17c) {
            puVar12 = puVar5;
            puVar14 = puStack_17c;
            do {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar14;
              }
              puVar14 = puVar14 + 1;
              puVar12 = puVar12 + 1;
            } while (puVar2 != puVar14);
            puVar12 = (undefined4 *)
                      (((intptr_t)puVar2 - (intptr_t)(puStack_17c + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar5);
          }
          if (puStack_17c != (undefined4 *)0x0) {
            FUN_00a379c4(puStack_17c);
          }
          puStack_178 = (undefined4 *)((intptr_t)puStack_178 + (intptr_t)puVar5);
          puStack_17c = puVar5;
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = uVar4;
          }
          puVar12 = puVar2 + 1;
        }
        iVar3 = FUN_00a37a00(iVar3);
        puVar2 = puVar12;
      } while (iVar3 != param_1 + 0x2cc);
      if (puVar12 == puStack_17c) {
        puStack_178 = (undefined4 *)0x0;
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puStack_178 = (undefined4 *)((intptr_t)puVar12 - (intptr_t)puStack_17c >> 2);
        puVar2 = puStack_17c;
      }
    }
    func_0x00680b34(auStack_164,puStack_178,4);
    if (puStack_178 != (undefined4 *)0x0) {
      piVar13 = (int *)(uintptr_t)(puVar2 + (intptr_t)puStack_178 + iRam00787edc);
      puVar2 = puStack_178;
      do {
        iVar3 = *piVar13;
        puVar2 = (undefined4 *)((intptr_t)puVar2 + -1);
        if (uStack_134 < 4) {
          uStack_134 = 4;
        }
        uVar10 = (uintptr_t)(puStack_158 + (-iStack_160 - iStack_15c)) & 3;
        if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
          func_0x00680ab4(&iStack_160,uVar10);
          puStack_158 = puStack_158 + -uVar10;
code_r0x00787d76:
          *puStack_158 = 0;
          if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
            puStack_158[2] = 0;
          }
        }
        else {
          puStack_158 = puStack_158 + -uVar10;
          if (uVar10 != 0) goto code_r0x00787d76;
        }
        func_0x0068842c(auStack_164,((iStack_160 + 4) - iVar3) + (iStack_15c - (intptr_t)puStack_158));
        piVar13 = piVar13 + -1;
      } while (puVar2 != (undefined4 *)0x0);
    }
    uStack_144 = 0;
    iVar3 = func_0x0068842c(auStack_164,puStack_178);
    uStack_144 = 1;
    iVar11 = (iStack_15c - (intptr_t)puStack_158) + iStack_160;
    if (iVar3 != 0) {
      if (uStack_134 < 4) {
        uStack_134 = 4;
      }
      uVar10 = -iVar11 & 3;
      if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
        func_0x00680ab4(&iStack_160,uVar10);
        puStack_158 = puStack_158 + -uVar10;
code_r0x0078815e:
        *puStack_158 = 0;
        if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
          puStack_158[2] = 0;
        }
      }
      else {
        puStack_158 = puStack_158 + -uVar10;
        if (uVar10 != 0) goto code_r0x0078815e;
      }
      if ((((iStack_160 + 4) - iVar3) + (iStack_15c - (intptr_t)puStack_158) != 0) ||
         (cStack_130 != '\0')) {
        uVar4 = func_0x0068842c(auStack_164);
        uStack_168 = CONCAT22(((uint16_t)((uint32_t)(uStack_168) >> (8*2))),4);
        if (puStack_14c == puStack_148) {
          func_0x00688924(auStack_150);
        }
        else {
          if (puStack_14c != (undefined4 *)0x0) {
            *puStack_14c = uVar4;
            puStack_14c[1] = uStack_168;
          }
          puStack_14c = puStack_14c + 2;
        }
      }
    }
    uVar4 = func_0x006881b4(auStack_164,iVar11,1);
    func_0x00786ac8(auStack_164,uVar4,0,0);
    func_0x00642448(&uStack_128,iRam00787ee8 + 0x787df0,*(undefined4 *)(param_1 + 0x29c));
    func_0x00998850(&uStack_128,puStack_158,(iStack_15c - (intptr_t)puStack_158) + iStack_160,1);
    *(undefined1 *)(param_1 + iRam00787ee4) = 0;
    func_0x007866a0(param_1);
    if (puStack_17c != (undefined4 *)0x0) {
      FUN_00a379c4(puStack_17c);
    }
    func_0x007302a4(auStack_164);
    if (*(char *)(param_1 + iRam00787eec) == '\0') goto code_r0x00787720;
code_r0x00787940:
    func_0x0073c2ac(auStack_164,0x400,0);
    iVar3 = *(int *)(param_1 + 0x2ec);
    puVar2 = (undefined4 *)0x0;
    if (iVar3 == param_1 + 0x2e4) {
      func_0x0078825e();
      puVar2 = extraout_r3;
    }
    puVar12 = (undefined4 *)0x0;
    puStack_17c = puVar2;
    do {
      uVar8 = *(undefined4 *)(iVar3 + 0x14);
      uVar15 = *(undefined4 *)(iVar3 + 0x18);
      uVar4 = func_0x006884a0(auStack_164,*(undefined4 *)(iVar3 + 0x1c),
                              *(undefined4 *)(*(int *)(iVar3 + 0x1c) + -0xc));
      uVar4 = func_0x00787464(auStack_164,uVar8,uVar15,uVar4,(intptr_t)*(char *)(iVar3 + 0x20),
                              (intptr_t)*(char *)(iVar3 + 0x21));
      if (puVar2 == puVar12) {
        uVar10 = (intptr_t)puVar2 - (intptr_t)puStack_17c >> 2;
        if (uVar10 == 0) {
          puStack_178 = (undefined4 *)0x4;
code_r0x00787f0a:
          puVar5 = (undefined4 *)FUN_00a37a0c(puStack_178);
          puVar12 = puVar5 + 1;
        }
        else {
          uVar6 = uVar10 * 2;
          if ((uVar6 < uVar10) || (uRam00788308 < uVar6)) {
            puStack_178 = (undefined4 *)0xfffffffc;
            goto code_r0x00787f0a;
          }
          puStack_178 = (undefined4 *)(uVar10 << 3);
          puVar5 = (undefined4 *)0x0;
          puVar12 = (undefined4 *)&UndefinedInstruction;
          if (uVar6 != 0) goto code_r0x00787f0a;
        }
        puVar14 = (undefined4 *)(((intptr_t)puVar2 - (intptr_t)puStack_17c) + (intptr_t)puVar5);
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = uVar4;
        }
        if (puVar2 != puStack_17c) {
          puVar12 = puVar5;
          puVar14 = puStack_17c;
          do {
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = *puVar14;
            }
            puVar14 = puVar14 + 1;
            puVar12 = puVar12 + 1;
          } while (puVar2 != puVar14);
          puVar12 = (undefined4 *)
                    (((intptr_t)puVar2 - (intptr_t)(puStack_17c + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar5);
        }
        if (puStack_17c != (undefined4 *)0x0) {
          FUN_00a379c4(puStack_17c);
        }
        puVar2 = (undefined4 *)((intptr_t)puStack_178 + (intptr_t)puVar5);
        puStack_17c = puVar5;
      }
      else {
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = uVar4;
        }
        puVar12 = puVar12 + 1;
      }
      iVar3 = FUN_00a37a00(iVar3);
    } while (iVar3 != param_1 + 0x2e4);
    puVar2 = puStack_17c;
    puVar5 = puStack_17c;
    if (puVar12 == puStack_17c) {
      func_0x007881e6();
      puVar2 = extraout_r2;
      puVar5 = extraout_r3_00;
    }
    iVar3 = (intptr_t)puVar12 - (intptr_t)puVar2 >> 2;
    func_0x00680b34(auStack_164,iVar3,4);
    if (iVar3 != 0) {
      piVar13 = (int *)(uintptr_t)(puVar5 + iVar3 + iRam00787ae8);
      iVar11 = iVar3;
      do {
        iVar9 = *piVar13;
        iVar11 = iVar11 + -1;
        if (uStack_134 < 4) {
          uStack_134 = 4;
        }
        uVar10 = (uintptr_t)(puStack_158 + (-iStack_160 - iStack_15c)) & 3;
        if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
          func_0x00680ab4(&iStack_160,uVar10);
          puStack_158 = puStack_158 + -uVar10;
code_r0x00787a28:
          *puStack_158 = 0;
          if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
            puStack_158[2] = 0;
          }
        }
        else {
          puStack_158 = puStack_158 + -uVar10;
          if (uVar10 != 0) goto code_r0x00787a28;
        }
        func_0x0068842c(auStack_164,((iStack_160 + 4) - iVar9) + (iStack_15c - (intptr_t)puStack_158));
        piVar13 = piVar13 + -1;
      } while (iVar11 != 0);
    }
    uStack_144 = 0;
    iVar3 = func_0x0068842c(auStack_164,iVar3);
    uStack_144 = 1;
    iVar11 = (iStack_15c - (intptr_t)puStack_158) + iStack_160;
    if (iVar3 != 0) {
      if (uStack_134 < 4) {
        uStack_134 = 4;
      }
      uVar10 = -iVar11 & 3;
      if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
        func_0x00680ab4(&iStack_160,uVar10);
        puStack_158 = puStack_158 + -uVar10;
code_r0x007880ea:
        *puStack_158 = 0;
        if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
          puStack_158[2] = 0;
        }
      }
      else {
        puStack_158 = puStack_158 + -uVar10;
        if (uVar10 != 0) goto code_r0x007880ea;
      }
      if ((((iStack_160 + 4) - iVar3) + (iStack_15c - (intptr_t)puStack_158) != 0) ||
         (cStack_130 != '\0')) {
        uVar4 = func_0x0068842c(auStack_164);
        uStack_168 = CONCAT22(((uint16_t)((uint32_t)(uStack_168) >> (8*2))),4);
        if (puStack_14c == puStack_148) {
          func_0x00688924(auStack_150);
        }
        else {
          if (puStack_14c != (undefined4 *)0x0) {
            *puStack_14c = uVar4;
            puStack_14c[1] = uStack_168;
          }
          puStack_14c = puStack_14c + 2;
        }
      }
    }
    uVar4 = func_0x006881b4(auStack_164,iVar11,1);
    func_0x00786ac8(auStack_164,uVar4,0,0);
    func_0x00642448(&uStack_128,iRam00787aec + 0x787aa2,*(undefined4 *)(param_1 + 0x29c));
    func_0x00998850(&uStack_128,puStack_158,(iStack_15c - (intptr_t)puStack_158) + iStack_160,1);
    *(undefined1 *)(param_1 + iRam00787af0) = 0;
    func_0x007866a0(param_1);
    if (puStack_17c != (undefined4 *)0x0) {
      FUN_00a379c4(puStack_17c);
    }
    func_0x007302a4(auStack_164);
    cVar1 = *(char *)(param_1 + iRam00787af4);
  }
  if (cVar1 == '\0') {
    return;
  }
  func_0x0073c2ac(auStack_164,0x400,0);
  iVar3 = *(int *)(param_1 + 0x304);
  if (iVar3 == param_1 + 0x2fc) {
    func_0x00788228();
  }
  puVar12 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)0x0;
  do {
    uVar4 = func_0x00786ce8(auStack_164,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),
                            *(undefined4 *)(iVar3 + 0x1c));
    if (puVar12 == puVar5) {
      uVar10 = (intptr_t)puVar12 - (intptr_t)puVar2 >> 2;
      if (uVar10 == 0) {
        puStack_17c = (undefined4 *)0x4;
      }
      else {
        if (uVar10 <= uVar10 * 2) {
          func_0x00788270();
        }
        puStack_17c = (undefined4 *)0xfffffffc;
      }
      puVar14 = (undefined4 *)FUN_00a37a0c(puStack_17c);
      puVar5 = (undefined4 *)(((intptr_t)puVar12 - (intptr_t)puVar2) + (intptr_t)puVar14);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar4;
      }
      if (puVar2 == puVar12) {
        func_0x007881ba();
      }
      puVar5 = puVar14;
      puVar7 = puVar2;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar7;
        }
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (puVar7 != puVar12);
      puVar5 = (undefined4 *)(((intptr_t)puVar7 - (intptr_t)(puVar2 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar14);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00a379c4(puVar2);
      }
      puVar12 = (undefined4 *)((intptr_t)puStack_17c + (intptr_t)puVar14);
      puVar2 = puVar14;
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar4;
      }
      puVar5 = puVar5 + 1;
    }
    iVar3 = FUN_00a37a00(iVar3);
  } while (iVar3 != param_1 + 0x2fc);
  if (puVar2 == puVar5) {
    func_0x007881c0();
  }
  iVar3 = (intptr_t)puVar5 - (intptr_t)puVar2 >> 2;
  func_0x00680b34(auStack_164,iVar3,4);
  if (iVar3 != 0) {
    piVar13 = (int *)(uintptr_t)(puVar2 + iVar3 + iRam00787938);
    iVar11 = iVar3;
    do {
      iVar9 = *piVar13;
      iVar11 = iVar11 + -1;
      if (uStack_134 < 4) {
        uStack_134 = 4;
      }
      uVar10 = (uintptr_t)(puStack_158 + (-iStack_160 - iStack_15c)) & 3;
      if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
        func_0x00680ab4(&iStack_160,uVar10);
        puStack_158 = puStack_158 + -uVar10;
code_r0x007877f4:
        *puStack_158 = 0;
        if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
          puStack_158[2] = 0;
        }
      }
      else {
        puStack_158 = puStack_158 + -uVar10;
        if (uVar10 != 0) goto code_r0x007877f4;
      }
      func_0x0068842c(auStack_164,((iStack_160 + 4) - iVar9) + (iStack_15c - (intptr_t)puStack_158));
      piVar13 = piVar13 + -1;
    } while (iVar11 != 0);
  }
  uStack_144 = 0;
  iVar3 = func_0x0068842c(auStack_164,iVar3);
  uStack_144 = 1;
  iVar11 = (iStack_15c - (intptr_t)puStack_158) + iStack_160;
  if (iVar3 == 0) goto code_r0x00787848;
  if (uStack_134 < 4) {
    uStack_134 = 4;
  }
  uVar10 = -iVar11 & 3;
  if ((uintptr_t)((intptr_t)puStack_158 - iStack_15c) < uVar10) {
    func_0x00680ab4(&iStack_160,uVar10);
    puStack_158 = puStack_158 + -uVar10;
code_r0x00787e56:
    *puStack_158 = 0;
    if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
      puStack_158[2] = 0;
    }
  }
  else {
    puStack_158 = puStack_158 + -uVar10;
    if (uVar10 != 0) goto code_r0x00787e56;
  }
  if ((((iStack_160 + 4) - iVar3) + (iStack_15c - (intptr_t)puStack_158) != 0) || (cStack_130 != '\0')) {
    uVar4 = func_0x0068842c(auStack_164);
    uStack_168 = CONCAT22(((uint16_t)((uint32_t)(uStack_168) >> (8*2))),4);
    if (puStack_14c == puStack_148) {
      func_0x00688924(auStack_150);
    }
    else {
      if (puStack_14c != (undefined4 *)0x0) {
        *puStack_14c = uVar4;
        puStack_14c[1] = uStack_168;
      }
      puStack_14c = puStack_14c + 2;
    }
  }
code_r0x00787848:
  uVar4 = func_0x006881b4(auStack_164,iVar11,1);
  func_0x00786ac8(auStack_164,uVar4,0,0);
  func_0x00642448(&uStack_128,iRam0078793c + 0x78786e,*(undefined4 *)(param_1 + 0x29c));
  func_0x00998850(&uStack_128,puStack_158,(iStack_15c - (intptr_t)puStack_158) + iStack_160,1);
  *(undefined1 *)(param_1 + iRam00787934) = 0;
  func_0x007866a0(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00a379c4(puVar2);
  }
  func_0x007302a4(auStack_164);
  return;
}



