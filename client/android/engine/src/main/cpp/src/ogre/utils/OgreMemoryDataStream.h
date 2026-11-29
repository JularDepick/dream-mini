/* FS-01: Ogre::MemoryDataStream, 原库 0x00EA00BC 起的 18 个函数.
 * 依据: Ogre__MemoryDataStream.c.
 * 布局(原库 32 位): vptr@0x00, mName@0x04, mSize@0x08, mData@0x0c,
 *                   mPos@0x10(当前指针, 不是偏移), mEnd@0x14, mFreeFunc@0x18. */
#ifndef ENGINE_OGRE_UTILS_OGREDATAMEMORYSTREAM_H
#define ENGINE_OGRE_UTILS_OGREDATAMEMORYSTREAM_H

#include <string>

#include "ogre/utils/OgreDataStream.h"

namespace Ogre {

class MemoryDataStream : public DataStream {
public:
    typedef void (*FreeFunc)(void*);

    /* orig: 0x00ea0ea8 / 0x00ea0eec */
    explicit MemoryDataStream(size_t size);
    MemoryDataStream(const std::string& name, size_t size);
    /* orig: 0x00ea0c04 / 0x00ea0c30 外部缓冲, 由调用方给释放函数 */
    MemoryDataStream(void* data, size_t size, FreeFunc freeFunc);
    MemoryDataStream(const std::string& name, void* data, size_t size, FreeFunc freeFunc);
    /* orig: 0x00ea0c70 / 0x00ea0d88 整段拷贝源流 */
    explicit MemoryDataStream(DataStream* source);
    MemoryDataStream(const std::string& name, DataStream* source);

    ~MemoryDataStream() override;

    /* orig: 0x00ea00bc */
    void* getMemoryImage() override;
    /* orig: 0x00ea00c0 */
    void skip(int32_t offset) override;
    /* orig: 0x00ea00cc */
    void seek(size_t pos) override;
    /* orig: 0x00ea00d8 */
    size_t tell() const override;
    /* orig: 0x00ea00e0 */
    bool eof() const override;
    /* orig: 0x00ea00f0 */
    void close() override;
    /* orig: 0x00ea0224 */
    size_t read(void* buf, size_t count) override;
    /* orig: 0x00ea0250 */
    size_t write(const void* buf, size_t count) override;

    /* 原库对 readLine / skipLine 各有特化(0x00ea0314 / 0x00ea03c8),
     * 两者都只依赖 read 与 skip, 语义与基类实现等价, 故不重复实现. */

private:
    void initOwned(size_t size);
    void initFromStream(DataStream* source);

    unsigned char* mData;
    unsigned char* mPos;
    unsigned char* mEnd;
    FreeFunc mFreeFunc;
};

}  /* namespace Ogre */

#endif
