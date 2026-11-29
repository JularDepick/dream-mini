/* REC-01: RecordPkgManager, 原库 0x00784EBC 起的 71 个函数里的录像主链路.
 * 依据: 工程文档 (5378 行);
 *       struct-extract 的布局(836 字节起, 原库继承 Ogre::SceneRenderer);
 *       字符串基线 0x019A9804("data/video") / 0x019A9864("w%lld.mp4") / 0x019A9870("%s/w%lld-1.mp4").
 *
 * 职责: 录像总控. 上层(Java -> JNI)拿到的 startRecordVedio / stopRecordVedio / recordChange /
 *       getEncodeVideoRate / getVedioPath 都落在这里; 真正编码的 Ogre::MCIWrap 由它创建与销毁,
 *       录像 id(mVideoId)也由它持有, MCIWrap 只负责把这个 id 写进 lastfile 供下次清理.
 *
 * 本批落地范围(与未重建子系统的边界):
 *   1. 录像主链路 26 个函数按参考实现重写(见 .cpp 的逐个 orig 标注).
 *   2. 回放/编辑器侧 45 个函数(camera / sound / character / effect / recordStart / readRecordInfo /
 *      executePkg 等)依赖 CameraManager、ActorManager、DefManager、GameNetManager 等尚未重建的类,
 *      本批只保留签名与空体, 逐函数标 TODO, 不计入"已实现".
 *   3. 原库继承 Ogre::SceneRenderer 以复用 onCull/doRender 的渲染入口; 该基类未重建, 本类暂不继承,
 *      因此 doRender 里的 UIRenderer 绘制路径只保留判定, 不发绘制命令.
 *
 * 原库布局(32 位, 只列本批建模的字段):
 *   +0x280 float 已播放时长(毫秒)      (mElapsedMs)
 *   +0x290 int32 录像状态 0/1/2        (mRecordState)
 *   +0x294 bool  暂停                  (mPaused)
 *   +0x298 float 上次取时的帧时钟       (mLastFrameClock)
 *   +0x330 u32   录像 id 低 32 位       (mVideoId 低半)
 *   +0x334 u32   录像 id 高 32 位       (mVideoId 高半, -1 表示没有录像)
 *   +0x338 bool  录像流程已开始         (mRecordStarted)
 *   +0x33c MCIWrap*                    (mMciWrap)
 *   +0x340 float 累积帧时间            (mFrameAccum)
 * 录像 id 的两个半字是连续写的 8 字节, 重建版合并成一个 uint64. */
#ifndef ENGINE_DATA_RECORDPKGMANAGER_H
#define ENGINE_DATA_RECORDPKGMANAGER_H

#include <cstdint>
#include <string>

namespace Ogre {
class Vector3;
class CullResult;
class CullFrustum;
class MCIWrap;
}  /* namespace Ogre */

class CameraNode;

class RecordPkgManager {
public:
    /* orig: 0x00785104 原库在构造里把 g_instance 指向 this, getInstance 只读全局. */
    static RecordPkgManager* getInstance();

    /* orig: 0x00784fd8 */
    RecordPkgManager();
    /* orig: 0x00788d8c */
    virtual ~RecordPkgManager();
    /* orig: 0x00788f1c 删除器(原库虚表槽 1). */
    void deleteThis();

    /* ---- 渲染设备事件 ---- */
    /* orig: 0x00784ebc */
    void onLostDevice();
    /* orig: 0x00784ed0 */
    void onRestoreDevice();
    /* orig: 0x00784ee4 录像中且非编辑态时把 UIRenderer 再画一遍(原库走 SceneRenderer). */
    void doRender();

