/* FS-01: Ogre::PkgFileStream, 原库 0x00EA767C 起的 11 个函数.
 * 依据: Ogre__PkgFileStream.c.
 * 布局(原库 32 位): vptr@0x00, mName@0x04, mSize@0x08, mPkg@0x0c,
 *                   mOffset@0x10, mPos@0x14, mBuffer@0x18.
 * 语义: FilePackage 里未压缩条目的按需读取流; read 每次都落到包内的 readFile. */
#ifndef ENGINE_OGRE_UTILS_OGREPKGFILESTREAM_H
#define ENGINE_OGRE_UTILS_OGREPKGFILESTREAM_H

#include <string>

#include "ogre/utils/OgreDataStream.h"

namespace Ogre {

class FilePackage;

class PkgFileStream : public DataStream {
public:
    /* orig: 0x00ea78b0 */
    PkgFileStream(FilePackage* pkg, size_t offset, size_t size);
    ~PkgFileStream() override;

    /* orig: 0x00ea767c */
    size_t write(const void* buf, size_t count) override;
    /* orig: 0x00ea7680 */
    void skip(int32_t offset) override;
    /* orig: 0x00ea768c */
    void seek(size_t pos) override;
    /* orig: 0x00ea7690 */
    size_t tell() const override;
    /* orig: 0x00ea7694 */
    bool eof() const override;
    /* orig: 0x00ea76a4 */
    void close() override;
    /* orig: 0x00ea7930 */
    size_t read(void* buf, size_t count) override;
    /* orig: 0x00ea7944 */
    void* getMemoryImage() override;

private:
    FilePackage* mPkg;
    size_t mOffset;
    size_t mPos;
    unsigned char* mBuffer;
};

}  /* namespace Ogre */

#endif
