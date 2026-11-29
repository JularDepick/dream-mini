# sdk-archived

广告与实名认证 SDK 的源码归档. 不参与构建: settings.gradle.kts 中对应的 include
被注释掉, 目录内也没有 build.gradle.kts.

## 为什么归档

这两类能力与游戏玩法无关, 却会引入大量第三方依赖、隐私权限与合规义务.
客户端去掉了它们的运行时通路, 调用点保留并由空实现替身承接:

|:---:|:---|
| 广告 | 播放、加载、状态回调一律空实现, 不发起任何网络请求 |
| 实名 | 认证入口空实现, 不采集身份信息 |

引擎侧对应开关在 engine/src/main/cpp/include/engine/p0_flags.h, 由 P0_ENABLE_SDK_AD
与 P0_ENABLE_SDK_REALNAME 控制, 默认均为 0.

## 目录

|:---:|:---|
| ads/ | 广告 SDK 归档, 含接入说明与依赖坐标 |
| realname/ | 实名认证 SDK 归档, 含接入说明与依赖坐标 |

## 恢复条件

需要恢复时, 先补全 ads/ 与 realname/ 的源码与依赖声明, 再取消 settings.gradle.kts
里对应 include 的注释. 恢复前必须重新评估隐私合规与第三方许可.