    /* ---- 录像主链路 ---- */
    /* orig: 0x00786508 */
    void startRecordVedio(long long videoId);
    /* orig: 0x007865b4 */
    void stopRecordVedio(bool save);
    /* orig: 0x007865dc 目标 mp4 是否已存在. */
    bool isNewRecordVedioExist(long long videoId);
    /* orig: 0x007866a0 把已录的 w<id>.mp4 改成 w<id>-1.mp4. */
    void recordChange();
    /* orig: 0x00786778 */
    bool isRecordVideo();
    /* orig: 0x00786784 恒返回 1(原库 movs r0, #1). */
    static bool canRecordVideo();
    /* orig: 0x00786788 */
    int32_t getEncodeVideoRate();
    /* orig: 0x007867a0 编码进度占 25%, 时间进度占 75%. */
    int32_t getVideoProgress();
    /* orig: 0x00786808 */
    std::string getVedioPath();
    /* orig: 0x00786884 每帧调用: 累积帧时间, 满一秒喂一帧给小地图预览. */
    void update(float deltaSeconds);
    /* orig: 0x00788a08 收尾: 队列/录像对象/录制数据全部释放, 状态归零. */
    void recordStop();

    /* orig: 0x007859d8 录像状态 == 1. */
    bool isRecordStarted() const;
    /* orig: 0x00785ae4 */
    void setEdit(bool edit);
    /* orig: 0x007859e8 0 表示恢复, 1 表示暂停. */
    void setPause(bool paused);

    /* ---- 小地图预览录像 ---- */
    /* orig: 0x00786908 */
    void startMinicodeRecordVedio(std::string& fileName);
    /* orig: 0x00786974 */
    void startMinicodeRT(int32_t width, int32_t height);
    /* orig: 0x007869c0 */
    void stopMinicodeRT();
    /* orig: 0x007869f4 */
    void minicodeUpdate(float deltaSeconds);
    /* orig: 0x00786aa4 */
    void minicodeUpdateRT();

    /* MCIWrap::record 要把本轮录像 id 写进 lastfile, 原库直接读 +0x330/+0x334 两个半字. */
    uint64_t getRecordVideoId() const { return mVideoId; }

