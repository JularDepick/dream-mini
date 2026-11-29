/* FS-01 第二子批: Ogre::DirVisitorDeleteFileByExt, 原库 0x00E95CDC 起 3 个函数.
 * 依据: Ogre__DirVisitorDeleteFileByExt.c.
 * 布局(原库 32 位): DirVisitor 头 24 字节, 之后 mExt@0x18(std::string), 合计 28 字节.
 * 语义: 只删扩展名等于构造参数的文件; handleDir 是空实现(目录不删). */
#ifndef ENGINE_OGRE_UTILS_OGREDIRVISITORDELETEFILEBYEXT_H
#define ENGINE_OGRE_UTILS_OGREDIRVISITORDELETEFILEBYEXT_H

#include <string>

#include "ogre/utils/OgreDirVisitor.h"

namespace Ogre {

class DirVisitorDeleteFileByExt : public DirVisitor {
public:
    /* orig: 0x00e95cdc */
    explicit DirVisitorDeleteFileByExt(const char* ext);

    /* orig: 0x00e954cc 空实现, 目录本身不删 */
    void handleDir(const char* path) override;
    /* orig: 0x00e95788 */
    void handleFile(const char* path) override;

    const std::string& ext() const { return mExt; }

private:
    std::string mExt;
};

}  /* namespace Ogre */

#endif
