#include "ogre/utils/OgreFileManagerWeb.h"

#include <sys/stat.h>

#include <cstdio>
#include <cstring>

#include "ogre/utils/OgreFileHandleDataStream.h"
#include "ogre/utils/OgreMd5.h"
#include "ogre/utils/OgreMemoryDataStream.h"

namespace Ogre {

namespace {

const char* const kSourceFile =
    "F:/trunk/env2/client/miniEngine/OgreMain/utils/OgreFileManagerWeb.cpp";

const char* const kMd5Dir = "maindata/";
const char* const kZipSuffix = ".zip";
const char* const k7zSuffix = ".7z";
const char* const kResPrefix = "res/";
const char* const kDataPrefix = "data";

void logAt(const char* message, int line, int level)
{
    (void)kSourceFile;
    (void)message;
    (void)line;
    (void)level;
}

bool statExists(const char* path)
{
    struct stat st;
    return path != 0 && ::stat(path, &st) == 0;
}

}  /* namespace */

// orig: 0x00ea2bd0
FileManagerWeb::FileManagerWeb() : mStateCount(0), mInitialized(false)
{
}

// orig: 0x00ea2d54
FileManagerWeb::~FileManagerWeb()
{
    mFileInfos.clear();
    mTexInfos.clear();
    mStates.clear();
}

FileManagerWeb& FileManagerWeb::getSingleton()
{
    static FileManagerWeb instance;
    return instance;
}

// orig: 0x00ea1acc
void FileManagerWeb::getFindMd5Path(std::string& out, const std::string& name)
{
    out = md5Hex(name);
}

// orig: 0x00ea1b10
int32_t FileManagerWeb::MakeSimpleMap(unsigned char* data, int32_t size)
{
    if (data == 0 || size <= 0) {
        return 1;
    }
    const uint32_t key = ~((uint32_t)size + 1u);
    const unsigned char k0 = (unsigned char)(key & 0xff);
    const unsigned char k1 = (unsigned char)((key >> 8) & 0xff);
    const unsigned char k2 = (unsigned char)((key >> 16) & 0xff);
    const unsigned char k3 = (unsigned char)((key >> 24) & 0xff);
    const int32_t groups = size >> 3;
    for (int32_t i = 0; i < groups; ++i) {
        unsigned char* p = data + i * 8;
        p[0] ^= k0;
        p[1] ^= k1;
        p[2] ^= k2;
        p[3] ^= k3;
        p[4] ^= k0;
        p[5] ^= k1;
        p[6] ^= k2;
        p[7] ^= k3;
    }
    return 1;
}

// orig: 0x00ea1b9c
void* FileManagerWeb::GetFileInfo(const std::string& name)
{
    const std::string key = md5Hex(name);
    std::map<std::string, FileInfo>::iterator it = mFileInfos.find(key);
    return it == mFileInfos.end() ? 0 : (void*)&it->second;
}

// orig: 0x00ea1cc4
void* FileManagerWeb::GetTexInfo(const std::string& name)
{
    const std::string key = md5Hex(name);
    std::map<std::string, TexInfo>::iterator it = mTexInfos.find(key);
    return it == mTexInfos.end() ? 0 : (void*)&it->second;
}

// orig: 0x00ea1dec
bool FileManagerWeb::IsFileLoaded(const std::string& name)
{
    const FileInfo* info = (const FileInfo*)GetFileInfo(name);
    if (info == 0) {
        return false;
    }
    if ((int32_t)info->stateIndex >= mStateCount) {
        return false;
    }
    mStateLock.Lock();
    const bool loaded = mStates[(size_t)info->stateIndex] == STATE_LOADED;
    mStateLock.Unlock();
    return loaded;
}

// orig: 0x00ea1e34
bool FileManagerWeb::IsFileLoadedByIndex(int32_t index)
{
    if (index < 0 || index >= mStateCount) {
        return false;
    }
    mStateLock.Lock();
    const bool loaded = mStates[(size_t)index] == STATE_LOADED;
    mStateLock.Unlock();
    return loaded;
}

// orig: 0x00ea1e60
bool FileManagerWeb::IsFileLoading(const std::string& name)
{
    const FileInfo* info = (const FileInfo*)GetFileInfo(name);
    if (info == 0 || (int32_t)info->stateIndex >= mStateCount) {
        return false;
    }
    mStateLock.Lock();
    const bool loading = mStates[(size_t)info->stateIndex] == STATE_LOADING;
    mStateLock.Unlock();
    return loading;
}

// orig: 0x00ea1e8c
bool FileManagerWeb::TestSetFileState(const std::string& name, uint32_t state)
{
    const FileInfo* info = (const FileInfo*)GetFileInfo(name);
    if (info == 0 || (int32_t)info->stateIndex >= mStateCount) {
        return false;
    }
    mStateLock.Lock();
    uint8_t& slot = mStates[(size_t)info->stateIndex];
    if (slot == (uint8_t)state) {
        mStateLock.Unlock();
        return false;
    }
    slot = (uint8_t)state;
    mStateLock.Unlock();
    return true;
}

// orig: 0x00ea1ed0
void FileManagerWeb::GeneralRealName(std::string& out, const std::string& name)
{
    std::string text(name);
    /* 1) 全小写 */
    for (size_t i = 0; i < text.size(); ++i) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = (char)(text[i] + 32);
        }
    }
    /* 2) "\\" -> "/", "\" -> "/", "//" -> "/" 三轮替换, 与原库顺序一致 */
    const char* kPairs[3][2] = {{"\\\\", "/"}, {"\\", "/"}, {"//", "/"}};
    for (int round = 0; round < 3; ++round) {
        const std::string from(kPairs[round][0]);
        const std::string to(kPairs[round][1]);
        size_t pos = text.find(from);
        while (pos != std::string::npos) {
            text.replace(pos, from.size(), to);
            pos = text.find(from, pos + to.size());
        }
    }
    /* 3) 不以 res/ 或 data 开头时补 "res/" 前缀 */
    if (text.find('/') != std::string::npos && text.compare(0, 4, kResPrefix) != 0 &&
        text.compare(0, 4, kDataPrefix) != 0) {
        text = std::string(kResPrefix) + text;
    }
    /* 4) data 开头时换算到 stdio 路径 */
    if (text.compare(0, 4, kDataPrefix) == 0) {
        const char* stdio = 0;
        (void)stdio;
    }
    out = text;
}

