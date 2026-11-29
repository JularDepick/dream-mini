/* FS-01: Ogre::FilePkgBase, 原库 0x00EA4750 起的 14 个函数.
 * 依据: Ogre__FilePkgBase.c 与 Ogre::FileManager 里 (*pkg_vptr + N) 的槽位用法.
 * 布局(原库 32 位): vptr@0x00, mName@0x04, mExtraName@0x08, mOrder@0x0c,
 *                   mIsStdio@0x10, mReadOnly@0x11, mRootPath@0x14.
 * 语义: 一个资源包(目录 / 自定义包 / zip / 补丁包 / web)的统一接口;
 *       FileManager 只按本接口遍历, 不关心具体包型. */
#ifndef ENGINE_OGRE_UTILS_OGREPKGBASE_H
#define ENGINE_OGRE_UTILS_OGREPKGBASE_H

#include <string>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

class DataStream;

class FilePkgBase {
public:
    FilePkgBase();
    virtual ~FilePkgBase();

    /* 读文件. 返回 0 表示本包没有该文件, FileManager 会继续问下一个包. */
    virtual DataStream* openFile(const char* name, bool readOnly) = 0;
    virtual bool isFileExist(const char* name) = 0;
    /* orig: 0x00ea4750 默认转 isFileExist */
    virtual bool isFileExistLocal(const char* name);
    virtual int32_t getPkgFileSize(const char* name);

    /* stdio 侧能力: 只有目录型包实现, 其余返回明确失败值. */
    virtual FILE* openStdioFile(const char* name, const char* mode);
    virtual int32_t makeStdioDir(const char* dir);
    virtual void deleteStdioDir(const char* dir);
    virtual bool isStdioDirExist(const char* dir);
    virtual size_t getStdioDirSize(const char* dir);
    virtual bool isStdioFileExist(const char* name);
    virtual int32_t getStdioFileSize(const char* name);
    virtual void deleteStdioFile(const char* name);
    virtual const char* gamePath2StdioPath(const char* name);
    virtual void renameStdioPath(const char* from, const char* to);

    /* 原库用 __dynamic_cast 判包类型; 编译关闭 RTTI, 用类型编号等价判定. */
    virtual int32_t pkgType() const { return -1; }

    const std::string& getName() const { return mName; }
    void setName(const std::string& name) { mName = name; }
    const std::string& getExtraName() const { return mExtraName; }
    void setExtraName(const std::string& name) { mExtraName = name; }
    int32_t getOrder() const { return mOrder; }
    void setOrder(int32_t order) { mOrder = order; }
    bool isStdioPkg() const { return mIsStdio; }
    void setStdioPkg(bool value) { mIsStdio = value; }
    bool isReadOnly() const { return mReadOnly; }
    const std::string& getRootPath() const { return mRootPath; }
    void setRootPath(const std::string& path) { mRootPath = path; }

protected:
    std::string mName;
    std::string mExtraName;
    int32_t mOrder;
    bool mIsStdio;
    bool mReadOnly;
    std::string mRootPath;
};

}  /* namespace Ogre */

#endif
