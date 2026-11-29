/* FS-01: Ogre::PackageDataStreamObject, 原库 0x00EA765C 起的 9 个函数.
 * 依据: Ogre__PackageDataStreamObject.c.
 * 布局(原库 32 位): vptr@0x00, mOwner@0x04(FilePackage*), mSize@0x08,
 *                   mLength@0x0c(有效长度), mBuffer@0x10.
 * 语义: FilePackage 解压缓冲的对象化包装, 归还时由 mOwner 回收进空闲池. */
#ifndef ENGINE_OGRE_UTILS_OGREDATAPACKAGEDATASTREAMOBJECT_H
#define ENGINE_OGRE_UTILS_OGREDATAPACKAGEDATASTREAMOBJECT_H

#include <cstdint>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

class FilePackage;

class PackageDataStreamObject {
public:
    /* orig: 0x00ea7758 */
    PackageDataStreamObject(FilePackage* owner, size_t size);
    virtual ~PackageDataStreamObject();

    /* orig: 0x00ea765c */
    virtual unsigned char* buffer();
    /* orig: 0x00ea7660 */
    virtual unsigned char* buffer(size_t pos);
    /* orig: 0x00ea7670 */
    virtual size_t length() const;
    /* orig: 0x00ea7674 */
    virtual size_t size() const;
    /* orig: 0x00ea7678 */
    virtual void shift(size_t length);
    /* orig: 0x00ea7ae0 */
    virtual void release();

    FilePackage* owner() const { return mOwner; }

private:
    FilePackage* mOwner;
    size_t mSize;
    size_t mLength;
    unsigned char* mBuffer;
};

}  /* namespace Ogre */

#endif
