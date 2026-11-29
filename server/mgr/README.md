# 连接与登录管理端 (dream-mini-mgr)

基于 Next.js 的纯前端管理界面, 覆盖服务概览, 账号, 房间, 站内信与文本审核.
本目录与 `api` 平级, 只通过 HTTP 调用 api, 不引用 api 源码, 不读写 api 的 `var/` 目录与数据库.

## 技术栈

| 项 | 说明 |
|:---:|:---:|
| 框架 | Next.js 16, App Router |
| 语言 | TypeScript |
| 样式 | 原生 CSS 与 CSS Modules, 不引入 UI 组件库 |
| 字体与图标 | 只用系统字体与本地 SVG, 不联网加载 |

## 目录结构

```text
mgr/
├── .env.example                    # 环境变量样例, 含中文说明与默认值
├── .gitignore                      # 忽略依赖, 构建产物与 .env
├── README.md                       # 本文件
├── next.config.ts                  # 构建期把环境变量写成字面量
├── next-env.d.ts                   # Next.js 生成的类型声明
├── package.json                    # 包描述与脚本
├── tsconfig.json                   # TypeScript 配置
└── src/
    ├── app/
    │   ├── globals.css                 # 全站样式, 含滚动条隐藏规则
    │   ├── icon.svg                    # 站点图标(本地 SVG)
    │   ├── layout.tsx                  # 全局布局: 页头导航, 页脚作者, 全局提供者
    │   ├── page.tsx                    # 概览页, 服务端渲染 /health 与 /version
    │   ├── health-refresh.tsx          # 概览页的浏览器侧健康刷新
    │   ├── account/page.tsx            # 账号页
    │   ├── rooms/page.tsx              # 房间页
    │   ├── mails/page.tsx              # 站内信页
    │   ├── audit/page.tsx              # 文本审核页
    │   └── api/
    │       ├── health/route.ts         # GET /api/health, 转发 api 的 /health
    │       └── proxy/[...path]/route.ts # 通用同源转发到 api
    ├── components/
    │   ├── auth-provider.tsx           # 登录态上下文(内存 + localStorage)
    │   ├── confirm-button.tsx          # 3 秒二次确认按钮
    │   ├── confirm-button.module.css   # 二次确认按钮样式
    │   ├── debug-panel.tsx             # 调试面板, 由环境变量控制显示
    │   ├── modal.tsx                   # 自定义弹层, 代替原生 prompt
    │   ├── session-badge.tsx           # 页头登录态徽标
    │   ├── site-nav.tsx                # 页头导航
    │   ├── toast.tsx                   # 自定义飘窗提示
    │   ├── toast.module.css            # 飘窗样式
    │   └── ui.tsx                      # 卡片, 字段, 统计块, 徽标
    └── lib/
        ├── api-client.ts               # 全部接口的唯一调用出口
        ├── auth.ts                     # 登录态读取, 写入与清除
        ├── config.ts                   # 构建期配置与请求地址解析
        ├── constants.ts                # 作者, 版权与确认窗口等常量
        ├── enums.ts                    # 协议枚举到中文文本
        ├── errors.ts                   # 错误码到中文提示
        ├── format.ts                   # 日期, 时长与文本格式化
        └── types.ts                    # api 应答与页面数据类型
```

## 环境变量

全部变量都是构建期读取: `next.config.ts` 读取环境变量后生成 `src/lib/build-config.generated.ts`, 该文件是编译进产物的常量, 因此运行期改环境变量不生效。该生成文件被 `.gitignore` 忽略, 每次 `pnpm build` 或 `pnpm dev` 都会重新生成。

