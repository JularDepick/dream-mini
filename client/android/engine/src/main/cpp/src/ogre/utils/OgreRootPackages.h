/* FS-01 第二子批: Ogre::Root 的包注册片段, 原库 0x0067E154 (Ogre::Root::Root) 内.
 * 依据: Ogre__Root.c 第 60~120 行.
 *
 * 为什么要单独成文件: 全库只有 Ogre::Root::Root 一个函数调用
 * FileManager::addPackage (实测 grep 命中 2 处: Ogre__Root.c 10 个调用点,
 * Ogre__FileManager.c 的 addPackage 本体). 但 Root 是 53 函数 / 124 字节布局的
 * 大类, 还挂着 XMLData / Log / FixedString / StringUtil / FileManagerWeb 五个未落地的
 * 依赖, 属于 RENDER-01 范围. 这里只把构造函数的"注册包"这一段原序抽出,
 * 常量与调用序 1:1 对齐, 让六种包类型的调用方先接通并可单独编译验证.
 * RENDER-01 实现 Root::Root 时按原位置直接调用本函数即可.
 *
 * 原库实际用到的包类型 (PackageType 编号见 OgreFileManager.h):
 *   PKG_RAW_FILE(0)        "save"     datadir       order  0  stdio 0
 *   PKG_ZIP_FILE(2)        "apk"      pkgsource     order  1  stdio 1  extra "assets/"
 *   PKG_ZIP_FILE(2)        "apk2"     pkgsource2    order  1  stdio 1  extra "assets/"
 *   PKG_WEB_FILE(3)        "web"      datadir       order -1  stdio 1
 *   PKG_PATCH_FILE(4)      "patch"    datadir       order  2  stdio 1
 *   PKG_RAW_FILE_UPDATE(5) "update"   datadir2+"minires"           order 2 stdio 1
 *   PKG_ZIP_FILE(2)        "apk3"     datadir2+"minires.zip"        order 1 stdio 1
 *   PKG_ZIP_FILE(2)        "apk4"     datadir2+"minires_entity.zip" order 1 stdio 1
 *   PKG_ZIP_FILE(2)        "apk5"     datadir2+"minires_sounds.zip" order 1 stdio 1
 *   PKG_ZIP_FILE(2)        "apk6"     datadir2+"minires_ui.zip"     order 1 stdio 1
 * 注意: PKG_FILE_PACKAGE(1) 在原库全库无注册点, 六种类型里只有五种被 Root 用到. */
#ifndef ENGINE_OGRE_UTILS_OGREROOTPACKAGES_H
#define ENGINE_OGRE_UTILS_OGREROOTPACKAGES_H

namespace Ogre {

class FileManager;

/* orig: 0x0067e154 (Root::Root 内的注册段)
 * fileManager / 原库 Root 自己 new 出来挂在 this+0x0c 的那个实例, 不用全局单例
 * pkgSource   / 原库 param_3, 对应 addpackage: pkgsource
 * pkgSource2  / 原库 param_4, 对应 addpackage: pkgsource2
 * dataDir     / 原库 param_5, 对应 addpackage: datadir
 * dataDir2    / 原库 param_6, 对应 addpackage: datadir2 */
void registerRootPackages(FileManager& fileManager, const char* pkgSource,
                          const char* pkgSource2, const char* dataDir,
                          const char* dataDir2);

}  /* namespace Ogre */

#endif
