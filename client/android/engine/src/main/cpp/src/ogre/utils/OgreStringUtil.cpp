#include "ogre/utils/OgreStringUtil.h"

#include <cstring>

namespace Ogre {

namespace {

/* init 的递推参数: 种子 0x00100001, 模数 0x002AAAAB, 乘数 0x7d, 加数 3.
 * 生成 5 组 256 项, hash 只用第 2 组(seed==1)与第 3 组(seed==2). */
const uint32_t kHashSeed = 0x00100001u;
const uint32_t kHashModulus = 0x002AAAABu;
const uint32_t kHashTableGroup = 256;

uint32_t gHashTable[5 * kHashTableGroup];
bool gHashTableReady = false;

uint32_t nextState(uint32_t state)
{
    return (state * 0x7du + 3u) % kHashModulus;
}

}  /* namespace */

// orig: 0x00eac2dc
void StringUtil::init()
{
    if (gHashTableReady) {
        return;
    }
    uint32_t state = kHashSeed;
    for (uint32_t i = 0; i < kHashTableGroup; ++i) {
        for (uint32_t group = 0; group < 5; ++group) {
            const uint32_t high = nextState(state);
            const uint32_t low = nextState(high);
            gHashTable[group * kHashTableGroup + i] = (high << 16) | (low & 0xffffu);
            state = low;
        }
    }
    gHashTableReady = true;
}

// orig: 0x00eac5e8
void StringUtil::trim(std::string& value)
{
    static const char* kSpace = " \t\r\n";
    const size_t first = value.find_first_not_of(kSpace);
    if (first == std::string::npos) {
        value.clear();
        return;
    }
    const size_t last = value.find_last_not_of(kSpace);
    value = value.substr(first, last - first + 1);
}

// orig: 0x00ead0c0
uint32_t StringUtil::hash(const char* text, int32_t seed, int32_t length)
{
    StringUtil::init();
    const uint32_t* table = gHashTable + (uint32_t)seed * kHashTableGroup;
    uint32_t h = 0x7fed7fedu;
    uint32_t g = 0xeeeeeeeeu;
    if (length < 0) {
        if (text == 0) {
            return h;
        }
        for (const unsigned char* p = (const unsigned char*)text; *p != 0; ++p) {
            h = (h + g) ^ table[*p];
            g = (uint32_t)(*p) + 3u + g * 0x21u + h;
        }
        return h;
    }
    if (length == 0 || text == 0) {
        return h;
    }
    for (int32_t i = 0; i < length; ++i) {
        const uint32_t c = (unsigned char)text[i];
        h = (h + g) ^ table[c];
        g = c + 3u + g * 0x21u + h;
    }
    return h;
}

uint32_t StringUtil::hash(const std::string& text, int32_t seed)
{
    return hash(text.c_str(), seed, (int32_t)text.size());
}

// orig: 0x00ea52f0
void validateFileName(char* out, uint32_t maxLength, const char* name)
{
    (void)maxLength;
    if (out == 0) {
        return;
    }
    if (name == 0) {
        out[0] = '\0';
        return;
    }
    const char* p = name;
    if (*p == '.' && (p[1] == '/' || p[1] == '\\')) {
        p += 2;
    }
    uint32_t written = 0;
    bool previousWasSeparator = false;
    for (; *p != '\0'; ++p) {
        const char c = *p;
        if (c == '/' || c == '\\') {
            if (!previousWasSeparator) {
                out[written++] = '/';
            }
            previousWasSeparator = true;
            continue;
        }
        out[written++] = c;
        previousWasSeparator = false;
    }
    out[written] = '\0';
}

}  /* namespace Ogre */
