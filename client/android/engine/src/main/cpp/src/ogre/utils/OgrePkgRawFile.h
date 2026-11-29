/* FS-01: 目录型与转发型资源包.
 * 依据: Ogre__RawFilePkg.c / Ogre__RawFileUpdatePkg.c / Ogre__WebFilePkg.c.
 * 三者都直接继承 FilePkgBase, 类大小 0x18(只有 mRootPath 一处额外状态).
 *   RawFilePkg         0x00EA4E28 openFile: 直接 fopen 包成 FileHandleDataStream, 不解密
 *   RawFileUpdatePkg   0x00EAA59C openFile: fopen 后整段读进 MemoryDataStream, 再过 UnConfuse,
 *                      UnConfuse 返回 0 时保留原始流(明文回退点)
 *   WebFilePkg         0x00EAA9A4 openFile: 纯转发 FileManagerWeb::openFile */
#ifndef ENGINE_OGRE_UTILS_OGREPKGRAWFILE_H
#define ENGINE_OGRE_UTILS_OGREPKGRAWFILE_H

#include "ogre/utils/OgrePkgBase.h"

namespace Ogre {

class DataStream;

class RawFilePkg : public FilePkgBase {
public:
    /* orig: 0x00ea535c */
    explicit RawFilePkg(const char* rootPath);

    int32_t pkgType() const override { return 0; }

    /* orig: 0x00ea4e28 */
    DataStream* openFile(const char* name, bool readOnly) override;
    /* orig: 0x00ea4790 */
    bool isFileExist(const char* name) override;

    /* orig: 0x00ea47b0 */
    int32_t makeStdioDir(const char* dir) override;
    /* orig: 0x00ea4a18 */
    bool isStdioFileExist(const char* name) override;
    /* orig: 0x00ea4aa0 */
    bool isStdioDirExist(const char* dir) override;
    /* orig: 0x00ea4b28 */
    int32_t getStdioFileSize(const char* name) override;
    /* orig: 0x00ea4bb0 */
    void deleteStdioFile(const char* name) override;
    /* orig: 0x00ea4c30 */
    const char* gamePath2StdioPath(const char* name) override;
    /* orig: 0x00ea4cb0 */
    FILE* openStdioFile(const char* name, const char* mode) override;
    /* orig: 0x00ea4d3c */
    void renameStdioPath(const char* from, const char* to) override;
    /* orig: 0x00ea50a8 */
    void deleteStdioDir(const char* dir) override;
    /* orig: 0x00ea51c4 */
    size_t getStdioDirSize(const char* dir) override;
};

class RawFileUpdatePkg : public FilePkgBase {
public:
    /* orig: 0x00eaa8ec */
    explicit RawFileUpdatePkg(const char* rootPath);

    int32_t pkgType() const override { return 5; }

    /* orig: 0x00eaa59c */
    DataStream* openFile(const char* name, bool readOnly) override;
    /* orig: 0x00eaa054 */
    bool isFileExist(const char* name) override;

    /* orig: 0x00eaa060 */
    int32_t makeStdioDir(const char* dir) override;
    /* orig: 0x00eaa18c */
    bool isStdioFileExist(const char* name) override;
    /* orig: 0x00eaa214 */
    int32_t getStdioFileSize(const char* name) override;
    /* orig: 0x00eaa29c */
    bool isStdioDirExist(const char* dir) override;
    /* orig: 0x00eaa324 */
    void deleteStdioFile(const char* name) override;
    /* orig: 0x00eaa3a4 */
    const char* gamePath2StdioPath(const char* name) override;
    /* orig: 0x00eaa424 */
    FILE* openStdioFile(const char* name, const char* mode) override;
    /* orig: 0x00eaa4b0 */
    void renameStdioPath(const char* from, const char* to) override;
    /* orig: 0x00eaa6a4 */
    void deleteStdioDir(const char* dir) override;
    /* orig: 0x00eaa7c0 */
    size_t getStdioDirSize(const char* dir) override;
};

class WebFilePkg : public FilePkgBase {
public:
    /* orig: 0x00eaab90 */
    explicit WebFilePkg(const char* rootPath);

    int32_t pkgType() const override { return 3; }

    /* orig: 0x00eaa9a4 */
    DataStream* openFile(const char* name, bool readOnly) override;
    /* orig: 0x00eaa9b8 */
    bool isFileExist(const char* name) override;
    /* orig: 0x00eaa9cc */
    bool isFileExistLocal(const char* name) override;
    /* orig: 0x00eaab08 */
    int32_t getPkgFileSize(const char* name) override;

    /* orig: 0x00eaa97c 起的 10 个 stdio 桩: 原库全部为 return 0 / 空体 */
    FILE* openStdioFile(const char* name, const char* mode) override;
    void deleteStdioDir(const char* dir) override;
    bool isStdioDirExist(const char* dir) override;
    size_t getStdioDirSize(const char* dir) override;
    bool isStdioFileExist(const char* name) override;
    int32_t getStdioFileSize(const char* name) override;
    void deleteStdioFile(const char* name) override;
    int32_t makeStdioDir(const char* dir) override;
    const char* gamePath2StdioPath(const char* name) override;
    void renameStdioPath(const char* from, const char* to) override;
};

}  /* namespace Ogre */

#endif
