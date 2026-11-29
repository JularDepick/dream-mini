/* FS-01: Ogre::ObjectDataStream, 原库 0x00EA0134 起的 12 个函数.
 * 依据: Ogre__ObjectDataStream.c.
 * 布局(原库 32 位): vptr@0x00, mName@0x04, mSize@0x08, mObject@0x0c, mPos@0x10.
 * 语义: 对 PackageDataStreamObject 的只读流视图, 关闭时把对象归还包. */
#ifndef ENGINE_OGRE_UTILS_OGREOBJECTDATASTREAM_H
#define ENGINE_OGRE_UTILS_OGREOBJECTDATASTREAM_H

#include <string>

#include "ogre/utils/OgreDataStream.h"

namespace Ogre {

class PackageDataStreamObject;

class ObjectDataStream : public DataStream {
public:
    /* orig: 0x00ea116c */
    explicit ObjectDataStream(PackageDataStreamObject* object);
    ~ObjectDataStream() override;

    /* orig: 0x00ea0134 */
    size_t size() const override;
    /* orig: 0x00ea0140 */
    void close() override;
    /* orig: 0x00ea0158 */
    void* getMemoryImage() override;
    /* orig: 0x00ea0164 */
    bool eof() const override;
    /* orig: 0x00ea0180 */
    size_t tell() const override;
    /* orig: 0x00ea0184 */
    void seek(size_t pos) override;
    /* orig: 0x00ea01a0 */
    void skip(int32_t offset) override;
    /* orig: 0x00ea0278 */
    size_t read(void* buf, size_t count) override;
    /* orig: 0x00ea02b8 */
    size_t write(const void* buf, size_t count) override;

private:
    PackageDataStreamObject* mObject;
    size_t mPos;
};

}  /* namespace Ogre */

#endif
