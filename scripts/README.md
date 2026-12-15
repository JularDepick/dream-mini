# 辅助脚本

本目录存放解包、解密、改造、打包与校验脚本, 以工作目录为根按相对路径运行。

## 语言选择规则

- 默认用 Node 的 `.mjs` 写新脚本与简单工具: 只允许内置模块 (`node:fs` / `node:child_process` / `node:path` / `node:util`), 参数解析用 `node:util` 的 `parseArgs`, 不新增依赖。
- 只有 mjs 做起来麻烦或必须用第三方库时才保留 Python: 结构化的二进制解析 (struct 密集)、zlib 或 zip 或压缩算法、Pillow 之类的图像库、protobuf 描述符与 ELF 符号表、反汇编文本解析、JDWP 与 frida 运行时交互。
- 保留的 Python 脚本都在文件头第二行写明"为什么不用 mjs", 便于后人判断是否该迁。
- 两类脚本的默认路径都取自 `project_info.py`: Python 侧 `from project_info import CLIENT_DIR, client_path`; mjs 侧 `import { CLIENT_DIR, clientPath } from "./project_info.mjs"`, 后者按受限语法读取前者, 保证路径只有一个来源。

当前分布: mjs 10 个 (其中 `project_info.mjs` 是共享模块), Python 58 个 (顶层 47 个, `mwcodec` 包内 11 个模块)。

## 脚本清单

| mjs | py | 作用 |
|:---:|:---:|:---:|
| — | unpack_apk.py | 从原始 APK 解包到客户端资源树, 并生成资源清单到临时目录 |
| — | scan_encryption.py | 扫描客户端资源树, 统计加密与明文资源的分布 |
| — | scan_assets_enc.py | 按扩展名统计 assets 下的加密文件, 并指出解密产物应落在哪 |
| — | move_encrypted_assets.py | 把 assets 下的加密物料从资源树移到 game/ 作为构建输入 |
| — | prepare_build.py | 组装构建树: 资源树与加密物料与二进制输入合成可打包目录, 产物写临时目录 |
| — | patch_client.py | 以客户端资源树为输入构造离线改造树, 未改动文件硬链接, 改动 lua 用 EncA 再加密写回, 并自检回加密往返; 生成后调用 rename_package 写入目标包名 |
| — | patch_endpoints.py | 按 endpoints.json 把服务端地址注入 lua 与 serverlist 与 dnsconfig, 并核对残留 |
| — | apply_endpoints.py | 在改造树上调用 patch_endpoints 注入地址, 打印各载体命中数与独立字面量残留复查 |
| — | apply_icons.py | 把根目录图标缩放成各密度 ic_launcher.png 写入目标树的 res/ (依赖 Pillow) |
| — | rename_package.py | 只改客户端包名: 重写 AXML 字符串池里的 package 属性并覆盖 resources.arsc 的 128 码元包名字段, 支持 --out 与 --in-place 与 --dry-run |
| — | apply_package_rename.py | 一次性改包名: 清单 package 属性与 resources.arsc 包名字段, 并复核组件类名仍是完整限定名 |
| — | patch_manifest_ids.py | 按 AXML 属性精确定位 authorities 与 permission 声明, 把 18 条数据标识改成本项目包名; Java 类路径保留旧包名 |
| — | patch_realname_off.py | 去实名认证: 让 get_antiaddiction_def 恒返回不认证配置; 二进制行替换, 除目标行外零字节改动 |
| — | patch_shell_check.py | 静态解析并改写加固壳在 classes.dex 里的启动自校验, 三种模式 --analyze / --disasm / --patch, 改写后重算 checksum 与 signature |
| — | patch_shell_exit.py | 把壳 so 的自毁与反调试 PLT 槽改成返回 0 的空操作 |
| — | patch_shell_so.py | 批量改写壳 x86 so 的退出与反调试导入槽, 使其返回 0 |
| — | patch_shell_suicide.py | 把 dex 里 Process.killProcess 与 System.exit 的调用指令替换成 nop |
| — | build_current.py | 当前形态完整构建: 无壳加我方三份 dex 加原始引擎库(压缩), application 指向 AppPlayApplication |
| — | sign_apk.py | 用自有密钥签署 APK: keytool 生成密钥库, jarsigner 签名, 重新对齐, 验证 |
| make_release.mjs | — | 一次跑完打包、逐字节校验、对齐校验与归档, 可追加签名 |
| — | verify_rebuild.py | 逐条目比对原始 APK 与重建 APK 的 CRC32、解压尺寸与内容 SHA256 |
| — | verify_alignment.py | 校验重建 APK 的 ZIP 结构合法性与未压缩条目对齐 |
| verify_dex.mjs | — | 校验 dex 头部的魔数、adler32、SHA-1、file_size、header_size、endian_tag 与 map_off, 可 --fix 重算 |
| — | verify_texture_header_digest.py | 扫 assets 下全部 zip 与 jar, 逐条重算 33 字节纹理头的加盐 MD5 并比对, 打印命中数; 不命中返回非 0 |
| — | verify_source_tree.py | 源码树终检: 包名、authorities、permission、原厂签名、壳、实名、域名与 IP 表八项断言 |
| — | clean_source_tree.py | 把原厂签名与反编译中间产物移出源码树并登记到 predelete 清单 |
| — | split_build_input.py | 历史脚本: 把二进制构建输入拆成 game/(游戏本体) 与 deps/(外部依赖库); 对应目录在当前布局中已不存在, 保留价值仅在于分类口径 |
| — | check_lang_note.py | 检查 scripts 下的 Python 脚本是否按规范在文件头写了语言选择说明 |
| — | tidy_scripts.py | 删除死路实验脚本并给保留脚本补语言选择声明 |
| project_info.mjs | project_info.py | 项目级常量模块: 版本、包名与默认路径; Python 侧被各 py 脚本导入, mjs 侧由 project_info.mjs 按受限语法读取前者, 不单独执行 |
| ui_tap.mjs | — | 按屏幕文字点击: 取 uiautomator 层级, 按"可点击且文字相同"优先挑按钮, 也可 --dump 列文字 |
| launch_client.mjs | — | 启动陪跑: 拉起应用, 自动点掉同意与权限弹窗, 逐轮打印界面与颜色数 |
| deploy_client.mjs | — | 部署冒烟: 安装、启动、进程检查、日志摘要 |
| install_client.mjs | — | 安装客户端并立即授权: 装包、清残留、授权(权限与 appops)、校验 |
| grant_permissions.mjs | — | 批量授权: 把清单里声明的权限全部尝试授权, 减少进游戏时的弹窗 |
| verify_e2e.mjs | — | 端到端自检: 服务端、管理端、设备、客户端启动五段一起验 |

