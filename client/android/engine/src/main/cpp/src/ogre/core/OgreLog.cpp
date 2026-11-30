#include "ogre/core/OgreLog.h"

#include <android/log.h>
#include <pthread.h>

#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>

#include "ogre/utils/OgreLockSection.h"
#include "platform/engine_hooks.h"

namespace Ogre {

const uint32_t kLogMessageBufferSize = 0x40000;

namespace {

/* ---- 原库全局状态(布局见头文件注释) ---- */
LockSection* gLogLock = 0;
LogHandler* gLogHandlers[16] = {0};
int32_t gLogHandlerCount = 0;
const char* gCurSource = 0;
int32_t gCurLevel = 0;
int32_t gCurLine = 0;

bool gLogInited = false;
int32_t gLogFileSaveState = 0;

/* FileLogManager 的 6 个全局. 原库 gLogQueueLock 是 LockSection*,
 * 这里改用裸 pthread_mutex_t: pthread_cond_wait 需要拿到互斥量本体,
 * 而 LockSection 的互斥量是私有成员(FS-01 的文件, 本批不改). 语义等价. */
int32_t gBlockedLogLevel = 0;
FILE* gLogFile = 0;
std::string gLogDir;
pthread_t gLogThread;
FileLogManager::LogCallback gLogCallback = 0;
pthread_mutex_t gLogQueueMutex = PTHREAD_MUTEX_INITIALIZER;
std::list<char*> gLogQueue;
pthread_cond_t gLogQueueCond = PTHREAD_COND_INITIALIZER;
char gLogStopFlag = 0;

const char* const kLogTimeFormat = "%Y-%m-%d %H:%M:%S";
const char* const kConsoleTag = "appplay.lib";
const char* const kConsoleFormat = "[%s][%s(%d)]: %s";
const char* const kFileFormat = "[%s]%s(%d): %s\n";
const char* const kLogFileName = "MiniPlay.log";
const char* const kLogFileEncodeName = "MiniPlay.en";
const char* const kLogPathFormat = "%s/%s";
const char* const kLogOldPathFormat = "%s/old_%s";
const char* const kLogAppendMode = "a";
const int32_t kLogRotateBytes = 0x200000;

/* 崩溃日志上报的两条 JNI 通道(原库 0x00ee059c crashlyticsLog / 0x00ee057c BuglyLog).
 * 两者都属于平台/JNI 批次, 本批不重建, 用文件内静态占位保持分支形状. */
void reportCrashlyticsLog(const char* text)
{
    (void)text;
}

void reportBuglyLog(const char* text)
{
    (void)text;
}

/* 当前时间串, 与原库一致: time(0) -> localtime -> strftime(0x50, "%Y-%m-%d %H:%M:%S"). */
void makeTimeText(char* out, size_t outSize)
{
    time_t now = 0;
    time(&now);
    struct tm* parts = localtime(&now);
    if (parts == 0) {
        out[0] = '\0';
        return;
    }
    strftime(out, outSize, kLogTimeFormat, parts);
}

}  /* namespace */

/* ============================ LogHandler ============================ */

LogHandler::LogHandler(uint32_t mask) : mMask(mask)
{
}

LogHandler::~LogHandler()
{
}

/* orig: 0x00ed0c48 */
ConsoleLogHandler::ConsoleLogHandler(uint32_t mask) : LogHandler(mask)
{
}

/* orig: 0x00ed0bd4 */
bool ConsoleLogHandler::Handle(const char* source, int32_t line, uint32_t level,
                               const char* message)
{
    char timeText[0x50];
    makeTimeText(timeText, sizeof(timeText));

    if (getLogFileSaveState() == 0) {
        return true;
    }

    /* 级别到 android 优先级: 4 -> WARN(5), 8 -> FATAL(7), 其余 INFO(4). */
    int32_t prio = 4;
    if (level == 4) {
        prio = 5;
    } else if (level == 8) {
        prio = 7;
    }

    if (source != 0 && message != 0) {
        __android_log_print(prio, kConsoleTag, kConsoleFormat, timeText, source,
                            (int)line, message);
    }
    return true;
}

/* orig: 0x00ed0c90
 * 原库只写 [r0]=vptr, [r0+4]=mask, 后两个实参未使用. */
FileLogHandler::FileLogHandler(uint32_t mask, const char* fileName, uint32_t bufferSize)
    : LogHandler(mask)
{
    (void)fileName;
    (void)bufferSize;
}

/* orig: 0x00ed105c */
bool FileLogHandler::Handle(const char* source, int32_t line, uint32_t level,
                            const char* message)
{
    char timeText[0x50];
    makeTimeText(timeText, sizeof(timeText));
    FileLogManager::ThreadLog(level, kFileFormat, timeText, source, line, message);
    return true;
}

/* ========================= FileLogManager ========================= */

/* orig: 0x00ed0df0 */
void FileLogManager::setBlockedLogLevel(int32_t level)
{
    if (level != 0) {
        gBlockedLogLevel = level;
    }
}

/* orig: 0x00ed0e04 */
int32_t FileLogManager::getBlockedLogLevel()
{
    return gBlockedLogLevel;
}

/* orig: 0x00ed0e14 */
const char* FileLogManager::getLogFileExtName()
{
    const int32_t state = getLogFileSaveState();
    if ((uint32_t)(state - 100) <= 0x63u || state == 0) {
        return kLogFileName;
    }
    return kLogFileEncodeName;
}

/* orig: 0x00ed0f00 */
bool FileLogManager::isLogFileEncode()
{
    const int32_t state = getLogFileSaveState();
    return (uint32_t)(state - 100) > 0x63u && state != 0;
}

/* orig: 0x00ed0f28 */
int32_t FileLogManager::init(const char* dir)
{
    char line[0x100];
    snprintf(line, sizeof(line), "Log Path init: %s", dir == 0 ? "" : dir);
    __android_log_print(ANDROID_LOG_INFO, kConsoleTag, "%s", line);

    gLogDir.assign(dir == 0 ? "" : dir);
    if (gLogFile != 0) {
        return 1;
    }
    pthread_create(&gLogThread, 0, &FileLogManager::logThreadFunc, 0);
    return 1;
}

/* orig: 0x00ed0f7c */
void FileLogManager::ThreadLog(uint32_t level, const char* fmt, const char* timeText,
                               const char* source, int32_t line, const char* message)
{
    const int32_t state = getLogFileSaveState();
    /* 原库的门限分支: 状态为 0 或 0x14d, 且级别低于阻断级别, 且停止标志为 0 时,
     * 没有回调就直接丢弃这条. 其余情况一律入队. */
    if ((state == 0x14d || state == 0) && (int32_t)level < gBlockedLogLevel
        && gLogStopFlag == 0 && gLogCallback == 0) {
        return;
    }

    /* 原库用 asprintf 分配, 这里用等价的 snprintf 两遍定长. */
    char stackText[0x400];
    const int32_t needed = snprintf(stackText, sizeof(stackText), fmt, timeText, source,
                                    (int)line, message);
    if (needed < 0) {
        return;
    }

    char* text = 0;
    if ((size_t)needed < sizeof(stackText)) {
        text = (char*)malloc((size_t)needed + 1);
        if (text != 0) {
            memcpy(text, stackText, (size_t)needed + 1);
        }
    } else {
        text = (char*)malloc((size_t)needed + 1);
        if (text != 0) {
            snprintf(text, (size_t)needed + 1, fmt, timeText, source, (int)line, message);
        }
    }
    if (text == 0) {
        return;
    }

    if (gLogCallback != 0) {
        gLogCallback(text);
    }

    pthread_mutex_lock(&gLogQueueMutex);
    gLogQueue.push_back(text);
    pthread_cond_signal(&gLogQueueCond);
    pthread_mutex_unlock(&gLogQueueMutex);
}

/* orig: 0x00ed10a8 */
void FileLogManager::setLogCallback(LogCallback callback)
{
    gLogCallback = callback;
    if (callback != 0) {
        callback("Set custom log callback");
    }
}

/* orig: 0x00ed0e3c */
void FileLogManager::openNewLog()
{
    char currentPath[0x400];
    char oldPath[0x400];

    if (gLogFile != 0) {
        fclose(gLogFile);
        gLogFile = 0;
    }
    snprintf(currentPath, sizeof(currentPath), kLogPathFormat, gLogDir.c_str(),
             getLogFileExtName());
    snprintf(oldPath, sizeof(oldPath), kLogOldPathFormat, gLogDir.c_str(),
             getLogFileExtName());
    remove(oldPath);
    rename(currentPath, oldPath);
    snprintf(oldPath, sizeof(oldPath), kLogPathFormat, gLogDir.c_str(),
             getLogFileExtName());
    gLogFile = fopen(oldPath, kLogAppendMode);
}

/* orig: 0x00ed1510 */
void* FileLogManager::logThreadFunc(void* arg)
{
    (void)arg;
    openNewLog();
    while (gLogStopFlag == 0) {
        pthread_mutex_lock(&gLogQueueMutex);
        while (gLogQueue.empty() && gLogStopFlag == 0) {
            pthread_cond_wait(&gLogQueueCond, &gLogQueueMutex);
        }
        char* text = 0;
        if (!gLogQueue.empty()) {
            text = gLogQueue.front();
            gLogQueue.pop_front();
        }
        pthread_mutex_unlock(&gLogQueueMutex);

        if (text == 0) {
            continue;
        }
        if (gLogFile != 0) {
            char timeText[0x50];
            makeTimeText(timeText, sizeof(timeText));
            if (!isLogFileEncode()) {
                fprintf(gLogFile, "%s%s", timeText, text);
            } else {
                /* 加密写路径(状态 >= 200)依赖 FileLogCrypManager 的 xxtea + base64,
                 * 本批未重建, 退化为明文并保持同一换行位置. */
                fprintf(gLogFile, "%s%s", timeText, text);
            }
            fflush(gLogFile);
            if (ftell(gLogFile) > kLogRotateBytes) {
                openNewLog();
            }
        }
        free(text);
    }
    return 0;
}

/* ====================== 命名空间级自由函数 ====================== */

/* orig: 0x00ed0724 */
int32_t LogInit()
{
    if (gLogInited) {
        return -1;
    }
    gCurSource = 0;
    gCurLine = 0;
    gCurLevel = 0;
    gLogHandlerCount = 0;
    gLogLock = new LockSection();
    gLogInited = true;
    return 0;
}

/* orig: 0x00ed078c */
void setLogFileSaveState(int32_t state)
{
    gLogFileSaveState = state;
}

/* orig: 0x00ed079c */
int32_t getLogFileSaveState()
{
    return gLogFileSaveState;
}

/* orig: 0x00ed07ac */
void LogRelease()
{
    gLogInited = false;
    for (int32_t i = 0; i < gLogHandlerCount; ++i) {
        if (gLogHandlers[i] != 0) {
            delete gLogHandlers[i];
            gLogHandlers[i] = 0;
        }
    }
    if (gLogLock != 0) {
        delete gLogLock;
        gLogLock = 0;
    }
}

/* orig: 0x00ed0808
 * 原库展开成 16 段逐个比较的直线代码, 语义就是线性查重后追加. */
int32_t LogAddHandler(LogHandler* handler)
{
    if (handler == 0) {
        return -1;
    }
    if (gLogHandlerCount == 16) {
        return -1;
    }
    for (int32_t i = 0; i < gLogHandlerCount; ++i) {
        if (gLogHandlers[i] == handler) {
            return i;
        }
    }
    const int32_t slot = gLogHandlerCount;
    gLogHandlerCount = slot + 1;
    gLogHandlers[slot] = handler;
    return slot;
}

/* orig: 0x00ed0944 */
void LogAddFileHandler(const char* fileName, uint32_t mask)
{
    FileLogHandler* handler = new FileLogHandler(mask, fileName, 0x800);
    LogAddHandler(handler);
}

/* orig: 0x00ed0970 */
void LogAddConsoleHandler(uint32_t mask)
{
    ConsoleLogHandler* handler = new ConsoleLogHandler(mask);
    LogAddHandler(handler);
}

/* orig: 0x00ed0994 */
void LogSetCurParam(const char* source, int32_t line, uint32_t level)
{
    gCurSource = source;
    gCurLine = line;
    gCurLevel = static_cast<int32_t>(level);
}

/* orig: 0x00ed09b4 */
void LogMessage(const char* fmt, ...)
{
    char buffer[kLogMessageBufferSize];

    if (fmt == 0) {
        fmt = "";
    }

    gLogLock->Lock();

    va_list args;
    va_start(args, fmt);
    vsnprintf(buffer, kLogMessageBufferSize, fmt, args);
    va_end(args);

    int32_t level = gCurLevel;
    if (gLogHandlerCount > 0) {
        for (int32_t i = 0; i < gLogHandlerCount; ++i) {
            LogHandler* handler = gLogHandlers[i];
            if ((handler->mMask & (uint32_t)level) != 0) {
                handler->Handle(gCurSource, gCurLine, (uint32_t)level, buffer);
                level = gCurLevel;
            }
        }
    }
    if (level == 8) {
        PopMessageBox(buffer);
    }

    gLogLock->Unlock();
}

/* orig: 0x00ed0acc */
bool IsMessageCrashLogEnabled()
{
    const bool enabled = gCurLevel == 0x80;
    if (!enabled) {
        (void)FileLogManager::getBlockedLogLevel();
    }
    return enabled;
}

/* orig: 0x00ed0ae8 */
void LogMessageCrash(const char* fmt, ...)
{
    char buffer[0x428];

    if (!IsMessageCrashLogEnabled()) {
        return;
    }
    if (fmt == 0) {
        fmt = "";
    }

    gLogLock->Lock();

    va_list args;
    va_start(args, fmt);
    vsnprintf(buffer, sizeof(buffer), fmt, args);
    va_end(args);

    const int32_t apiId = engine::OgreGameApiId();
    if (apiId == 0x12f || apiId == 0x159) {
        reportCrashlyticsLog(buffer);
    } else {
        reportBuglyLog(buffer);
    }

    gLogLock->Unlock();
}

/* orig: 0x00ee004c 原库函数体只有 bx lr. */
void PopMessageBox(const char* text)
{
    (void)text;
}

}  /* namespace Ogre */
