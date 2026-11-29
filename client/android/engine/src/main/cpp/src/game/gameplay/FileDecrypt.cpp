#include "engine/p0_flags.h"
#include "game/gameplay/FileDecrypt.h"

#include <cstring>

#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreDesCipher.h"
#include "ogre/utils/OgreFileManager.h"

namespace {

/* 服务器列表明文的实际前缀. serverlist*.data 改为明文后以 "<Config>" 开头;
 * "<?xml" 声明形态同属明文, 由下方的首字节判定覆盖. */
const char kServerListPlainPrefix[] = "<Config";

/* 明文嗅探. 原实现在三个 FF D9 魔数之外没有明文分支, 换成明文后 3DES 会再解一次
 * 而产生乱码(1,096 字节实测反例). 判定顺序:
 *   1. 命中 "<Config" 前缀 —— serverlist*.data 的确定形态, 直接返回;
 *   2. 首字节为 '<' —— 覆盖 <?xml 与其余 XML 文本资源;
 *   3. 其余走 3DES. */
inline bool isPlainTextPayload(const char* data, long size)
{
    if (data == 0 || size <= 0) {
        return false;
    }
    const long prefixLength = (long)sizeof(kServerListPlainPrefix) - 1;
    if (size >= prefixLength && std::memcmp(data, kServerListPlainPrefix, (size_t)prefixLength) == 0) {
        return true;
    }
    return (unsigned char)data[0] == (unsigned char)P0_PLAINTEXT_LEAD_BYTE;
}

}  /* namespace */

// orig: 0x00f05ccc
void Key_Go(char* dst, char* src, long len, char const* key, int keyLen, bool decrypt)
{
    if (dst == 0 || src == 0 || len <= 0) {
        return;
    }
    if (dst != src) {
        std::memcpy(dst, src, (size_t)len);
    }
    Ogre::MiniDes des(key, keyLen);
    des.run((unsigned char*)dst, (size_t)len, decrypt);
}

// orig: 0x00f05de8
char* getDecryptFileBuffer(char const* path, EnCodeOp op)
{
    if (path == 0) {
        return 0;
    }

    Ogre::DataStream* stream = Ogre::FileManager::getSingleton().openFile(path, true);
    if (stream == 0) {
        return 0;
    }

    const long size = (long)stream->size();
    /* 与原库一致的分配尺寸: 8 字节对齐后再 +1. */
    const size_t capacity = (size_t)((size + 7) & ~7L) + 1;

    char* raw = (char*)::operator new(capacity);
    char* out = (char*)::operator new(capacity);
    std::memset(raw, 0, capacity);
    std::memset(out, 0, capacity);

    const long got = (long)stream->read(raw, (size_t)size);
    delete stream;
    if (got != size) {
        /* 原库此处打 "loadServerList(): cannot load buffer: %s" 后返回 0. */
        ::operator delete(raw);
        ::operator delete(out);
        return 0;
    }

#if P0_PLAINTEXT_RESOURCE
    if (isPlainTextPayload(raw, size)) {
        /* 明文直通: 必须把内容回填到 out. out 分配后已清零, 而内容本来是 Key_Go
         * 写进去的, 只跳过 Key_Go 会让调用方拿到全零缓冲. */
        std::memcpy(out, raw, (size_t)size);
    } else
#endif
    {
        Key_Go(out, raw, size, P0_SERVERLIST_KEY, P0_SERVERLIST_KEY_LEN,
               op != ENCODE_OP_COPY);
    }

    ::operator delete(raw);
    return out;
}

// orig: 0x00f05f64
void DesDecryptFileFromBuffer(char const* src, char const* dst, EnCodeOp op)
{
    (void)src;
    (void)dst;
    (void)op;
}

// orig: 0x00f06070
void DesDecryptFile(char const* src, char const* dst, EnCodeOp op)
{
    (void)src;
    (void)dst;
    (void)op;
}
