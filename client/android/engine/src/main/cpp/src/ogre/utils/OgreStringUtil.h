/* FS-01: Ogre::StringUtil 的装载层子集, 只保留 FilePackage 与 FileManagerWeb 依赖的 3 项.
 * 依据: Ogre__StringUtil.c 的 init(0x00EAC2DC) / trim_2(0x00EAC5E8) / hash(0x00EAD0C0),
 *       以及 Ogre::ValidateFileName(0x00EA52F0, 无类归属的自由函数).
 * hash 的两张 256 项查表由 init 按 s = s*0x7d+3 mod 0x2aaaab 递推生成, 不落常量表. */
#ifndef ENGINE_OGRE_UTILS_OGRESTRINGUTIL_H
#define ENGINE_OGRE_UTILS_OGRESTRINGUTIL_H

#include <string>

#include "ogre/utils/OgrePrerequisites.h"

namespace Ogre {

class StringUtil {
public:
    /* orig: 0x00eac2dc 建表, 首次调用 hash 时隐式完成. */
    static void init();
    /* orig: 0x00eac5e8 去首尾空白(原地) */
    static void trim(std::string& value);
    /* orig: 0x00ead0c0 seed 取 1 或 2 选择不同查表半区; length<0 表示按 NUL 结尾 */
    static uint32_t hash(const char* text, int32_t seed, int32_t length);
    static uint32_t hash(const std::string& text, int32_t seed);
};

/* orig: 0x00ea52f0 去掉单个 "./" 前缀, 反斜杠归一为 '/', 连续分隔符折叠为一个. */
void validateFileName(char* out, uint32_t maxLength, const char* name);

}  /* namespace Ogre */

#endif
