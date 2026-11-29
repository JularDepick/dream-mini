/* REC-01: CFileQueue 的 11 个函数.
 * 依据: 工程文档
 * 常量取自 const-extract 基线: 魔数 0x31765166 (0x0078C514/0x0078CA88), 单包上限 0x1000000
 * (0x0078C500), 分段文件权限 0x1ff (0x0078C770), 队列头长度 0x24 (0x0078C4A0). */
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "fs/CFileQueue.h"
#include "ogre/render/OgreRecordSupport.h"
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileManager.h"
#include "platform/engine_hooks.h"

namespace {

const char* const kFile = "gamerecord/filequeue.cpp";

/* 包头魔数, 原库字面量池 0x0078C514 与 0x0078CA88 两处都是 0x31765166. */
const uint32_t kPacketMagic = 0x31765166u;
/* 包头 20 字节: 总长 / 分段序号 / 文件内偏移 / 魔数 / 负载长. */
const int32_t kPacketHeaderBytes = 0x14;
/* 单个块(含包头)与单次读取的长度上限, 原库 0x0078C500 与 0x0078CA84 都是 0x1000000. */
const int32_t kMaxPacketBytes = 0x1000000;
/* 队列头长度 36 字节. */
const int32_t kHeaderBytes = 0x24;

uint32_t readU32(const uint8_t* p)
{
    uint32_t value = 0;
    memcpy(&value, p, sizeof(value));
    return value;
}

void writeU32(uint8_t* p, uint32_t value)
{
    memcpy(p, &value, sizeof(value));
}

}  /* namespace */

// orig: 0x0078c374
CFileQueue::CFileQueue(const char* dir, const char* name, int32_t maxFileBytes)
    : mReadFd(-1),
      mWriteFd(-1),
      mHeaderFd(-1),
      mMaxFileBytes(maxFileBytes),
      mReadFileIndex(0),
      mReadOffset(0),
      mPoppedCount(0),
      mOpenTick(0),
      mReadOnly(false)
{
    memset(&mHeader, 0, sizeof(mHeader));

    /* 原库: snprintf(buf, "%s/%s", dir, name) 之后交给
     * FileManager::gamePath2StdioPath 换成文件系统路径; 目录字符串随对象保存. */
    char joined[512];
    snprintf(joined, sizeof(joined), "%s/%s", dir, name);
    const char* stdioPath = Ogre::FileManager::getSingleton().gamePath2StdioPath(joined);
    mDirPath = (stdioPath != nullptr) ? stdioPath : joined;
}

// orig: 0x0078c444
CFileQueue::~CFileQueue()
{
    /* 原库先把 +0x24(closing) 置 1, 再按只读标志决定是否回写队列头. */
    mHeader.closing = 1;

    if (!mReadOnly) {
        if (mWriteFd != -1) {
            /* 分段文件收尾: 落盘后把队列头写到 header.dat, 之后不再回写. */
            Ogre::DirVisitor::syncFile(mWriteFd);
            lseek(mHeaderFd, 0, SEEK_SET);
            ssize_t written = write(mHeaderFd, &mHeader, kHeaderBytes);
            if (written != kHeaderBytes) {
                engine::LogSetCurParam(kFile, 0x184, engine::kLogWarn);
                engine::LogMessage("%s", mDirPath.c_str());
            }
        }
        if (mHeaderFd != -1) {
            close(mHeaderFd);
            mHeaderFd = -1;
        }
    } else if (mHeaderFd != -1) {
        close(mHeaderFd);
        mHeaderFd = -1;
    }

    if (mWriteFd != -1) {
        close(mWriteFd);
        mWriteFd = -1;
    }
    if (mReadFd != -1) {
        close(mReadFd);
        mReadFd = -1;
    }
}

// orig: 0x0078c4d8
void* CFileQueue::newpacket(int32_t payloadBytes)
{
    return allocatePacket(payloadBytes);
}

