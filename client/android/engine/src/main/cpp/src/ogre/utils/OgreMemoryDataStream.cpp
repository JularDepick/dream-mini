#include "ogre/utils/OgreMemoryDataStream.h"

#include <cstring>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

namespace {

void defaultFree(void* p)
{
    freeBytes(p);
}

}  /* namespace */

void MemoryDataStream::initOwned(size_t size)
{
    mSize = size;
    mFreeFunc = defaultFree;
    mData = (unsigned char*)allocBytes(size);
    mPos = mData;
    mEnd = mData + size;
}

void MemoryDataStream::initFromStream(DataStream* source)
{
    mSize = 0;
    mData = 0;
    mPos = 0;
    mEnd = 0;
    mFreeFunc = defaultFree;
    const size_t total = source->size();
    mSize = total;
    mData = (unsigned char*)allocBytes(total);
    mPos = mData;
    const size_t got = source->read(mData, total);
    mEnd = mData + got;
}

// orig: 0x00ea0ea8
MemoryDataStream::MemoryDataStream(size_t size)
    : DataStream(), mData(0), mPos(0), mEnd(0), mFreeFunc(0)
{
    initOwned(size);
}

// orig: 0x00ea0eec
MemoryDataStream::MemoryDataStream(const std::string& name, size_t size)
    : DataStream(name, 0), mData(0), mPos(0), mEnd(0), mFreeFunc(0)
{
    initOwned(size);
}

// orig: 0x00ea0c04
MemoryDataStream::MemoryDataStream(void* data, size_t size, FreeFunc freeFunc)
    : DataStream(), mData((unsigned char*)data), mPos((unsigned char*)data),
      mEnd((unsigned char*)data + size), mFreeFunc(freeFunc)
{
    mSize = size;
}

// orig: 0x00ea0c30
MemoryDataStream::MemoryDataStream(const std::string& name, void* data, size_t size, FreeFunc freeFunc)
    : DataStream(name, size), mData((unsigned char*)data), mPos((unsigned char*)data),
      mEnd((unsigned char*)data + size), mFreeFunc(freeFunc)
{
}

// orig: 0x00ea0c70
MemoryDataStream::MemoryDataStream(DataStream* source)
    : DataStream(), mData(0), mPos(0), mEnd(0), mFreeFunc(0)
{
    initFromStream(source);
}

// orig: 0x00ea0d88
MemoryDataStream::MemoryDataStream(const std::string& name, DataStream* source)
    : DataStream(name, 0), mData(0), mPos(0), mEnd(0), mFreeFunc(0)
{
    initFromStream(source);
}

// orig: 0x00ea0960
MemoryDataStream::~MemoryDataStream()
{
    close();
}

// orig: 0x00ea00f0
void MemoryDataStream::close()
{
    if (mFreeFunc != 0 && mData != 0) {
        mFreeFunc(mData);
        mData = 0;
    }
}

// orig: 0x00ea00bc
void* MemoryDataStream::getMemoryImage()
{
    return mData;
}

// orig: 0x00ea00c0
void MemoryDataStream::skip(int32_t offset)
{
    mPos += offset;
}

// orig: 0x00ea00cc
void MemoryDataStream::seek(size_t pos)
{
    mPos = mData + pos;
}

// orig: 0x00ea00d8
size_t MemoryDataStream::tell() const
{
    return (size_t)(mPos - mData);
}

// orig: 0x00ea00e0
bool MemoryDataStream::eof() const
{
    return mEnd <= mPos;
}

// orig: 0x00ea0224
size_t MemoryDataStream::read(void* buf, size_t count)
{
    if (mEnd < mPos + count) {
        count = (size_t)(mEnd - mPos);
    }
    if (count != 0) {
        std::memcpy(buf, mPos, count);
        mPos += count;
    }
    return count;
}

// orig: 0x00ea0250
size_t MemoryDataStream::write(const void* buf, size_t count)
{
    if (mEnd < mPos + count) {
        count = (size_t)(mEnd - mPos);
    }
    if (count != 0) {
        std::memcpy(mPos, buf, count);
        mPos += count;
    }
    return count;
}

}  /* namespace Ogre */