## 派生索引、审计与否定结果脚本

下列脚本按职责归为三组: 派生索引把已还原的明文转成可查询的规格表, 审计脚本核对产物与文档的一致性, 否定结果脚本用来复跑「某路走不通」的结论, 避免后来者重复投入。

| mjs | py | 作用 |
|:---:|:---:|:---:|
| — | scan_containers.py | 枚举命名区块容器的全部区块, 导出块级清单 |
| — | verify_block_lengths.py | 校验块级清单的完备性, 并用独立真值回验各块族的长度闭式 |
| — | probe_container_union.py | 由各容器类的 save 反查 ContainerUnion 取值 |
| — | probe_vertex_element.py | 反查 SubMeshData 顶点元素描述符的位域, 并用解出的偏移重算属性命中率与块级验收 |
| — | build_block_tree.py | 检验「能否只靠块偏移还原容器块树」这一假设, 复跑否定结论 |
| — | parse_android_res.py | 解析 resources.arsc 与二进制 AndroidManifest, 产出资源表 CSV 与还原清单 |
| — | repair_xml.py | 把包内明文但写得不合规的 XML 修成标准解析器可读的副本 |
| — | parse_metalib.py | 把 metalib 接口定义库解析成机器可读的规格表 |
| — | parse_ogles_cache.py | 从 OGLESCache.dat 中抽出可读的名字表 |
| — | parse_oglescache_records.py | 解析 OGLESCache.dat 的全部记录 |
| — | scan_net_send_calls.py | 全镜像扫描 GameNetManager 发送函数的直接 BL 调用点, 解码后归属到调用者函数, 产出调用点明细 |
| — | trace_main_loop.py | 打印 nativeOnIdle 到 ClientManager::doFrame 的调用序列, 复跑主循环结论(需 radare2) |
| — | probe_proto_enum_isvalid.py | 用 16 位 Thumb 子集解释器解释镜像里各 <枚举名>_IsValid 的机器码并穷举入口值, 产出合法值集合 |
| — | verify_proto_enums.py | 把描述符解出的枚举集合与机器码解释的集合逐枚举比对, 产出比对明细 |
| — | repack_native_text.py | 把解压后的明文代码镜像塞回 libAppPlayJNI.so, 让库可脱离加固壳独立加载 |
| — | try_serverlist_des.py | 用标准 DES 尝试解密 serverlist, 并以标准测试向量自验实现正确性 |
| — | audit_coverage.py | 对客户端资源树做覆盖度盘点: 按扩展名与魔数分组, 标出每类的可读形态与产物位置 |
| — | audit_doc_links.py | 检查 docs 目录的交叉引用完整性 |
| — | audit_doc_numbers.py | 核对文档里引用的产物数量与实际产物是否一致 |
| — | mwcodec/blocks.py | 具名区块容器的读写编解码: 解析成块对象并可改字段写回, 已在 2098 个文件上逐字节往返一致 |
| — | mwcodec/worldchunk.py 与 worldcli.py | 世界区块 .r 的读写编解码 (LZMA1 加 FlatBuffers ChunkSave), 292 个运行时区块往返一致 |
| — | mwcodec/vmo.py | 体素 VMOF 的读写编解码与可选的 .vox 导出 |
| — | mwcodec/flatbuffer.py | FlatBuffers (.fcm/.bp/.fb/.cmt) 的读写编解码, 28 个文件往返一致 |
| — | mwcodec/indexfiles.py | 索引类文件 (.toc/.version/.dat) 的读写编解码 |
| — | mwcodec/custmodel.py | CUST 自定义模型 (.cm) 的读写编解码与根表查询, 48 个文件往返一致 |
| — | mwcodec/uitexture.py | UI 纹理登记表 (.ref) 的条目级读写, 3930 条重排后逐字节一致 |
| — | mwcodec/md5list.py | 资源哈希清单 (md5filesdata.dat) 的记录级读写, 1269 条重排后逐字节一致 |
| — | mwcodec/cli.py | 编解码命令行: roundtrip 往返校验, list 列块, show 打印字段, set 改字段写出副本 |
| — | mwcodec/__init__.py | 包入口, 汇总各子模块的格式覆盖 |
| check_all.mjs | — | 一键跑完全部自检, 逐项打印「命中/总数」, 全通过才返回 0 |