| 变量 | 默认值 | 说明 |
|:---:|:---:|:---|
| NEXT_PUBLIC_API_BASE | http://127.0.0.1:61127/api/v1 | api 地址, 必须带 `/api/v1` 前缀, 不要以斜杠结尾 |
| NEXT_PUBLIC_API_TIMEOUT_MS | 8000 | 单次 http 请求超时, 单位毫秒, 页面请求与代理转发共用 |
| NEXT_PUBLIC_SERVICE_NAME | 连接与登录管理端 | 浏览器标题与页头品牌使用的服务名 |
| NEXT_PUBLIC_SHOW_DEBUG_PANEL | false | 是否显示调试面板, 取 `true` 或 `false` |
| - | 构建时自动生成 | 构建时间, 由 `next.config.ts` 写入生成的配置快照, 不需要手工配置 |

`.env` 被本目录的 `.gitignore` 忽略, 不进入版本库; `.env.example` 需要入库.
复制步骤:

```bash
cd server/mgr
cp .env.example .env
```

**改 api 地址必须重新构建, 运行期不可改**: 修改 `.env` 的 `NEXT_PUBLIC_API_BASE` 后执行 `pnpm build`, 产物里的地址是构建期写入的常量; 只重启进程不会生效.

## 与 api 的边界

| 项 | 做法 |
|:---:|:---|
| 源码 | 不 import `../api` 的任何模块, 本目录自带依赖与配置 |
| 数据 | 不读写 api 的 `var/` 目录, 不连接 api 的数据库 |
| 通信 | 只通过 HTTP; 浏览器侧请求 `/api/proxy/*`, 该路由由本项目的服务端转到 `NEXT_PUBLIC_API_BASE` |
| 跨域 | 转发路由让浏览器只与同源通信, 不需要 api 开启 CORS |
| 地址 | 转发目标只来自构建期配置, 不接受客户端传入地址, 页面没有地址输入框 |

## 快速开始

```bash
cd server/mgr
cp .env.example .env
pnpm install --registry https://registry.npmmirror.com
pnpm build
pnpm start
```

默认地址为 http://127.0.0.1:3000 , 换端口用 `pnpm start -- -p 61200`.
开发模式用 `pnpm dev`, 同样先复制 `.env`.

## 页面清单

| 路由 | 页面 | 调用的接口 |
|:---:|:---:|:---|
| / | 服务概览 | GET /health, GET /version |
| /account | 账号 | POST /account/register, POST /account/login, POST /account/verify, POST /account/logout, GET /account/profile |
| /rooms | 房间 | POST /room/list, POST /room/create, POST /room/update, POST /room/delete, POST /room/join |
| /mails | 站内信 | POST /mail/send, GET /mail/list, POST /mail/read |
| /audit | 文本审核 | POST /check-string |
| /api/health | 健康数据转发 | GET /health, 返回 `{ ok, target, status, data }` |
| /api/proxy/* | 同源转发 | 按路径转发到 api 的同名接口 |

## 交互约定

- 界面为中文; 表格与 select 文本水平居中; 日期格式统一为 `yyyy-MM-dd HH:mm:ss+HH:mm`。
- 不使用浏览器原生 alert 与 confirm; 提示统一用右上角飘窗, 可选择关闭。
- 破坏性操作(删除房间, 注销登录)使用按钮二次确认: 第一次点击把按钮换成确认按钮, 3 秒内再次点击才执行, 超时自动还原。
- 需要口令时用自定义弹层收集, 不使用原生 prompt。
- 侧边滚动条默认隐藏, 需要恢复时删除 `src/app/globals.css` 中的 scrollbar 规则块, 页脚也保留了这句说明。
- 登录态只保存票据与公开字段到内存与 localStorage, 不保存账号口令。

## 接口调用的集中出口

页面不直接调用 `fetch`, 统一走 `src/lib/api-client.ts`:

- 统一注入超时与 JSON 头, 统一解析 `{ error: { code, message } }` 失败应答;
- 错误码到中文提示的映射在 `src/lib/errors.ts`;
- 浏览器侧地址由 `src/lib/config.ts` 解析为同源 `/api/proxy` 前缀, 服务端渲染直连 api 地址。

## 作者

Copyright (c) 2026 JularDepick

作者信息集中定义在 `src/lib/constants.ts`, 替换作者只需修改该文件。
