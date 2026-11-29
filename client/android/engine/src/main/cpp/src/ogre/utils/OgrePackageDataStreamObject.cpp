#include "ogre/utils/OgrePackageDataStreamObject.h"

#include "ogre/utils/OgrePkgFile.h"

namespace Ogre {

// orig: 0x00ea7758
PackageDataStreamObject::PackageDataStreamObject(FilePackage* owner, size_t size)
    : mOwner(owner), mSize(size), mLength(0), mBuffer((unsigned char*)allocBytes(size))
{
}

// orig: 0x00ea76bc
PackageDataStreamObject::~PackageDataStreamObject()
{
    freeBytes(mBuffer);
    mBuffer = 0;
}

// orig: 0x00ea765c
unsigned char* PackageDataStreamObject::buffer()
{
    return mBuffer;
}

// orig: 0x00ea7660
unsigned char* PackageDataStreamObject::buffer(size_t pos)
{
    return mSize < pos ? 0 : mBuffer;
}

// orig: 0x00ea7670
size_t PackageDataStreamObject::length() const
{
    return mLength;
}

// orig: 0x00ea7674
size_t PackageDataStreamObject::size() const
{
    return mSize;
}

// orig: 0x00ea7678
void PackageDataStreamObject::shift(size_t length)
{
    mLength = length;
}

// orig: 0x00ea7ae0
void PackageDataStreamObject::release()
{
    if (mOwner != 0) {
        mOwner->freeBufferObject(this);
    }
}

}  /* namespace Ogre */
