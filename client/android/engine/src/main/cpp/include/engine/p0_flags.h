// P0 改造面编译期开关. 默认值即 P0 交付形态: 广告 SDK 与实名认证关闭, 资源明文直通.
#ifndef ENGINE_INCLUDE_ENGINE_P0_FLAGS_H
#define ENGINE_INCLUDE_ENGINE_P0_FLAGS_H

// 广告 SDK 通路. 0 = 关闭(P0): 桩函数不再转发到 Java 静态方法.
#define P0_ENABLE_SDK_AD 0

// 实名认证通路. 0 = 关闭(P0): 不再触发 SdkRealNameAuth.
#define P0_ENABLE_SDK_REALNAME 0

// 资源明文直通. 1 = 打开(P0): getDecryptFileBuffer 按内容判定, 明文跳过 3DES.
#define P0_PLAINTEXT_RESOURCE 1

// 明文嗅探判据: 载荷首字节等于该值即视为明文.
// 0x3C 是 '<', 同时覆盖服务器列表明文的 <Con 前缀与 <?xml 声明前缀.
#define P0_PLAINTEXT_LEAD_BYTE 0x3C

// 服务器列表 3DES 密钥. 原库常量串 @0x01A6F610, 13 字节, ECB 无填充.
#define P0_SERVERLIST_KEY "@$#^!1345^&()"
#define P0_SERVERLIST_KEY_LEN 13

#endif
