#include "ogre/utils/OgrePkgFile.h"

#include <zlib.h>

#include <cstring>

#include "ogre/utils/OgreObjectDataStream.h"
#include "ogre/utils/OgrePackageDataStreamObject.h"
#include "ogre/utils/OgrePkgFileStream.h"
#include "ogre/utils/OgreStringUtil.h"

namespace Ogre {

namespace {

/* 原库头部魔数与版本, 取自 open 写入模板: 0x56789ABC / 100 / 0x1c. */
const uint32_t kPkgMagic = 0x56789abcu;
const uint32_t kPkgVersion = 100u;
const uint32_t kPkgHeaderSize = 0x1cu;

/* 原库日志前缀, 保留以维持错误消息的归属可追溯. */
const char* const kSourceFile =
    "F:/trunk/env2/client/miniEngine/OgreMain/utils/OgrePackageFile.cpp";

/* 原库此处调 Ogre::LogSetCurParam(__FILE__, 行号, 级别) 与 Ogre::LogMessage.
 * 本子批不引入 Ogre::Log 子系统, 用空实现占位, 保证调用点与行号不丢失. */
void logAt(const char* message, int line, int level)
{
    (void)kSourceFile;
    (void)message;
    (void)line;
    (void)level;
}

}  /* namespace */

FilePackage::FilePackage()
    : mFile(0), mEntryCount(0), mHeaderSize(kPkgHeaderSize), mCurDataSize(0), mMaxSize(0),
      mMaxCompSize(0), mReadBuffer(0), mAllocCount(0)
{
    std::memset(&mHeader, 0, sizeof(mHeader));
}

// orig: 0x00ea7c6c
FilePackage::~FilePackage()
{
    close();
}

// orig: 0x00ea84b0
bool FilePackage::open(const char* path, bool readOnly)
{
    mReadOnly = readOnly;
    mFilePath.clear();
    if (path == 0) {
        return false;
    }
    if (!readOnly) {
        /* 写模式: 先试 "r+b"; 不存在则建新文件写头部模板后重开. */
        mFile = std::fopen(path, "r+b");
        if (mFile == 0) {
            FILE* created = std::fopen(path, "wb");
            if (created == 0) {
                return false;
            }
            Header fresh;
            std::memset(&fresh, 0, sizeof(fresh));
            fresh.magic = kPkgMagic;
            fresh.version = kPkgVersion;
            fresh.entryCount = 0;
            fresh.entryTableOffset = kPkgHeaderSize;
            fresh.entryTableBytes = 0;
            if (std::fwrite(&fresh, sizeof(fresh), 1, created) != 1) {
                logAt("write pkgfile error", 0x1f, 8);
                std::fclose(created);
                return false;
            }
            std::fclose(created);
            mFile = std::fopen(path, "r+b");
            if (mFile == 0) {
                return false;
            }
        }
    } else {
        mFile = std::fopen(path, "rb");
        if (mFile == 0) {
            logAt("open pkgfile error: %s", 0x60, 8);
            return false;
        }
    }
    if (std::fread(&mHeader, sizeof(mHeader), 1, mFile) != 1) {
        logAt("read pkgfile error: %s", 0x6f, 8);
        return false;
    }
    mEntryCount = (int32_t)mHeader.entryCount;
    mHeaderSize = mHeader.entryTableOffset;
    mEntries.clear();
    mEntries.resize((size_t)mEntryCount);
    if (mEntryCount > 0) {
        std::fseek(mFile, (long)mHeader.entryTableOffset, SEEK_SET);
        if (std::fread(&mEntries[0], (size_t)mEntryCount * sizeof(FileEntry), 1, mFile) != 1) {
            logAt("read pkgfile error: %s", 0x79, 8);
            return false;
        }
    }
    mMaxSize = 0;
    mMaxCompSize = 0;
    mEntryIndex.clear();
    for (int32_t i = 0; i < mEntryCount; ++i) {
        const FileEntry& entry = mEntries[(size_t)i];
        if (mMaxSize < entry.size) {
            mMaxSize = entry.size;
        }
        if (mMaxCompSize < entry.compressedSize) {
            mMaxCompSize = entry.compressedSize;
        }
        mEntryIndex[std::make_pair(entry.nameHash2, entry.nameHash1)] = (uint32_t)i;
    }
    if (mReadBuffer == 0 && mMaxCompSize != 0) {
        mReadBuffer = (unsigned char*)allocBytes(mMaxCompSize);
    }
    return true;
}

// orig: 0x00ea7780
void FilePackage::close()
{
    if (!mReadOnly && mFile != 0) {
        if (mEntryCount > 0) {
            mHeader.entryTableOffset = mHeaderSize + mCurDataSize;
            mHeader.entryTableBytes = (uint32_t)((size_t)mEntryCount * sizeof(FileEntry));
            std::fseek(mFile, 0, SEEK_SET);
            if (std::fwrite(&mHeader, sizeof(mHeader), 1, mFile) != 1) {
                logAt("write pkgfile error", 0x9d, 8);
            }
            std::fseek(mFile, (long)mHeader.entryTableOffset, SEEK_SET);
            if (std::fwrite(&mEntries[0], (size_t)mHeader.entryTableBytes, 1, mFile) != 1) {
                logAt("write pkgfile error", 0xa3, 8);
            }
        }
    }
    if (mFile != 0) {
        std::fclose(mFile);
        mFile = 0;
    }
    if (mReadBuffer != 0) {
        freeBytes(mReadBuffer);
        mReadBuffer = 0;
    }
    mBufferLock.Lock();
    for (size_t i = 0; i < mFreeObjects.size(); ++i) {
        delete mFreeObjects[i];
    }
    mFreeObjects.clear();
    mBufferLock.Unlock();
    mAllocCount = 0;
}

// orig: 0x00ea78dc
size_t FilePackage::readFile(void* buf, size_t offset, size_t count)
{
    mEntryLock.Lock();
    std::fseek(mFile, (long)offset, SEEK_SET);
    const size_t got = std::fread(buf, 1, count, mFile);
    mEntryLock.Unlock();
    return got;
}

// orig: 0x00ea796c
PackageDataStreamObject* FilePackage::newBufferObject()
{
    if (mFreeObjects.empty()) {
        mAllocCount += 1;
        return new PackageDataStreamObject(this, mMaxSize);
    }
    mBufferLock.Lock();
    PackageDataStreamObject* object = 0;
    if (mFreeObjects.empty()) {
        mAllocCount += 1;
        object = new PackageDataStreamObject(this, mMaxSize);
    } else {
        object = mFreeObjects.back();
        mFreeObjects.pop_back();
    }
    mBufferLock.Unlock();
    return object;
}

// orig: 0x00ea79ec
void FilePackage::freeBufferObject(PackageDataStreamObject* object)
{
    mBufferLock.Lock();
    mFreeObjects.push_back(object);
    mBufferLock.Unlock();
}

// orig: 0x00ea7aec
DataStream* FilePackage::openFileByIndex(int32_t index)
{
    if (index < 0 || (size_t)index >= mEntries.size()) {
        logAt("openFile wrong file_number:%d", 0x13a, 8);
        return 0;
    }
    const FileEntry& entry = mEntries[(size_t)index];
    if ((entry.flags & 1u) == 0) {
        return new PkgFileStream(this, (size_t)(mHeaderSize + entry.offset), entry.size);
    }
    PackageDataStreamObject* object = newBufferObject();
    mBufferLock.Lock();
    const size_t got = readFile(mReadBuffer, entry.offset, entry.compressedSize);
    if (got != entry.compressedSize) {
        logAt("read pkgfile error: %d,%d", 0x14f, 8);
        mBufferLock.Unlock();
        freeBufferObject(object);
        return 0;
    }
    uLongf declared = entry.size;
    const int rc = ::uncompress(object->buffer(), &declared, mReadBuffer, entry.compressedSize);
    if (rc != 0 || declared != entry.size) {
        logAt("uncompress data error: %d, %d", 0x156, 8);
        mBufferLock.Unlock();
        freeBufferObject(object);
        return 0;
    }
    object->shift(entry.size);
    mBufferLock.Unlock();
    return new ObjectDataStream(object);
}

// orig: 0x00ea814c
bool FilePackage::isFileExist(const char* name)
{
    uint32_t index = 0;
    return findEntry(name, index);
}

// orig: 0x00ea8208
DataStream* FilePackage::openFile(const char* name, bool readOnly)
{
    (void)readOnly;
    uint32_t index = 0;
    if (!findEntry(name, index)) {
        return 0;
    }
    return openFileByIndex((int32_t)index);
}

bool FilePackage::findEntry(const char* name, uint32_t& index) const
{
    if (name == 0) {
        return false;
    }
    std::string trimmed(name);
    StringUtil::trim(trimmed);
    char validated[256];
    validateFileName(validated, 0x100u, trimmed.c_str());
    const uint32_t hash1 = StringUtil::hash(validated, 1, -1);
    const uint32_t hash2 = StringUtil::hash(validated, 2, -1);
    const std::map<std::pair<uint32_t, uint32_t>, uint32_t>::const_iterator it =
        mEntryIndex.find(std::make_pair(hash2, hash1));
    if (it == mEntryIndex.end()) {
        return false;
    }
    index = it->second;
    return true;
}

// orig: 0x00ea7eac
bool FilePackage::appendOrReplaceFile(const char* name, const void* data, size_t size, int32_t flags,
                                      size_t compressedSize, bool skipCompress)
{
    if (name == 0 || data == 0) {
        return false;
    }
    (void)skipCompress;
    mEntryLock.Lock();
    const uint32_t dataOffset = mHeaderSize + mCurDataSize;
    std::fseek(mFile, (long)dataOffset, SEEK_SET);
    uint32_t storedSize = (uint32_t)(compressedSize != 0 ? compressedSize : size);
    if ((flags & 1) != 0) {
        /* 压缩条目: 先 compress 再落盘. */
        uLongf bound = ::compressBound((uLong)size);
        unsigned char* packed = (unsigned char*)allocBytes((size_t)bound);
        const int rc = ::compress(packed, &bound, (const Bytef*)data, (uLong)size);
        if (rc != 0) {
            logAt("compress data error", 0x180, 8);
            freeBytes(packed);
            mEntryLock.Unlock();
            return false;
        }
        const size_t wrote = std::fwrite(packed, (size_t)bound, 1, mFile);
        storedSize = (uint32_t)bound;
        freeBytes(packed);
        if (wrote != 1) {
            logAt("write pkgfile error", 0x193, 8);
            mEntryLock.Unlock();
            return false;
        }
    } else {
        if (std::fwrite(data, size, 1, mFile) != 1) {
            logAt("write pkgfile error", 0x193, 8);
            mEntryLock.Unlock();
            return false;
        }
    }
    mCurDataSize += storedSize;
    std::string trimmed(name);
    StringUtil::trim(trimmed);
    char validated[256];
    validateFileName(validated, 0x100u, trimmed.c_str());
    const uint32_t hash1 = StringUtil::hash(validated, 1, -1);
    const uint32_t hash2 = StringUtil::hash(validated, 2, -1);
    uint32_t index = 0;
    if (!findEntry(name, index)) {
        FileEntry entry;
        entry.nameHash1 = hash1;
        entry.nameHash2 = hash2;
        entry.offset = dataOffset;
        entry.size = (uint32_t)size;
        entry.compressedSize = storedSize;
        entry.flags = (uint32_t)flags;
        mEntries.push_back(entry);
        mEntryCount += 1;
        mEntryIndex[std::make_pair(hash2, hash1)] = (uint32_t)(mEntries.size() - 1);
    } else {
        FileEntry& entry = mEntries[index];
        entry.offset = dataOffset;
        entry.size = (uint32_t)size;
        entry.compressedSize = storedSize;
        entry.flags = (uint32_t)flags;
    }
    mEntryLock.Unlock();
    return true;
}

// orig: 0x00ea8058
bool FilePackage::appendOrReplaceFile(const char* path, const char* entryName)
{
    if (path == 0 || entryName == 0) {
        return false;
    }
    FILE* fp = std::fopen(path, "rb");
    if (fp == 0) {
        return false;
    }
    std::fseek(fp, 0, SEEK_END);
    const long total = std::ftell(fp);
    std::fseek(fp, 0, SEEK_SET);
    if (total <= 0) {
        std::fclose(fp);
        return false;
    }
    unsigned char* buffer = (unsigned char*)allocBytes((size_t)total);
    const size_t got = std::fread(buffer, 1, (size_t)total, fp);
    std::fclose(fp);
    const bool ok = appendOrReplaceFile(entryName, buffer, got, 0, 0, true);
    freeBytes(buffer);
    return ok;
}

}  /* namespace Ogre */
