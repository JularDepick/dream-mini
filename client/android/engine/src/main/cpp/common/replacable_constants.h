// replacable_constants.h: 可替换凭据常量 (部署时替换).
// 本头文件集中存放第三方平台凭据类常量的占位宏, 仓库内取值一律留空,
// 真实取值在部署打包时注入, 不得把真实凭据提交进版本库.
#ifndef DREAM_MINI_REPLACABLE_CONSTANTS_H
#define DREAM_MINI_REPLACABLE_CONSTANTS_H

// YouMe 语音 SDK appKey / appSecret (部署时替换)
#define REPL_YOUME_APP_KEY ""
#define REPL_YOUME_APP_SECRET ""

#endif // DREAM_MINI_REPLACABLE_CONSTANTS_H