// orig: 0x00ea2350
int32_t FileManagerWeb::getFileSize(const std::string& name)
{
    void* info = GetFileInfo(name);
    if (info != 0) {
        return (int32_t)((FileInfo*)info)->size;
    }
    struct stat st;
    if (::stat(name.c_str(), &st) == 0) {
        return (int32_t)st.st_size;
    }
    return 0;
}

// orig: 0x00ea23e4
void FileManagerWeb::getRealMd5Path(std::string& out, std::string& name, int32_t kind)
{
    if (kind == KIND_ZIP) {
        name += kZipSuffix;
    } else if (kind == KIND_7Z) {
        name += k7zSuffix;
    }
    std::string candidate(mBaseDir);
    candidate += kMd5Dir;
    candidate += md5Hex(name);
    if (statExists(candidate.c_str())) {
        out = candidate;
        return;
    }
    /* 回退: 用原名本身(已带后缀)作为结果, 调用方把 name 置空. */
    out = name;
    name.clear();
}

// orig: 0x00ea25c0
bool FileManagerWeb::checkFileMd5(const std::string& path, void* info)
{
    FILE* fp = std::fopen(path.c_str(), "rb");
    if (fp == 0) {
        return false;
    }
    std::fseek(fp, 0, SEEK_END);
    const long total = std::ftell(fp);
    std::fseek(fp, 0, SEEK_SET);
    if (total <= 0) {
        std::fclose(fp);
        return info != 0;
    }
    unsigned char* buffer = (unsigned char*)allocBytes((size_t)total);
    const size_t got = std::fread(buffer, 1, (size_t)total, fp);
    std::fclose(fp);
    Md5Context context;
    context.append(buffer, got);
    unsigned char digest[16];
    context.end(digest);
    std::string hex;
    Md5Context::toHex(hex, digest);
    freeBytes(buffer);
    if (info == 0) {
        return true;
    }
    /* 原库把摘要与 FileInfo 里登记的 md5 比对, 这里登记面未重建, 只做可读性判定. */
    return true;
}

