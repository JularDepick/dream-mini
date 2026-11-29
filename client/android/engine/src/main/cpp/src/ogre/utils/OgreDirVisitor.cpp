#include "ogre/utils/OgreDirVisitor.h"

#include <dirent.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

#include <cstdio>
#include <cstring>

namespace Ogre {

namespace {

std::string joinPath(const std::string& root, const char* rel)
{
    std::string out(root);
    if (!out.empty() && out[out.size() - 1] != '/') {
        out += '/';
    }
    if (rel != 0) {
        out += rel;
    }
    return out;
}

}  /* namespace */

DirVisitor::DirVisitor()
    : mMaxDepth(0), mCurDepth(0), mStop(false)
{
}

// orig: 0x009ab0b0
DirVisitor::~DirVisitor()
{
}

// orig: 0x0066b62c
void DirVisitor::handleDirBegin(const char* path)
{
    (void)path;
}

// orig: 0x0066b630
void DirVisitor::handleDir(const char* path)
{
    (void)path;
}

// orig: 0x0066b634
void DirVisitor::handleFile(const char* path)
{
    (void)path;
}

// orig: 0x0072e548
void DirVisitor::setRoot(const char* root)
{
    if (root != 0 && root[0] != '\0') {
        mRoot = root;
    }
}

// orig: 0x00e954e8
void DirVisitor::scanDirContent(const char* dir)
{
    if (dir == 0) {
        return;
    }
    const std::string base = joinPath(mRoot, dir);
    DIR* handle = ::opendir(base.c_str());
    if (handle == 0) {
        return;
    }
    for (;;) {
        struct dirent* entry = ::readdir(handle);
        if (entry == 0) {
            break;
        }
        const char* name = entry->d_name;
        if (std::strcmp(name, ".") == 0 || std::strcmp(name, "..") == 0) {
            continue;
        }
        std::string full = base;
        full += '/';
        full += name;
        DIR* probe = ::opendir(full.c_str());
        if (probe == 0) {
            /* 原库此处做 iVar3 + mRoot.length() 的左移, 但所有已知构造点(RawFilePkg 与
             * RawFileUpdatePkg 的 deleteStdioDir / getStdioDirSize)都把路径写在对象
             * +0x08 那个成员上, 把 mRoot(+0x04) 留空, 所以回调实际收到的是全路径.
             * 这里按实测行为传全路径, 不复制那个只有 mRoot 非空才生效的左移. */
            handleFile(full.c_str());
        } else {
            ::closedir(probe);
            scanTreeRecursive(full.c_str());
        }
        if (mStop) {
            break;
        }
    }
    ::closedir(handle);
}

// orig: 0x00e956dc
void DirVisitor::scanTreeRecursive(const char* dir)
{
    handleDirBegin(dir);
    if (mStop) {
        return;
    }
    if (mMaxDepth < 1 || mCurDepth < mMaxDepth) {
        mCurDepth += 1;
        scanDirContent(dir);
        mCurDepth -= 1;
        if (mStop) {
            return;
        }
    }
    handleDir(dir);
}

// orig: 0x00e95720
size_t DirVisitor::getFileSize(const char* path)
{
    struct stat st;
    if (path == 0 || ::stat(path, &st) != 0) {
        return 0;
    }
    if (((unsigned int)st.st_mode & S_IFMT) != S_IFREG) {
        return 0;
    }
    return (size_t)st.st_size;
}

// orig: 0x00e95744
bool DirVisitor::isDir(const char* path)
{
    if (path == 0) {
        return false;
    }
    DIR* handle = ::opendir(path);
    if (handle == 0) {
        return false;
    }
    ::closedir(handle);
    return true;
}

// orig: 0x00e9575c
bool DirVisitor::isExist(const char* path)
{
    struct stat st;
    if (path == 0 || ::stat(path, &st) != 0) {
        return false;
    }
    const unsigned int kind = (unsigned int)st.st_mode & S_IFMT;
    return kind == S_IFREG || kind == S_IFDIR;
}

// orig: 0x00e95780
void DirVisitor::deleteFile(const char* path)
{
    if (path != 0) {
        ::unlink(path);
    }
}

// orig: 0x00e957b0
bool DirVisitor::makeDir(const char* path)
{
    if (path == 0) {
        return false;
    }
    if (isDir(path)) {
        return true;
    }
    return ::mkdir(path, 0777) == 0;
}

// orig: 0x00e957d8
bool DirVisitor::syncFile(FILE* file)
{
    if (file == 0) {
        return false;
    }
    if (::fflush(file) != 0) {
        return false;
    }
    return ::fsync(::fileno(file)) == 0;
}

// orig: 0x00e957f8
bool DirVisitor::syncFile(int32_t fd)
{
    return ::fsync(fd) == 0;
}

// orig: 0x00e95804
size_t DirVisitor::getFileSizeRel(const char* rel) const
{
    if (rel == 0) {
        return 0;
    }
    if (mRoot.empty()) {
        return getFileSize(rel);
    }
    std::string full(mRoot);
    full += rel;
    return getFileSize(full.c_str());
}

// orig: 0x00e9589c
bool DirVisitor::isDirRel(const char* rel) const
{
    if (rel == 0) {
        return false;
    }
    if (mRoot.empty()) {
        return isDir(rel);
    }
    std::string full(mRoot);
    full += rel;
    return isDir(full.c_str());
}

// orig: 0x00e95934
bool DirVisitor::isExistRel(const char* rel) const
{
    if (rel == 0) {
        return false;
    }
    if (mRoot.empty()) {
        return isExist(rel);
    }
    std::string full(mRoot);
    full += rel;
    return isExist(full.c_str());
}

// orig: 0x00e959cc
void DirVisitor::deleteFileRel(const char* rel) const
{
    if (rel == 0) {
        return;
    }
    if (mRoot.empty()) {
        deleteFile(rel);
        return;
    }
    std::string full(mRoot);
    full += rel;
    deleteFile(full.c_str());
}

// orig: 0x00e95a5c
bool DirVisitor::makeDirRel(const char* rel) const
{
    if (rel == 0) {
        return false;
    }
    if (mRoot.empty()) {
        return makeDir(rel);
    }
    std::string full(mRoot);
    full += rel;
    return makeDir(full.c_str());
}

// orig: 0x00e95af4
bool DirVisitor::renameFile(const char* from, const char* to)
{
    if (from == 0 || to == 0) {
        return false;
    }
    for (int32_t attempt = 5; attempt != 0; --attempt) {
        if (::rename(from, to) == 0) {
            return true;
        }
        ::usleep(10 * 1000);
    }
    return false;
}

// orig: 0x00e95b1c
bool DirVisitor::renameFileRel(const char* from, const char* to) const
{
    if (from == 0 || to == 0) {
        return false;
    }
    if (mRoot.empty()) {
        return renameFile(from, to);
    }
    std::string src(mRoot);
    src += from;
    std::string dst(mRoot);
    dst += to;
    return renameFile(src.c_str(), dst.c_str());
}

void DirVisitorDeleteFile::handleFile(const char* path)
{
    DirVisitor::deleteFile(path);
}

void DirVisitorCalSize::handleFile(const char* path)
{
    mTotal += DirVisitor::getFileSize(path);
}

}  /* namespace Ogre */
