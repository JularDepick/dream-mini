#include "ogre/utils/OgreFileManager.h"

#include <algorithm>
#include <cstdio>
#include <cstring>

#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreMemoryDataStream.h"
#include "ogre/utils/OgrePkgBase.h"
#include "ogre/utils/OgrePkgFile.h"
#include "ogre/utils/OgrePkgPatch.h"
#include "ogre/utils/OgrePkgRawFile.h"
#include "ogre/utils/OgrePkgZipFile.h"

namespace Ogre {

namespace {

const char* const kSourceFile =
    "F:/trunk/env2/client/miniEngine/OgreMain/utils/OgreFileSystem.cpp";

/* 补丁包在包列表里的注册名, 由 installPatch / getPatchIndexMd5 等按名查找. */
const char* const kPatchPackageName = "patch";

void logAt(const char* message, int line, int level)
{
    (void)kSourceFile;
    (void)message;
    (void)line;
    (void)level;
}

/* 原库把路径里的反斜杠统一成斜杠, 就地改. */
void normalizeSlashes(std::string& path)
{
    for (size_t i = 0; i < path.size(); ++i) {
        if (path[i] == '\\') {
            path[i] = '/';
        }
    }
}

/* 原库 addPackage 末尾对包列表做一次 introsort, 比较器不可静态恢复;
 * 这里按"目录型包(stdio) 排在后面"排序, 与 openFile 跳过 stdio 包的分支一致. */
bool packageLess(const FilePkgBase* left, const FilePkgBase* right)
{
    return (left->isStdioPkg() ? 1 : 0) < (right->isStdioPkg() ? 1 : 0);
}

}  /* namespace */

// orig: 0x00ea64dc
FileManager::FileManager() : mBlockRead(true)
{
}

// orig: 0x00ea65f4
FileManager::~FileManager()
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        delete mPkgs[i];
    }
    mPkgs.clear();
    mEncryptSubPaths.clear();
    mCannotReadPaths.clear();
}

FileManager& FileManager::getSingleton()
{
    static FileManager instance;
    return instance;
}

// orig: 0x00ea539c
FilePkgBase* FileManager::findPackage(const char* name)
{
    if (name == 0) {
        return 0;
    }
    const std::string wanted(name);
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->getName() == wanted) {
            return mPkgs[i];
        }
    }
    return 0;
}

// orig: 0x00ea69dc
void FileManager::addPackage(int32_t type, const char* name, const char* dir, int32_t order,
                             bool isStdio, const char* extraName, const char* patchArg)
{
    if (dir == 0 || name == 0) {
        return;
    }
    std::string path(dir);
    normalizeSlashes(path);
    if (findPackage(name) != 0) {
        logAt("File Package %s already exists!!", 0xf9, 8);
        return;
    }
    FilePkgBase* pkg = 0;
    switch (type) {
        case PKG_RAW_FILE:
            pkg = new RawFilePkg(path.c_str());
            break;
        case PKG_FILE_PACKAGE: {
            FilePackage* filePackage = new FilePackage();
            if (!filePackage->open(path.c_str(), true)) {
                logAt("Load pkgfile %s failed!", 0x107, 8);
                delete filePackage;
                return;
            }
            pkg = filePackage;
            break;
        }
        case PKG_ZIP_FILE: {
            ZipFilePkg* zip = new ZipFilePkg();
            if (!zip->open(path.c_str(), true, patchArg)) {
                logAt("Load zipfile %s failed!", 0x111, 8);
                delete zip;
                return;
            }
            pkg = zip;
            break;
        }
        case PKG_WEB_FILE:
            pkg = new WebFilePkg(path.c_str());
            break;
        case PKG_PATCH_FILE:
            pkg = new PatchFilePkg(path.c_str());
            break;
        case PKG_RAW_FILE_UPDATE:
            pkg = new RawFileUpdatePkg(path.c_str());
            break;
        default:
            return;
    }
    pkg->setName(name);
    if (extraName != 0) {
        pkg->setExtraName(extraName);
    }
    pkg->setOrder(order);
    pkg->setStdioPkg(isStdio);
    mPkgs.push_back(pkg);
    std::stable_sort(mPkgs.begin(), mPkgs.end(), packageLess);
}

