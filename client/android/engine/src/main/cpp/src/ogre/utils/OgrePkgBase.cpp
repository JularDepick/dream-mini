#include "ogre/utils/OgrePkgBase.h"

namespace Ogre {

FilePkgBase::FilePkgBase()
    : mOrder(0), mIsStdio(false), mReadOnly(true)
{
}

FilePkgBase::~FilePkgBase()
{
}

// orig: 0x00ea4750
bool FilePkgBase::isFileExistLocal(const char* name)
{
    return isFileExist(name);
}

// orig: 0x00ea475c
int32_t FilePkgBase::getPkgFileSize(const char* name)
{
    (void)name;
    return 0;
}

// orig: 0x00ea4768
FILE* FilePkgBase::openStdioFile(const char* name, const char* mode)
{
    (void)name;
    (void)mode;
    return 0;
}

// orig: 0x00ea476c
int32_t FilePkgBase::makeStdioDir(const char* dir)
{
    (void)dir;
    return 0;
}

// orig: 0x00ea4770
void FilePkgBase::deleteStdioDir(const char* dir)
{
    (void)dir;
}

// orig: 0x00ea4774
bool FilePkgBase::isStdioDirExist(const char* dir)
{
    (void)dir;
    return false;
}

// orig: 0x00ea4778
size_t FilePkgBase::getStdioDirSize(const char* dir)
{
    (void)dir;
    return 0;
}

// orig: 0x00ea477c
bool FilePkgBase::isStdioFileExist(const char* name)
{
    (void)name;
    return false;
}

// orig: 0x00ea4780
int32_t FilePkgBase::getStdioFileSize(const char* name)
{
    (void)name;
    return 0;
}

// orig: 0x00ea4784
void FilePkgBase::deleteStdioFile(const char* name)
{
    (void)name;
}

// orig: 0x00ea4788
const char* FilePkgBase::gamePath2StdioPath(const char* name)
{
    (void)name;
    return 0;
}

// orig: 0x00ea478c
void FilePkgBase::renameStdioPath(const char* from, const char* to)
{
    (void)from;
    (void)to;
}

}  /* namespace Ogre */
