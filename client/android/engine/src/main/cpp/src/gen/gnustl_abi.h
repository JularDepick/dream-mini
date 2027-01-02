// gnustl ABI 兼容实现表: 把原库 libstdc++(COW) 空档里的落点按地址映射到源码级实现.
// 本表只含内联实现与只读地址表, 不含返回 0 的假桩. string 按 4 字节 COW rep 指针布局
// (rep 位于 p-12: length / capacity / refcount), 沿用 gen/audio/audio_rt.h 的既有口径.
// 反汇编证据: temp/r50gnustl/dis_top.txt / dis_more.txt / dis_more2.txt;
// 落点用量与令牌清单: temp/r50gnustl/GNUSTL_LANDINGS.tsv.
#ifndef ENGINE_GEN_GNUSTL_ABI_H
#define ENGINE_GEN_GNUSTL_ABI_H

#include "gen/audio/audio_rt.h"
#include "gen/prelude.h"
#include <cstring>
#include <cstdlib>

namespace gnustl_abi {

// ---- COW string 原语 ----

inline uint32_t length(uint32_t p) { return audio_rt::cow_length(p); }
inline char const *data(uint32_t p) { return (char const *)(uintptr_t)p; }
inline uint32_t empty() { return (uint32_t)audio_rt::cow_empty(); }
inline void dispose(uint32_t p) { audio_rt::cow_dispose((uintptr_t)p); }
inline void share(uint32_t &dst, uint32_t src) { audio_rt::cow_share(dst, src); }

// 释放已判定引用计数归零的 rep 块: 入参是 rep 头基址 (字符区指针 - 12).
// 跳桩 0x01871148 的调用方已做原子递减, 这里只把块交还 operator delete.
inline void dispose_rep(uint32_t repBase)
{
  if (repBase != 0) {
    ::operator delete((void *)(uintptr_t)repBase);
  }
}

// COW 字符串 rep 引用计数减一, 旧值 <=0 时释放 rep 块 (原库 _M_dispose 形态).
inline void release_rep_base(uint32_t repBase)
{
  if (repBase == 0) {
    return;
  }
  int32_t old = __atomic_fetch_add((int32_t *)(uintptr_t)(repBase + 8), -1, __ATOMIC_ACQ_REL);
  if (old < 1) {
    dispose_rep(repBase);
  }
}

// 新建独占 rep: 头 12 字节 + n 字节内容 + 结尾 0, 引用计数 1.
inline uint32_t create_rep(uint32_t n)
{
  unsigned char *rep = (unsigned char *)::operator new(n + 13);
  *(uint32_t *)(rep) = n;
  *(uint32_t *)(rep + 4) = n;
  *(int32_t *)(rep + 8) = 1;
  rep[12 + n] = 0;
  return (uint32_t)(uintptr_t)(rep + 12);
}

// 在未初始化的 string 槽上就地构造: 直接建 rep, 不读取或释放旧值.
// 跳桩 0x018722e4 (basic_string(char const*, allocator const&)) 的目标槽构造前无有效 rep.
inline void construct_cstr(uint32_t &dst, char const *s)
{
  if (s == 0) {
    s = "";
  }
  uint32_t n = (uint32_t)::strlen(s);
  uint32_t q = create_rep(n);
  if (n) {
    ::memcpy((void *)(uintptr_t)q, s, n);
  }
  dst = q;
}

inline bool is_shared(uint32_t p)
{
  return p != 0 && p != empty() && *(int32_t *)(uintptr_t)(p - 4) > 1;
}

// 写时复制: rep 被共享时复制一份独占副本, 释放原引用.
inline uint32_t detach(uint32_t p)
{
  if (p == 0 || p == empty() || !is_shared(p)) {
    return p;
  }
  uint32_t n = length(p);
  uint32_t q = create_rep(n);
  if (n) {
    ::memcpy((void *)(uintptr_t)q, (void const *)(uintptr_t)p, n);
  }
  dispose(p);
  return q;
}

// 赋值为 C 串: 构造新 rep, 释放旧 rep.
inline void assign_cstr(uint32_t &dst, char const *s)
{
  if (s == 0) {
    s = "";
  }
  uint32_t n = (uint32_t)::strlen(s);
  uint32_t q = create_rep(n);
  if (n) {
    ::memcpy((void *)(uintptr_t)q, s, n);
  }
  uint32_t old = dst;
  dst = q;
  dispose(old);
}

// 赋值为区间 [s, s+n).
inline void assign_range(uint32_t &dst, char const *s, uint32_t n)
{
  if (s == 0 || n == 0) {
    uint32_t old = dst;
    dst = empty();
    dispose(old);
    return;
  }
  uint32_t q = create_rep(n);
  ::memcpy((void *)(uintptr_t)q, s, n);
  uint32_t old = dst;
  dst = q;
  dispose(old);
}

inline void append_range(uint32_t &dst, char const *s, uint32_t n)
{
  if (s == 0 || n == 0) {
    return;
  }
  uint32_t old = dst;
  uint32_t a = length(old);
  uint32_t q = create_rep(a + n);
  if (a) {
    ::memcpy((void *)(uintptr_t)q, (void const *)(uintptr_t)old, a);
  }
  ::memcpy((void *)(uintptr_t)(q + a), s, n);
  dst = q;
  dispose(old);
}

// 追加 C 串 / 区间.
inline void append_cstr(uint32_t &dst, char const *s)
{
  if (s == 0) {
    s = "";
  }
  append_range(dst, s, (uint32_t)::strlen(s));
}

// 赋值共享: 保存旧 rep 后再加源引用, 最后释放旧引用.
inline void assign_share(uint32_t &dst, uint32_t src)
{
  if (dst == src) {
    return;
  }
  uint32_t old = dst;
  share(dst, src);
  dispose(old);
}

// 拷贝构造: 共享源 rep.
inline void copy_ctor(uint32_t &dst, uint32_t src) { share(dst, src); }

// 比较 C 串: 0 相等, 负/正按字典序与长度.
inline int compare_cstr(uint32_t p, char const *s) { return audio_rt::cow_compare(p, s); }

// find(cstr, pos): 未找到返回 -1 (低 32 位全 1).
inline uint32_t find_cstr(uint32_t p, char const *s, uint32_t pos)
{
  if (s == 0) {
    s = "";
  }
  uint32_t n = length(p);
  uint32_t m = (uint32_t)::strlen(s);
  if (pos > n || m > n - pos) {
    return 0xffffffffu;
  }
  if (m == 0) {
    return pos;
  }
  char const *d = data(p);
  for (uint32_t i = pos; i + m <= n; ++i) {
    if (::memcmp(d + i, s, m) == 0) {
      return i;
    }
  }
  return 0xffffffffu;
}

// 交换两个 string 槽.
inline void swap(uint32_t &a, uint32_t &b)
{
  uint32_t t = a;
  a = b;
  b = t;
}

// ---- vector 三指针布局 (begin / end / cap), elem 为元素字节宽 ----

struct Vec
{
  uint32_t begin;
  uint32_t end;
  uint32_t cap;
};

inline uint32_t vec_size(Vec const &v, uint32_t elem) { return (v.end - v.begin) / elem; }
inline uint32_t vec_capacity(Vec const &v, uint32_t elem) { return (v.cap - v.begin) / elem; }

// 扩容: 容量翻倍 (至少 1), 复制旧元素, 释放旧块.
inline void vec_grow(Vec &v, uint32_t elem)
{
  uint32_t old_cap = vec_capacity(v, elem);
  uint32_t old_size = vec_size(v, elem);
  uint32_t new_cap = old_cap ? old_cap * 2 : 1;
  uint32_t bytes = new_cap * elem;
  uint32_t nb = (uint32_t)(uintptr_t)::operator new(bytes);
  if (old_size) {
    ::memcpy((void *)(uintptr_t)nb, (void const *)(uintptr_t)v.begin, old_size * elem);
  }
  if (v.begin) {
    ::operator delete((void *)(uintptr_t)v.begin);
  }
  v.begin = nb;
  v.end = nb + old_size * elem;
  v.cap = nb + bytes;
}

// push_back 写槽: 容量不足则扩容, 返回可写元素地址.
inline uint32_t vec_push_slot(Vec &v, uint32_t elem)
{
  if (v.end + elem > v.cap) {
    vec_grow(v, elem);
  }
  uint32_t at = v.end;
  v.end += elem;
  return at;
}

// 构造 / 复制构造.
inline void vec_ctor(Vec &v) { v.begin = v.end = v.cap = 0; }

inline void vec_copy_ctor(Vec &d, Vec const &s, uint32_t elem)
{
  uint32_t n = vec_size(s, elem);
  d.begin = (uint32_t)(uintptr_t)::operator new(n * elem);
  if (n) {
    ::memcpy((void *)(uintptr_t)d.begin, (void const *)(uintptr_t)s.begin, n * elem);
  }
  d.end = d.begin + n * elem;
  d.cap = d.end;
}

// 插入槽: index 处腾出 elem 字节.
inline void vec_insert_slot(Vec &v, uint32_t index, uint32_t elem)
{
  uint32_t n = vec_size(v, elem);
  if (index > n) {
    index = n;
  }
  if (v.end + elem > v.cap) {
    vec_grow(v, elem);
  }
  if (index < n) {
    ::memmove((void *)(uintptr_t)(v.begin + (index + 1) * elem),
              (void const *)(uintptr_t)(v.begin + index * elem),
              (n - index) * elem);
  }
  v.end += elem;
}

// ---- std::_Rb_tree 后继 / shared_ptr 计数 ----

// 节点布局 (32 位): +0 颜色, +4 父, +8 左, +0xc 右.
inline uint32_t rb_next(uint32_t node)
{
  if (node == 0) {
    return 0;
  }
  uint32_t x = *(uint32_t *)(uintptr_t)(node + 0xc);
  if (x) {
    while (*(uint32_t *)(uintptr_t)(x + 8)) {
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
    return x;
  }
  uint32_t p = *(uint32_t *)(uintptr_t)(node + 4);
  while (p && node == *(uint32_t *)(uintptr_t)(p + 0xc)) {
    node = p;
    p = *(uint32_t *)(uintptr_t)(p + 4);
  }
  return p;
}

// std::_Rb_tree::_M_erase 的值平凡形态: 节点值没有析构语义 (POD 键值或键值对),
// 先递归删右子树, 再释放本节点并沿左链下降.
// 原库形态是成员函数 _M_erase(_Rb_tree_node_base *x), 首参是 _Rb_tree 的 this;
// 无状态分配器不参与节点释放, 因此 tree 只保留调用形态, 不参与计算.
inline void rb_erase_trivial(uint32_t tree, uint32_t x)
{
  (void)tree;
  while (x != 0) {
    rb_erase_trivial(tree, *(uint32_t *)(uintptr_t)(x + 0xc));
    uint32_t left = *(uint32_t *)(uintptr_t)(x + 8);
    ::operator delete((void *)(uintptr_t)x);
    x = left;
  }
}

// COW string 的三路比较: 先按较短长度 memcmp, 再比长度差 (std::string::compare 语义).
inline int rb_str_compare(uint32_t a, uint32_t b)
{
  uint32_t la = length(a);
  uint32_t lb = length(b);
  uint32_t n = la < lb ? la : lb;
  int c = n ? ::memcmp(data(a), data(b), n) : 0;
  if (c != 0) {
    return c;
  }
  if (la == lb) {
    return 0;
  }
  return la < lb ? -1 : 1;
}

// std::_Rb_tree<string, pair<string const, T>>::find 的实例 (原库 0x00676918, 130 字节).
// 反汇编证据 (temp/r76rbtree/find_dis.txt): 哨兵 = tree + 4, 根 = 哨兵的父槽 = tree + 8,
// 键槽 = 节点 + 0x10, 左 = +8, 右 = +0xc; 键比较按 COW string 的 length + memcmp 化简,
// 未命中返回哨兵本身 (即 end 迭代器).
inline uint32_t rb_find_str(uint32_t tree, uint32_t key_slot)
{
  uint32_t const header = tree + 4;
  uint32_t const key = *(uint32_t *)(uintptr_t)key_slot;
  uint32_t x = *(uint32_t *)(uintptr_t)(header + 4);
  uint32_t y = header;
  while (x != 0) {
    if (rb_str_compare(*(uint32_t *)(uintptr_t)(x + 0x10), key) < 0) {
      x = *(uint32_t *)(uintptr_t)(x + 0xc);
    }
    else {
      y = x;
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
  }
  if (y == header) {
    return header;
  }
  if (rb_str_compare(key, *(uint32_t *)(uintptr_t)(y + 0x10)) < 0) {
    return header;
  }
  return y;
}

// std::_Rb_tree<string, pair<string const, T>>::_M_erase 的节点销毁形态:
// 先递归删右子树, 再释放本节点的键 string 引用并 operator delete, 沿左链下降.
// 原库 0x00730b24 / 0x0085161c (各 104 字节) 逐条证实: [x+0x10] 是键槽, 释放后删节点.
inline void rb_erase_str_key(uint32_t tree, uint32_t x)
{
  (void)tree;
  while (x != 0) {
    rb_erase_str_key(tree, *(uint32_t *)(uintptr_t)(x + 0xc));
    uint32_t left = *(uint32_t *)(uintptr_t)(x + 8);
    dispose(*(uint32_t *)(uintptr_t)(x + 0x10));
    ::operator delete((void *)(uintptr_t)x);
    x = left;
  }
}

// 重新计算哨兵记录的左右极值指针; header +8 为 begin, +0xc 为 end.
inline void rb_recompute_extremes(uint32_t header)
{
  uint32_t root = *(uint32_t *)(uintptr_t)(header + 4);
  uint32_t lo = root;
  while (lo && *(uint32_t *)(uintptr_t)(lo + 8)) {
    lo = *(uint32_t *)(uintptr_t)(lo + 8);
  }
  uint32_t hi = root;
  while (hi && *(uint32_t *)(uintptr_t)(hi + 0xc)) {
    hi = *(uint32_t *)(uintptr_t)(hi + 0xc);
  }
  *(uint32_t *)(uintptr_t)(header + 8) = lo ? lo : header;
  *(uint32_t *)(uintptr_t)(header + 0xc) = hi ? hi : header;
}

// 从红黑树摘除节点 z 并返回已摘除的 z; 键值冲突时用右子树最小节点 y 顶替 z 的链接位置.
inline uint32_t rb_detach_node(uint32_t header, uint32_t z)
{
  if (z == 0) {
    return 0;
  }
  uint32_t parent = *(uint32_t *)(uintptr_t)(z + 4);
  uint32_t left = *(uint32_t *)(uintptr_t)(z + 8);
  uint32_t right = *(uint32_t *)(uintptr_t)(z + 0xc);
  uint32_t *rootp = (uint32_t *)(uintptr_t)(header + 4);
  if (left && right) {
    uint32_t y = right;
    while (*(uint32_t *)(uintptr_t)(y + 8)) {
      y = *(uint32_t *)(uintptr_t)(y + 8);
    }
    uint32_t yp = *(uint32_t *)(uintptr_t)(y + 4);
    uint32_t yr = *(uint32_t *)(uintptr_t)(y + 0xc);
    if (parent == header) {
      *rootp = y;
    }
    else if (*(uint32_t *)(uintptr_t)(parent + 8) == z) {
      *(uint32_t *)(uintptr_t)(parent + 8) = y;
    }
    else {
      *(uint32_t *)(uintptr_t)(parent + 0xc) = y;
    }
    *(uint32_t *)(uintptr_t)(y + 4) = parent;
    *(uint32_t *)(uintptr_t)(y + 8) = left;
    *(uint32_t *)(uintptr_t)(left + 4) = y;
    if (y != right) {
      if (yr) {
        *(uint32_t *)(uintptr_t)(yr + 4) = yp;
      }
      *(uint32_t *)(uintptr_t)(yp + 8) = yr;
      *(uint32_t *)(uintptr_t)(y + 0xc) = right;
      *(uint32_t *)(uintptr_t)(right + 4) = y;
    }
  }
  else {
    uint32_t child = left ? left : right;
    if (parent == header) {
      *rootp = child;
    }
    else if (*(uint32_t *)(uintptr_t)(parent + 8) == z) {
      *(uint32_t *)(uintptr_t)(parent + 8) = child;
    }
    else {
      *(uint32_t *)(uintptr_t)(parent + 0xc) = child;
    }
    if (child) {
      *(uint32_t *)(uintptr_t)(child + 4) = parent;
    }
  }
  *(uint32_t *)(uintptr_t)(z + 4) = 0;
  *(uint32_t *)(uintptr_t)(z + 8) = 0;
  *(uint32_t *)(uintptr_t)(z + 0xc) = 0;
  rb_recompute_extremes(header);
  return z;
}

// 把新节点 x 挂到父节点 p 的指定侧并维护哨兵极值; header 为哨兵地址.
inline void rb_insert_node(uint32_t insert_left, uint32_t x, uint32_t p, uint32_t header)
{
  *(uint32_t *)(uintptr_t)(x + 4) = p;
  *(uint32_t *)(uintptr_t)(x + 8) = 0;
  *(uint32_t *)(uintptr_t)(x + 0xc) = 0;
  if (p == header) {
    *(uint32_t *)(uintptr_t)(header + 4) = x;
  }
  else if (insert_left) {
    *(uint32_t *)(uintptr_t)(p + 8) = x;
  }
  else {
    *(uint32_t *)(uintptr_t)(p + 0xc) = x;
  }
  rb_recompute_extremes(header);
}

// 外层 map<int, 内层 map<int, T>> 的 emplace_hint_unique 落点: 按 key 查找或新建外层节点.
// 新节点的内层 map 位于 +0x14, 内层哨兵 +0x18, 根 +0x1c, 极值 +0x20/+0x24, 计数 +0x28.
inline uint32_t rb_get_or_create_int_node(uint32_t tree, int32_t key)
{
  uint32_t header = tree + 4;
  uint32_t *rootp = (uint32_t *)(uintptr_t)(header + 4);
  uint32_t x = *rootp;
  uint32_t p = header;
  int insert_left = 1;
  while (x) {
    int32_t nk = *(int32_t *)(uintptr_t)(x + 0x10);
    if (key == nk) {
      return x;
    }
    p = x;
    if (key < nk) {
      insert_left = 1;
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
    else {
      insert_left = 0;
      x = *(uint32_t *)(uintptr_t)(x + 0xc);
    }
  }
  uint32_t n = (uint32_t)(uintptr_t)::operator new(0x2c);
  ::memset((void *)(uintptr_t)n, 0, 0x2c);
  *(int32_t *)(uintptr_t)(n + 0x10) = key;
  uint32_t innerHeader = n + 0x18;
  *(uint32_t *)(uintptr_t)(innerHeader + 8) = innerHeader;
  *(uint32_t *)(uintptr_t)(innerHeader + 0xc) = innerHeader;
  rb_insert_node((uint32_t)insert_left, n, p, header);
  *(uint32_t *)(uintptr_t)(tree + 0x14) = *(uint32_t *)(uintptr_t)(tree + 0x14) + 1;
  return n;
}

// vector 槽尾部追加一个元素并按 elemSize 复制; vecPtr 指向三指针布局.
inline uint32_t vec_emplace_back_raw(uint32_t vecPtr, uintptr_t elemPtr, uint32_t elemSize)
{
  Vec &v = *(Vec *)(uintptr_t)vecPtr;
  uint32_t at = vec_push_slot(v, elemSize);
  if (elemPtr && elemSize) {
    ::memcpy((void *)(uintptr_t)at, (void const *)elemPtr, elemSize);
  }
  return at;
}

// 在 COW string 槽的 pos 处插入 n 个字节并返回该槽地址 (insert 返回 *this 引用).
inline uint32_t str_insert_raw(uint32_t slotAddr, uint32_t pos, uintptr_t chars, uint32_t n)
{
  uint32_t old = *(uint32_t *)(uintptr_t)slotAddr;
  uint32_t oldLen = old ? length(old) : 0;
  if (pos > oldLen) {
    pos = oldLen;
  }
  uint32_t rep = create_rep(oldLen + n);
  char *dst = (char *)(uintptr_t)rep;
  if (pos && old) {
    ::memcpy(dst, data(old), pos);
  }
  if (chars && n) {
    ::memcpy(dst + pos, (void const *)chars, n);
  }
  if (oldLen > pos && old) {
    ::memcpy(dst + pos + n, data(old) + pos, oldLen - pos);
  }
  dst[oldLen + n] = 0;
  *(uint32_t *)(uintptr_t)slotAddr = rep;
  if (old) {
    dispose(old);
  }
  return slotAddr;
}

// 从 COW string 槽删除 pos 起 count 个字节并返回该槽地址.
inline uint32_t str_erase_raw(uint32_t slotAddr, uint32_t pos, uint32_t count)
{
  uint32_t old = *(uint32_t *)(uintptr_t)slotAddr;
  uint32_t oldLen = old ? length(old) : 0;
  if (pos > oldLen) {
    pos = oldLen;
  }
  if (count > oldLen - pos) {
    count = oldLen - pos;
  }
  uint32_t newLen = oldLen - count;
  uint32_t rep = create_rep(newLen);
  char *dst = (char *)(uintptr_t)rep;
  if (pos && old) {
    ::memcpy(dst, data(old), pos);
  }
  if (oldLen > pos + count && old) {
    ::memcpy(dst + pos, data(old) + pos + count, oldLen - pos - count);
  }
  dst[newLen] = 0;
  *(uint32_t *)(uintptr_t)slotAddr = rep;
  if (old) {
    dispose(old);
  }
  return slotAddr;
}

// 在 COW string 槽尾部追加 count 个字符 ch 并返回该槽地址.
inline uint32_t str_append_count_raw(uint32_t slotAddr, uint32_t count, char ch)
{
  if (count == 0) {
    return slotAddr;
  }
  uint32_t old = *(uint32_t *)(uintptr_t)slotAddr;
  uint32_t oldLen = old ? length(old) : 0;
  uint32_t rep = create_rep(oldLen + count);
  char *dst = (char *)(uintptr_t)rep;
  if (oldLen && old) {
    ::memcpy(dst, data(old), oldLen);
  }
  ::memset(dst + oldLen, (unsigned char)ch, count);
  dst[oldLen + count] = 0;
  *(uint32_t *)(uintptr_t)slotAddr = rep;
  if (old) {
    dispose(old);
  }
  return slotAddr;
}

// 在 COW string 槽中从 pos 起查找字符 ch, 返回下标或 npos.
inline uint32_t str_find_char_raw(uint32_t slotAddr, char ch, uint32_t pos)
{
  uint32_t sp = *(uint32_t *)(uintptr_t)slotAddr;
  uint32_t len = sp ? length(sp) : 0;
  if (pos < len && sp) {
    char const *src = data(sp);
    for (uint32_t i = pos; i < len; ++i) {
      if (src[i] == ch) {
        return i;
      }
    }
  }
  return 0xffffffffu;
}

// 两段 COW string 拼接写入未构造的结果槽 (std::operator+ sret 落点).
inline uint32_t str_concat_raw(uint32_t outSlot, uint32_t aSlot, uint32_t bSlot)
{
  uint32_t a = *(uint32_t *)(uintptr_t)aSlot;
  uint32_t b = *(uint32_t *)(uintptr_t)bSlot;
  uint32_t la = a ? length(a) : 0;
  uint32_t lb = b ? length(b) : 0;
  uint32_t rep = create_rep(la + lb);
  char *dst = (char *)(uintptr_t)rep;
  if (la && a) {
    ::memcpy(dst, data(a), la);
  }
  if (lb && b) {
    ::memcpy(dst + la, data(b), lb);
  }
  dst[la + lb] = 0;
  *(uint32_t *)(uintptr_t)outSlot = rep;
  return outSlot;
}

// 整数键红黑树的 get_insert_hint_unique_pos: 命中写 (existing, 0), 未命中写 (0, parent).
inline void rb_get_insert_hint_int_pos(uint32_t tree, uint32_t hint, uint32_t keySlot, uintptr_t outPair)
{
  (void)hint;
  uint32_t header = tree + 4;
  uint32_t x = *(uint32_t *)(uintptr_t)(header + 4);
  uint32_t parent = header;
  int32_t key = *(int32_t *)(uintptr_t)keySlot;
  while (x) {
    int32_t nk = *(int32_t *)(uintptr_t)(x + 0x10);
    if (key == nk) {
      *(uint32_t *)(uintptr_t)outPair = x;
      *(uint32_t *)(uintptr_t)(outPair + 4) = 0;
      return;
    }
    parent = x;
    x = key < nk ? *(uint32_t *)(uintptr_t)(x + 8) : *(uint32_t *)(uintptr_t)(x + 0xc);
  }
  *(uint32_t *)(uintptr_t)outPair = 0;
  *(uint32_t *)(uintptr_t)(outPair + 4) = parent;
}

// 单值整数键 map 的 emplace_hint_unique: 查找或新建节点, 负载从 +0x14 开始.
inline uint32_t rb_get_or_create_int_node_plain(uint32_t tree, int32_t key)
{
  uint32_t header = tree + 4;
  uint32_t *rootp = (uint32_t *)(uintptr_t)(header + 4);
  uint32_t x = *rootp;
  uint32_t p = header;
  int insert_left = 1;
  while (x) {
    int32_t nk = *(int32_t *)(uintptr_t)(x + 0x10);
    if (key == nk) {
      return x;
    }
    p = x;
    if (key < nk) {
      insert_left = 1;
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
    else {
      insert_left = 0;
      x = *(uint32_t *)(uintptr_t)(x + 0xc);
    }
  }
  uint32_t n = (uint32_t)(uintptr_t)::operator new(0x2c);
  ::memset((void *)(uintptr_t)n, 0, 0x2c);
  *(int32_t *)(uintptr_t)(n + 0x10) = key;
  rb_insert_node((uint32_t)insert_left, n, p, header);
  *(uint32_t *)(uintptr_t)(tree + 0x14) = *(uint32_t *)(uintptr_t)(tree + 0x14) + 1;
  return n;
}

// 无符号整数键红黑树的 get_insert_hint_unique_pos.
inline void rb_get_insert_hint_u32_pos(uint32_t tree, uint32_t hint, uint32_t keySlot, uintptr_t outPair)
{
  (void)hint;
  uint32_t header = tree + 4;
  uint32_t x = *(uint32_t *)(uintptr_t)(header + 4);
  uint32_t parent = header;
  uint32_t key = *(uint32_t *)(uintptr_t)keySlot;
  while (x) {
    uint32_t nk = *(uint32_t *)(uintptr_t)(x + 0x10);
    if (key == nk) {
      *(uint32_t *)(uintptr_t)outPair = x;
      *(uint32_t *)(uintptr_t)(outPair + 4) = 0;
      return;
    }
    parent = x;
    x = key < nk ? *(uint32_t *)(uintptr_t)(x + 8) : *(uint32_t *)(uintptr_t)(x + 0xc);
  }
  *(uint32_t *)(uintptr_t)outPair = 0;
  *(uint32_t *)(uintptr_t)(outPair + 4) = parent;
}

// 无符号整数键红黑树的 get_insert_unique_pos (无 hint 参数).
inline void rb_get_insert_unique_u32_pos(uint32_t tree, uint32_t keySlot, uintptr_t outPair)
{
  uint32_t header = tree + 4;
  uint32_t x = *(uint32_t *)(uintptr_t)(header + 4);
  uint32_t parent = header;
  uint32_t key = *(uint32_t *)(uintptr_t)keySlot;
  while (x) {
    uint32_t nk = *(uint32_t *)(uintptr_t)(x + 0x10);
    if (key == nk) {
      *(uint32_t *)(uintptr_t)outPair = x;
      *(uint32_t *)(uintptr_t)(outPair + 4) = 0;
      return;
    }
    parent = x;
    x = key < nk ? *(uint32_t *)(uintptr_t)(x + 8) : *(uint32_t *)(uintptr_t)(x + 0xc);
  }
  *(uint32_t *)(uintptr_t)outPair = 0;
  *(uint32_t *)(uintptr_t)(outPair + 4) = parent;
}

// 指针键 map 的 emplace_hint_unique: 查找或新建节点, 键位于 +0x10.
inline uint32_t rb_get_or_create_ptr_node(uint32_t tree, uint32_t key)
{
  uint32_t header = tree + 4;
  uint32_t *rootp = (uint32_t *)(uintptr_t)(header + 4);
  uint32_t x = *rootp;
  uint32_t p = header;
  int insert_left = 1;
  while (x) {
    uint32_t nk = *(uint32_t *)(uintptr_t)(x + 0x10);
    if (key == nk) {
      return x;
    }
    p = x;
    if (key < nk) {
      insert_left = 1;
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
    else {
      insert_left = 0;
      x = *(uint32_t *)(uintptr_t)(x + 0xc);
    }
  }
  uint32_t n = (uint32_t)(uintptr_t)::operator new(0x2c);
  ::memset((void *)(uintptr_t)n, 0, 0x2c);
  *(uint32_t *)(uintptr_t)(n + 0x10) = key;
  rb_insert_node((uint32_t)insert_left, n, p, header);
  *(uint32_t *)(uintptr_t)(tree + 0x14) = *(uint32_t *)(uintptr_t)(tree + 0x14) + 1;
  return n;
}

// string 键 map 的 operator[]: 查找或新建节点, 返回 +0x14 的值槽.
inline uint32_t rb_get_or_create_str_node_value(uint32_t tree, uint32_t keySlot)
{
  uint32_t header = tree + 4;
  uint32_t *rootp = (uint32_t *)(uintptr_t)(header + 4);
  uint32_t key = *(uint32_t *)(uintptr_t)keySlot;
  uint32_t x = *rootp;
  uint32_t p = header;
  int insert_left = 1;
  while (x) {
    uint32_t nk = *(uint32_t *)(uintptr_t)(x + 0x10);
    if (rb_str_compare(key, nk) == 0) {
      return x + 0x14;
    }
    p = x;
    if (rb_str_compare(key, nk) < 0) {
      insert_left = 1;
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
    else {
      insert_left = 0;
      x = *(uint32_t *)(uintptr_t)(x + 0xc);
    }
  }
  uint32_t n = (uint32_t)(uintptr_t)::operator new(0x18);
  ::memset((void *)(uintptr_t)n, 0, 0x18);
  share(*(uint32_t *)(uintptr_t)(n + 0x10), key);
  rb_insert_node((uint32_t)insert_left, n, p, header);
  *(uint32_t *)(uintptr_t)(tree + 0x14) = *(uint32_t *)(uintptr_t)(tree + 0x14) + 1;
  return n + 0x14;
}

// std::_Rb_tree<int, int, _Identity<int>>::find 的实例 (原库 0x00851f30, 144 字节).
// 布局与 rb_find_str 相同 (哨兵 tree + 4, 根 tree + 8, 键槽节点 + 0x10, 左 +8, 右 +0xc),
// 区别只在键是 4 字节 int, 比较直接用有符号整数序.
inline uint32_t rb_find_int(uint32_t tree, uint32_t key_slot)
{
  uint32_t const header = tree + 4;
  int32_t const key = *(int32_t *)(uintptr_t)key_slot;
  uint32_t x = *(uint32_t *)(uintptr_t)(header + 4);
  uint32_t y = header;
  while (x != 0) {
    if (*(int32_t *)(uintptr_t)(x + 0x10) < key) {
      x = *(uint32_t *)(uintptr_t)(x + 0xc);
    }
    else {
      y = x;
      x = *(uint32_t *)(uintptr_t)(x + 8);
    }
  }
  if (y == header) {
    return header;
  }
  if (key < *(int32_t *)(uintptr_t)(y + 0x10)) {
    return header;
  }
  return y;
}

// shared_ptr 控制块引用计数递减, 归零释放控制块.
inline void shared_dec(uint32_t obj)
{
  uint32_t ctrl = *(uint32_t *)(uintptr_t)obj;
  if (ctrl == 0) {
    return;
  }
  if (audio_rt::cow_release_ref((uintptr_t)ctrl) < 1) {
    ::operator delete((void *)(uintptr_t)ctrl);
  }
}

// ---- 地址表: 空档内全部 64 个落点 ----
// family: 0 未分类 / 1 string / 2 vector / 3 rbtree / 4 shared / 5 bitset.
// usage 来自 token_regions.tsv (直呼+veneer). 已定名者给出对应实现族, 其余保留 0.
struct Landing {
  uint32_t addr;
  uint8_t family;
  uint32_t usage;
};

static const Landing kLandings[] = {
  { 0x01871148u, 1, 2832u },
  { 0x018722e4u, 1, 1021u },
  { 0x01871e84u, 1, 815u },
  { 0x01871b44u, 1, 700u },
  { 0x01871e10u, 1, 589u },
  { 0x0187157cu, 1, 453u },
  { 0x018716c0u, 1, 281u },
  { 0x0185a8a0u, 2, 178u },
  { 0x01870a48u, 1, 175u },
  { 0x0185ead8u, 3, 163u },
  { 0x01857af0u, 4, 117u },
  { 0x01845910u, 4, 117u },
  { 0x0185d3c8u, 2, 93u },
  { 0x0185af7cu, 2, 92u },
  { 0x01870f5cu, 1, 87u },
  { 0x018719acu, 1, 84u },
  { 0x0185c90cu, 2, 70u },
  { 0x01845680u, 5, 57u },
  { 0x0185eb44u, 2, 52u },
  { 0x01847778u, 2, 45u },
  { 0x0185eda4u, 2, 43u },
  { 0x018700ccu, 1, 39u },
  { 0x01871f40u, 1, 34u },
  { 0x018705b4u, 0, 27u },
  { 0x01870a7cu, 1, 27u },
  { 0x018455bcu, 5, 27u },
  { 0x0185ec2cu, 2, 27u },
  { 0x018702ccu, 1, 27u },
  { 0x01846560u, 0, 23u },
  { 0x018457ccu, 0, 22u },
  { 0x0185900cu, 0, 22u },
  { 0x01871670u, 1, 20u },
  { 0x01871c44u, 1, 18u },
  { 0x0185c68cu, 0, 15u },
  { 0x018720b8u, 1, 15u },
  { 0x0185acdcu, 0, 14u },
  { 0x0185ebb0u, 2, 14u },
  { 0x0185af80u, 2, 14u },
  { 0x0185b3c0u, 0, 13u },
  { 0x018471ecu, 0, 13u },
  { 0x018711d4u, 1, 12u },
  { 0x0185d264u, 0, 12u },
  { 0x0187020cu, 1, 11u },
  { 0x01870cd8u, 0, 11u },
  { 0x01870b58u, 1, 9u },
  { 0x01871854u, 0, 9u },
  { 0x01847f08u, 5, 9u },
  { 0x01847f24u, 5, 8u },
  { 0x018720e4u, 1, 8u },
  { 0x01870bf8u, 0, 7u },
  { 0x01871370u, 0, 7u },
  { 0x0187050cu, 0, 6u },
  { 0x018714b0u, 0, 4u },
  { 0x0185ba5cu, 0, 4u },
  { 0x01870c4cu, 0, 4u },
  { 0x0185d094u, 0, 3u },
  { 0x0185ca6cu, 0, 3u },
  { 0x0185b828u, 0, 3u },
  { 0x0185d574u, 0, 3u },
  { 0x01870b28u, 0, 3u },
  { 0x01870eecu, 0, 3u },
  { 0x01870f9cu, 0, 3u },
  { 0x01871910u, 1, 2u },
  { 0x0187109cu, 0, 2u },
  { 0x01871c94u, 1, 5u },
  { 0x01871d50u, 1, 2u },
};

inline uint32_t landing_count() { return sizeof(kLandings) / sizeof(kLandings[0]); }

// 按地址查 family; 未登记返回 0.
inline uint8_t family_of(uint32_t addr)
{
  for (uint32_t i = 0; i < landing_count(); ++i) {
    if (kLandings[i].addr == addr) {
      return kLandings[i].family;
    }
  }
  return 0;
}

}  // namespace gnustl_abi

#endif
