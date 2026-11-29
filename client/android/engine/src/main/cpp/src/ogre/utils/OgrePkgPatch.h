/* FS-01: Ogre::PatchFilePkg, 原库 0x00EA8774 起的 16 个函数.
 * 依据: Ogre__PatchFilePkg.c.
 * 布局(原库 32 位): 继承 FilePkgBase, 追加
 *   mEntries@0x14(std::map<md5hex, PatchEntry>), mUnknown@0x28,
 *   mPatchRoot@0x2c, mEnabled@0x30, mRootTemplate@0x34. 类大小 0x3c.
 * 语义: 增量补丁包. 条目以"文件名的 md5 十六进制"为键, 值为补丁文件路径与模式;
 *       模式 1 表示需要按差分应用, 其余模式直接按补丁文件整段读出.
 * 状态: 补丁索引的安装流程(install_patch 0x00EA967C)依赖在线更新子系统,
 *       本子批不重建该流程, 因此 mEnabled 恒为 false, openFile 恒返回 0,
 *       FileManager 会继续问下一个包 —— 不影响目录型资源装载. */
#ifndef ENGINE_OGRE_UTILS_OGREPKGPATCH_H
#define ENGINE_OGRE_UTILS_OGREPKGPATCH_H

#include <map>
#include <string>

#include "ogre/utils/OgrePkgBase.h"

namespace Ogre {

class DataStream;

class PatchFilePkg : public FilePkgBase {
public:
    /* orig: 0x00ea8dd0 */
    explicit PatchFilePkg(const char* baseDir);
    ~PatchFilePkg() override;

    int32_t pkgType() const override { return 4; }

    /* orig: 0x00ea9e08 */
    DataStream* openFile(const char* name, bool readOnly) override;
    /* orig: 0x00ea9270 */
    bool isFileExist(const char* name) override;

    /* orig: 0x00ea967c 安装补丁索引; 见文件头的状态说明 */
    void install_patch(const char* indexName);
    /* orig: 0x00ea8774 */
    const std::string& getPatchIndexMd5() const { return mPatchIndexMd5; }
    /* orig: 0x00ea8784 */
    void clearErrorProtectCount();
    /* orig: 0x00ea8804 */
    bool isFileExistPatch(const char* name);
    /* orig: 0x00ea888c */
    bool readFilePatch(const char* name, std::string& out);
    /* orig: 0x00ea8a60 */
    bool writeFilePatch(const char* name, const std::string& data);
    /* orig: 0x00ea89e4 */
    void readErrorProtectCount();
    /* orig: 0x00ea8b0c */
    void saveErrorProtectCount();
    /* orig: 0x00ea8b94 8 字节周期异或, 键为 ~(长度+1) 的四个字节. */
    static int32_t MakeSimpleMap(unsigned char* data, int32_t size);
    /* orig: 0x00ea8c20 */
    DataStream* openFileStreamHandle(const char* name, const char* path, void* file);

private:
    struct PatchEntry {
        std::string path;
        int32_t mode;
    };

    std::string absolutePath(const char* relative) const;

    std::map<std::string, PatchEntry> mEntries;
    std::string mPatchRoot;
    bool mEnabled;
    std::string mPatchIndexMd5;
    int32_t mErrorProtectCount;
};

}  /* namespace Ogre */

#endif
