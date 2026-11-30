/*
 * mmkv::MiniPBCoder 的全部符号由 third_party/mmkv/Core/MiniPBCoder.cpp 提供,
 * 本翻译单元不再定义任何符号.
 *
 * 保留本文件只为做包含面自检: 在引擎现有 include 布局(根目录 -I)下, 转发头
 * gen/data/mmkv_MiniPBCoder.h 必须能单独编译通过.
 *
 * 本 TU 的包含链走到上游 KeyValueHolder.h -> aes/AESCrypt.h, 后者用裸文件名引用
 * MMKVPredef.h, 故构建需把 third_party/mmkv/Core 加入包含路径(上游 core/aes/*.cpp 同样依赖).
 *
 * 另: 上游 MiniPBCoder.h 的 encodeDataWithObject 模板体含 try/catch, 本 TU 必须开
 * -fexceptions(与上游 MMKV 源码同一处理), 否则 -fno-exceptions 下直接报错.
 */
#include "gen/data/mmkv_MiniPBCoder.h"
