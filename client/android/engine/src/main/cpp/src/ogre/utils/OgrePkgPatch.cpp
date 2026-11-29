#include "ogre/utils/OgrePkgPatch.h"

#include <cstdio>
#include <cstring>
#include <vector>

#include "ogre/utils/OgreFileHandleDataStream.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreMd5.h"

namespace Ogre {

namespace {

/* 原库常量: 补丁根模板 / 版本分隔符 / 错误保护计数文件名 / 索引文件名. */
const char* const kPatchRootTemplate = "data/http/update/";
const char* const kPatchRootTail = "/";
const char* const kPatchInfoFile = "patch_info";
const char* const kPatchIndexFormat = "index1_%d";
const char* const kSourceFile =
    "F:/trunk/env2/client/miniEngine/OgreMain/utils/OgrePackagePatch.cpp";

/* 原库 Ogre::GetClientVersion() 由客户端版本管理提供; 补丁通路在本项目未启用,
 * 按空串参与拼接, 保持路径形状与原库一致. */
const char* clientVersion()
{
    return "";
}

void logAt(const char* message, int line, int level)
{
    (void)kSourceFile;
    (void)message;
    (void)line;
    (void)level;
}

}  /* namespace */

// orig: 0x00ea8dd0
PatchFilePkg::PatchFilePkg(const char* baseDir)
    : mEnabled(false), mErrorProtectCount(0)
{
    mPatchRoot = baseDir == 0 ? std::string() : std::string(baseDir);
    mPatchRoot += kPatchRootTemplate;
    mPatchRoot += clientVersion();
    mPatchRoot += kPatchRootTail;
    FileManager::getSingleton().makeStdioDir(mPatchRoot.c_str());
    logAt("patch_root [%s] ", 0x18, 2);
}

// orig: 0x00ea9088
PatchFilePkg::~PatchFilePkg()
{
    mEntries.clear();
}

std::string PatchFilePkg::absolutePath(const char* relative) const
{
    std::string out(mPatchRoot);
    if (relative != 0) {
        out += relative;
    }
    return out;
}

// orig: 0x00ea8774
// 索引 md5 由 install_patch 填入, 此处只暴露读取.

// orig: 0x00ea8784
void PatchFilePkg::clearErrorProtectCount()
{
    mErrorProtectCount = 0;
    const std::string path = absolutePath(kPatchInfoFile);
    std::remove(path.c_str());
}

// orig: 0x00ea89e4
void PatchFilePkg::readErrorProtectCount()
{
    mErrorProtectCount = 0;
    const std::string path = absolutePath(kPatchInfoFile);
    FILE* fp = std::fopen(path.c_str(), "rb");
    if (fp == 0) {
        return;
    }
    char buffer[64];
    std::memset(buffer, 0, sizeof(buffer));
    const size_t got = std::fread(buffer, 1, sizeof(buffer) - 1, fp);
    std::fclose(fp);
    if (got == 0) {
        return;
    }
    mErrorProtectCount = (int32_t)std::strtol(buffer, 0, 10);
}

// orig: 0x00ea8b0c
void PatchFilePkg::saveErrorProtectCount()
{
    const std::string path = absolutePath(kPatchInfoFile);
    FILE* fp = std::fopen(path.c_str(), "wb");
    if (fp == 0) {
        return;
    }
    char buffer[32];
    const int written = std::snprintf(buffer, sizeof(buffer), "%d", mErrorProtectCount);
    if (written > 0) {
        std::fwrite(buffer, 1, (size_t)written, fp);
    }
    std::fclose(fp);
}

// orig: 0x00ea8804
bool PatchFilePkg::isFileExistPatch(const char* name)
{
    if (!mEnabled || name == 0) {
        return false;
    }
    const std::string key = md5Hex(std::string(name));
    return mEntries.find(key) != mEntries.end();
}

// orig: 0x00ea888c
bool PatchFilePkg::readFilePatch(const char* name, std::string& out)
{
    out.clear();
    if (name == 0) {
        return false;
    }
    const std::string path = absolutePath(name);
    FILE* fp = std::fopen(path.c_str(), "rb");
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
    std::vector<char> buffer((size_t)total);
    const size_t got = std::fread(&buffer[0], 1, (size_t)total, fp);
    std::fclose(fp);
    out.assign(&buffer[0], got);
    return got == (size_t)total;
}

// orig: 0x00ea8a60
bool PatchFilePkg::writeFilePatch(const char* name, const std::string& data)
{
    if (name == 0) {
        return false;
    }
    const std::string path = absolutePath(name);
    FILE* fp = std::fopen(path.c_str(), "wb");
    if (fp == 0) {
        return false;
    }
    const size_t wrote = std::fwrite(data.data(), 1, data.size(), fp);
    std::fclose(fp);
    return wrote == data.size();
}

// orig: 0x00ea8b94
int32_t PatchFilePkg::MakeSimpleMap(unsigned char* data, int32_t size)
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

// orig: 0x00ea8c20
DataStream* PatchFilePkg::openFileStreamHandle(const char* name, const char* path, void* file)
{
    (void)name;
    (void)file;
    /* 原库此处按条目模式 1 读取差分并按基准文件重建整段内容.
     * 差分格式依赖在线更新子系统, 本子批不重建, 明确返回失败而不是给出错内容. */
    (void)path;
    return 0;
}

// orig: 0x00ea967c
void PatchFilePkg::install_patch(const char* indexName)
{
    /* 原库流程: 读错误保护计数 -> 拼 "index1_%d" 索引名 -> 读索引 -> 校验两份索引一致
     * -> 按逗号切分逐条登记 -> 置 mEnabled. 该流程依赖在线更新子系统与索引二进制格式,
     * 归入后续子批(补丁与在线更新). 这里保持 mEnabled == false. */
    (void)indexName;
    readErrorProtectCount();
    logAt("ERROR: match_check index file fail", 0x4d, 2);
}

// orig: 0x00ea9270
bool PatchFilePkg::isFileExist(const char* name)
{
    if (!mEnabled || name == 0) {
        return false;
    }
    const std::string key = md5Hex(std::string(name));
    if (mEntries.find(key) == mEntries.end()) {
        return false;
    }
    logAt("patch_match isFileExist [%s] ", 0x101, 2);
    return true;
}

// orig: 0x00ea9e08
DataStream* PatchFilePkg::openFile(const char* name, bool readOnly)
{
    if (!mEnabled) {
        return 0;
    }
    if (!readOnly) {
        return 0;
    }
    if (name == 0) {
        return 0;
    }
    const std::string key = md5Hex(std::string(name));
    const std::map<std::string, PatchEntry>::const_iterator it = mEntries.find(key);
    if (it == mEntries.end()) {
        logAt("patch_match openFile [%s] ", 0xbf, 2);
        return 0;
    }
    const std::string path = absolutePath(it->second.path.c_str());
    FILE* file = std::fopen(path.c_str(), "rb");
    if (file == 0) {
        return 0;
    }
    if (it->second.mode == 1) {
        DataStream* stream = openFileStreamHandle(name, path.c_str(), file);
        if (stream != 0) {
            return stream;
        }
        std::fclose(file);
        return 0;
    }
    return new FileHandleDataStream(path, file);
}

}  /* namespace Ogre */
