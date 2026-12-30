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
void RecordPkgManager::resetAllCameraModel() {}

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
void RecordPkgManager::saveRecordInfo() {}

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
void RecordPkgManager::testCamera() {}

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