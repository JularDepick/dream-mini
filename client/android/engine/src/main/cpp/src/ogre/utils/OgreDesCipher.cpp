#include "ogre/utils/OgreDesCipher.h"

#include <cstring>

namespace Ogre {

namespace {

/* 标准 DES 八张表, 与参考实现 des_block 0x00F05A3C 内嵌表逐项一致. */
const uint8_t kIp[64] = {58, 50, 42, 34, 26, 18, 10, 2, 60, 52, 44, 36, 28, 20, 12, 4,
                         62, 54, 46, 38, 30, 22, 14, 6, 64, 56, 48, 40, 32, 24, 16, 8,
                         57, 49, 41, 33, 25, 17, 9, 1, 59, 51, 43, 35, 27, 19, 11, 3,
                         61, 53, 45, 37, 29, 21, 13, 5, 63, 55, 47, 39, 31, 23, 15, 7};

const uint8_t kFp[64] = {40, 8, 48, 16, 56, 24, 64, 32, 39, 7, 47, 15, 55, 23, 63, 31,
                         38, 6, 46, 14, 54, 22, 62, 30, 37, 5, 45, 13, 53, 21, 61, 29,
                         36, 4, 44, 12, 52, 20, 60, 28, 35, 3, 43, 11, 51, 19, 59, 27,
                         34, 2, 42, 10, 50, 18, 58, 26, 33, 1, 41, 9, 49, 17, 57, 25};

const uint8_t kE[48] = {32, 1,  2,  3,  4,  5,  4,  5,  6,  7,  8,  9,  8,  9,  10, 11,
                        12, 13, 12, 13, 14, 15, 16, 17, 16, 17, 18, 19, 20, 21, 20, 21,
                        22, 23, 24, 25, 24, 25, 26, 27, 28, 29, 28, 29, 30, 31, 32, 1};

const uint8_t kP[32] = {16, 7, 20, 21, 29, 12, 28, 17, 1,  15, 23, 26, 5,  18, 31, 10,
                        2,  8, 24, 14, 32, 27, 3,  9,  19, 13, 30, 6,  22, 11, 4,  25};

const uint8_t kPc1[56] = {57, 49, 41, 33, 25, 17, 9,  1,  58, 50, 42, 34, 26, 18, 10, 2,
                          59, 51, 43, 35, 27, 19, 11, 3,  60, 52, 44, 36, 63, 55, 47, 39,
                          31, 23, 15, 7,  62, 54, 46, 38, 30, 22, 14, 6,  61, 53, 45, 37,
                          29, 21, 13, 5,  28, 20, 12, 4};

const uint8_t kPc2[48] = {14, 17, 11, 24, 1,  5,  3,  28, 15, 6,  21, 10, 23, 19, 12, 4,
                          26, 8,  16, 7,  27, 20, 13, 2,  41, 52, 31, 37, 47, 55, 30, 40,
                          51, 45, 33, 48, 44, 49, 39, 56, 34, 53, 46, 42, 50, 36, 29, 32};

const uint8_t kShifts[16] = {1, 1, 2, 2, 2, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 1};

/* S 盒展平为 512 项, 索引 = 盒号*64 + 行*16 + 列. */
const uint8_t kSbox[512] = {
    14, 4,  13, 1,  2,  15, 11, 8,  3,  10, 6,  12, 5,  9,  0,  7,
    0,  15, 7,  4,  14, 2,  13, 1,  10, 6,  12, 11, 9,  5,  3,  8,
    4,  1,  14, 8,  13, 6,  2,  11, 15, 12, 9,  7,  3,  10, 5,  0,
    15, 12, 8,  2,  4,  9,  1,  7,  5,  11, 3,  14, 10, 0,  6,  13,
    15, 1,  8,  14, 6,  11, 3,  4,  9,  7,  2,  13, 12, 0,  5,  10,
    3,  13, 4,  7,  15, 2,  8,  14, 12, 0,  1,  10, 6,  9,  11, 5,
    0,  14, 7,  11, 10, 4,  13, 1,  5,  8,  12, 6,  9,  3,  2,  15,
    13, 8,  10, 1,  3,  15, 4,  2,  11, 6,  7,  12, 0,  5,  14, 9,
    10, 0,  9,  14, 6,  3,  15, 5,  1,  13, 12, 7,  11, 4,  2,  8,
    13, 7,  0,  9,  3,  4,  6,  10, 2,  8,  5,  14, 12, 11, 15, 1,
    13, 6,  4,  9,  8,  15, 3,  0,  11, 1,  2,  12, 5,  10, 14, 7,
    1,  10, 13, 0,  6,  9,  8,  7,  4,  15, 14, 3,  11, 5,  2,  12,
    7,  13, 14, 3,  0,  6,  9,  10, 1,  2,  8,  5,  11, 12, 4,  15,
    13, 8,  11, 5,  6,  15, 0,  3,  4,  7,  2,  12, 1,  10, 14, 9,
    10, 6,  9,  0,  12, 11, 7,  13, 15, 1,  3,  14, 5,  2,  8,  4,
    3,  15, 0,  6,  10, 1,  13, 8,  9,  4,  5,  11, 12, 7,  2,  14,
    2,  12, 4,  1,  7,  10, 11, 6,  8,  5,  3,  15, 13, 0,  14, 9,
    14, 11, 2,  12, 4,  7,  13, 1,  5,  0,  15, 10, 3,  9,  8,  6,
    4,  2,  1,  11, 10, 13, 7,  8,  15, 9,  12, 5,  6,  3,  0,  14,
    11, 8,  12, 7,  1,  14, 2,  13, 6,  15, 0,  9,  10, 4,  5,  3,
    12, 1,  10, 15, 9,  2,  6,  8,  0,  13, 3,  4,  14, 7,  5,  11,
    10, 15, 4,  2,  7,  12, 9,  5,  6,  1,  13, 14, 0,  11, 3,  8,
    9,  14, 15, 5,  2,  8,  12, 3,  7,  0,  4,  10, 1,  13, 11, 6,
    4,  3,  2,  12, 9,  5,  15, 10, 11, 14, 1,  7,  6,  0,  8,  13,
    4,  11, 2,  14, 15, 0,  8,  13, 3,  12, 9,  7,  5,  10, 6,  1,
    13, 0,  11, 7,  4,  9,  1,  10, 14, 3,  5,  12, 2,  15, 8,  6,
    1,  4,  11, 13, 12, 3,  7,  14, 10, 15, 6,  8,  0,  5,  9,  2,
    6,  11, 13, 8,  1,  4,  10, 7,  9,  5,  0,  15, 14, 2,  3,  12,
    13, 2,  8,  4,  6,  15, 11, 1,  10, 9,  3,  14, 5,  0,  12, 7,
    1,  15, 13, 8,  10, 3,  7,  4,  12, 5,  6,  11, 0,  14, 9,  2,
    7,  11, 4,  1,  9,  12, 14, 2,  0,  6,  10, 13, 15, 3,  5,  8,
    2,  1,  14, 7,  4,  10, 8,  13, 15, 12, 9,  0,  3,  5,  6,  11};

void bytesToBits(const unsigned char* data, size_t bytes, uint32_t* bits)
{
    for (size_t k = 0; k < bytes * 8; ++k) {
        bits[k] = (uint32_t)((data[k >> 3] >> (k & 7)) & 1u);
    }
}

void bitsToBytes(const uint32_t* bits, size_t bytes, unsigned char* data)
{
    for (size_t b = 0; b < bytes; ++b) {
        data[b] = 0;
    }
    for (size_t k = 0; k < bytes * 8; ++k) {
        if (bits[k] != 0) {
            data[k >> 3] = (unsigned char)(data[k >> 3] | (1u << (k & 7)));
        }
    }
}

/* 表项从 1 起编号, out[i] = in[table[i] - 1]. */
void permute(const uint32_t* in, const uint8_t* table, size_t count, uint32_t* out)
{
    for (size_t i = 0; i < count; ++i) {
        out[i] = in[table[i] - 1];
    }
}

void buildSchedule(const unsigned char key8[8], uint32_t schedule[32][48])
{
    uint32_t bits[64];
    bytesToBits(key8, 8, bits);
    uint32_t permuted[56];
    permute(bits, kPc1, 56, permuted);
    uint32_t c[28];
    uint32_t d[28];
    for (int i = 0; i < 28; ++i) {
        c[i] = permuted[i];
        d[i] = permuted[28 + i];
    }
    for (int round = 0; round < 16; ++round) {
        const int shift = kShifts[round];
        uint32_t rotated[28];
        for (int i = 0; i < 28; ++i) {
            rotated[i] = c[(i + shift) % 28];
        }
        for (int i = 0; i < 28; ++i) {
            c[i] = rotated[i];
            rotated[i] = d[(i + shift) % 28];
        }
        for (int i = 0; i < 28; ++i) {
            d[i] = rotated[i];
        }
        uint32_t joined[56];
        for (int i = 0; i < 28; ++i) {
            joined[i] = c[i];
            joined[28 + i] = d[i];
        }
        permute(joined, kPc2, 48, schedule[round]);
    }
}

/* 对应参考实现 des_f 0x00F057A8. */
void roundFunction(const uint32_t* right, const uint32_t* sub, uint32_t* out)
{
    uint32_t expanded[48];
    permute(right, kE, 48, expanded);
    for (int i = 0; i < 48; ++i) {
        expanded[i] ^= sub[i];
    }
    uint32_t sboxed[32];
    for (int group = 0; group < 8; ++group) {
        const uint32_t* six = expanded + group * 6;
        const int row = (int)(six[0] * 2 + six[5]);
        const int col = (int)(six[1] * 8 + six[2] * 4 + six[3] * 2 + six[4]);
        const uint32_t value = kSbox[group * 64 + row * 16 + col];
        sboxed[group * 4 + 0] = value & 1u;
        sboxed[group * 4 + 1] = (value >> 1) & 1u;
        sboxed[group * 4 + 2] = (value >> 2) & 1u;
        sboxed[group * 4 + 3] = (value >> 3) & 1u;
    }
    permute(sboxed, kP, 32, out);
}

/* 对应参考实现 des_block 0x00F05A3C: 末置换作用在 (L || R) 上, 不做左右交换. */
void desBlock(const unsigned char block8[8], const uint32_t schedule[32][48], bool decrypt,
              unsigned char out8[8])
{
    uint32_t bits[64];
    bytesToBits(block8, 8, bits);
    uint32_t permuted[64];
    permute(bits, kIp, 64, permuted);
    uint32_t left[32];
    uint32_t right[32];
    for (int i = 0; i < 32; ++i) {
        left[i] = permuted[i];
        right[i] = permuted[32 + i];
    }
    for (int step = 0; step < 16; ++step) {
        const int round = decrypt ? (15 - step) : step;
        if (!decrypt) {
            uint32_t t[32];
            roundFunction(right, schedule[round], t);
            for (int i = 0; i < 32; ++i) {
                const uint32_t nextRight = t[i] ^ left[i];
                left[i] = right[i];
                right[i] = nextRight;
            }
        } else {
            uint32_t t[32];
            roundFunction(left, schedule[round], t);
            for (int i = 0; i < 32; ++i) {
                const uint32_t nextLeft = t[i] ^ right[i];
                right[i] = left[i];
                left[i] = nextLeft;
            }
        }
    }
    uint32_t joined[64];
    for (int i = 0; i < 32; ++i) {
        joined[i] = left[i];
        joined[32 + i] = right[i];
    }
    uint32_t finalBits[64];
    permute(joined, kFp, 64, finalBits);
    bitsToBytes(finalBits, 8, out8);
}

}  /* namespace */

MiniDes::MiniDes(const char* key, int32_t keyLength) : mTriple(false)
{
    unsigned char buffer[16];
    std::memset(buffer, 0, sizeof(buffer));
    if (key != 0 && keyLength > 0) {
        const int32_t copy = keyLength < 16 ? keyLength : 16;
        std::memcpy(buffer, key, (size_t)copy);
    }
    mTriple = keyLength > 8;
    buildSchedule(buffer, mSchedule1);
    if (mTriple) {
        buildSchedule(buffer + 8, mSchedule2);
    }
}

void MiniDes::encryptBlock(const unsigned char* in, unsigned char* out) const
{
    unsigned char temp[8];
    desBlock(in, mSchedule1, false, temp);
    if (!mTriple) {
        std::memcpy(out, temp, 8);
        return;
    }
    desBlock(temp, mSchedule2, true, temp);
    desBlock(temp, mSchedule1, false, out);
}

void MiniDes::decryptBlock(const unsigned char* in, unsigned char* out) const
{
    unsigned char temp[8];
    desBlock(in, mSchedule1, true, temp);
    if (!mTriple) {
        std::memcpy(out, temp, 8);
        return;
    }
    desBlock(temp, mSchedule2, false, temp);
    desBlock(temp, mSchedule1, true, out);
}

void MiniDes::run(unsigned char* data, size_t length, bool decrypt) const
{
    const size_t blocks = length / 8;
    unsigned char block[8];
    for (size_t i = 0; i < blocks; ++i) {
        unsigned char* cursor = data + i * 8;
        std::memcpy(block, cursor, 8);
        if (decrypt) {
            decryptBlock(block, cursor);
        } else {
            encryptBlock(block, cursor);
        }
    }
}

}  /* namespace Ogre */