void* CFileQueue::allocatePacket(int32_t payloadBytes)
{
    int32_t total = payloadBytes + kPacketHeaderBytes;
    if (total > kMaxPacketBytes) {
        /* 原库行号 0x8c, 只报长度不分配. */
        engine::LogSetCurParam(kFile, 0x8c, engine::kLogWarn);
        engine::LogMessage("size: %d", total);
        return nullptr;
    }

    uint8_t* packet = static_cast<uint8_t*>(malloc(static_cast<size_t>(total)));
    if (packet == nullptr) {
        return nullptr;
    }
    writeU32(packet, static_cast<uint32_t>(total));
    writeU32(packet + 0x04, 0);                                  /* 分段序号由 push 填 */
    writeU32(packet + 0x08, 0);                                  /* 文件内偏移由 push 填 */
    writeU32(packet + 0x0c, kPacketMagic);
    writeU32(packet + 0x10, static_cast<uint32_t>(payloadBytes));
    return packet;
}

// orig: 0x0078c520 原库 0x0078C304 处的文件内助手负责按需打开写分段文件.
bool CFileQueue::openWriteFile()
{
    if (mWriteFd != -1) {
        Ogre::DirVisitor::syncFile(mWriteFd);
        close(mWriteFd);
        mWriteFd = -1;
    }

    char path[512];
    buildSegmentPath(path, sizeof(path), mHeader.writeFileIndex);
    /* 0x41 = O_WRONLY | O_CREAT, 权限 0666; 原库不截断, 靠 mHeader.writeOffset 定位. */
    mWriteFd = open(path, O_WRONLY | O_CREAT, 0666);
    if (mWriteFd == -1) {
        engine::LogSetCurParam(kFile, 0x159, engine::kLogWarn);
        engine::LogMessage("%s", path);
        return false;
    }
    if (lseek(mWriteFd, static_cast<off_t>(mHeader.writeOffset), SEEK_SET) !=
        static_cast<off_t>(mHeader.writeOffset)) {
        return false;
    }
    return true;
}

void CFileQueue::buildSegmentPath(char* out, size_t outSize, uint32_t index) const
{
    snprintf(out, outSize, "%s/%08u.dat", mDirPath.c_str(), index);
}

