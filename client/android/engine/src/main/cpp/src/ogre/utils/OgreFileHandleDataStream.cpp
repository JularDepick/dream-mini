#include "ogre/utils/OgreFileHandleDataStream.h"

#include <cstring>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

void FileHandleDataStream::measure()
{
    mSize = 0;
    if (mFile != 0) {
        std::fseek(mFile, 0, SEEK_END);
        mSize = (size_t)std::ftell(mFile);
        std::fseek(mFile, 0, SEEK_SET);
    }
}

// orig: 0x00ea10e4
FileHandleDataStream::FileHandleDataStream(const std::string& name, FILE* file)
    : DataStream(name, 0), mFile(file), mBuffer(0), mIsCustomImage(false)
{
    measure();
}

// orig: 0x00ea1074
FileHandleDataStream::FileHandleDataStream(FILE* file)
    : DataStream(), mFile(file), mBuffer(0), mIsCustomImage(false)
{
    measure();
}

// orig: 0x00ea09cc
FileHandleDataStream::~FileHandleDataStream()
{
    close();
}

// orig: 0x00ea0128
bool FileHandleDataStream::isCustomImage() const
{
    return mIsCustomImage;
}

// orig: 0x00ea0660
void FileHandleDataStream::skip(int32_t offset)
{
    std::fseek(mFile, offset, SEEK_CUR);
}

// orig: 0x00ea066c
void FileHandleDataStream::seek(size_t pos)
{
    std::fseek(mFile, (long)pos, SEEK_SET);
}

// orig: 0x00ea0678
size_t FileHandleDataStream::tell() const
{
    return (size_t)std::ftell(mFile);
}

// orig: 0x00ea0684
size_t FileHandleDataStream::read(void* buf, size_t count)
{
    return std::fread(buf, 1, count, mFile);
}

// orig: 0x00ea0694
size_t FileHandleDataStream::write(const void* buf, size_t count)
{
    return std::fwrite(buf, 1, count, mFile);
}

// orig: 0x00ea06a4
bool FileHandleDataStream::eof() const
{
    return std::feof(mFile) != 0;
}

// orig: 0x00ea06b4
void FileHandleDataStream::close()
{
    if (mFile != 0) {
        std::fclose(mFile);
        mFile = 0;
    }
    if (mBuffer != 0) {
        freeBytes(mBuffer);
        mBuffer = 0;
    }
}

// orig: 0x00ea0a3c
void* FileHandleDataStream::getMemoryImage()
{
    if (mBuffer != 0) {
        return mBuffer;
    }
    if (mFile == 0) {
        return 0;
    }
    const long here = std::ftell(mFile);
    std::fseek(mFile, 0, SEEK_END);
    const size_t total = (size_t)std::ftell(mFile);
    std::fseek(mFile, 0, SEEK_SET);
    mBuffer = allocBytes(total);
    const size_t got = std::fread(mBuffer, 1, total, mFile);
    (void)got;
    std::fseek(mFile, here, SEEK_SET);
    return mBuffer;
}

}  /* namespace Ogre */
