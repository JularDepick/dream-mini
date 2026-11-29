/* FS-01 子批一: Ogre 资源装载层公共前置声明.
 * 依据: 参考实现 工程文档 中 Ogre__*.c 的 this 偏移与虚表槽位.
 * 约束: 全库统一使用固定宽度整型, 不引入 <cstdint> 之外的平台相关宽度. */
#ifndef ENGINE_OGRE_UTILS_OGREPREREQUISITES_H
#define ENGINE_OGRE_UTILS_OGREPREREQUISITES_H

#include <cstddef>
#include <cstdint>

namespace Ogre {

/* 原库 DataStream 虚表槽位(字节偏移), 由参考实现里的 (*vptr + N) 反推.
 * 这些常量同时用于纯 C 调用点按槽位转发, 保证与源码成员函数调用等价. */
enum DataStreamSlot : uint32_t {
    kSlotClose = 0x04,
    kSlotRead = 0x08,
    kSlotWrite = 0x0c,
    kSlotSkip = 0x20,
    kSlotSeek = 0x24,
    kSlotTell = 0x28,
    kSlotEof = 0x2c,
    kSlotSize = 0x30,
    kSlotGetMemoryImage = 0x38
};

/* 原库 FilePkgBase 虚表槽位, 由 Ogre::FileManager 的 (*pkg_vptr + N) 反推. */
enum FilePkgSlot : uint32_t {
    kPkgSlotOpenFile = 0x08,
    kPkgSlotIsFileExist = 0x0c,
    kPkgSlotIsFileExistLocal = 0x10,
    kPkgSlotGetPkgFileSize = 0x14,
    kPkgSlotOpenStdioFile = 0x18,
    kPkgSlotMakeStdioDir = 0x1c,
    kPkgSlotDeleteStdioDir = 0x20,
    kPkgSlotIsStdioDirExist = 0x24,
    kPkgSlotGetStdioDirSize = 0x28,
    kPkgSlotIsStdioFileExist = 0x2c,
    kPkgSlotGetStdioFileSize = 0x30,
    kPkgSlotDeleteStdioFile = 0x34,
    kPkgSlotGamePath2StdioPath = 0x38,
    kPkgSlotRenameStdioPath = 0x3c
};

/* 原库 Ogre::alloc / Ogre::free 对应 ::operator new / ::operator delete.
 * 参考实现里对裸缓冲一律走 func_0x00642370(alloc) 与 func_0x006424a8(free). */
inline void* allocBytes(size_t n)
{
    return ::operator new(n == 0 ? 1 : n);
}

inline void freeBytes(void* p)
{
    ::operator delete(p);
}

}  /* namespace Ogre */

#endif
