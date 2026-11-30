/* RENDER-01 第一组: Ogre::Log 家族.
 * 依据: 工程文档 的 LogInit..LogMessageCrash 段
 *       (0x00ED0724..0x00ED0B90) 与 Ogre__ConsoleLogHandler.c / Ogre__FileLogHandler.c /
 *       Ogre__FileLogManager.c / Ogre__FileLogCrypManager.c, 全部按 32 位 ARM 反汇编逐条核对.
 *
 * 原库没有 Ogre::Log 类: 日志是 Ogre 命名空间下的一组自由函数 + 一张 16 槽处理器表,
 * 全部状态落在 RW 段的 6 个全局里. 这里用同形的命名空间级静态变量复刻, 语义一致.
 *
 * 原库全局布局(RW 段实测, GOT 槽与直址两处来源):
 *   0x020dfd58  LockSection*          gLogLock          (LogInit 里 new 出来)
 *   0x020dfd60  LogHandler*[16]       gLogHandlers      (紧邻 count, 共 0x40 字节)
 *   0x020dfda0  int                   gLogHandlerCount
 *   0x020dfda4  const char*           gCurSource         (LogSetCurParam 第 1 参)
 *   0x020dfdac  int                   gCurLevel          (LogSetCurParam 第 3 参)
 *   0x020dfdb0  int                   gCurLine           (LogSetCurParam 第 2 参)
 *   0x01bb9d00  bool*                 gLogInited
 *   0x01bb9d04  int*                  gLogFileSaveState
 *   0x01bb9d10  int*                  gBlockedLogLevel   (FileLogManager)
 *   0x01bb9d14  FILE**                gLogFile
 *   0x01bb9d18  std::string*          gLogDir
 *   0x01bb9d1c  pthread_t*            gLogThread
 *   0x01bb9d20  pthread_cond_t*       gLogCond
 *   0x01bb9d24  LogCallback*          gLogCallback
 *   0x01bb9d28  LockSection*          gLogQueueLock
 *   0x01bb9d2c  std::list<char*>*     gLogQueue
 *   0x01bb9d30  pthread_cond_t*       gLogQueueCond
 *   0x01bb9d34  char*                 gLogStopFlag
 */
#ifndef ENGINE_OGRE_CORE_OGRELOG_H
#define ENGINE_OGRE_CORE_OGRELOG_H

#include <pthread.h>

#include <cstdint>
#include <list>
#include <string>

namespace Ogre {

/* 日志级别按位掩码使用: LogMessage 用 "掩码 & 级别" 决定某个处理器是否收这条.
 * 原库取值来自实际调用点: 控制台处理器掩码 0xe, 文件处理器掩码 0xff,
 * LogSetCurParam 的级别参数普遍是 2, 崩溃日志判定用 8(LOG_SEVERE). */
enum LogLevel {
    LL_TRIVIAL = 1,
    LL_NORMAL = 2,
    LL_VERBOSE = 4,
    LL_SEVERE = 8
};

/* 原库 LogHandler 是纯虚基类: 虚表只有 2 槽(完整析构 D1 / 删除析构 D0) + Handle,
 * 即 Itanium 布局 [D1, D0, Handle], Handle 在槽 2(偏移 +8).
 * 派生类构造函数把 vptr 写成自身虚表 +8, 与 Itanium 一致. */
class LogHandler {
public:
    explicit LogHandler(uint32_t mask);
    virtual ~LogHandler();

    /* orig: 各派生类的虚表槽 2. 返回 true 表示已处理. */
    virtual bool Handle(const char* source, int32_t line, uint32_t level,
                        const char* message) = 0;

    /* 原库 +0x04 的掩码字段, LogMessage 用它做位与过滤. */
    uint32_t mMask;
};

/* orig: 0x00ed0c48 ConsoleLogHandler::ConsoleLogHandler */
class ConsoleLogHandler : public LogHandler {
public:
    explicit ConsoleLogHandler(uint32_t mask);
    // orig: 0x00ed0bd4
    bool Handle(const char* source, int32_t line, uint32_t level,
                const char* message) override;
};

/* orig: 0x00ed0c90 FileLogHandler::FileLogHandler
 * 原库构造签名带 4 个实参 (this, mask, 文件名, 0x800), 但类只有 8 字节,
 * 后两个实参在函数体里完全没用到(实测 0x00ed0c90 只写 [r0]=vptr, [r0+4]=mask),
 * 因此这里保留同名形参以便调用点同形, 内部忽略. */
class FileLogHandler : public LogHandler {
public:
    FileLogHandler(uint32_t mask, const char* fileName, uint32_t bufferSize);
    // orig: 0x00ed105c
    bool Handle(const char* source, int32_t line, uint32_t level,
                const char* message) override;
};

/* 文件日志管理器. 原库是一组静态函数 + 6 个全局, 没有实例状态. */
class FileLogManager {
public:
    typedef void (*LogCallback)(const char* text);

    // orig: 0x00ed0df0
    static void setBlockedLogLevel(int32_t level);
    // orig: 0x00ed0e04
    static int32_t getBlockedLogLevel();
    /* orig: 0x00ed0e14 状态落在 [100,199] 或 0 时用 .log, 否则用 .en(加密) */
    static const char* getLogFileExtName();
    // orig: 0x00ed0f00 状态 >= 200 时启用加密写
    static bool isLogFileEncode();
    /* orig: 0x00ed0f28 记录日志目录并拉起后台线程(仅首次) */
    static int32_t init(const char* dir);
    /* orig: 0x00ed0f7c
     * 形参次序按 FileLogHandler::Handle 的调用点还原:
     * (级别, 格式串, 时间串, 源文件, 行号, 正文). */
    static void ThreadLog(uint32_t level, const char* fmt, const char* timeText,
                          const char* source, int32_t line, const char* message);
    // orig: 0x00ed10a8
    static void setLogCallback(LogCallback callback);
    // orig: 0x00ed1498
    static void openNewLog();
    // orig: 0x00ed1510
    static void* logThreadFunc(void* arg);
};

/* ---- 日志子系统自由函数(原库 Ogre 命名空间级) ---- */

// orig: 0x00ed0724 首次返回 0, 重复调用返回 -1
int32_t LogInit();
// orig: 0x00ed078c
void setLogFileSaveState(int32_t state);
// orig: 0x00ed079c
int32_t getLogFileSaveState();
// orig: 0x00ed07ac 销毁全部处理器与锁
void LogRelease();
// orig: 0x00ed0808 返回槽位下标, 满 16 或空指针返回 -1, 已存在返回原下标
int32_t LogAddHandler(LogHandler* handler);
// orig: 0x00ed0944
void LogAddFileHandler(const char* fileName, uint32_t mask);
// orig: 0x00ed0970
void LogAddConsoleHandler(uint32_t mask);
// orig: 0x00ed0994
void LogSetCurParam(const char* source, int32_t line, uint32_t level);
// orig: 0x00ed09b4
void LogMessage(const char* fmt, ...) __attribute__((format(printf, 1, 2)));
// orig: 0x00ed0acc
bool IsMessageCrashLogEnabled();
// orig: 0x00ed0ae8
void LogMessageCrash(const char* fmt, ...) __attribute__((format(printf, 1, 2)));

/* orig: 0x00ee004c 原库是空函数(bx lr), 仅 LOG_SEVERE 时被 LogMessage 调用. */
void PopMessageBox(const char* text);

/* LogMessage 的栈上格式化缓冲长度, 原库实测 0x40000. */
extern const uint32_t kLogMessageBufferSize;

}  /* namespace Ogre */

#endif
