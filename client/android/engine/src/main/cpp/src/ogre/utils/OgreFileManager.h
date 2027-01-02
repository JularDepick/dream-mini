/* FS-01: Ogre::FileManager, 原库 0x00EA539C 起的 35 个函数.
 * 依据: Ogre__FileManager.c.
 * 布局(原库 32 位):
 *   +0x00 两个 16 字节缓冲(memset 清零, 用途未证, 保留占位)
 *   +0x24 mCannotReadPaths(std::set<std::string>, 头在 +0x24, 根 +0x28)
 *   +0x38 mBlockRead(默认 1)
 *   +0x3c mPkgs(std::vector<FilePkgBase*>)
 *   +0x48 mEncryptSubPaths(std::vector<{std::string,16 字节密钥}>)
 *   +0x54 mEncryptLock
 * 语义: 资源装载的总入口. openFile 遍历包列表, 第一个返回非空流的包胜出;
 *       readOnly 时再叠加 checkFileEncrypt 的按子路径 16 字节异或. */
#ifndef ENGINE_OGRE_UTILS_OGREFILEMANAGER_H
#define ENGINE_OGRE_UTILS_OGREFILEMANAGER_H

#include <set>
#include <string>
#include <vector>

#include "ogre/utils/OgreLockSection.h"

namespace Ogre {

class DataStream;
class FilePkgBase;
class PatchFilePkg;

class FileManager {
public:
    /* 包类型编号, 与 addPackage 的第二个实参一一对应. */
    enum PackageType {
        PKG_RAW_FILE = 0,
        PKG_FILE_PACKAGE = 1,
        PKG_ZIP_FILE = 2,
        PKG_WEB_FILE = 3,
        PKG_PATCH_FILE = 4,
        PKG_RAW_FILE_UPDATE = 5
    };

    /* orig: 0x00ea64dc */
    FileManager();
    /* orig: 0x00ea65f4 */
    ~FileManager();

    /* 原库以全局指针保存单例, 这里用函数内静态实例, 语义相同. */
    static FileManager& getSingleton();

    /* orig: 0x00ea69dc */
    void addPackage(int32_t type, const char* name, const char* dir, int32_t order, bool isStdio,
                    const char* extraName, const char* patchArg);
    /* orig: 0x00ea6ec4 */
    void removePackage(const char* name);
    /* orig: 0x00ea539c */
    FilePkgBase* findPackage(const char* name);

    /* orig: 0x00ea558c 统一读入口 */
    DataStream* openFile(const char* name, bool readOnly);
    /* orig: 0x00ea5470 按注册子路径做 16 字节周期异或 */
    DataStream* checkFileEncrypt(DataStream* stream, const std::string& registeredPath);

    /* orig: 0x00ea56a8 */
    FILE* openStdioFile(const char* name, const char* mode);
    /* orig: 0x00ea57b8 */
    void makeStdioDir(const char* dir);
    /* orig: 0x00ea5800 */
    void deleteStdioDir();
    void deleteStdioDir(const char* dir);
    /* orig: 0x00ea5968 */
    void deleteStdioFile(const char* name);
    /* orig: 0x00ea5998 */
    const char* getStdioRoot();
    /* orig: 0x00ea59c8 */
    const char* gamePath2StdioPath(const char* name);
    /* orig: 0x00ea59fc */
    void renameStdioPath(const char* from, const char* to);
    /* orig: 0x00ea5a2c */
    bool isStdioDirExist(const char* dir);
    /* orig: 0x00ea5a60 */
    size_t getStdioDirSize(const char* dir);
    /* orig: 0x00ea5ac8 */
    bool isStdioFileExist(const char* name);
    /* orig: 0x00ea5afc */
    int32_t getStdioFileSize(const char* name);
    /* orig: 0x00ea5b44 */
    int32_t getPkgFileSize(const char* name);
    /* orig: 0x00ea5b8c */
    bool isFileExist(const char* name);
    /* orig: 0x00ea5bc8 */
    bool isFileExistLocal(const char* name);

    /* orig: 0x00ea5830 / 0x00ea5870 带长度前缀的字符串读写 */
    bool fwritestring(const std::string& value, FILE* file);
    bool freadstring(std::string& value, FILE* file);
    /* orig: 0x00ea58c8 */
    std::string getFileName(const char* path);

    /* orig: 0x00ea5c90 */
    void addCannotReadPath(const std::string& path);
    /* 原库在 openFile 里对不可读集合做的前置判定, 供各包实现复用. */
    bool isPathBlocked(const char* name) const;

    /* orig: 0x00ea6168 */
    void addEncryptSubPath(const std::string& subPath, const unsigned char key[16]);
    /* orig: 0x00ea6424 */
    void clearEncryptSubPaths();

    /* orig: 0x00ea5434 */
    void installPatch(const char* indexName);
    /* orig: 0x00ea5c04 */
    bool clearErrorProtectCountPatch();
    /* orig: 0x00ea5c40 */
    std::string getPatchIndexMd5(const char* name);

    /* orig: 0x00ea5dcc */
    void copyStdioDir(const char* from, const char* to);
    /* orig: 0x00ea5f58 */
    void copyFileFromPkgToStdio(const char* pkgName, const char* name);
    /* orig: 0x00ea5fc4 */
    void copyFileFromStdioToPkg(const char* name, const char* pkgName);
    /* orig: 0x00ea6064 */
    void renamePkgFolder(const char* from, const char* to);
    /* orig: 0x00ea6074 */
    void copyPkgFile(const char* name, const char* to);

private:
    PatchFilePkg* findPatchPackage();

    std::set<std::string> mCannotReadPaths;
    bool mBlockRead;
    std::vector<FilePkgBase*> mPkgs;

    struct EncryptSubPath {
        std::string subPath;
        unsigned char key[16];
    };
    std::vector<EncryptSubPath> mEncryptSubPaths;
    LockSection mEncryptLock;
};

/* orig: 0x00eab390 另一套 4 字节滚动异或, 全库 0 调用方.
 * 本子批只保留符号, 不重建其状态机(与资源装载无关). */
void DecryptMyFile(unsigned char* data, int32_t size);

}  /* namespace Ogre */

#endif
