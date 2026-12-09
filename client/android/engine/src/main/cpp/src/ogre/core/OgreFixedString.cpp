#include "ogre/core/OgreFixedString.h"

#include <cstddef>
#include <cstdlib>
#include <cstring>

#include "ogre/utils/OgreLockSection.h"
#include "ogre/utils/OgreStringUtil.h"

namespace Ogre {

namespace {

/* 原库桶数组: 基址 0x020CB044, 字节长度 0x50CC = 20,684 = 5,171 个指针.
 * 5171 是素数, insert 用 __aeabi_uidivmod(hash, 0x1433) 取余定位. */
const uint32_t kBucketCount = 0x1433;
/* 原库 32 位节点头 8 字节(next 4 + refcount 4); 重建版指针 8 字节,
 * 头实际 12~16 字节, 所以 data 偏移一律取 offsetof, 不写死原库的 8. */

/* 节点: {next(4), refcount(4), char data[]}, data 尾部补 NUL. */
struct PoolNode {
    PoolNode* next;
    int32_t refCount;
    char data[1];
};

PoolNode* gBuckets[kBucketCount];
LockSection* gPoolLock = 0;

char* nodeData(PoolNode* node)
{
    return (char*)node + offsetof(PoolNode, data);
}

}  /* namespace */

FixedString::FixedString(const char* text) : mData(insert(text, -1))
{
}

/* orig: 0x00ea71e4 */
FixedString& FixedString::operator=(const FixedString& rhs)
{
    addRef(rhs.mData);
    release(mData);
    mData = rhs.mData;
    return *this;
}

/* orig: 0x00ea7200 */
FixedString& FixedString::operator=(const char* text)
{
    release(mData);
    mData = insert(text, -1);
    return *this;
}

/* orig: 0x00ea721c */
uint32_t FixedString::length() const
{
    if (mData == 0) {
        return 0;
    }
    return (uint32_t)strlen(mData);
}

/* orig: 0x00ea7230 */
FixedString FixedString::substr(uint32_t pos, uint32_t count) const
{
    if (mData == 0) {
        return FixedString();
    }
    const std::string source(mData);
    if (source.size() < pos) {
        /* 原库在这里走 __throw_out_of_range. 本工程以 -fno-exceptions 编译,
         * 异常无法抛出, 用 abort 保持"越界即终止"的同一结果. */
        abort();
    }
    const std::string piece = source.substr(pos, count);
    return FixedString(piece.c_str());
}

/* orig: 0x00ea7184 */
int32_t FixedString::sysInit()
{
    memset(gBuckets, 0, sizeof(gBuckets));
    gPoolLock = new LockSection();
    return 0;
}

/* orig: 0x00ea71c4 */
int32_t FixedString::sysRelease()
{
    if (gPoolLock != 0) {
        delete gPoolLock;
        gPoolLock = 0;
    }
    return 0;
}

/* orig: 0x00ea7038 */
char* FixedString::insert(const char* text, int32_t length)
{
    if (text == 0) {
        return 0;
    }
    if (length < 0) {
        length = (int32_t)strlen(text);
    }

    const uint32_t hash = StringUtil::hash(text, 3, length);
    const uint32_t bucket = hash % kBucketCount;

    LockSection* lock = gPoolLock;
    if (lock != 0) {
        lock->Lock();
    }

    PoolNode* node = gBuckets[bucket];
    char* found = 0;
    while (node != 0) {
        const char* data = nodeData(node);
        if ((int32_t)strlen(data) == length
            && memcmp(text, data, (size_t)length) == 0) {
            node->refCount = node->refCount + 1;
            found = (char*)data;
            break;
        }
        node = node->next;
    }

    if (found == 0) {
        /* 原库分配量按 32 位头 8 字节写成 (len + 13) - ((len + 9) & 3);
         * 重建版头更大, 取原式与实际所需(头 + 正文 + NUL)的较大值. */
        const size_t originalBytes = (size_t)(length + 13) - (size_t)((length + 9) & 3);
        const size_t requiredBytes = offsetof(PoolNode, data) + (size_t)length + 1;
        const size_t bytes = originalBytes > requiredBytes ? originalBytes : requiredBytes;
        PoolNode* fresh = (PoolNode*)malloc(bytes);
        if (fresh != 0) {
            fresh->next = gBuckets[bucket];
            gBuckets[bucket] = fresh;
            fresh->refCount = 1;
            char* data = nodeData(fresh);
            memcpy(data, text, (size_t)length);
            data[length] = '\0';
            found = data;
        }
    }

    if (lock != 0) {
        lock->Unlock();
    }
    return found;
}

/* orig: 0x00ea7150 */
void FixedString::addRef(void* data)
{
    if (data != 0) {
        char* bytes = (char*)data;
        PoolNode* node = (PoolNode*)(bytes - offsetof(PoolNode, data));
        node->refCount = node->refCount + 1;
    }
}

/* orig: 0x00ea7180 原库函数体只有 bx lr, 引用计数只增不减. */
void FixedString::release(void* data)
{
    (void)data;
}

}  /* namespace Ogre */