// orig: 0x00ea6ec4
void FileManager::removePackage(const char* name)
{
    if (name == 0) {
        return;
    }
    const std::string wanted(name);
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->getName() == wanted) {
            delete mPkgs[i];
            mPkgs.erase(mPkgs.begin() + (long)i);
            return;
        }
    }
}

// orig: 0x00ea558c
DataStream* FileManager::openFile(const char* name, bool readOnly)
{
    if (name == 0 || name[0] == '\0') {
        return 0;
    }
    std::string path(name);
    normalizeSlashes(path);
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        FilePkgBase* pkg = mPkgs[i];
        if (!readOnly && pkg->isStdioPkg()) {
            continue;
        }
        DataStream* stream = pkg->openFile(path.c_str(), readOnly);
        if (stream != 0) {
            if (readOnly) {
                stream = checkFileEncrypt(stream, path);
            }
            return stream;
        }
    }
    return 0;
}

// orig: 0x00ea5470
DataStream* FileManager::checkFileEncrypt(DataStream* stream, const std::string& registeredPath)
{
    if (stream == 0) {
        return 0;
    }
    mEncryptLock.Lock();
    for (size_t i = 0; i < mEncryptSubPaths.size(); ++i) {
        const EncryptSubPath& entry = mEncryptSubPaths[i];
        if (registeredPath.compare(0, entry.subPath.size(), entry.subPath) != 0) {
            continue;
        }
        if (registeredPath.find('/', entry.subPath.size() + 1) == std::string::npos) {
            continue;
        }
        mEncryptLock.Unlock();
        MemoryDataStream* memory = new MemoryDataStream(stream);
        delete stream;
        unsigned char* data = (unsigned char*)memory->getMemoryImage();
        const size_t total = memory->size();
        for (size_t k = 0; k < total; ++k) {
            data[k] = (unsigned char)(data[k] ^ entry.key[k % 16]);
        }
        return memory;
    }
    mEncryptLock.Unlock();
    return stream;
}

// orig: 0x00ea6168
void FileManager::addEncryptSubPath(const std::string& subPath, const unsigned char key[16])
{
    mEncryptLock.Lock();
    for (size_t i = 0; i < mEncryptSubPaths.size(); ++i) {
        if (mEncryptSubPaths[i].subPath == subPath) {
            mEncryptLock.Unlock();
            return;
        }
    }
    EncryptSubPath entry;
    entry.subPath = subPath;
    std::memcpy(entry.key, key, 16);
    mEncryptSubPaths.push_back(entry);
    mEncryptLock.Unlock();
}

// orig: 0x00ea6424
void FileManager::clearEncryptSubPaths()
{
    mEncryptLock.Lock();
    mEncryptSubPaths.clear();
    mEncryptLock.Unlock();
}

// orig: 0x00ea56a8
FILE* FileManager::openStdioFile(const char* name, const char* mode)
{
    if (name == 0) {
        return 0;
    }
    std::string path(name);
    normalizeSlashes(path);
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (!mPkgs[i]->isStdioPkg()) {
            continue;
        }
        FILE* file = mPkgs[i]->openStdioFile(path.c_str(), mode);
        if (file != 0) {
            return file;
        }
    }
    return 0;
}

// orig: 0x00ea57b8
void FileManager::makeStdioDir(const char* dir)
{
    if (dir == 0) {
        return;
    }
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (!mPkgs[i]->isStdioPkg()) {
            continue;
        }
        if (mPkgs[i]->makeStdioDir(dir) != 0) {
            return;
        }
    }
}

// orig: 0x00ea5800
void FileManager::deleteStdioDir()
{
    deleteStdioDir("");
}

void FileManager::deleteStdioDir(const char* dir)
{
    if (dir == 0) {
        return;
    }
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (!mPkgs[i]->isStdioPkg()) {
            continue;
        }
        mPkgs[i]->deleteStdioDir(dir);
        return;
    }
}

// orig: 0x00ea5968
void FileManager::deleteStdioFile(const char* name)
{
    if (name == 0) {
        return;
    }
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (!mPkgs[i]->isStdioPkg()) {
            continue;
        }
        mPkgs[i]->deleteStdioFile(name);
        return;
    }
}

// orig: 0x00ea5998
const char* FileManager::getStdioRoot()
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            return mPkgs[i]->getRootPath().c_str();
        }
    }
    return 0;
}

// orig: 0x00ea59c8
const char* FileManager::gamePath2StdioPath(const char* name)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            return mPkgs[i]->gamePath2StdioPath(name);
        }
    }
    return 0;
}

