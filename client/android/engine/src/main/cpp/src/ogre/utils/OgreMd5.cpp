#include "ogre/utils/OgreMd5.h"

#include <cstring>

namespace Ogre {

namespace {

const uint32_t kShift[64] = {7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22,
                             5, 9,  14, 20, 5, 9,  14, 20, 5, 9,  14, 20, 5, 9,  14, 20,
                             4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23,
                             6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21};

const uint32_t kTable[64] = {
    0xd76aa478u, 0xe8c7b756u, 0x242070dbu, 0xc1bdceeeu, 0xf57c0fafu, 0x4787c62au, 0xa8304613u,
    0xfd469501u, 0x698098d8u, 0x8b44f7afu, 0xffff5bb1u, 0x895cd7beu, 0x6b901122u, 0xfd987193u,
    0xa679438eu, 0x49b40821u, 0xf61e2562u, 0xc040b340u, 0x265e5a51u, 0xe9b6c7aau, 0xd62f105du,
    0x02441453u, 0xd8a1e681u, 0xe7d3fbc8u, 0x21e1cde6u, 0xc33707d6u, 0xf4d50d87u, 0x455a14edu,
    0xa9e3e905u, 0xfcefa3f8u, 0x676f02d9u, 0x8d2a4c8au, 0xfffa3942u, 0x8771f681u, 0x6d9d6122u,
    0xfde5380cu, 0xa4beea44u, 0x4bdecfa9u, 0xf6bb4b60u, 0xbebfbc70u, 0x289b7ec6u, 0xeaa127fau,
    0xd4ef3085u, 0x04881d05u, 0xd9d4d039u, 0xe6db99e5u, 0x1fa27cf8u, 0xc4ac5665u, 0xf4292244u,
    0x432aff97u, 0xab9423a7u, 0xfc93a039u, 0x655b59c3u, 0x8f0ccc92u, 0xffeff47du, 0x85845dd1u,
    0x6fa87e4fu, 0xfe2ce6e0u, 0xa3014314u, 0x4e0811a1u, 0xf7537e82u, 0xbd3af235u, 0x2ad7d2bbu,
    0xeb86d391u};

inline uint32_t rotateLeft(uint32_t value, int bits)
{
    return (value << bits) | (value >> (32 - bits));
}

}  /* namespace */

Md5Context::Md5Context()
    : mBitCount(0), mBufferUsed(0)
{
    begin();
}

// orig: 0x00eab9c4
void Md5Context::begin()
{
    mState[0] = 0x67452301u;
    mState[1] = 0xefcdab89u;
    mState[2] = 0x98badcfeu;
    mState[3] = 0x10325476u;
    mBitCount = 0;
    mBufferUsed = 0;
    std::memset(mBuffer, 0, sizeof(mBuffer));
}

void Md5Context::transform(const unsigned char block[64])
{
    uint32_t words[16];
    for (int i = 0; i < 16; ++i) {
        words[i] = (uint32_t)block[i * 4] | ((uint32_t)block[i * 4 + 1] << 8) |
                   ((uint32_t)block[i * 4 + 2] << 16) | ((uint32_t)block[i * 4 + 3] << 24);
    }
    uint32_t a = mState[0];
    uint32_t b = mState[1];
    uint32_t c = mState[2];
    uint32_t d = mState[3];
    for (int i = 0; i < 64; ++i) {
        uint32_t f = 0;
        int g = 0;
        if (i < 16) {
            f = (b & c) | (~b & d);
            g = i;
        } else if (i < 32) {
            f = (d & b) | (~d & c);
            g = (5 * i + 1) & 15;
        } else if (i < 48) {
            f = b ^ c ^ d;
            g = (3 * i + 5) & 15;
        } else {
            f = c ^ (b | ~d);
            g = (7 * i) & 15;
        }
        const uint32_t tmp = d;
        d = c;
        c = b;
        b = b + rotateLeft(a + f + kTable[i] + words[g], (int)kShift[i]);
        a = tmp;
    }
    mState[0] += a;
    mState[1] += b;
    mState[2] += c;
    mState[3] += d;
}

// orig: 0x00eaba0c
void Md5Context::append(const void* data, size_t length)
{
    const unsigned char* bytes = (const unsigned char*)data;
    mBitCount += (uint64_t)length * 8u;
    while (length != 0) {
        const size_t room = 64 - mBufferUsed;
        const size_t take = length < room ? length : room;
        std::memcpy(mBuffer + mBufferUsed, bytes, take);
        mBufferUsed += take;
        bytes += take;
        length -= take;
        if (mBufferUsed == 64) {
            transform(mBuffer);
            mBufferUsed = 0;
        }
    }
}

// orig: 0x00eabb44
void Md5Context::end(unsigned char digest[16])
{
    const uint64_t bitCount = mBitCount;
    unsigned char pad[72];
    std::memset(pad, 0, sizeof(pad));
    pad[0] = 0x80;
    size_t padLength = (mBufferUsed < 56) ? (56 - mBufferUsed) : (120 - mBufferUsed);
    unsigned char tail[8];
    for (int i = 0; i < 8; ++i) {
        tail[i] = (unsigned char)((bitCount >> (8 * i)) & 0xff);
    }
    append(pad, padLength);
    append(tail, 8);
    for (int i = 0; i < 4; ++i) {
        digest[i * 4] = (unsigned char)(mState[i] & 0xff);
        digest[i * 4 + 1] = (unsigned char)((mState[i] >> 8) & 0xff);
        digest[i * 4 + 2] = (unsigned char)((mState[i] >> 16) & 0xff);
        digest[i * 4 + 3] = (unsigned char)((mState[i] >> 24) & 0xff);
    }
}

// orig: 0x00eabbcc
void Md5Context::toHex(std::string& out, const unsigned char digest[16])
{
    static const char* kHex = "0123456789abcdef";
    out.clear();
    out.reserve(32);
    for (int i = 0; i < 16; ++i) {
        out.push_back(kHex[(digest[i] >> 4) & 0xf]);
        out.push_back(kHex[digest[i] & 0xf]);
    }
}

std::string md5Hex(const std::string& text)
{
    Md5Context context;
    context.append(text.data(), text.size());
    unsigned char digest[16];
    context.end(digest);
    std::string out;
    Md5Context::toHex(out, digest);
    return out;
}

}  /* namespace Ogre */
