/* RENDER-01 第一组: Ogre::FixedString, 原库 0x00EA7038 起的 9 个函数.
 * 依据: 工程文档, 并用 0x00EA7038..0x00EA732C
 *       的 32 位 ARM 反汇编逐条核对(桶数组基址 0x020CB044, 桶数 5171 = 0x1433,
 *       节点布局 {next, refcount, char data[]}).
 *
 * 语义: 全局字符串驻留池. insert 用 StringUtil::hash(s, 3, len) 取桶, 命中则引用计数 +1
 *       并返回既有指针, 未命中则 malloc 一个节点挂到桶头. 池永不回收(release 在原库
 *       就是空函数, 实测 0x00EA7180 只有 bx lr).
 * 布局: 原库 32 位下 4 字节(单个 char*), 重建版按用户口径用原生指针(arm64 8 字节),
 *       不承诺逐字节同布局. */
#ifndef ENGINE_OGRE_CORE_OGREFIXEDSTRING_H
#define ENGINE_OGRE_CORE_OGREFIXEDSTRING_H

#include <cstdint>
#include <string>

namespace Ogre {

class FixedString {
public:
    FixedString() : mData(0) {}
    /* 原库由 insert 直接产出的指针隐式构造, 这里显式给一个. */
    explicit FixedString(const char* text);

    // orig: 0x00ea71e4
    FixedString& operator=(const FixedString& rhs);
    // orig: 0x00ea7200
    FixedString& operator=(const char* text);

    // orig: 0x00ea721c 空指针返回 0
    uint32_t length() const;
    // orig: 0x00ea7230
    FixedString substr(uint32_t pos, uint32_t count) const;

    const char* c_str() const { return mData; }
    bool empty() const { return mData == 0; }

    /* orig: 0x00ea7184 清空 5171 个桶并建锁; 重复调用会重新清表(原库无幂等判断). */
    static int32_t sysInit();
    // orig: 0x00ea71c4
    static int32_t sysRelease();
    /* orig: 0x00ea7038 length < 0 表示按 NUL 结尾; 失败返回 0 */
    static char* insert(const char* text, int32_t length);
    // orig: 0x00ea7150
    static void addRef(void* data);
    /* orig: 0x00ea7180 原库是空函数 */
    static void release(void* data);

private:
    char* mData;
};

}  /* namespace Ogre */

#endif
