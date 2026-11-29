#include "ogre/utils/OgreObjectDataStream.h"

#include <cstring>

#include "ogre/utils/OgrePackageDataStreamObject.h"

namespace Ogre {

// orig: 0x00ea116c
ObjectDataStream::ObjectDataStream(PackageDataStreamObject* object)
    : DataStream(), mObject(object), mPos(0)
{
}

// orig: 0x00ea0888
ObjectDataStream::~ObjectDataStream()
{
    close();
}

// orig: 0x00ea0134
size_t ObjectDataStream::size() const
{
    return mObject->length();
}

// orig: 0x00ea0140
void ObjectDataStream::close()
{
    if (mObject != 0) {
        mObject->release();
        mObject = 0;
    }
}

// orig: 0x00ea0158
void* ObjectDataStream::getMemoryImage()
{
    return mObject->buffer();
}

// orig: 0x00ea0164
bool ObjectDataStream::eof() const
{
    return mObject->length() <= mPos;
}

// orig: 0x00ea0180
size_t ObjectDataStream::tell() const
{
    return mPos;
}

// orig: 0x00ea0184
void ObjectDataStream::seek(size_t pos)
{
    const size_t total = mObject->length();
    mPos = total < pos ? total : pos;
}

// orig: 0x00ea01a0
void ObjectDataStream::skip(int32_t offset)
{
    const size_t total = mObject->length();
    const size_t want = (size_t)((int64_t)mPos + offset);
    mPos = total < want ? total : want;
}

// orig: 0x00ea0278
size_t ObjectDataStream::read(void* buf, size_t count)
{
    const size_t total = mObject->length();
    if (total < mPos + count) {
        count = total - mPos;
    }
    if (count != 0) {
        unsigned char* base = mObject->buffer(count + mPos);
        std::memcpy(buf, base + mPos, count);
        mPos += count;
    }
    return count;
}

// orig: 0x00ea02b8
size_t ObjectDataStream::write(const void* buf, size_t count)
{
    (void)buf;
    (void)count;
    return 0;
}

}  /* namespace Ogre */
