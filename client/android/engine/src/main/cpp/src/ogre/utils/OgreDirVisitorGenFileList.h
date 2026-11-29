/* FS-01 第二子批: Ogre::DirVisitorGenFileList, 原库 0x0067131C 起 3 个函数.
 * 依据: Ogre__DirVisitorGenFileList.c.
 * 布局(原库 32 位): DirVisitor 头 24 字节, 之后 mDirs@0x18(vector<string>, 3 指针),
 *                   mFiles@0x24(vector<string>, 3 指针), 合计 48 字节.
 * 语义: 把遍历到的目录名与文件名分别收进两个 vector<string>.
 *       回调收到的是去掉 mRoot 前缀后的路径, 与基类 scanDirContent 一致. */
#ifndef ENGINE_OGRE_UTILS_OGREDIRVISITORGENFILELIST_H
#define ENGINE_OGRE_UTILS_OGREDIRVISITORGENFILELIST_H

#include <string>
#include <vector>

#include "ogre/utils/OgreDirVisitor.h"

namespace Ogre {

class DirVisitorGenFileList : public DirVisitor {
public:
    /* orig: 0x0067131c */
    ~DirVisitorGenFileList();

    /* orig: 0x00e960ec */
    void handleDirBegin(const char* path) override;
    /* orig: 0x00e9605c */
    void handleFile(const char* path) override;

    const std::vector<std::string>& dirs() const { return mDirs; }
    const std::vector<std::string>& files() const { return mFiles; }

private:
    std::vector<std::string> mDirs;
    std::vector<std::string> mFiles;
};

}  /* namespace Ogre */

#endif
