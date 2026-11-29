/* REC-01: 录像链路的磁盘队列, 原库 CFileQueue 的 11 个函数.
 * 依据: 工程文档;
 *       工程文档 的 CFileQueue 条目
 *       (76 字节 = 0x4C, operator new 站点 0x00DF023C, 字段 +0x14/+0x18/+0x1c/+0x20/+0x24 全命中),
 *       字符串基线 工程文档 的 0x019A9880/0x019A9908/0x019A9A54.
 *
 * 语义: 采集线程把一帧 24 位 RGB 写进队列, 编码线程按顺序取走. 队列不驻留内存, 而是边写边落盘:
 *   每个块 = 20 字节包头 + 负载, 追加进 <dir>/%08u.dat 分段文件; 分段文件写满(录像用 16 MiB)就换
 *   下一个序号. <dir>/header.dat 存 36 字节队列头, 头里的字段就是内存里的活状态, 关闭时回写,
 *   重开时据此续写, 因此进程被杀后已采集的帧不丢.
 *
 * 原库布局(32 位, 括号内为本类成员名):
 *   +0x00 读分段文件 fd          (mReadFd)
 *   +0x04 写分段文件 fd          (mWriteFd)
 *   +0x08 队列头文件 fd          (mHeaderFd)
 *   +0x0c 队列头 36 字节         (mHeader, 见 FileQueueHeader)
 *   +0x30 目录路径 std::string   (mDirPath)
 *   +0x34 单分段文件字节上限     (mMaxFileBytes)
 *   +0x38 当前读分段序号         (mReadFileIndex)
 *   +0x3c 当前读文件内偏移       (mReadOffset)
 *   +0x40 已弹出包数             (mPoppedCount)
 *   +0x44 队列打开时刻(毫秒)     (mOpenTick)
 *   +0x48 只读标志               (mReadOnly)
 * 注意 +0x14..+0x2c 不是独立成员, 而是队列头里的字段(见 FileQueueHeader 的 orig 注释).
 *
 * 包头 20 字节(0x14), 小端:
 *   +0x00 总长(含包头)  +0x04 分段序号  +0x08 文件内偏移  +0x0c 魔数 0x31765166  +0x10 负载长
 * pop 先把总长 4 字节读进局部, 余下 total-4 字节读进新分配的缓冲, 所以返回给调用方的包里
 * 负载从 +0x10 开始(不是 +0x14); MCIWrap::updateEncode 正是按 packet+0x10 填 AVFrame. */
#ifndef ENGINE_FS_CFILEQUEUE_H
#define ENGINE_FS_CFILEQUEUE_H

#include <cstddef>
#include <cstdint>
#include <string>

class CFileQueue {
public:
    /* 原库队列头(36 字节, 对象 +0x0c 起). 首个字段是 5 字节版本串 "ver1",
     * 其余字段与内存状态共用同一块内存: 写盘即快照, 读取即恢复. */
    struct FileQueueHeader {
        char version[5];             /* 对象 +0x0c "ver1", 第 5 字节是结尾 0 */
        uint8_t pad0[3];             /* 对象 +0x11 */
        uint32_t writeFileIndex;     /* 对象 +0x14 */
        uint32_t writeOffset;        /* 对象 +0x18 */
        uint32_t writtenCount;       /* 对象 +0x1c */
        uint32_t continueTime;       /* 对象 +0x20 */
        uint32_t closing;            /* 对象 +0x24 */
        uint32_t field28;            /* 对象 +0x28, 原库未命名字段 */
        uint32_t field2c;            /* 对象 +0x2c, 原库未命名字段 */
    };

    /* orig: 0x0078c374 dir/name 先按 "%s/%s" 拼, 再经 FileManager::gamePath2StdioPath 落成
     * 文件系统路径; maxFileBytes 是单分段文件上限(录像调用点传 0x1000000). */
    CFileQueue(const char* dir, const char* name, int32_t maxFileBytes);
    /* orig: 0x0078c444 */
    ~CFileQueue();

    /* orig: 0x0078c4d8 分配一个带头部的包缓冲(总长 = 负载 + 0x14), 超上限返回空指针.
     * 调用方之后把负载写在 buf+0x14.
     * 原库 MCIWrap::record 在队列对象还没建出来时就以空 this 调它(该函数不用 this),
     * 重建版把同一段分配逻辑另开一个静态入口, 避免空指针调用成员函数. */
    void* newpacket(int32_t payloadBytes);
    static void* allocatePacket(int32_t payloadBytes);

    /* orig: 0x0078c520 packet 为已带包头的缓冲时 alreadyFramed 传 true(录像调用点传 1).
     * 返回 0 表示写入成功, 1 表示失败(原库同此约定). */
    int32_t push(void* packet, int32_t bytes, bool alreadyFramed);

    /* orig: 0x0078c9b0 取出一帧; 返回的缓冲负载在 +0x10, 由调用方 free.
     * deleteFileWhenSegmentDone 为 true 时, 读完一个分段文件即删除它. */
    void* pop(bool deleteFileWhenSegmentDone);

    /* orig: 0x0078c7a0 / 0x0078ca8c */
    int32_t getContinueTime() const;
    void setContinueTime(int32_t value);

    /* orig: 0x0078c7a4 关闭读文件并删除它, 恒返回 0. */
    int32_t deleteReadFile();

    /* orig: 0x0078c7d8 */
    bool isEmpty() const;

    /* orig: 0x0078c7e0 返回值与形参同名不同义: 原库 return fd == -1, 即 true 表示打开失败. */
    bool openReadFile();

    /* orig: 0x0078c87c 返回值 true 表示成功(原库 1 成功 / 0 失败). */
    bool OpenQueue(bool readOnly);

    /* MCIWrap::encodeVideoRate 要读队列头的两个计数(原库直接读 +0x1c 与 +0x40). */
    uint32_t getWrittenCount() const { return mHeader.writtenCount; }
    uint32_t getPoppedCount() const { return mPoppedCount; }

private:
    CFileQueue(const CFileQueue&);
    CFileQueue& operator=(const CFileQueue&);

    /* 原库 0x0078C304 处的文件内静态助手: 打开(必要时先建)当前写分段文件. */
    bool openWriteFile();
    /* 分段文件路径 "%s/%08u.dat" (0x019A9908). */
    void buildSegmentPath(char* out, size_t outSize, uint32_t index) const;

    int32_t mReadFd;
    int32_t mWriteFd;
    int32_t mHeaderFd;
    FileQueueHeader mHeader;
    std::string mDirPath;
    int32_t mMaxFileBytes;
    uint32_t mReadFileIndex;
    uint32_t mReadOffset;
    uint32_t mPoppedCount;
    uint32_t mOpenTick;
    bool mReadOnly;
};

#endif
