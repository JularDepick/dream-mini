#include "ogre/utils/OgreRootPackages.h"

#include <string>

#include "ogre/utils/OgreFileManager.h"

namespace Ogre {

namespace {

/* 原库的日志源文件名常量, 与 OgreFileManager.cpp 保持同一口径. */
const char* const kRootSourceFile = "F:/trunk/env2/client/miniGame/iworld/OgreRoot.cpp";

/* Ogre::Log 尚未落地(属 RENDER-01), 这里保留调用点与全部常量, 输出先留空.
 * 原库每段注册前都先 LogSetCurParam(源文件, 行号, 2) 再 LogMessage. */
void logAt(const char* message, int line, int level)
{
    (void)kRootSourceFile;
    (void)message;
    (void)line;
    (void)level;
}

void logValue(const char* format, const char* value)
{
    (void)format;
    (void)value;
}

}  /* namespace */

// orig: 0x0067e154
void registerRootPackages(FileManager& fileManager, const char* pkgSource,
                          const char* pkgSource2, const char* dataDir,
                          const char* dataDir2)
{
    /* 补丁包先注册, 原库在 FileManager 构造之后立刻注册, 不带日志. */
    fileManager.addPackage(FileManager::PKG_PATCH_FILE, "patch", dataDir, 2, true, 0, 0);

    if (pkgSource != 0) {
        logAt(kRootSourceFile, 0x8a, 2);
        logValue("Ogre::Root::Root(): addpackage: pkgsource = %s", pkgSource);
        fileManager.addPackage(FileManager::PKG_ZIP_FILE, "apk", pkgSource, 1, true, "assets/", 0);
    }
    if (pkgSource2 != 0) {
        logAt(kRootSourceFile, 0x96, 2);
        logValue("Ogre::Root::Root(): addpackage: pkgsource2 = %s", pkgSource2);
        fileManager.addPackage(FileManager::PKG_ZIP_FILE, "apk2", pkgSource2, 1, true, "assets/", 0);
    }

    logAt(kRootSourceFile, 0x9b, 2);
    logValue("Ogre::Root::Root(): addpackage: datadir = %s", dataDir);
    fileManager.addPackage(FileManager::PKG_RAW_FILE, "save", dataDir, 0, false, 0, 0);
    fileManager.addPackage(FileManager::PKG_WEB_FILE, "web", dataDir, -1, true, 0, 0);

    if (dataDir2 != 0) {
        logAt(kRootSourceFile, 0xa5, 2);
        logValue("Ogre::Root::Root(): addpackage: datadir2 = %s", dataDir2);

        /* 原库用 string(dataDir2) 再 append(常量, 长度) 得到目录, 不补分隔符. */
        std::string path(dataDir2);
        path.append("minires", 7);
        fileManager.addPackage(FileManager::PKG_RAW_FILE_UPDATE, "update", path.c_str(), 2, true, 0, 0);

        path.assign(dataDir2);
        path.append("minires.zip", 11);
        fileManager.addPackage(FileManager::PKG_ZIP_FILE, "apk3", path.c_str(), 1, true, "", "");

        path.assign(dataDir2);
        path.append("minires_entity.zip", 18);
        fileManager.addPackage(FileManager::PKG_ZIP_FILE, "apk4", path.c_str(), 1, true, "", "");

        path.assign(dataDir2);
        path.append("minires_sounds.zip", 18);
        fileManager.addPackage(FileManager::PKG_ZIP_FILE, "apk5", path.c_str(), 1, true, "", "");

        path.assign(dataDir2);
        path.append("minires_ui.zip", 14);
        fileManager.addPackage(FileManager::PKG_ZIP_FILE, "apk6", path.c_str(), 1, true, "", "");
    }
}

}  /* namespace Ogre */
