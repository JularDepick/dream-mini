#include "ogre/utils/OgrePkgFileStream.h"

#include "ogre/utils/OgrePkgFile.h"
#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

// orig: 0x00ea78b0
PkgFileStream::PkgFileStream(FilePackage* pkg, size_t offset, size_t size)
    : DataStream(), mPkg(pkg), mOffset(offset), mPos(0), mBuffer(0)
{
    mSize = size;
}

// orig: 0x00ea76ec
PkgFileStream::~PkgFileStream()
{
    close();
}

// orig: 0x00ea767c
size_t PkgFileStream::write(const void* buf, size_t count)
{
    (void)buf;
    (void)count;
    return 0;
}

// orig: 0x00ea7680
void PkgFileStream::skip(int32_t offset)
{
    mPos = (size_t)((int64_t)mPos + offset);
}

// orig: 0x00ea768c
void PkgFileStream::seek(size_t pos)
{
    mPos = pos;
}

// orig: 0x00ea7690
size_t PkgFileStream::tell() const
{
    return mPos;
}

// orig: 0x00ea7694
bool PkgFileStream::eof() const
{
    return mSize <= mPos;
}

// orig: 0x00ea76a4
void PkgFileStream::close()
{
    if (mBuffer != 0) {
        freeBytes(mBuffer);
        mBuffer = 0;
    }
}

// orig: 0x00ea7930
size_t PkgFileStream::read(void* buf, size_t count)
{
    return mPkg->readFile(buf, mOffset + mPos, count);
}

// orig: 0x00ea7944
void* PkgFileStream::getMemoryImage()
{
    if (mBuffer == 0) {
        mBuffer = (unsigned char*)allocBytes(mSize);
        mPkg->readFile(mBuffer, mOffset, mSize);
    }
    return mBuffer;
}

}  /* namespace Ogre */
