#include "ogre/utils/OgreDirVisitorScaner.h"

namespace Ogre {

// orig: 0x00670e38
DirVisitorScaner::~DirVisitorScaner()
{
}

// orig: 0x00e95c24
void DirVisitorScaner::clean()
{
    mPaths.clear();
    mNames.clear();
}

// orig: 0x00e95d84
void DirVisitorScaner::handleFile(const char* path)
{
    if (path == 0) {
        return;
    }
    const std::string full(path);
    mPaths.push_back(full);
    /* 原库: slash = rfind("/"), dot = rfind("."), 取 substr(slash + 1, dot - slash - 1).
     * 两个 rfind 都返回 npos 时按无符号回绕, 与 substr 的截断语义合起来等价于整串. */
    const size_t slash = full.rfind('/');
    const size_t dot = full.rfind('.');
    mNames.push_back(full.substr(slash + 1, (dot - slash) - 1));
}

}  /* namespace Ogre */