// orig: 0x0078c520
int32_t CFileQueue::push(void* packet, int32_t bytes, bool alreadyFramed)
{
    if (mWriteFd == -1) {
        if (mReadOnly || !openWriteFile()) {
            engine::LogSetCurParam(kFile, 0xa1, engine::kLogWarn);
            engine::LogMessage("%s %d", mDirPath.c_str(), mHeader.writeFileIndex);
            return 1;
        }
    }
    if (packet == nullptr || bytes == 0) {
        engine::LogSetCurParam(kFile, 0xa7, engine::kLogWarn);
        engine::LogMessage("%p %d", packet, bytes);
        return 1;
    }

    int32_t total = bytes + kPacketHeaderBytes;
    if (total > kMaxPacketBytes) {
        engine::LogSetCurParam(kFile, 0xad, engine::kLogWarn);
        engine::LogMessage("size: %d", total);
        return 1;
    }

    uint8_t* framed = static_cast<uint8_t*>(packet);
    if (!alreadyFramed) {
        /* 调用方给的是裸负载: 现补包头再写. */
        framed = static_cast<uint8_t*>(malloc(static_cast<size_t>(total)));
        if (framed == nullptr) {
            return 1;
        }
        writeU32(framed, static_cast<uint32_t>(total));
        writeU32(framed + 0x04, 0);
        writeU32(framed + 0x08, 0);
        writeU32(framed + 0x0c, kPacketMagic);
        writeU32(framed + 0x10, static_cast<uint32_t>(bytes));
        memcpy(framed + kPacketHeaderBytes, packet, static_cast<size_t>(bytes));
    }

    if (mMaxFileBytes <= static_cast<int32_t>(mHeader.writeOffset)) {
        /* 当前分段写满: 序号 +1, 文件内偏移归零, 换文件. */
        mHeader.writeFileIndex += 1;
        mHeader.writeOffset = 0;
        if (!mReadOnly) {
            if (mWriteFd != -1) {
                Ogre::DirVisitor::syncFile(mWriteFd);
                close(mWriteFd);
                mWriteFd = -1;
            }
            char path[512];
            buildSegmentPath(path, sizeof(path), mHeader.writeFileIndex);
            mWriteFd = open(path, O_WRONLY | O_CREAT, 0666);
            if (mWriteFd == -1) {
                engine::LogSetCurParam(kFile, 0x159, engine::kLogWarn);
                engine::LogMessage("%s", path);
            }
            if (!mReadOnly && mHeaderFd != -1) {
                lseek(mHeaderFd, 0, SEEK_SET);
                if (write(mHeaderFd, &mHeader, kHeaderBytes) != kHeaderBytes) {
                    engine::LogSetCurParam(kFile, 0x184, engine::kLogWarn);
                    engine::LogMessage("%s", mDirPath.c_str());
                }
            }
        }
    }

    /* 包头里的分段序号与文件内偏移是写盘时才知道的两项. */
    writeU32(framed + 0x04, mHeader.writeFileIndex);
    writeU32(framed + 0x08, mHeader.writeOffset);

    ssize_t written = write(mWriteFd, framed, static_cast<size_t>(total));
    if (written > 0) {
        mHeader.writeOffset += static_cast<uint32_t>(written);
    }
    if (!alreadyFramed) {
        free(framed);
    }

    if (written == total) {
        mHeader.writtenCount += 1;
        return 0;
    }

    engine::LogSetCurParam(kFile, 0xd5, engine::kLogWarn);
    engine::LogMessage("%s %d %d %d %d", mDirPath.c_str(), mWriteFd, bytes,
                       static_cast<int32_t>(written), total);
    uint32_t remaining = static_cast<uint32_t>(total) - static_cast<uint32_t>(written);
    if (written > 0 && remaining > 0 && total < mMaxFileBytes) {
        /* 短写: 把文件指针推到本该写到的位置, 让后续块仍然落在预期偏移上. */
        engine::LogSetCurParam(kFile, 0xd9, engine::kLogWarn);
        engine::LogMessage("size: %d", static_cast<int32_t>(remaining));
        lseek(mWriteFd, static_cast<off_t>(remaining), SEEK_CUR);
    }
    return 1;
}

// orig: 0x0078c7a0
int32_t CFileQueue::getContinueTime() const
{
    return static_cast<int32_t>(mHeader.continueTime);
}

// orig: 0x0078ca8c
void CFileQueue::setContinueTime(int32_t value)
{
    mHeader.continueTime = static_cast<uint32_t>(value);
}

// orig: 0x0078c7a4
int32_t CFileQueue::deleteReadFile()
{
    if (mReadFd != -1) {
        close(mReadFd);
        mReadFd = -1;
    }
    char path[512];
    buildSegmentPath(path, sizeof(path), mReadFileIndex);
    Ogre::DirVisitor::deleteFile(path);
    return 0;
}

// orig: 0x0078c7d8
bool CFileQueue::isEmpty() const
{
    return mHeader.writtenCount == 0;
}

// orig: 0x0078c7e0 原库 return fd == -1: true 表示打开失败.
bool CFileQueue::openReadFile()
{
    if (mReadFd != -1) {
        close(mReadFd);
        mReadFd = -1;
    }
    char path[512];
    buildSegmentPath(path, sizeof(path), mReadFileIndex);
    mReadFd = open(path, O_RDONLY, 0);
    if (mReadFd == -1) {
        engine::LogSetCurParam(kFile, 0x16e, engine::kLogWarn);
        engine::LogMessage("%s", path);
        return true;
    }
    lseek(mReadFd, static_cast<off_t>(mReadOffset), SEEK_SET);
    engine::LogSetCurParam(kFile, 0x172, engine::kLogInfo);
    engine::LogMessage("%s %s %d %d %d", path, mDirPath.c_str(), mReadFileIndex, mReadOffset,
                       mReadFd);
    return false;
}