## 其他文件

| 路径 | 说明 |
|:---:|:---:|
| client_patch/offline_switch.lua | 离线运行开关常量的唯一载体, 由 patch_client.py 加密后写入改造树, 供启动早期的 lua 侧读取 |
| migrate_before_purge.sh | 一次性迁移辅助: 把临时工作区的引擎明文镜像与分析报告搬进正式目录, 并存档基线文件清单 |
| migrate_toolchain.sh | 一次性清理辅助: 把临时工作区的工具链搬进正式目录, 并清空一次性脚本与构建中间产物 |

## 典型流程

```bash
python scripts/unpack_apk.py
python scripts/scan_encryption.py
python scripts/prepare_build.py
python scripts/patch_client.py --verify-only
python scripts/patch_client.py
python scripts/verify_source_tree.py
node scripts/verify_dex.mjs <dex 路径...>

# 一次跑完打包、校验与归档, 校验不通过则中止
node scripts/make_release.mjs

# 一键跑完全部自检
node scripts/check_all.mjs

# 用自有密钥签名, 产物输出到本地发布目录
python scripts/sign_apk.py --gen-key --ks <本地发布目录>/miniworld-release.p12 --alias miniworld --storepass <口令> --out <本地发布目录>/MiniWorld_<版本>_signed.apk

# 客户端改造与真机冒烟
node scripts/install_client.mjs --apk <本地发布目录>/dream-mini_0.1.0_signed.apk
node scripts/launch_client.mjs --seconds 180
node scripts/verify_e2e.mjs --seconds 60
```

## 目录约定

| 路径 | 用途 |
|:---:|:---:|
| docs/ | 服务器接口与联机协议文档 |
| scripts/ | 本目录, 只放脚本 |
| tools/ | 外部工具与其说明 |
| 临时目录 | 解析派生索引、重建产物与还原镜像一律写入临时目录, 不进入源码树 |
| 本地发布目录 | 构建与签名产物, 与 scripts 同级, 不入库 |

## 依赖

- Node 18 以上 (需要 `node:util` 的 `parseArgs`), 只用内置模块, 不装 npm 包。
- Python 3 标准库; `apply_icons.py` 额外需要 Pillow; `scan_net_send_calls.py` 可选使用 numpy, 缺失时退回纯 Python 路径。
- 反汇编类脚本 (`trace_main_loop.py` 与 `probe_vertex_element.py`) 需要 radare2: 前者从 `R2_PATH` 或环境变量取可执行文件, 后者在缺失时降级为镜像内常量与表的结构化读取。
- 签名脚本额外使用 JDK 自带的 keytool 与 jarsigner。若环境中存在 apksigner, 可改用 apksigner 生成 v2/v3 签名。
- 真机脚本 (`ui_tap.mjs` / `launch_client.mjs` / `deploy_client.mjs` / `install_client.mjs` / `grant_permissions.mjs` / `verify_e2e.mjs`) 需要 platform-tools 的 adb 在 PATH 中, 设备序列号只从 `ADB_SERIAL` 读取。
