/* FS-01: 自写的最小 zip 读取器, 覆盖原库对 minizip 的全部调用面.
 * 依据: Ogre__ZipFilePkg.c 与 Ogre__FileManagerWeb.c 里出现的 unz* 调用:
 *   unzOpen / unzClose / unzGetGlobalInfo / unzGoToFirstFile / unzGoToNextFile /
 *   unzGetCurrentFileInfo / unzGetFilePos / unzGoToFilePos / unzLocateFile /
 *   unzOpenCurrentFile / unzReadCurrentFile / unzCloseCurrentFile
 * 只实现读取方向, 支持 stored(0) 与 deflate(8) 两种压缩方法, 用 zlib raw inflate 解压.
 * 不引入第三方 minizip: 本仓库 NDK 只带 zlib, 无 minizip 头与库. */
#ifndef ENGINE_OGRE_UTILS_OGREMINIZIP_H
#define ENGINE_OGRE_UTILS_OGREMINIZIP_H

#include <cstdint>
#include <string>
#include <vector>

namespace Ogre {
namespace zip {

/* 原库 unzGoToFilePos 用的是 (int index, int 保留) 二元组, 这里等价为单下标. */
struct FilePos {
    uint32_t index;
};

struct FileInfo {
    uint32_t uncompressedSize;
    uint32_t compressedSize;
    uint32_t method;
    uint32_t crc32;
    uint32_t localHeaderOffset;
    std::string name;
};

class Archive {
public:
    static Archive* open(const char* path);
    void close();

    int32_t globalInfo(uint32_t& entryCount) const;
    int32_t goToFirstFile();
    int32_t goToNextFile();
    int32_t currentFileInfo(char* name, uint32_t nameLength, FileInfo* info);
    int32_t filePos(FilePos& pos) const;
    int32_t goToFilePos(const FilePos& pos);
    /* caseSensitive 为 0 时按不区分大小写比较, 对应 minizip 的 iCaseSensitivity. */
    int32_t locateFile(const char* name, int32_t caseSensitivity);
    int32_t openCurrentFile();
    int32_t readCurrentFile(void* buf, uint32_t length);
    int32_t closeCurrentFile();

private:
    Archive();
    ~Archive();

    bool loadCentralDirectory(const char* path);
    bool inflateCurrent(void* buf, uint32_t length, uint32_t& produced);

    std::vector<FileInfo> mEntries;
    uint32_t mCursor;
    uint32_t mDataOffset;
    uint32_t mDataRemaining;
    bool mEntryOpen;
    std::string mPath;
};

}  /* namespace zip */
}  /* namespace Ogre */

#endif
