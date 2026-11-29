#include "ogre/utils/OgreOneLevelScaner.h"

namespace Ogre {

// orig: 0x00671678
OneLevelScaner::~OneLevelScaner()
{
}

// orig: 0x00e95eb4
void OneLevelScaner::handleDirBegin(const char* path)
{
    if (mCurDepth != 1 || path == 0) {
        return;
    }
    mDirs.push_back(std::string(path));
}

// orig: 0x00e95f4c
void OneLevelScaner::handleFile(const char* path)
{
    if (mCurDepth != 1 || path == 0) {
        return;
    }
    const std::string full(path);
    const size_t slash = full.rfind('/');
    const size_t dot = full.rfind('.');
    mNames.push_back(full.substr(slash + 1, (dot - slash) - 1));
}

}  /* namespace Ogre */
