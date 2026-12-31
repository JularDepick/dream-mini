#include "ogre/utils/OgreDataStream.h"

#include <cstring>

namespace Ogre {

namespace {

/* 原库用 strchr 在一段可写缓冲里找分隔符, 这里保持同样的字节语义. */
const char* findChar(const char* s, int c)
{
    return std::strchr(s, c);
}

}  /* namespace */

DataStream::DataStream() : mSize(0)
{
}

DataStream::DataStream(const std::string& name, size_t size) : mName(name), mSize(size)
{
}

DataStream::~DataStream()
{
}

// orig: 0x00ea00b4
size_t DataStream::size() const
{
    return mSize;
}

// orig: 0x00ea00b8
bool DataStream::isCustomImage() const
{
    return false;
}

size_t DataStream::read(void* buf, size_t count)
{
    (void)buf;
    (void)count;
    return 0;
}

size_t DataStream::write(const void* buf, size_t count)
{
    (void)buf;
    (void)count;
    return 0;
}

void DataStream::skip(int32_t offset)
{
    (void)offset;
}

void DataStream::seek(size_t pos)
{
    (void)pos;
}

size_t DataStream::tell() const
{
    return 0;
}

bool DataStream::eof() const
{
    return true;
}

void DataStream::close() {
    /* 基类无缓冲可关闭; 原库无独立符号, 按纯虚派生点语义明确拦截非法调用. */
    __builtin_trap();
}

void* DataStream::getMemoryImage()
{
    return 0;
}

/* 逐块读到分隔符为止; 找不到就整块丢弃并继续, 与原库一致.
 * 原库块长固定 0x7f, 并在读回退时用 (found + 1 - block) - n 计算偏移. */
// orig: 0x00ea01c4
size_t DataStream::skipLine(const char* delim)
{
    char block[128];
    size_t total = 0;
    for (;;) {
        const size_t n = read(block, 0x7f);
        if (n == 0) {
            return total;
        }
        block[n] = '\0';
        const char* found = findChar(block, *delim);
        if (found != 0) {
            const size_t back = (size_t)((found + 1) - block);
            skip((int32_t)(n - back));
            return total + (size_t)(found - block) + 1;
        }
        total += n;
    }
}

// orig: 0x00ea03f4
size_t DataStream::readLine(char* buf, size_t maxLength, const char* delim)
{
    const bool hasNewline = findChar(delim, '\n') != 0;
    char block[128];
    size_t written = 0;
    size_t want = maxLength < 0x80 ? maxLength : 0x7f;
    if (want == 0) {
        if (buf != 0) {
            buf[0] = '\0';
        }
        return 0;
    }
    for (;;) {
        const size_t n = read(block, want);
        if (n == 0) {
            break;
        }
        block[n] = '\0';
        const char* found = findChar(block, *delim);
        if (found != 0) {
            const size_t back = (size_t)((found + 1) - block);
            skip((int32_t)(n - back));
            if (buf != 0) {
                std::memcpy(buf + written, block, (size_t)(found - block));
            }
            written += (size_t)(found - block);
            if (written != 0 && hasNewline) {
                char* last = buf + written - 1;
                if (*last == '\r') {
                    buf[written - 1] = '\0';
                    return written - 1;
                }
            }
            buf[written] = '\0';
            return written;
        }
        if (buf != 0) {
            std::memcpy(buf + written, block, (size_t)(found - block));
        }
        written += n;
        const size_t left = maxLength - written;
        if (left >= 0x80) {
            want = 0x7f;
        } else {
            want = left;
        }
        if (want == 0) {
            break;
        }
    }
    if (buf != 0) {
        buf[written] = '\0';
    }
    return written;
}

// orig: 0x00ea06d8
std::string DataStream::getLine(bool trimAfter)
{
    std::string out;
    char block[128];
    bool gotNewline = false;
    do {
        const size_t n = read(block, 0x7f);
        if (n == 0) {
            break;
        }
        block[n] = '\0';
        char* found = (char*)findChar(block, '\n');
        if (found != 0) {
            const size_t back = (size_t)((found + 1) - block);
            skip((int32_t)(n - back));
            *found = '\0';
            gotNewline = true;
        }
        out += block;
    } while (!gotNewline);

    if (!out.empty() && out[out.size() - 1] == '\r') {
        out.erase(out.size() - 1);
    }
    if (trimAfter) {
        /* 原库走 Ogre::StringUtil::trim(两侧). */
        const char* kSpace = " \t\r\n";
        const size_t first = out.find_first_not_of(kSpace);
        if (first == std::string::npos) {
            out.clear();
        } else {
            const size_t last = out.find_last_not_of(kSpace);
            out = out.substr(first, last - first + 1);
        }
    }
    return out;
}

// orig: 0x00ea07dc
std::string DataStream::getAsString()
{
    const size_t total = size();
    std::string out;
    out.resize(total + 1);
    seek(0);
    read(&out[0], total);
    out.resize(total);
    return out;
}

}  /* namespace Ogre */
