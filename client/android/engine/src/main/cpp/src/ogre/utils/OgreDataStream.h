/* FS-01: Ogre::DataStream 基类, 原库 0x00EA00B4 起的 6 个函数.
 * 依据: Ogre__DataStream.c 与各派生类虚表槽位(*vptr + N).
 * 布局(原库 32 位): vptr@0x00, mName(std::string)@0x04, mSize@0x08.
 * 重建版把 std::string 换成现代 std::string, 因此不承诺与原库逐字节同布局,
 * 但成员顺序与语义一致. */
#ifndef ENGINE_OGRE_UTILS_OGREDATASTREAM_H
#define ENGINE_OGRE_UTILS_OGREDATASTREAM_H

#include <string>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

class DataStream {
public:
    DataStream();
    DataStream(const std::string& name, size_t size);
    virtual ~DataStream();

    /* orig: 0x00ea00b4 */
    virtual size_t size() const;

    /* orig: 0x00ea00b8 */
    virtual bool isCustomImage() const;

    /* 以下 4 个是纯虚语义的派生点, 基类给出明确失败值. */
    virtual size_t read(void* buf, size_t count);
    virtual size_t write(const void* buf, size_t count);
    virtual void skip(int32_t offset);
    virtual void seek(size_t pos);
    virtual size_t tell() const;
    virtual bool eof() const;
    virtual void close();
    /* 原库返回内部缓冲首地址, 基类没有缓冲, 返回 0. */
    virtual void* getMemoryImage();

    /* orig: 0x00ea01c4 */
    size_t skipLine(const char* delim);
    /* orig: 0x00ea03f4 */
    size_t readLine(char* buf, size_t maxLength, const char* delim);
    /* orig: 0x00ea06d8 */
    std::string getLine(bool trimAfter = true);
    /* orig: 0x00ea07dc */
    std::string getAsString();

    const std::string& getName() const { return mName; }
    void setName(const std::string& name) { mName = name; }

protected:
    std::string mName;
    size_t mSize;
};

}  /* namespace Ogre */

#endif