// orig: 0x0078c87c
bool CFileQueue::OpenQueue(bool readOnly)
{
    mReadOnly = readOnly;
    mPoppedCount = 0;
    mReadFileIndex = 0;
    mReadOffset = 0;

    if (!Ogre::DirVisitor::isDir(mDirPath.c_str()) &&
        !Ogre::DirVisitor::makeDir(mDirPath.c_str())) {
        return false;
    }

    char headerPath[512];
    snprintf(headerPath, sizeof(headerPath), "%s/header.dat", mDirPath.c_str());
    /* 0x42 = O_RDWR | O_CREAT. */
    mHeaderFd = open(headerPath, O_RDWR | O_CREAT, 0666);
    if (mHeaderFd == -1) {
        engine::LogSetCurParam(kFile, 0x48, engine::kLogWarn);
        engine::LogMessage("%s", headerPath);
        return false;
    }

    ssize_t got = read(mHeaderFd, &mHeader, kHeaderBytes);
    if (got != kHeaderBytes) {
        /* 首次打开: 头写版本串, 其余字段清零, 内存状态即初始状态. */
        memset(&mHeader, 0, sizeof(mHeader));
        memcpy(&mHeader, "ver1", 5);
    }

    if (!mReadOnly) {
        if (mWriteFd != -1) {
            Ogre::DirVisitor::syncFile(mWriteFd);
            close(mWriteFd);
            mWriteFd = -1;
        }
        char path[512];
        buildSegmentPath(path, sizeof(path), mHeader.writeFileIndex);
        mWriteFd = open(path, O_WRONLY | O_CREAT, 0666);
        if (mWriteFd == -1) {
            engine::LogSetCurParam(kFile, 0x159, engine::kLogWarn);
            engine::LogMessage("%s", path);
            return false;
        }
        /* 续写: 文件内偏移取现有分段文件长度, 不覆盖已采集的帧. */
        struct stat st;
        if (stat(path, &st) == 0) {
            mHeader.writeOffset = static_cast<uint32_t>(st.st_size);
        }
    }

    if (!openReadFile()) {
        /* 打开失败(原库返回值 true 表示失败)直接退. */
        return false;
    }

    mHeader.closing = 0;
    mOpenTick = Ogre::record::getSystemTick();
    return true;
}

// orig: 0x0078c9b0
void* CFileQueue::pop(bool deleteFileWhenSegmentDone)
{
    if (mPoppedCount >= mHeader.writtenCount) {
        return nullptr;
    }

    if (mReadFd == -1) {
        openReadFile();
        if (mReadFd == -1) {
            engine::LogSetCurParam(kFile, 0xf5, engine::kLogWarn);
            engine::LogMessage("%s %d", mDirPath.c_str(), mReadFileIndex);
            return nullptr;
        }
    }

    uint8_t sizeField[4];
    ssize_t got = read(mReadFd, sizeField, sizeof(sizeField));
    if (got < 0) {
        return nullptr;
    }
    if (got != static_cast<ssize_t>(sizeof(sizeField))) {
        /* 当前分段读尽: 还有下一个分段就切换, 否则等采集线程继续写. */
        if (mReadFileIndex < mHeader.writeFileIndex) {
            if (deleteFileWhenSegmentDone) {
                deleteReadFile();
            }
            mReadFileIndex += 1;
            mReadOffset = 0;
            openReadFile();
        }
        return nullptr;
    }

    uint32_t total = readU32(sizeField);
    if (total - static_cast<uint32_t>(kPacketHeaderBytes) >
        static_cast<uint32_t>(kMaxPacketBytes)) {
        return nullptr;
    }

    uint32_t rest = total - 4;
    uint8_t* packet = static_cast<uint8_t*>(malloc(rest));
    if (packet == nullptr) {
        return nullptr;
    }
    ssize_t readBytes = read(mReadFd, packet, rest);
    if (readBytes == static_cast<ssize_t>(rest) &&
        readU32(packet + 0x08) == kPacketMagic &&
        readBytes == static_cast<ssize_t>(readU32(packet + 0x0c) + 0x10)) {
        mReadOffset += static_cast<uint32_t>(4 + readBytes);
        mPoppedCount += 1;
        return packet;
    }
    free(packet);
    return nullptr;
}
