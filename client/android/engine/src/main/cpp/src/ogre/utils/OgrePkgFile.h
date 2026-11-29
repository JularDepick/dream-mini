/* FS-01: Ogre::FilePackage, 原库 0x00EA7780 起的 12 个函数.
 * 依据: Ogre__FilePackage.c.
 * 盘上格式(open 0x00EA84B0 读写的 0x1c 字节头):
 *   +0x00 magic 0x56789ABC      +0x04 version 100
 *   +0x08 entryCount            +0x0c entryTableOffset
 *   +0x10 entryTableBytes       +0x14 reserved
 *   +0x18 reserved
 * 条目表从 entryTableOffset 起, 每项 0x18 字节:
 *   nameHash1 / nameHash2 / offset / size / compressedSize / flags.
 * flags bit0 == 0 走未压缩的 PkgFileStream, 否则 zlib 压缩走 ObjectDataStream.
 * 布局(原库 32 位): 继承 FilePkgBase, 追加
 *   mFile@0x14, mHeader@0x18(28 字节), mEntries@0x34, mEntryIndex@0x40,
 *   mEntryLock@0x58, mFilePath@0x5c, mMaxSize@0x60, mMaxCompSize@0x64,
 *   mReadBuffer@0x68, mFreeObjects@0x6c, mAllocCount@0x78,
 *   mBufferLock@0x7c, mFreeLock@0x80. 类大小 0x84. */
#ifndef ENGINE_OGRE_UTILS_OGREPKGFILE_H
#define ENGINE_OGRE_UTILS_OGREPKGFILE_H

#include <cstdio>
#include <map>
#include <string>
#include <utility>
#include <vector>

#include "ogre/utils/OgreLockSection.h"
#include "ogre/utils/OgrePkgBase.h"

namespace Ogre {

class DataStream;
class PackageDataStreamObject;

class FilePackage : public FilePkgBase {
public:
    FilePackage();
    ~FilePackage() override;

    /* orig: 0x00ea84b0 打开/新建包; readOnly 为 false 时按写入模式建头部 */
    bool open(const char* path, bool readOnly);

    /* orig: 0x00ea8208 */
    DataStream* openFile(const char* name, bool readOnly) override;
    /* orig: 0x00ea814c */
    bool isFileExist(const char* name) override;

    /* orig: 0x00ea7aec 按条目序号取流 */
    DataStream* openFileByIndex(int32_t index);
    /* orig: 0x00ea78dc 包内偏移直读, 供 PkgFileStream 使用 */
    size_t readFile(void* buf, size_t offset, size_t count);
    /* orig: 0x00ea7780 */
    void close();

    /* orig: 0x00ea796c / 0x00ea79ec 解压缓冲对象池 */
    PackageDataStreamObject* newBufferObject();
    void freeBufferObject(PackageDataStreamObject* object);

    /* orig: 0x00ea7eac 写侧: 追加或替换一个条目 */
    bool appendOrReplaceFile(const char* name, const void* data, size_t size, int32_t flags,
                             size_t compressedSize, bool skipCompress);
    /* orig: 0x00ea8058 写侧: 从外部文件读入后追加 */
    bool appendOrReplaceFile(const char* path, const char* entryName);

    int32_t pkgType() const override { return 1; }

    int32_t entryCount() const { return mEntryCount; }

private:
    struct FileEntry {
        uint32_t nameHash1;
        uint32_t nameHash2;
        uint32_t offset;
        uint32_t size;
        uint32_t compressedSize;
        uint32_t flags;
    };

    struct Header {
        uint32_t magic;
        uint32_t version;
        uint32_t entryCount;
        uint32_t entryTableOffset;
        uint32_t entryTableBytes;
        uint32_t reserved0;
        uint32_t reserved1;
    };

    bool findEntry(const char* name, uint32_t& index) const;

    FILE* mFile;
    Header mHeader;
    int32_t mEntryCount;
    uint32_t mHeaderSize;
    uint32_t mCurDataSize;
    std::vector<FileEntry> mEntries;
    std::map<std::pair<uint32_t, uint32_t>, uint32_t> mEntryIndex;
    LockSection mEntryLock;
    std::string mFilePath;
    uint32_t mMaxSize;
    uint32_t mMaxCompSize;
    unsigned char* mReadBuffer;
    std::vector<PackageDataStreamObject*> mFreeObjects;
    int32_t mAllocCount;
    LockSection mBufferLock;
    LockSection mFreeLock;
};

}  /* namespace Ogre */

#endif
