/* FS-01: 原库 DES / 3DES 原语(Ogre::Key_Go 一族)的装载层实现.
 * 依据: 工程文档 下 scripts/decrypt_serverlist.py 对
 *       des_key_schedule 0x00F05BF4 / des_block 0x00F05A3C / Key_Go 0x00F05CCC 的还原,
 *       该还原已用 6 个 serverlist 密文实解 + 往返一致 + XML 可解析三重校验.
 * 与原版标准 DES 的两处差异(必须保留):
 *   1. 末置换作用在 (L || R) 上, 不做标准 DES 最后的左右交换;
 *   2. 位序为 LSB-first: 第 k 位取 data[k/8] 的第 k%8 位.
 * 密钥长度 <= 8 走单 DES, > 8 走 EDE(加密方向 E-D-E, 解密方向 D-E-D), ECB 无填充. */
#ifndef ENGINE_OGRE_UTILS_OGREDESCIPHER_H
#define ENGINE_OGRE_UTILS_OGREDESCIPHER_H

#include <cstddef>
#include <cstdint>

namespace Ogre {

class MiniDes {
public:
    /* 原库把密钥拷进 16 字节缓冲, 不足补零; keyLength > 8 即三 DES. */
    MiniDes(const char* key, int32_t keyLength);

    /* 原地处理 len 字节; 只处理整块, 尾部不足 8 字节的部分保持原样. */
    void run(unsigned char* data, size_t length, bool decrypt) const;

    bool isTriple() const { return mTriple; }

private:
    void encryptBlock(const unsigned char* in, unsigned char* out) const;
    void decryptBlock(const unsigned char* in, unsigned char* out) const;

    uint32_t mSchedule1[32][48];
    uint32_t mSchedule2[32][48];
    bool mTriple;
};

}  /* namespace Ogre */

#endif
