#include "ogre/utils/OgrePkgRawFile.h"

#include <cstdio>
#include <cstring>
#include <string>

#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileHandleDataStream.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreFileManagerWeb.h"
#include "ogre/utils/OgreMemoryDataStream.h"
#include "ogre/utils/OgrePkgZipFile.h"

namespace Ogre {

namespace {

std::string joinRoot(const std::string& root, const char* name)
{
    std::string out(root);
    if (name != 0) {
        out += name;
    }
    return out;
}

}  /* namespace */

/* ------------------------------------------------------------------ RawFilePkg */

// orig: 0x00ea535c
RawFilePkg::RawFilePkg(const char* rootPath)
{
    mRootPath = rootPath == 0 ? std::string() : std::string(rootPath);
}

// orig: 0x00ea4e28
DataStream* RawFilePkg::openFile(const char* name, bool readOnly)
{
    if (name == 0) {
        return 0;
    }
    /* 原库先问 FileManager 单例的不可读路径集合(+0x38 开关 + +0x24 红黑树). */
    if (FileManager::getSingleton().isPathBlocked(name)) {
        return 0;
    }
    const std::string path = joinRoot(mRootPath, name);
    FILE* file = std::fopen(path.c_str(), readOnly ? "rb" : "wb");
    if (file == 0) {
        return 0;
    }
    return new FileHandleDataStream(path, file);
}

// orig: 0x00ea4790
bool RawFilePkg::isFileExist(const char* name)
{
    return isStdioFileExist(name);
}

// orig: 0x00ea47b0
int32_t RawFilePkg::makeStdioDir(const char* dir)
{
    if (dir == 0) {
        return 0;
    }
    /* 逐段建目录: 遇到分隔符就把前缀截断后 makeDir, 与参考实现的逐字符扫描一致. */
    std::string path = joinRoot(mRootPath, dir);
    for (size_t i = mRootPath.size(); i < path.size(); ++i) {
        if (path[i] == '/' || path[i] == '\\') {
            const char saved = path[i];
            path[i] = '\0';
            DirVisitor::makeDir(path.c_str());
            path[i] = saved;
        }
    }
    return 1;
}

// orig: 0x00ea4a18
bool RawFilePkg::isStdioFileExist(const char* name)
{
    if (name == 0) {
        return false;
    }
    return DirVisitor::isExist(joinRoot(mRootPath, name).c_str());
}

// orig: 0x00ea4aa0
bool RawFilePkg::isStdioDirExist(const char* dir)
{
    if (dir == 0) {
        return false;
    }
    return DirVisitor::isDir(joinRoot(mRootPath, dir).c_str());
}

// orig: 0x00ea4b28
int32_t RawFilePkg::getStdioFileSize(const char* name)
{
    if (name == 0) {
        return 0;
    }
    return (int32_t)DirVisitor::getFileSize(joinRoot(mRootPath, name).c_str());
}

// orig: 0x00ea4bb0
void RawFilePkg::deleteStdioFile(const char* name)
{
    if (name == 0) {
        return;
    }
    DirVisitor::deleteFile(joinRoot(mRootPath, name).c_str());
}

// orig: 0x00ea4c30
const char* RawFilePkg::gamePath2StdioPath(const char* name)
{
    /* 原库把拼接结果写回调用方给的 std::string 并返回其 c_str, 这里缓存一份. */
    static std::string cache;
    cache = joinRoot(mRootPath, name);
    return cache.c_str();
}

// orig: 0x00ea4cb0
FILE* RawFilePkg::openStdioFile(const char* name, const char* mode)
{
    if (name == 0) {
        return 0;
    }
    return std::fopen(joinRoot(mRootPath, name).c_str(), mode);
}

// orig: 0x00ea4d3c
void RawFilePkg::renameStdioPath(const char* from, const char* to)
{
    const std::string src = joinRoot(mRootPath, from);
    const std::string dst = joinRoot(mRootPath, to);
    DirVisitor::renameFile(src.c_str(), dst.c_str());
}

// orig: 0x00ea50a8
void RawFilePkg::deleteStdioDir(const char* dir)
{
    if (dir == 0) {
        return;
    }
    DirVisitorDeleteFile visitor;
    visitor.setRoot(mRootPath.c_str());
    visitor.scanTreeRecursive(joinRoot(mRootPath, dir).c_str());
}

// orig: 0x00ea51c4
size_t RawFilePkg::getStdioDirSize(const char* dir)
{
    if (dir == 0) {
        return 0;
    }
    DirVisitorCalSize visitor;
    visitor.setRoot(mRootPath.c_str());
    visitor.scanTreeRecursive(joinRoot(mRootPath, dir).c_str());
    return visitor.total();
}

/* ------------------------------------------------------------ RawFileUpdatePkg */

// orig: 0x00eaa8ec
RawFileUpdatePkg::RawFileUpdatePkg(const char* rootPath)
{
    mRootPath = rootPath == 0 ? std::string() : std::string(rootPath);
}

// orig: 0x00eaa59c
DataStream* RawFileUpdatePkg::openFile(const char* name, bool readOnly)
{
    if (name == 0) {
        return 0;
    }
    const std::string path = joinRoot(mRootPath, name);
    FILE* file = std::fopen(path.c_str(), readOnly ? "rb" : "wb");
    if (file == 0) {
        return 0;
    }
    FileHandleDataStream* handle = new FileHandleDataStream(path, file);
    MemoryDataStream* memory = new MemoryDataStream(handle);
    const size_t total = memory->size();
    void* data = memory->getMemoryImage();
    DataStream* decoded = UnConfuse((unsigned char*)data, (int32_t)total);
    if (decoded != 0) {
        delete memory;
        memory = 0;
    } else {
        /* 明文回退点: 分派返回 0 时保留原始 MemoryDataStream, 明文原样交给上层. */
        decoded = memory;
    }
    delete handle;
    return decoded;
}

// orig: 0x00eaa054
bool RawFileUpdatePkg::isFileExist(const char* name)
{
    return isStdioFileExist(name);
}

// orig: 0x00eaa060
int32_t RawFileUpdatePkg::makeStdioDir(const char* dir)
{
    if (dir == 0) {
        return 0;
    }
    std::string path = joinRoot(mRootPath, dir);
    for (size_t i = mRootPath.size(); i < path.size(); ++i) {
        if (path[i] == '/' || path[i] == '\\') {
            const char saved = path[i];
            path[i] = '\0';
            DirVisitor::makeDir(path.c_str());
            path[i] = saved;
        }
    }
    return 1;
}

// orig: 0x00eaa18c
bool RawFileUpdatePkg::isStdioFileExist(const char* name)
{
    if (name == 0) {
        return false;
    }
    return DirVisitor::isExist(joinRoot(mRootPath, name).c_str());
}

// orig: 0x00eaa214
int32_t RawFileUpdatePkg::getStdioFileSize(const char* name)
{
    if (name == 0) {
        return 0;
    }
    return (int32_t)DirVisitor::getFileSize(joinRoot(mRootPath, name).c_str());
}

// orig: 0x00eaa29c
bool RawFileUpdatePkg::isStdioDirExist(const char* dir)
{
    if (dir == 0) {
        return false;
    }
    return DirVisitor::isDir(joinRoot(mRootPath, dir).c_str());
}

// orig: 0x00eaa324
void RawFileUpdatePkg::deleteStdioFile(const char* name)
{
    if (name == 0) {
        return;
    }
    DirVisitor::deleteFile(joinRoot(mRootPath, name).c_str());
}

// orig: 0x00eaa3a4
const char* RawFileUpdatePkg::gamePath2StdioPath(const char* name)
{
    static std::string cache;
    cache = joinRoot(mRootPath, name);
    return cache.c_str();
}

// orig: 0x00eaa424
FILE* RawFileUpdatePkg::openStdioFile(const char* name, const char* mode)
{
    if (name == 0) {
        return 0;
    }
    return std::fopen(joinRoot(mRootPath, name).c_str(), mode);
}

// orig: 0x00eaa4b0
void RawFileUpdatePkg::renameStdioPath(const char* from, const char* to)
{
    const std::string src = joinRoot(mRootPath, from);
    const std::string dst = joinRoot(mRootPath, to);
    DirVisitor::renameFile(src.c_str(), dst.c_str());
}

// orig: 0x00eaa6a4
void RawFileUpdatePkg::deleteStdioDir(const char* dir)
{
    if (dir == 0) {
        return;
    }
    DirVisitorDeleteFile visitor;
    visitor.setRoot(mRootPath.c_str());
    visitor.scanTreeRecursive(joinRoot(mRootPath, dir).c_str());
}

// orig: 0x00eaa7c0
size_t RawFileUpdatePkg::getStdioDirSize(const char* dir)
{
    if (dir == 0) {
        return 0;
    }
    DirVisitorCalSize visitor;
    visitor.setRoot(mRootPath.c_str());
    visitor.scanTreeRecursive(joinRoot(mRootPath, dir).c_str());
    return visitor.total();
}

/* ------------------------------------------------------------------ WebFilePkg */

// orig: 0x00eaab90
WebFilePkg::WebFilePkg(const char* rootPath)
{
    mRootPath = rootPath == 0 ? std::string() : std::string(rootPath);
}

// orig: 0x00eaa9a4
DataStream* WebFilePkg::openFile(const char* name, bool readOnly)
{
    return FileManagerWeb::getSingleton().openFile(name, readOnly);
}

// orig: 0x00eaa9b8
bool WebFilePkg::isFileExist(const char* name)
{
    return FileManagerWeb::getSingleton().isFileExist(name);
}

// orig: 0x00eaa9cc
bool WebFilePkg::isFileExistLocal(const char* name)
{
    return FileManagerWeb::getSingleton().isFileExistLocal(name);
}

// orig: 0x00eaab08
int32_t WebFilePkg::getPkgFileSize(const char* name)
{
    return FileManagerWeb::getSingleton().getFileSize(name);
}

// orig: 0x00eaa97c
FILE* WebFilePkg::openStdioFile(const char* name, const char* mode)
{
    (void)name;
    (void)mode;
    return 0;
}

// orig: 0x00eaa980
void WebFilePkg::deleteStdioDir(const char* dir)
{
    (void)dir;
}

// orig: 0x00eaa984
bool WebFilePkg::isStdioDirExist(const char* dir)
{
    (void)dir;
    return false;
}

// orig: 0x00eaa988
size_t WebFilePkg::getStdioDirSize(const char* dir)
{
    (void)dir;
    return 0;
}

// orig: 0x00eaa98c
bool WebFilePkg::isStdioFileExist(const char* name)
{
    (void)name;
    return false;
}

// orig: 0x00eaa990
int32_t WebFilePkg::getStdioFileSize(const char* name)
{
    (void)name;
    return 0;
}

// orig: 0x00eaa994
void WebFilePkg::deleteStdioFile(const char* name)
{
    (void)name;
}

// orig: 0x00eaa998
int32_t WebFilePkg::makeStdioDir(const char* dir)
{
    (void)dir;
    return 0;
}

// orig: 0x00eaa99c
const char* WebFilePkg::gamePath2StdioPath(const char* name)
{
    (void)name;
    return 0;
}

// orig: 0x00eaa9a0
void WebFilePkg::renameStdioPath(const char* from, const char* to)
{
    (void)from;
    (void)to;
}

}  /* namespace Ogre */
