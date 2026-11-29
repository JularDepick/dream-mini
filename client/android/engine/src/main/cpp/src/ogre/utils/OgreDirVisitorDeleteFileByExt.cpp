#include "ogre/utils/OgreDirVisitorDeleteFileByExt.h"

#include <cstring>

namespace Ogre {

// orig: 0x00e95cdc
DirVisitorDeleteFileByExt::DirVisitorDeleteFileByExt(const char* ext)
{
    if (ext != 0) {
        mExt = ext;
    }
}

// orig: 0x00e954cc
void DirVisitorDeleteFileByExt::handleDir(const char* path)
{
    (void)path;
}

// orig: 0x00e95788
void DirVisitorDeleteFileByExt::handleFile(const char* path)
{
    if (path == 0) {
        return;
    }
    /* 原库: memcmp(path + strlen(path) - mExt.size(), mExt.data(), mExt.size()) == 0.
     * 原库在 mExt 比 path 长时会把指针算到缓冲区之前, 这里保持同一判据但先挡掉越界. */
    const size_t pathLength = std::strlen(path);
    const size_t extLength = mExt.size();
    if (extLength > pathLength) {
        return;
    }
    if (std::memcmp(path + (pathLength - extLength), mExt.data(), extLength) == 0) {
        DirVisitor::deleteFile(path);
    }
}

}  /* namespace Ogre */
