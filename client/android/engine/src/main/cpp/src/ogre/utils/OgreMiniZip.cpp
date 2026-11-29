#include "ogre/utils/OgreMiniZip.h"

#include <zlib.h>

#include <cstdio>
#include <cstring>

namespace Ogre {
namespace zip {

namespace {

const uint32_t kLocalHeaderSignature = 0x04034b50u;
const uint32_t kCentralHeaderSignature = 0x02014b50u;
const uint32_t kEndOfCentralSignature = 0x06054b50u;
const uint32_t kMethodStored = 0;
const uint32_t kMethodDeflate = 8;

uint32_t readU32(const unsigned char* p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

uint16_t readU16(const unsigned char* p)
{
    return (uint16_t)((uint32_t)p[0] | ((uint32_t)p[1] << 8));
}

bool nameMatches(const char* a, const char* b, int32_t caseSensitivity)
{
    if (caseSensitivity != 0) {
        return std::strcmp(a, b) == 0;
    }
    while (*a != '\0' && *b != '\0') {
        char ca = *a;
        char cb = *b;
        if (ca >= 'A' && ca <= 'Z') {
            ca = (char)(ca + 32);
        }
        if (cb >= 'A' && cb <= 'Z') {
            cb = (char)(cb + 32);
        }
        if (ca != cb) {
            return false;
        }
        ++a;
        ++b;
    }
    return *a == '\0' && *b == '\0';
}

}  /* namespace */

Archive::Archive()
    : mCursor(0), mDataOffset(0), mDataRemaining(0), mEntryOpen(false)
{
}

Archive::~Archive()
{
}

Archive* Archive::open(const char* path)
{
    if (path == 0) {
        return 0;
    }
    Archive* archive = new Archive();
    if (!archive->loadCentralDirectory(path)) {
        delete archive;
        return 0;
    }
    archive->mPath = path;
    return archive;
}

void Archive::close()
{
    delete this;
}

bool Archive::loadCentralDirectory(const char* path)
{
    FILE* fp = std::fopen(path, "rb");
    if (fp == 0) {
        return false;
    }
    std::fseek(fp, 0, SEEK_END);
    const long total = std::ftell(fp);
    if (total < 22) {
        std::fclose(fp);
        return false;
    }
    /* 尾部 64KB 内倒着找 EOCD 签名, 兼容带注释的包. */
    const long window = total > 65557 ? 65557 : total;
    std::vector<unsigned char> tail((size_t)window);
    std::fseek(fp, total - window, SEEK_SET);
    if (std::fread(&tail[0], 1, (size_t)window, fp) != (size_t)window) {
        std::fclose(fp);
        return false;
    }
    long eocd = -1;
    for (long i = window - 22; i >= 0; --i) {
        if (readU32(&tail[(size_t)i]) == kEndOfCentralSignature) {
            eocd = i;
            break;
        }
    }
    if (eocd < 0) {
        std::fclose(fp);
        return false;
    }
    const uint32_t entryCount = readU16(&tail[(size_t)eocd + 10]);
    const uint32_t centralOffset = readU32(&tail[(size_t)eocd + 16]);
    std::fseek(fp, (long)centralOffset, SEEK_SET);
    mEntries.clear();
    mEntries.reserve(entryCount);
    for (uint32_t i = 0; i < entryCount; ++i) {
        unsigned char head[46];
        if (std::fread(head, 1, sizeof(head), fp) != sizeof(head)) {
            break;
        }
        if (readU32(head) != kCentralHeaderSignature) {
            break;
        }
        FileInfo info;
        info.method = readU16(&head[10]);
        info.crc32 = readU32(&head[16]);
        info.compressedSize = readU32(&head[20]);
        info.uncompressedSize = readU32(&head[24]);
        const uint32_t nameLength = readU16(&head[28]);
        const uint32_t extraLength = readU16(&head[30]);
        const uint32_t commentLength = readU16(&head[32]);
        info.localHeaderOffset = readU32(&head[42]);
        std::vector<char> name(nameLength + 1);
        if (nameLength != 0 && std::fread(&name[0], 1, nameLength, fp) != nameLength) {
            break;
        }
        name[nameLength] = '\0';
        info.name.assign(&name[0], nameLength);
        if (extraLength + commentLength != 0) {
            std::fseek(fp, (long)(extraLength + commentLength), SEEK_CUR);
        }
        mEntries.push_back(info);
    }
    std::fclose(fp);
    mCursor = 0;
    return !mEntries.empty();
}

int32_t Archive::globalInfo(uint32_t& entryCount) const
{
    entryCount = (uint32_t)mEntries.size();
    return 0;
}

int32_t Archive::goToFirstFile()
{
    if (mEntries.empty()) {
        return -1;
    }
    mCursor = 0;
    return 0;
}

int32_t Archive::goToNextFile()
{
    if (mCursor + 1 >= mEntries.size()) {
        return -1;
    }
    mCursor += 1;
    return 0;
}

int32_t Archive::currentFileInfo(char* name, uint32_t nameLength, FileInfo* info)
{
    if (mCursor >= mEntries.size()) {
        return -1;
    }
    const FileInfo& entry = mEntries[mCursor];
    if (name != 0 && nameLength != 0) {
        const size_t copied = entry.name.size() < (size_t)(nameLength - 1) ? entry.name.size()
                                                                          : (size_t)(nameLength - 1);
        std::memcpy(name, entry.name.data(), copied);
        name[copied] = '\0';
    }
    if (info != 0) {
        *info = entry;
    }
    return 0;
}

int32_t Archive::filePos(FilePos& pos) const
{
    pos.index = mCursor;
    return 0;
}

int32_t Archive::goToFilePos(const FilePos& pos)
{
    if (pos.index >= mEntries.size()) {
        return -1;
    }
    mCursor = pos.index;
    return 0;
}

int32_t Archive::locateFile(const char* name, int32_t caseSensitivity)
{
    if (name == 0) {
        return -1;
    }
    for (size_t i = 0; i < mEntries.size(); ++i) {
        if (nameMatches(mEntries[i].name.c_str(), name, caseSensitivity)) {
            mCursor = (uint32_t)i;
            return 0;
        }
    }
    return -1;
}

int32_t Archive::openCurrentFile()
{
    if (mCursor >= mEntries.size()) {
        return -1;
    }
    const FileInfo& entry = mEntries[mCursor];
    FILE* fp = std::fopen(mPath.c_str(), "rb");
    if (fp == 0) {
        return -1;
    }
    std::fseek(fp, (long)entry.localHeaderOffset, SEEK_SET);
    unsigned char head[30];
    if (std::fread(head, 1, sizeof(head), fp) != sizeof(head) ||
        readU32(head) != kLocalHeaderSignature) {
        std::fclose(fp);
        return -1;
    }
    const uint32_t nameLength = readU16(&head[26]);
    const uint32_t extraLength = readU16(&head[28]);
    mDataOffset = entry.localHeaderOffset + 30 + nameLength + extraLength;
    mDataRemaining = entry.compressedSize;
    std::fclose(fp);
    mEntryOpen = true;
    return 0;
}

int32_t Archive::readCurrentFile(void* buf, uint32_t length)
{
    if (!mEntryOpen) {
        return -1;
    }
    if (length == 0) {
        return 0;
    }
    uint32_t produced = 0;
    if (!inflateCurrent(buf, length, produced)) {
        return -1;
    }
    mDataRemaining = produced < mDataRemaining ? mDataRemaining - produced : 0;
    return (int32_t)produced;
}

bool Archive::inflateCurrent(void* buf, uint32_t length, uint32_t& produced)
{
    produced = 0;
    if (mCursor >= mEntries.size()) {
        return false;
    }
    const FileInfo& entry = mEntries[mCursor];
    FILE* fp = std::fopen(mPath.c_str(), "rb");
    if (fp == 0) {
        return false;
    }
    if (entry.method == kMethodStored) {
        std::fseek(fp, (long)mDataOffset, SEEK_SET);
        const size_t got = std::fread(buf, 1, length, fp);
        std::fclose(fp);
        produced = (uint32_t)got;
        return true;
    }
    if (entry.method != kMethodDeflate) {
        std::fclose(fp);
        return false;
    }
    /* raw inflate: windowBits 取负值, 与 minizip 的处理一致. */
    std::fseek(fp, (long)mDataOffset, SEEK_SET);
    z_stream stream;
    std::memset(&stream, 0, sizeof(stream));
    if (::inflateInit2(&stream, -MAX_WBITS) != Z_OK) {
        std::fclose(fp);
        return false;
    }
    unsigned char chunk[8192];
    uint32_t remaining = entry.compressedSize;
    uint32_t written = 0;
    bool ok = true;
    while (written < length) {
        if (stream.avail_in == 0) {
            if (remaining == 0) {
                break;
            }
            const size_t want = remaining < sizeof(chunk) ? remaining : sizeof(chunk);
            const size_t got = std::fread(chunk, 1, want, fp);
            if (got == 0) {
                break;
            }
            remaining -= (uint32_t)got;
            stream.next_in = chunk;
            stream.avail_in = (uInt)got;
        }
        stream.next_out = (Bytef*)buf + written;
        stream.avail_out = (uInt)(length - written);
        const int rc = ::inflate(&stream, Z_SYNC_FLUSH);
        written = (uint32_t)(stream.next_out - (Bytef*)buf);
        if (rc == Z_STREAM_END) {
            break;
        }
        if (rc != Z_OK) {
            ok = false;
            break;
        }
    }
    ::inflateEnd(&stream);
    std::fclose(fp);
    produced = written;
    return ok;
}

int32_t Archive::closeCurrentFile()
{
    mEntryOpen = false;
    mDataRemaining = 0;
    return 0;
}

}  /* namespace zip */
}  /* namespace Ogre */
