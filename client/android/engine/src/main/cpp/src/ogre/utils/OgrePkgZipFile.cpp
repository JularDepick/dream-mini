#include "ogre/utils/OgrePkgZipFile.h"

#include <zlib.h>

#include <cstdio>
#include <cstring>
#include <vector>

#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreMd5.h"
#include "ogre/utils/OgreMemoryDataStream.h"
#include "ogre/utils/OgreMiniZip.h"

namespace Ogre {

namespace {

/* 16 字节周期异或密钥, 原库 vaddr 0x01AE8364, 紧跟 "N4Ogre10ZipFilePkgE" 之后. */
const unsigned char kConfuseKey[16] = {0xd6, 0x02, 0x08, 0x00, 0xf4, 0xfe, 0xff, 0x3f,
                                       0x01, 0x00, 0x00, 0x00, 0xd0, 0xca, 0x01, 0x00};

const uint32_t kMagicBinary = 0xffd9ffd8u;
const uint32_t kMagicThird = 0xffd9ffd9u;
const uint32_t kMagicText = 0xffd9ffd7u;

uint32_t readBigEndian32(const unsigned char* p)
{
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | (uint32_t)p[3];
}

/* 明文嗅探. 原库三分派之外没有明文分支, 明文靠"三魔数都不匹配 → 返回 0 → 调用方保留原流"
 * 落地; 这里再显式前置一次, 使意图可读, 且不改变任何输入的行为:
 * 明文首字节不可能是 0xFF, 因此不可能与三个 FF D9 魔数冲突. */
bool looksLikePlainPayload(const unsigned char* data, int32_t size)
{
    if (data == 0 || size <= 0) {
        return false;
    }
    const unsigned char c = data[0];
    /* '<'(xml/lua) '-' 'A'(KTX) 'O'(OggS) 'P'(PNG) 'R'(RIFF) '{' '[' '#' '\n' '\r' ' ' '\t' */
    if (c == '<' || c == '-' || c == 'A' || c == 'O' || c == 'P' || c == 'R' || c == '{' ||
        c == '[' || c == '#' || c == '\n' || c == '\r' || c == ' ' || c == '\t') {
        return true;
    }
    return false;
}

}  /* namespace */

// orig: 0x00eaaea8
void confuse(unsigned char* data, int32_t size)
{
    if (size <= 0) {
        return;
    }
    for (int32_t i = 0; i < size; ++i) {
        data[i] = (unsigned char)(data[i] ^ kConfuseKey[i % 16]);
    }
}

// orig: 0x00eab40c
DataStream* UnConfuse(unsigned char* data, int32_t size)
{
    if (data == 0 || size < 4) {
        return 0;
    }
    /* 装载层明文判定: 命中明文前缀直接交回调用方, 不做任何解密. */
    if (looksLikePlainPayload(data, size)) {
        return 0;
    }
    const uint32_t magic = readBigEndian32(data);
    if (magic == kMagicBinary) {
        int32_t bodyLength = size - 8;
        int32_t offset = 8;
        if (size - 4 <= 3) {
            bodyLength = size - 4;
            offset = 4;
        } else {
            const int32_t declared = (int32_t)readBigEndian32(data + 4);
            if (declared <= 0 || declared > size - 8) {
                bodyLength = size - 8;
                offset = 8;
            } else {
                confuse(data + 8, declared);
            }
        }
        if (bodyLength <= 0) {
            return 0;
        }
        MemoryDataStream* out = new MemoryDataStream((size_t)bodyLength);
        std::memcpy(out->getMemoryImage(), data + offset, (size_t)bodyLength);
        return out;
    }
    if (magic == kMagicThird) {
        confuse(data + 4, size - 4);
        MemoryDataStream* out = new MemoryDataStream((size_t)(size - 4));
        std::memcpy(out->getMemoryImage(), data + 4, (size_t)(size - 4));
        return out;
    }
    if (magic == kMagicText) {
        if (size - 4 <= 3) {
            return 0;
        }
        const int32_t declared = (int32_t)readBigEndian32(data + 4);
        const int32_t bodyLength = size - 8;
        confuse(data + 8, bodyLength);
        MemoryDataStream* out = new MemoryDataStream((size_t)declared);
        uLongf produced = (uLongf)declared;
        const int rc = ::uncompress((Bytef*)out->getMemoryImage(), &produced, data + 8,
                                   (uLong)bodyLength);
        if (rc == 0) {
            return out;
        }
        delete out;
        return 0;
    }
    return 0;
}

// orig: 0xeaaed8
ZipFilePkg::ZipFilePkg() : mArchive(0)
{
}

// orig: 0x00eab188
ZipFilePkg::~ZipFilePkg()
{
    close();
}

// orig: 0x00eab170
void ZipFilePkg::close()
{
    if (mArchive != 0) {
        mArchive->close();
        mArchive = 0;
    }
}

// orig: 0x00eac234
bool ZipFilePkg::open(const char* path, bool readOnly, const char* prefix)
{
    if (path == 0) {
        return false;
    }
    (void)readOnly;
    mZipPath = path;
    mArchive = zip::Archive::open(path);
    if (mArchive == 0) {
        /* 原库日志: "Cannot open zipfile: %s" (OgrePackageZipFile.cpp:97) */
        return false;
    }
    calFileDigest("META-INF/MANIFEST.MF", "classes.dex");
    if (prefix == 0) {
        initFileEntries("assets/");
    } else if (std::strcmp(prefix, "avatar") == 0) {
        initFileEntries("");
    } else {
        initFileEntries(prefix);
    }
    return true;
}

// orig: 0x00eaafe8
void ZipFilePkg::initFileEntries(const char* prefix)
{
    const size_t prefixLength = prefix == 0 ? 0 : std::strlen(prefix);
    mEntryLock.Lock();
    mEntries.clear();
    if (mArchive->goToFirstFile() == 0) {
        do {
            char name[256];
            zip::FileInfo info;
            if (mArchive->currentFileInfo(name, sizeof(name), &info) != 0) {
                break;
            }
            if (prefixLength != 0 && std::strncmp(prefix, name, prefixLength) != 0) {
                continue;
            }
            zip::FilePos pos;
            mArchive->filePos(pos);
            Entry entry;
            entry.filePosIndex = pos.index;
            entry.uncompressedSize = info.uncompressedSize;
            mEntries[name] = entry;
        } while (mArchive->goToNextFile() == 0);
    }
    mEntryLock.Unlock();
}

// orig: 0x00eab318
unsigned char* ZipFilePkg::getFileData(const char* name, int32_t& size)
{
    size = 0;
    if (mArchive->locateFile(name, 2) != 0) {
        return 0;
    }
    if (mArchive->openCurrentFile() != 0) {
        return 0;
    }
    zip::FileInfo info;
    if (mArchive->currentFileInfo(0, 0, &info) != 0 || info.uncompressedSize == 0) {
        mArchive->closeCurrentFile();
        return 0;
    }
    unsigned char* buffer = (unsigned char*)allocBytes(info.uncompressedSize);
    const int32_t got = mArchive->readCurrentFile(buffer, info.uncompressedSize);
    if (got == (int32_t)info.uncompressedSize) {
        mArchive->closeCurrentFile();
        size = got;
        return buffer;
    }
    mArchive->closeCurrentFile();
    freeBytes(buffer);
    return 0;
}

// orig: 0x00eab568
DataStream* ZipFilePkg::openFile(const char* name, bool readOnly)
{
    (void)readOnly;
    if (name == 0) {
        return 0;
    }
    if (FileManager::getSingleton().isPathBlocked(name)) {
        return 0;
    }
    /* 原库先按 mZipPath + name 归一化后查哈希桶, 未命中再用 "maindata/" + md5(小写名) 兜底.
     * 这里用等价的字符串键查表, 兜底键按同一规则计算. */
    std::string key = mZipPath;
    key += name;
    mEntryLock.Lock();
    std::map<std::string, Entry>::iterator it = mEntries.find(key);
    if (it == mEntries.end()) {
        std::string lower(name);
        for (size_t i = 0; i < lower.size(); ++i) {
            char c = lower[i];
            if (c >= 'A' && c <= 'Z') {
                lower[i] = (char)(c + 32);
            }
        }
        /* 兜底键: "maindata/" + md5hex(小写名). md5 见 OgreMd5. */
        std::string digest = md5Hex(lower);
        std::string fallback("maindata/");
        fallback += digest;
        it = mEntries.find(fallback);
    }
    if (it == mEntries.end()) {
        mEntryLock.Unlock();
        return 0;
    }
    const Entry entry = it->second;
    mEntryLock.Unlock();

    zip::FilePos pos;
    pos.index = entry.filePosIndex;
    if (mArchive->goToFilePos(pos) != 0) {
        return 0;
    }
    if (mArchive->openCurrentFile() != 0) {
        /* 原库日志: "unzOpenCurrentFile failed." (OgrePackageZipFile.cpp:497) */
        return 0;
    }
    MemoryDataStream* memory = new MemoryDataStream((size_t)entry.uncompressedSize);
    const int32_t got = mArchive->readCurrentFile(memory->getMemoryImage(), entry.uncompressedSize);
    if (got == 0 || got == (int32_t)entry.uncompressedSize) {
        DataStream* decoded = UnConfuse((unsigned char*)memory->getMemoryImage(), got);
        DataStream* result = decoded != 0 ? decoded : memory;
        if (decoded != 0) {
            delete memory;
        }
        mArchive->closeCurrentFile();
        return result;
    }
    /* 原库日志: "the file size is wrong." (OgrePackageZipFile.cpp:505) */
    delete memory;
    mArchive->closeCurrentFile();
    return 0;
}

// orig: 0x00eaac40
bool ZipFilePkg::isFileExist(const char* name)
{
    if (name == 0) {
        return false;
    }
    std::string key = mZipPath;
    key += name;
    mEntryLock.Lock();
    const bool found = mEntries.find(key) != mEntries.end();
    mEntryLock.Unlock();
    return found;
}

// orig: 0x00eabe74
void ZipFilePkg::calFileDigest(const char* manifestName, const char* dexName)
{
    (void)dexName;
    mDigests.clear();
    if (manifestName == 0) {
        return;
    }
    int32_t size = 0;
    unsigned char* data = getFileData(manifestName, size);
    if (data == 0) {
        return;
    }
    /* 逐行解析 "Name: <entry>" 与 "SHA1-Digest: <base64>" 两栏, 只留 png / ogg / meng.sdk.dat. */
    std::string text((const char*)data, (size_t)size);
    freeBytes(data);
    std::string pendingName;
    size_t pos = 0;
    while (pos < text.size()) {
        size_t end = text.find_first_of("\r\n", pos);
        if (end == std::string::npos) {
            end = text.size();
        }
        const std::string line = text.substr(pos, end - pos);
        pos = end + 1;
        const size_t colon = line.find(':');
        if (colon == std::string::npos) {
            continue;
        }
        std::string field = line.substr(0, colon);
        std::string value = line.substr(colon + 1);
        const size_t firstNonSpace = value.find_first_not_of(' ');
        value = firstNonSpace == std::string::npos ? std::string() : value.substr(firstNonSpace);
        if (field == "Name") {
            pendingName = value;
        } else if (field == "SHA1-Digest" && !pendingName.empty()) {
            const size_t dot = pendingName.find_last_of('.');
            bool keep = false;
            if (dot != std::string::npos) {
                const std::string ext = pendingName.substr(dot + 1);
                keep = (ext == "png" || ext == "ogg");
            }
            if (!keep && pendingName == "meng.sdk.dat") {
                keep = true;
            }
            if (keep) {
                mDigests[pendingName] = value;
            }
        }
    }
}

}  /* namespace Ogre */
