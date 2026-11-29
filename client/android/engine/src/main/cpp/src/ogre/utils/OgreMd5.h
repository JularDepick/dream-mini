/* FS-01: Ogre::Md5Context 的装载层实现.
 * 依据: Ogre__Md5Context.c 的对外面 begin / append / end / toHex,
 *       以及 Ogre__ZipFilePkg.c(0x00EAB568 兜底键) 与 Ogre__FileManagerWeb.c 的用法.
 * 算法为标准 MD5(RFC 1321), 输出 16 字节摘要与 32 位小写十六进制串. */
#ifndef ENGINE_OGRE_UTILS_OGREMD5_H
#define ENGINE_OGRE_UTILS_OGREMD5_H

#include <cstddef>
#include <cstdint>
#include <string>

namespace Ogre {

class Md5Context {
public:
    Md5Context();

    /* orig: 0x00eab9c4 */
    void begin();
    /* orig: 0x00eaba0c */
    void append(const void* data, size_t length);
    /* orig: 0x00eabb44 */
    void end(unsigned char digest[16]);
    /* orig: 0x00eabbcc */
    static void toHex(std::string& out, const unsigned char digest[16]);

private:
    void transform(const unsigned char block[64]);

    uint32_t mState[4];
    uint64_t mBitCount;
    unsigned char mBuffer[64];
    size_t mBufferUsed;
};

/* 便捷入口: 直接给出 32 位小写十六进制摘要. */
std::string md5Hex(const std::string& text);

}  /* namespace Ogre */

#endif