// orig: 0x00ea59fc
void FileManager::renameStdioPath(const char* from, const char* to)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            mPkgs[i]->renameStdioPath(from, to);
            return;
        }
    }
}

// orig: 0x00ea5a2c
bool FileManager::isStdioDirExist(const char* dir)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            return mPkgs[i]->isStdioDirExist(dir);
        }
    }
    return false;
}

// orig: 0x00ea5a60
size_t FileManager::getStdioDirSize(const char* dir)
{
    size_t total = 0;
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            continue;
        }
        if (mPkgs[i]->isStdioDirExist(dir)) {
            total += mPkgs[i]->getStdioDirSize(dir);
        }
    }
    return total;
}

// orig: 0x00ea5ac8
bool FileManager::isStdioFileExist(const char* name)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            return mPkgs[i]->isStdioFileExist(name);
        }
    }
    return false;
}

// orig: 0x00ea5afc
int32_t FileManager::getStdioFileSize(const char* name)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            continue;
        }
        const int32_t size = mPkgs[i]->getStdioFileSize(name);
        if (size > 0) {
            return size;
        }
    }
    return 0;
}

// orig: 0x00ea5b44
int32_t FileManager::getPkgFileSize(const char* name)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isStdioPkg()) {
            continue;
        }
        const int32_t size = mPkgs[i]->getPkgFileSize(name);
        if (size > 0) {
            return size;
        }
    }
    return 0;
}

// orig: 0x00ea5b8c
bool FileManager::isFileExist(const char* name)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isFileExist(name)) {
            return true;
        }
    }
    return false;
}

// orig: 0x00ea5bc8
bool FileManager::isFileExistLocal(const char* name)
{
    for (size_t i = 0; i < mPkgs.size(); ++i) {
        if (mPkgs[i]->isFileExistLocal(name)) {
            return true;
        }
    }
    return false;
}

// orig: 0x00ea5830
bool FileManager::fwritestring(const std::string& value, FILE* file)
{
    if (file == 0) {
        return false;
    }
    const int32_t length = (int32_t)value.size();
    if (std::fwrite(&length, 4, 1, file) != 1) {
        return false;
    }
    return std::fwrite(value.data(), 1, value.size(), file) == value.size();
}

// orig: 0x00ea5870
bool FileManager::freadstring(std::string& value, FILE* file)
{
    if (file == 0) {
        return false;
    }
    int32_t length = 0;
    if (std::fread(&length, 4, 1, file) != 1 || length <= 0) {
        return false;
    }
    char* buffer = (char*)allocBytes((size_t)length);
    if (std::fread(buffer, 1, (size_t)length, file) != (size_t)length) {
        freeBytes(buffer);
        return false;
    }
    value.assign(buffer, (size_t)length);
    freeBytes(buffer);
    return true;
}

// orig: 0x00ea58c8
std::string FileManager::getFileName(const char* path)
{
    if (path == 0) {
        return std::string();
    }
    const std::string text(path);
    const size_t dot = text.rfind('.');
    if (dot == std::string::npos) {
        return text;
    }
    /* 原库取 rfind('.')+1 起、长度 len-1 的子串. */
    const size_t start = dot + 1;
    if (start >= text.size()) {
        return std::string();
    }
    return text.substr(start, text.size() - 1);
}

// orig: 0x00ea5c90
void FileManager::addCannotReadPath(const std::string& path)
{
    mCannotReadPaths.insert(path);
}

bool FileManager::isPathBlocked(const char* name) const
{
    if (!mBlockRead || name == 0) {
        return false;
    }
    return mCannotReadPaths.find(std::string(name)) != mCannotReadPaths.end();
}

PatchFilePkg* FileManager::findPatchPackage()
{
    FilePkgBase* pkg = findPackage(kPatchPackageName);
    if (pkg == 0) {
        return 0;
    }
    /* 原库用 __dynamic_cast 判类型; 编译关闭了 RTTI, 用类型编号等价判定. */
    if (pkg->pkgType() != PKG_PATCH_FILE) {
        return 0;
    }
    return static_cast<PatchFilePkg*>(pkg);
}

// orig: 0x00ea5434
void FileManager::installPatch(const char* indexName)
{
    PatchFilePkg* pkg = findPatchPackage();
    if (pkg != 0) {
        pkg->install_patch(indexName);
    }
}

