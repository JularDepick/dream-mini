/* FS-01: Ogre::FileHandleDataStream, 原库 0x00EA0128 起的 12 个函数.
 * 依据: Ogre__FileHandleDataStream.c.
 * 布局(原库 32 位): vptr@0x00, mName@0x04, mSize@0x08, mFile@0x0c,
 *                   mBuffer@0x10(getMemoryImage 缓存), mIsCustomImage@0x14. */
#ifndef ENGINE_OGRE_UTILS_OGREFILEHANDLEDATASTREAM_H
#define ENGINE_OGRE_UTILS_OGREFILEHANDLEDATASTREAM_H

#include <cstdio>
#include <string>

#include "ogre/utils/OgreDataStream.h"

namespace Ogre {

class FileHandleDataStream : public DataStream {
public:
    /* orig: 0x00ea10e4 (name, FILE*) */
    FileHandleDataStream(const std::string& name, FILE* file);
    /* orig: 0x00ea1074 (FILE*) */
    explicit FileHandleDataStream(FILE* file);

    ~FileHandleDataStream() override;

    /* orig: 0x00ea0128 */
    bool isCustomImage() const override;
    /* orig: 0x00ea0660 */
    void skip(int32_t offset) override;
    /* orig: 0x00ea066c */
    void seek(size_t pos) override;
    /* orig: 0x00ea0678 */
    size_t tell() const override;
    /* orig: 0x00ea0684 */
    size_t read(void* buf, size_t count) override;
    /* orig: 0x00ea0694 */
    size_t write(const void* buf, size_t count) override;
    /* orig: 0x00ea06a4 */
    bool eof() const override;
    /* orig: 0x00ea06b4 */
    void close() override;
    /* orig: 0x00ea0a3c */
    void* getMemoryImage() override;

private:
    void measure();

    FILE* mFile;
    void* mBuffer;
    bool mIsCustomImage;
};

}  /* namespace Ogre */

#endif
