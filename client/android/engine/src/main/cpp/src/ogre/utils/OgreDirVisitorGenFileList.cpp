#include "ogre/utils/OgreDirVisitorGenFileList.h"

namespace Ogre {

// orig: 0x0067131c
DirVisitorGenFileList::~DirVisitorGenFileList()
{
}

// orig: 0x00e960ec
void DirVisitorGenFileList::handleDirBegin(const char* path)
{
    if (path == 0) {
        return;
    }
    mDirs.push_back(std::string(path));
}

// orig: 0x00e9605c
void DirVisitorGenFileList::handleFile(const char* path)
{
    if (path == 0) {
        return;
    }
    mFiles.push_back(std::string(path));
}

}  /* namespace Ogre */