    /* ---- 回放/编辑器侧: 依赖未重建子系统, 本批空体(TODO) ---- */
    /* orig: 0x00785110 */
    uint32_t getLeftSize();
    /* orig: 0x007851b8 */
    void resetAllCameraModel();
    /* orig: 0x007855dc */
    void getRecordCameraPos(Ogre::Vector3& position, float& yaw, float& pitch);
    /* orig: 0x007858bc */
    void pushNetPkg(char* data, int32_t size);
    /* orig: 0x00785964 */
    void executeCurMsg();
    /* orig: 0x007859a8 */
    bool isRecordUin(int32_t uin);
    /* orig: 0x00785af0 */
    int32_t getCurrentTime();
    /* orig: 0x00785b88 */
    CameraNode* getCameraNodeByIndex(int32_t index);
    /* orig: 0x00785be8 */
    CameraNode* getCameraCurrentNode();
    /* orig: 0x00785cb0 */
    int32_t getTotalTime();
    /* orig: 0x00785cc8 */
    void* getSoundByIndex(int32_t index);
    /* orig: 0x00785d84 */
    void* getPlaySoundByTime(int32_t timeMs);
    /* orig: 0x00785e44 */
    void* getCharacterByIndex(int32_t index);
    /* orig: 0x00785f08 */
    void* getPlayCharacterByTime(int32_t timeMs);
    /* orig: 0x00785fd0 */
    void* getEffectByIndex(int32_t index);
    /* orig: 0x00786014 */
    void* getPlayEffectByTime(int32_t timeMs);
    /* orig: 0x00786064 */
    void setSpeed(float speed);
    /* orig: 0x00786070 */
    void onCull(Ogre::CullResult* result, Ogre::CullFrustum* frustum);
    /* orig: 0x00786860 状态 == 2 且不在小地图预览模式. */
    bool isRecordPlaying();
    /* orig: 0x007876dc */
    void saveRecordInfo();
    /* orig: 0x00788394 */
    void clearSound();
    /* orig: 0x0078843c */
    void delSound(int32_t index);
    /* orig: 0x00788640 */
    void delCharacter(int32_t index);
    /* orig: 0x0078889c */
    void clearEffect();
    /* orig: 0x007888ec */
    void delEffect(int32_t index);
    /* orig: 0x00788f64 */
    CameraNode* getCameraNodeByStartTime(int32_t timeMs);
    /* orig: 0x00788fb0 */
    void delCameraPos(int32_t index);
    /* orig: 0x00788fec */
    void setPosToThisCamera(int32_t index);
    /* orig: 0x00789274 */
    void testCamera();
    /* orig: 0x007893d0 */
    void setCameraPos(int32_t index, int32_t timeMs, int32_t a, int32_t b, float x, float y,
                      float z, char flag);
    /* orig: 0x00789780 */
    void setSound(int32_t index, int32_t timeMs, std::string name, char flag);
    /* orig: 0x007898ac */
    void setSoundByIndex(int32_t index, int32_t timeMs, int32_t soundId, std::string name, char flag);
    /* orig: 0x007899a0 */
    void* getSoundByStartTime(int32_t timeMs);
    /* orig: 0x00789cd8 */
    void setCharacter(int32_t index, int32_t timeMs, std::string name, std::string model, char a,
                      char b);
    /* orig: 0x00789ec8 */
    void setCharacterByIndex(int32_t index, int32_t timeMs, int32_t characterId, std::string name,
                             std::string model, char a, char b);
    /* orig: 0x00789fcc */
    void* getCharacterByStartTime(int32_t timeMs);
    /* orig: 0x0078a29c */
    void readRecordInfo();
    /* orig: 0x0078b268 */
    void recordPlay(long long videoId);
    /* orig: 0x0078b328 */
    int32_t getRecordLen(long long videoId);
    /* orig: 0x0078b34c */
    void setEffect(int32_t index, int32_t timeMs, int32_t effectId);
    /* orig: 0x0078b3c8 */
    void setEffectByIndex(int32_t index, int32_t timeMs, int32_t effectId, int32_t extra);
    /* orig: 0x0078b42c */
    void* getEffectByStartTime(int32_t timeMs);
    /* orig: 0x0078b4e4 */
    void recordStart(long long videoId);
    /* orig: 0x0078ba74 */
    void executePkgToTick(float deltaSeconds, bool flag);
    /* orig: 0x0078bcdc */
    void executePkg(bool flag);

private:
    RecordPkgManager(const RecordPkgManager&);
    RecordPkgManager& operator=(const RecordPkgManager&);

    /* 录像输出目录(stdio 路径), 对应原库 FileManager::gamePath2StdioPath("data/video"). */
    static std::string videoStdioDir();
    /* lastfile 的完整 stdio 路径. */
    static std::string lastRecordFilePath();
    void deleteMciWrap();

    float mElapsedMs;        /* +0x280 */
    int32_t mRecordState;    /* +0x290 */
    bool mPaused;            /* +0x294 */
    float mLastFrameClock;   /* +0x298 */
    uint64_t mVideoId;       /* +0x330 / +0x334 */
    bool mRecordStarted;     /* +0x338 */
    Ogre::MCIWrap* mMciWrap; /* +0x33c */
    float mFrameAccum;       /* +0x340 */

    /* 计时与状态(原库把这几项散在 SceneRenderer 的字段与全局里, 重建版收拢到本类). */
    uint32_t mStartTick;     /* 本轮录像开始时刻(毫秒) */
    uint32_t mPausedTotalMs; /* 累计暂停时长(毫秒) */
    uint32_t mPauseTick;     /* 进入暂停的时刻(毫秒) */
    bool mEdit;              /* 编辑态 */
    bool mRecordPlaying;     /* 回放中 */
    int32_t mTotalMs;        /* 录像总时长(来自 readRecordInfo) */
    std::string mVideoPath;  /* getVedioPath 的返回值缓存 */

    static RecordPkgManager* msInstance;
};

#endif
