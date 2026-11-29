/* FS-01: Ogre::FileManagerWeb, 原库 0x00EA1ACC 起的 23 个函数.
 * 依据: Ogre__FileManagerWeb.c.
 * 布局(原库 32 位):
 *   +0x04 mFileInfos(std::map<md5hex, FileInfo>), +0x18 mStateCount,
 *   +0x20 mTexInfos(std::map<md5hex, TexInfo>), +0x34 mStates(每项 1 字节),
 *   +0x38 mStateLock, +0x44 mBaseDir, +0x48 mLoadedPaths(std::set)
 * 语义: 资源装载的 web/更新层. 未命中 md5 映射时退化为本地 stat / fopen,
 *       这正是"资源全明文目录树"在本项目的实际路径.
 * 状态: loadUpdate / Initialize 依赖 md5filesdata.dat 与 md5texssize.dat 的在线更新索引,
 *       本子批不重建其二进制格式, 两个映射保持为空, 装载退化为本地直读. */
#ifndef ENGINE_OGRE_UTILS_OGREFILEMANAGERWEB_H
#define ENGINE_OGRE_UTILS_OGREFILEMANAGERWEB_H

#include <map>
#include <set>
#include <string>
#include <vector>

#include "ogre/utils/OgreLockSection.h"

namespace Ogre {

class DataStream;

class FileManagerWeb {
public:
    /* 文件类型, 对应原库 FileInfo+0x10 的三个取值. */
    enum FileKind {
        KIND_PLAIN = 0,
        KIND_ZIP = 1,
        KIND_7Z = 2
    };

    /* 装载状态, 对应 mStates 里的三个取值. */
    enum FileState {
        STATE_IDLE = 0,
        STATE_LOADING = 1,
        STATE_LOADED = 2
    };

    /* orig: 0x00ea2bd0 */
    FileManagerWeb();
    /* orig: 0x00ea2d54 */
    ~FileManagerWeb();

    static FileManagerWeb& getSingleton();

    /* orig: 0x00ea1acc md5hex(name) */
    void getFindMd5Path(std::string& out, const std::string& name);
    /* orig: 0x00ea1b10 8 字节周期异或, 键为 ~(长度+1) */
    static int32_t MakeSimpleMap(unsigned char* data, int32_t size);
    /* orig: 0x00ea1b9c */
    void* GetFileInfo(const std::string& name);
    /* orig: 0x00ea1cc4 */
    void* GetTexInfo(const std::string& name);

    /* orig: 0x00ea1dec / 0x00ea1e34 / 0x00ea1e60 / 0x00ea1e8c */
    bool IsFileLoaded(const std::string& name);
    bool IsFileLoadedByIndex(int32_t index);
    bool IsFileLoading(const std::string& name);
    bool TestSetFileState(const std::string& name, uint32_t state);

    /* orig: 0x00ea1ed0 路径归一化 */
    void GeneralRealName(std::string& out, const std::string& name);
    /* orig: 0x00ea2350 */
    int32_t getFileSize(const std::string& name);
    /* orig: 0x00ea23e4 */
    void getRealMd5Path(std::string& out, std::string& name, int32_t kind);
    /* orig: 0x00ea25c0 */
    bool checkFileMd5(const std::string& path, void* info);
    /* orig: 0x00ea2834 */
    bool isExistTexInfo(const std::string& name);
    /* orig: 0x00ea28b0 */
    void addCannotReadPath(const std::string& path);

    /* orig: 0x00ea2f2c 资源装载主路径 */
    DataStream* getDataStreamByPath(const char* name);
    /* orig: 0x00ea35d4 */
    bool isFileExistLocal(const char* name);
    /* orig: 0x00ea37f8 */
    bool isFileExist(const char* name);
    /* orig: 0x00ea3990 */
    DataStream* openFileStreamHandle(const char* name, const char* mode, FILE* file);
    /* orig: 0x00ea3c0c */
    DataStream* openFile(const char* name, bool readOnly);

    /* orig: 0x00ea4238 */
    void loadUpdate();
    /* orig: 0x00ea4720 */
    void Initialize(const char* baseDir);

    void setBaseDir(const std::string& dir) { mBaseDir = dir; }

private:
    struct FileInfo {
        uint32_t size;
        uint32_t reserved;
        uint16_t stateIndex;
        uint16_t reserved2;
        uint32_t reserved3;
        uint32_t reserved4;
        uint8_t kind;
        uint8_t flags;
    };

    struct TexInfo {
        uint32_t size;
    };

    bool pathBlocked(const char* name) const;

    std::map<std::string, FileInfo> mFileInfos;
    std::map<std::string, TexInfo> mTexInfos;
    int32_t mStateCount;
    std::vector<uint8_t> mStates;
    LockSection mStateLock;
    std::string mBaseDir;
    std::set<std::string> mLoadedPaths;
    std::set<std::string> mCannotReadPaths;
    bool mInitialized;
};

}  /* namespace Ogre */

#endif
