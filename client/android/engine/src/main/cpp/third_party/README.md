# third_party

随源码编译的第三方库. 一律只入源码与许可原文, 不入预编译产物.
只以预编译形式提供的依赖(ffmpeg / OpenCV)放仓库根 `client/android/vendor/`, 由构建脚本按 ABI 取用.

| 库 | 版本 | 许可 | 用途 |
|:---:|:---:|:---:|:---|
| lua | 5.1.5 | MIT | 脚本虚拟机 |
| lua/tolua++ | 1.0.93 | MIT | C++ 到 Lua 的绑定层 |
| soloud | e82fd32c | zlib | 音频播放后端, 替代原 fmod |
| miniaudio | 0.11.26 | MIT-0 | SoLoud 的底层设备后端 |
| signalsmith-stretch | 1.1.0 | MIT | 变速变调 |
| smartcropper | 5dd8218 | Apache-2.0 | AR 相机裁剪, 编进独立目标 libMiniwAr |
| mmkv | 1.2.8 | BSD-3-Clause | 键值存储, 关闭加密实现以对齐原库符号面 |
| libjpeg | IJG 9f | IJG | JPEG 内存解码, 供 Ogre_CJpg |
| libwebp | 0.5.0 | BSD-3-Clause | WebP 解码与编码, 供 Ogre_CWebp |
| giflib | 5.1.4 | MIT | GIF 解码, 供 Ogre_CGif |
| lodepng | 20151024 | zlib | PNG 编解码, 供 Ogre_CJpg / Ogre_CWebp |

各库的版本依据、裁剪内容与对接说明见各自目录下的 README.md.