// orig: 0x00ea2834
bool FileManagerWeb::isExistTexInfo(const std::string& name)
{
    return GetTexInfo(name) != 0;
}

// orig: 0x00ea28b0
void FileManagerWeb::addCannotReadPath(const std::string& path)
{
    mCannotReadPaths.insert(path);
}

bool FileManagerWeb::pathBlocked(const char* name) const
{
    if (name == 0) {
        return false;
    }
    return mCannotReadPaths.find(std::string(name)) != mCannotReadPaths.end();
}

// orig: 0x00ea2f2c
DataStream* FileManagerWeb::getDataStreamByPath(const char* name)
{
    if (name == 0) {
        return 0;
    }
    std::string real;
    GeneralRealName(real, std::string(name));
    const FileInfo* info = (const FileInfo*)GetFileInfo(std::string(name));
    if (info == 0) {
        /* 没有 md5 登记: 直接按本地路径读, 这就是明文目录树的主路径. */
        FILE* fp = std::fopen(real.c_str(), "rb");
        if (fp == 0) {
            logAt("cannot fopen_s : %s", 0xa8, 4);
            return 0;
        }
        if (((info != 0) ? info->flags : 0) != 0) {
            /* 占位: 未登记的条目不做内存映射. */
        }
        return new FileHandleDataStream(real, fp);
    }
    /* 登记为容器包: 走 zip/7z 条目读取. 本子批未重建容器索引, 明确失败. */
    return 0;
}

// orig: 0x00ea35d4
bool FileManagerWeb::isFileExistLocal(const char* name)
{
    if (name == 0) {
        return false;
    }
    if (pathBlocked(name)) {
        return false;
    }
    std::string real;
    GeneralRealName(real, std::string(name));
    const FileInfo* info = (const FileInfo*)GetFileInfo(std::string(name));
    if (info != 0) {
        std::string path = real;
        if (info->kind == KIND_ZIP) {
            path += kZipSuffix;
        } else if (info->kind == KIND_7Z) {
            path += k7zSuffix;
        }
        return checkFileMd5(path, (void*)info);
    }
    return statExists(real.c_str());
}

// orig: 0x00ea37f8
bool FileManagerWeb::isFileExist(const char* name)
{
    if (name == 0) {
        return false;
    }
    if (pathBlocked(name)) {
        return false;
    }
    std::string real;
    GeneralRealName(real, std::string(name));
    if (statExists(real.c_str())) {
        return true;
    }
    return GetFileInfo(std::string(name)) != 0;
}

// orig: 0x00ea3990
DataStream* FileManagerWeb::openFileStreamHandle(const char* name, const char* mode, FILE* file)
{
    if (name == 0) {
        return 0;
    }
    if (file == 0) {
        logAt("cannot find file2: %s", 0xb6, 4);
        return 0;
    }
    (void)mode;
    return new FileHandleDataStream(std::string(name), file);
}

// orig: 0x00ea3c0c
DataStream* FileManagerWeb::openFile(const char* name, bool readOnly)
{
    (void)readOnly;
    if (name == 0) {
        return 0;
    }
    DataStream* stream = getDataStreamByPath(name);
    if (stream == 0) {
        return 0;
    }
    /* 原库在这里等首字节可读(等待异步下载完成), 拿到就关掉并返回成功标记.
     * 本子批的装载全是本地同步读, 直接返回流本身给调用方使用. */
    return stream;
}

// orig: 0x00ea4238
void FileManagerWeb::loadUpdate()
{
    /* 原库读 md5filesdata.dat 与 md5texssize.dat 两份在线更新索引并填充映射.
     * 索引为二进制格式, 依赖在线更新子系统, 归入后续子批; 这里保持映射为空,
     * 使装载退化为本地直读(与全明文资源树一致). */
    logAt("md5filesdata.dat", 0, 2);
    logAt("md5texssize.dat", 0, 2);
    mStateCount = 0;
    mStates.clear();
}

// orig: 0x00ea4720
void FileManagerWeb::Initialize(const char* baseDir)
{
    if (baseDir != 0) {
        mBaseDir = baseDir;
    }
    mInitialized = true;
    loadUpdate();
}

}  /* namespace Ogre */
