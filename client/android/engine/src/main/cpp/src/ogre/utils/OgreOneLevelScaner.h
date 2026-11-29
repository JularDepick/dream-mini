/* FS-01 第二子批: Ogre::OneLevelScaner, 原库 0x00671678 起 3 个函数.
 * 依据: Ogre__OneLevelScaner.c.
 * 布局(原库 32 位): DirVisitor 头 24 字节, 之后 mDirs@0x18(vector<string>, 3 指针),
 *                   mNames@0x24(vector<string>, 3 指针), 合计 48 字节.
 * 语义: 只收第一层 -- handleDirBegin 与 handleFile 都以 mCurDepth == 1 为前置条件,
 *       即根目录下的文件与根目录下的一级子目录名. */
#ifndef ENGINE_OGRE_UTILS_OGREONELEVELSCANER_H
#define ENGINE_OGRE_UTILS_OGREONELEVELSCANER_H

#include <string>
#include <vector>

#include "ogre/utils/OgreDirVisitor.h"

namespace Ogre {

class OneLevelScaner : public DirVisitor {
public:
    /* orig: 0x00671678 */
    ~OneLevelScaner();

    /* orig: 0x00e95eb4 */
    void handleDirBegin(const char* path) override;
    /* orig: 0x00e95f4c */
    void handleFile(const char* path) override;

    const std::vector<std::string>& dirs() const { return mDirs; }
    const std::vector<std::string>& names() const { return mNames; }

private:
    std::vector<std::string> mDirs;
    std::vector<std::string> mNames;
};

}  /* namespace Ogre */

#endif
