/* FS-01: Ogre::UnConfuse / Ogre::confuse 与 Ogre::ZipFilePkg.
 * 依据: Ogre__ZipFilePkg.c; 魔数分派与 16 字节密钥的逐条证据见
 *       工程文档 第五、六节.
 * UnConfuse 是 FF D9 三分派本体:
 *   0xFFD9FFD8  8 字节头 + 16 字节周期异或 + 整段拷贝
 *   0xFFD9FFD9  4 字节头 + 16 字节周期异或
 *   0xFFD9FFD7  8 字节头 + 16 字节周期异或 + zlib uncompress
 * 三者都不匹配时返回 0, 调用方保留原始流(明文回退点). */
#ifndef ENGINE_OGRE_UTILS_OGREPKGZIPFILE_H
#define ENGINE_OGRE_UTILS_OGREPKGZIPFILE_H

#include <map>
#include <string>

#include "ogre/utils/OgreLockSection.h"
#include "ogre/utils/OgrePkgBase.h"

namespace Ogre {

class DataStream;
namespace zip {
class Archive;
}

/* orig: 0x00eab40c */
DataStream* UnConfuse(unsigned char* data, int32_t size);
/* orig: 0x00eaaea8 */
void confuse(unsigned char* data, int32_t size);

class ZipFilePkg : public FilePkgBase {
public:
    /* orig: 0xeaaed8 */
    ZipFilePkg();
    ~ZipFilePkg() override;

    /* orig: 0x00eac234 打开 zip; prefix 非空时只收该前缀下的条目 */
    bool open(const char* path, bool readOnly, const char* prefix);
    /* orig: 0x00eab170 */
    void close();

    /* orig: 0x00eab568 */
    DataStream* openFile(const char* name, bool readOnly) override;
    /* orig: 0x00eaac40 */
    bool isFileExist(const char* name) override;

    int32_t pkgType() const override { return 2; }

    /* orig: 0x00eab318 按条目名取出整段数据, 返回调用方负责释放的裸缓冲 */
    unsigned char* getFileData(const char* name, int32_t& size);
    /* orig: 0x00eabe74 APK 自校验用的清单摘要解析 */
    void calFileDigest(const char* manifestName, const char* dexName);

private:
    struct Entry {
        uint32_t filePosIndex;
        uint32_t uncompressedSize;
    };

    /* orig: 0x00eaafe8 遍历 zip 条目, 只登记名字以 prefix 开头的项 */
    void initFileEntries(const char* prefix);

    zip::Archive* mArchive;
    std::string mZipPath;
    std::map<std::string, Entry> mEntries;
    LockSection mEntryLock;
    std::map<std::string, std::string> mDigests;
};

}  /* namespace Ogre */

#endif
