/* FS-01 第二子批: Ogre::DirVisitorScaner, 原库 0x00670E38 起 4 个函数.
 * 依据: Ogre__DirVisitorScaner.c.
 * 布局(原库 32 位): DirVisitor 头 24 字节, 之后 mPaths@0x18(vector<string>, 3 指针),
 *                   mNames@0x24(vector<string>, 3 指针), 合计 48 字节.
 * 语义: handleFile 同时收两份数据 -- mPaths 收完整路径, mNames 收"最后一个 '/' 之后、
 *       最后一个 '.' 之前"的名字(即去目录去扩展名的主名). clean() 清空两份.
 *       原库只用基类的 handleDirBegin / handleDir 空实现, 本类不覆盖. */
#ifndef ENGINE_OGRE_UTILS_OGREDIRVISITORSCANER_H
#define ENGINE_OGRE_UTILS_OGREDIRVISITORSCANER_H

#include <string>
#include <vector>

#include "ogre/utils/OgreDirVisitor.h"

namespace Ogre {

class DirVisitorScaner : public DirVisitor {
public:
    /* orig: 0x00670e38 */
    ~DirVisitorScaner();

    /* orig: 0x00e95d84 */
    void handleFile(const char* path) override;
    /* orig: 0x00e95c24 */
    void clean();

    const std::vector<std::string>& paths() const { return mPaths; }
    const std::vector<std::string>& names() const { return mNames; }

private:
    std::vector<std::string> mPaths;
    std::vector<std::string> mNames;
};

}  /* namespace Ogre */

#endif