// orig: 0x00ea5c04
bool FileManager::clearErrorProtectCountPatch()
{
    PatchFilePkg* pkg = findPatchPackage();
    if (pkg == 0) {
        return false;
    }
    pkg->clearErrorProtectCount();
    return true;
}

// orig: 0x00ea5c40
std::string FileManager::getPatchIndexMd5(const char* name)
{
    (void)name;
    PatchFilePkg* pkg = findPatchPackage();
    if (pkg == 0) {
        return std::string();
    }
    return pkg->getPatchIndexMd5();
}

// orig: 0x00ea5dcc
void FileManager::copyStdioDir(const char* from, const char* to)
{
    if (from == 0 || to == 0) {
        return;
    }
    /* 原库逐个文件复制: 目录型包读源、写目标. */
    std::string src(from);
    std::string dst(to);
    normalizeSlashes(src);
    normalizeSlashes(dst);
    FILE* in = openStdioFile(src.c_str(), "rb");
    if (in == 0) {
        return;
    }
    std::fseek(in, 0, SEEK_END);
    const long total = std::ftell(in);
    std::fseek(in, 0, SEEK_SET);
    FILE* out = openStdioFile(dst.c_str(), "wb");
    if (out == 0) {
        std::fclose(in);
        return;
    }
    if (total > 0) {
        unsigned char* buffer = (unsigned char*)allocBytes((size_t)total);
        const size_t got = std::fread(buffer, 1, (size_t)total, in);
        std::fwrite(buffer, 1, got, out);
        freeBytes(buffer);
    }
    std::fclose(in);
    std::fclose(out);
}

// orig: 0x00ea5f58
void FileManager::copyFileFromPkgToStdio(const char* pkgName, const char* name)
{
    (void)pkgName;
    if (name == 0) {
        return;
    }
    DataStream* stream = openFile(name, true);
    if (stream == 0) {
        return;
    }
    FILE* out = openStdioFile(name, "wb");
    if (out != 0) {
        const size_t total = stream->size();
        if (total != 0) {
            unsigned char* buffer = (unsigned char*)allocBytes(total);
            const size_t got = stream->read(buffer, total);
            std::fwrite(buffer, 1, got, out);
            freeBytes(buffer);
        }
        std::fclose(out);
    }
    delete stream;
}

// orig: 0x00ea5fc4
void FileManager::copyFileFromStdioToPkg(const char* name, const char* pkgName)
{
    (void)pkgName;
    if (name == 0) {
        return;
    }
    FILE* in = openStdioFile(name, "rb");
    if (in == 0) {
        return;
    }
    std::fseek(in, 0, SEEK_END);
    const long total = std::ftell(in);
    std::fseek(in, 0, SEEK_SET);
    if (total > 0) {
        unsigned char* buffer = (unsigned char*)allocBytes((size_t)total);
        const size_t got = std::fread(buffer, 1, (size_t)total, in);
        FilePkgBase* pkg = findPackage(pkgName);
        if (pkg != 0 && pkg->pkgType() == PKG_FILE_PACKAGE) {
            static_cast<FilePackage*>(pkg)->appendOrReplaceFile(name, buffer, got, 0, 0, true);
        }
        freeBytes(buffer);
    }
    std::fclose(in);
}

// orig: 0x00ea6064
void FileManager::renamePkgFolder(const char* from, const char* to)
{
    renameStdioPath(from, to);
}

// orig: 0x00ea6074
void FileManager::copyPkgFile(const char* name, const char* to)
{
    if (name == 0 || to == 0) {
        return;
    }
    DataStream* stream = openFile(name, true);
    if (stream == 0) {
        return;
    }
    FILE* out = std::fopen(to, "wb");
    if (out != 0) {
        const size_t total = stream->size();
        if (total != 0) {
            unsigned char* buffer = (unsigned char*)allocBytes(total);
            const size_t got = stream->read(buffer, total);
            std::fwrite(buffer, 1, got, out);
            freeBytes(buffer);
        }
        std::fclose(out);
    }
    delete stream;
}

// orig: 0x00eab390
void DecryptMyFile(unsigned char* data, int32_t size)
{
    /* 全库 0 调用方, 与资源装载链无关; 本子批只保留符号. */
    (void)data;
    (void)size;
}

}  /* namespace Ogre */
