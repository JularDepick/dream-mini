/* FS-01 第二子批: Ogre::DirVisitor 家族基类, 原库 0x0066B62C 起的 21 个函数.
 * 依据: Ogre__DirVisitor.c, 虚表见 工程文档
 * 布局(原库 32 位): vptr@0x00, mRoot@0x04, mRootBak@0x08, mMaxDepth@0x0c,
 *                   mCurDepth@0x10, mStop@0x14, 合计 24 字节.
 * 虚表: 3 槽, 依次 handleDirBegin(const char*) / handleDir(const char*) /
 *       handleFile(const char*); 析构非虚(ChunkIndicesReader 与 DirVisitorDeleteExcept
 *       的虚表实测都只有这 3 槽, 没有 D1/D0).
 * 语义: 目录遍历访问者基类 + 一组 stdio 原语包装(stat / mkdir / unlink / rename).
 *       访问者回调收到全路径: 原库 scanDirContent 会按 mRoot 长度左移, 但两个已知构造点
 *       都把路径写在对象 +0x08 那个成员上而把 mRoot(+0x04) 留空, 左移恒为 0, 见 .cpp 注释.
 * RawFilePkg 与 RawFileUpdatePkg 的 stdio 侧全部经由本类的静态原语. */
#ifndef ENGINE_OGRE_UTILS_OGREDIRVISITOR_H
#define ENGINE_OGRE_UTILS_OGREDIRVISITOR_H

#include <cstdio>
#include <string>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

class DirVisitor {
public:
    DirVisitor();
    /* 原库析构非虚, 不得声明为 virtual, 否则虚表多出 D1/D0 两槽. */
    ~DirVisitor();

    /* orig: 0x0066b62c */
    virtual void handleDirBegin(const char* path);
    /* orig: 0x0066b630 */
    virtual void handleDir(const char* path);
    /* orig: 0x0066b634 */
    virtual void handleFile(const char* path);

    /* orig: 0x0072e548 */
    void setRoot(const char* root);
    /* orig: 0x00e954e8 */
    void scanDirContent(const char* dir);
    /* orig: 0x00e956dc */
    void scanTreeRecursive(const char* dir);

    /* orig: 0x00e95720 */
    static size_t getFileSize(const char* path);
    /* orig: 0x00e95744 */
    static bool isDir(const char* path);
    /* orig: 0x00e9575c */
    static bool isExist(const char* path);
    /* orig: 0x00e95780 */
    static void deleteFile(const char* path);
    /* orig: 0x00e957b0 */
    static bool makeDir(const char* path);
    /* orig: 0x00e957d8 先 fflush 再 fsync(fileno) */
    static bool syncFile(FILE* file);
    /* orig: 0x00e957f8 */
    static bool syncFile(int32_t fd);
    /* 以下 5 个以 mRoot 为前缀拼路径, 原库是直接字符串相接, 不补分隔符. */
    /* orig: 0x00e95804 */
    size_t getFileSizeRel(const char* rel) const;
    /* orig: 0x00e9589c */
    bool isDirRel(const char* rel) const;
    /* orig: 0x00e95934 */
    bool isExistRel(const char* rel) const;
    /* orig: 0x00e959cc */
    void deleteFileRel(const char* rel) const;
    /* orig: 0x00e95a5c */
    bool makeDirRel(const char* rel) const;
    /* orig: 0x00e95af4 失败重试 5 次, 每次间隔 10 毫秒 */
    static bool renameFile(const char* from, const char* to);
    /* orig: 0x00e95b1c */
    bool renameFileRel(const char* from, const char* to) const;

    bool stopped() const { return mStop; }
    void stop() { mStop = true; }

protected:
    std::string mRoot;
    std::string mRootBak;
    int32_t mMaxDepth;
    int32_t mCurDepth;
    bool mStop;
};

/* 原库 deleteStdioDir 里就地构造的匿名访问者: 命中文件即删除. */
class DirVisitorDeleteFile : public DirVisitor {
public:
    void handleFile(const char* path) override;
};

/* 原库 getStdioDirSize 里就地构造的匿名访问者: 累加普通文件大小. */
class DirVisitorCalSize : public DirVisitor {
public:
    DirVisitorCalSize() : mTotal(0) {}
    void handleFile(const char* path) override;
    size_t total() const { return mTotal; }

private:
    size_t mTotal;
};

}  /* namespace Ogre */

#endif
