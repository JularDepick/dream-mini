# 辅助脚本

本目录存放解包、解密、改造、打包与校验脚本, 以工作目录为根按相对路径运行。

## 语言选择规则

- 默认用 Node 的 `.mjs` 写新脚本与简单工具: 只允许内置模块 (`node:fs` / `node:child_process` / `node:path` / `node:util`), 参数解析用 `node:util` 的 `parseArgs`, 不新增依赖。
- 只有 mjs 做起来麻烦或必须用第三方库时才保留 Python: 结构化的二进制解析 (struct 密集)、zlib 或 zip 或压缩算法、Pillow 之类的图像库、protobuf 描述符与 ELF 符号表、反汇编文本解析、JDWP 与 frida 运行时交互。
- 保留的 Python 脚本都在文件头第二行写明"为什么不用 mjs", 便于后人判断是否该迁。
- 两类脚本的默认路径都取自 `project_info.py`: Python 侧 `from project_info import CLIENT_DIR, client_path`; mjs 侧 `import { CLIENT_DIR, clientPath } from "./project_info.mjs"`, 后者按受限语法读取前者, 保证路径只有一个来源。

当前分布: mjs 9 个 (其中 `project_info.mjs` 是共享模块), Python 76 个 (含 `mwcodec` 包内 11 个模块)。

## 脚本清单

| mjs | py | 作用 |
|:---:|:---:|:---|
| — | unpack_apk.py | 从原始 APK 解包到 client/android/src/, 并生成资源清单到临时目录 |
| — | decrypt_assets.py | 解密三族加密资源, 产物写入 client/android/src/lua, client/android/src/data, client/android/src/media, client/android/src/protos/decoded |
| — | build_apk.py | 手写 ZIP 写入器把 client/android/src/ 重新打包为 APK, 含对齐、确定性输出与可选签名; --tree 可从改造树打包 |
| — | patch_client.py | 以 client/android/src/ 为输入构造离线改造树到 temp/, 未改动文件硬链接, 改动 lua 用 EncA 再加密写回, 并自检回加密往返; 生成后调用 rename_package 写入目标包名 |
| — | rename_package.py | 只改客户端包名: 重写 AXML 字符串池里的 package 属性并覆盖 resources.arsc 的 128 码元包名字段, 支持 --out 与 --in-place 与 --dry-run |
| — | apply_icons.py | 把根目录图标缩放成各密度 ic_launcher.png 写入目标树的 res/ (依赖 Pillow) |
| — | patch_endpoints.py | 按 endpoints.json 把服务端地址注入 lua 与 serverlist 与 dnsconfig, 并核对残留 |
| — | patch_shell_check.py | 改写乐固壳的校验点字节, 使改造树能通过壳自检 |
| — | deshell.py | 从壳容器还原 dex 并对 dex 头做校验, 产物写入 client/android/src/decoded/dex |
| — | make_deshell.py | 按壳容器的 NRV2D 记录重建可直接加载的 dex 副本 |
| — | verify_rebuild.py | 逐条目比对原始 APK 与重建 APK 的 CRC32、解压尺寸与内容 SHA256 |
| — | verify_alignment.py | 校验重建 APK 的 ZIP 结构合法性与未压缩条目对齐 |
| gen_indexes.mjs | — | 生成资源索引与脚本清单到临时目录 |
| — | extract_symbols.py | 由 libAppPlayJNI.so 的 .dynsym 还原全量符号表, 生成 client/android/src/engine/symbols_addr.csv |
| — | gen_api_index.py | 从符号表重建 symbols_all.txt, symbols_demangled.csv, classes.csv, 并生成 client/android/src/engine/api_index.md |
| — | extract_lib_symbols.py | 汇总其余 22 个动态库的导出符号, 生成 client/android/src/engine/libs_symbols.csv 与 libs_index.md |
| — | extract_native_image.py | 按库自身的压缩容器把主库 RX 段 (代码段与只读数据) 离线还原为镜像, 供按符号地址反汇编 |
| — | extract_native_data.py | 按程序头提取主库 .data 段 (RW 数据), 供按 vaddr 读取函数指针表与虚表; BSS 尾段不在文件中, 如实排除 |
| — | scan_net_send_calls.py | 全镜像扫描 GameNetManager 发送函数的直接 BL 调用点, 解码后归属到调用者函数, 产出调用点明细 |
| — | parse_android_res.py | 解析 resources.arsc 与二进制 AndroidManifest, 产出资源表 CSV 与还原清单 |
| — | list_nested.py | 统计 client/android/src/assets 下嵌套 zip 与 jar 的条目构成, 产出嵌套归档 CSV |
| — | extract_shell_dex.py | 解包壳容器 0OO00l111l1l 的 3 条 NRV2D 记录, 还原 payload dex 到 client/android/src/decoded/dex |
| — | list_dex.py | 解析 dex 生成 client/android/src/java/classes.csv, 输入含 APK 自带 dex 与 payload dex |
| — | dex_probe.py | dex 方法体探针: 统计 code_item 情况, 判断是否为抽取壳 |
| — | dex_method_dump.py | 按 method_id 与 code_item 逐条转储 dex 方法体 |
| verify_dex.mjs | — | 校验 dex 头部的魔数、adler32、SHA-1、file_size、header_size、endian_tag 与 map_off, 可 --fix 重算 |
| dex_stats.mjs | — | 统计 dex 的方法体: 抽象方法、零指令体与平凡 return 体各多少 |
| — | sign_apk.py | 用自有密钥签署 APK: keytool 生成密钥库, jarsigner 签名, 重新对齐, 验证 |
| make_release.mjs | — | 一次跑完打包、逐字节校验、对齐校验与归档, 可追加签名 |
| — | decrypt_serverlist.py | 解 serverlist*.data 为 XML 并校验往返一致性与可解析性, 产物写入 client/android/src/decoded/config/serverlist |
| — | extract_proto_fields.py | 由镜像内的 FileDescriptorProto 还原 protobuf 字段号与类型, 写 client/android/src/protos 下的 .proto 与字段清单 |
| — | extract_proto_enums.py | 由镜像内 4 份序列化 FileDescriptorProto 还原协议枚举面, 产出 client/android/src/decoded/proto/enums.csv (8 枚举 407 条) 与临时目录下的解析中间结果; 重跑幂等 |
| — | probe_proto_enum_isvalid.py | 用 16 位 Thumb 子集解释器解释镜像里各 <枚举名>_IsValid 的机器码并穷举入口值, 产出临时目录下的合法值集合 |
| — | verify_proto_enums.py | 把描述符解出的枚举集合与机器码解释的集合逐枚举比对, 产出比对明细; 实测 8/8 枚举集合一致 |
| — | verify_texture_header_digest.py | 扫 client/android/src/assets 下全部 zip 与 jar, 逐条重算 33 字节纹理头的加盐 MD5 并比对, 打印命中数; 不命中返回非 0 |
| — | trace_main_loop.py | 打印 nativeOnIdle 到 ClientManager::doFrame 的调用序列, 复跑主循环结论(需 radare2) |
| — | frida_dump.py | 用 frida 在运行期 dump 壳解出的 dex (需 frida 的 Python 绑定与真机) |
| — | jdwp_client.py | 极简 JDWP 客户端, 覆盖运行期抓 dex 所需的命令子集 |
| — | jdwp_dump.py | 基于 jdwp_client.py 的调试会话, 按类名 dump dex |
| — | jdwp_probe.py | 基于 jdwp_client.py 的进程探测与断点试探 |
| project_info.mjs | project_info.py | 项目级常量模块: 版本、包名与默认路径; Python 侧被各 py 脚本导入, mjs 侧由 project_info.mjs 读取, 不单独执行 |
| ui_tap.mjs | — | 按屏幕文字点击: 取 uiautomator 层级, 按"可点击且文字相同"优先挑按钮, 也可 --dump 列文字 |
| launch_client.mjs | — | 启动陪跑: 拉起应用, 自动点掉同意与权限弹窗, 逐轮打印界面与颜色数 |
| deploy_client.mjs | — | 部署冒烟: 安装 -> 启动 -> 进程检查 -> 日志摘要 |
| — | apply_package_rename.py | 一次性改包名: 清单 package 属性 + resources.arsc 包名字段, 并复核组件类名仍是完整限定名 |
| — | patch_manifest_ids.py | 按 AXML 属性精确定位 authorities 与 permission 声明, 把 18 条数据标识改成本项目包名; Java 类路径保留旧包名 |
| — | patch_realname_off.py | 去实名认证: 让 get_antiaddiction_def 恒返回不认证配置; 二进制行替换, 除目标行外零字节改动 |
| — | encrypt_lua_patch.py | 把改过的明文 lua 用 EncA 加密写回 assets, 并解密回验, 保证与解密侧严格互逆 |
| — | patch_dex_strings.py | dex string_data 区等长替换官方 AppID、渠道号与域名别名; 等长保证不移动任何偏移 |
| — | apply_endpoints.py | 调用 patch_endpoints 注入地址, 打印各载体命中数与独立字面量残留复查 |
| — | fix_dex_header.py | 重算 dex 头 adler32 与 SHA-1; 顺序必须先写 SHA-1 再算校验和, 否则 ART 拒绝该 dex |
| — | verify_source_tree.py | 源码树终检: 包名、authorities、permission、原厂签名、壳、实名、域名与 IP 表八项断言 |
| — | clean_source_tree.py | 把原厂签名与反编译中间产物移出源码树并登记到 predelete 清单 |
| — | split_build_input.py | 把二进制构建输入拆成 game/(游戏本体) 与 deps/(外部依赖库) |
| — | check_lang_note.py | 检查 scripts 下的 Python 脚本是否按规范在文件头写了语言选择说明 |
| — | tidy_scripts.py | 删除死路实验脚本并给保留脚本补语言选择声明 |

## 派生索引、审计与否定结果脚本

下列脚本按职责归为三组: 派生索引把已还原的明文转成可查询的规格表, 审计脚本核对产物与文档的一致性, 否定结果脚本用来复跑「某路走不通」的结论, 避免后来者重复投入。

| mjs | py | 作用 |
|:---:|:---:|:---|
| — | disassemble_assets.py | 把 client/android/src/assets 与 client/android/src/mods 下已被识别但尚未落盘的混淆内容还原为可读产物 |
| — | export_ktx_png.py | 把 client/android/src/media/ktx 下已解密的 ETC1 纹理解码成 PNG, 产物写入临时目录, 供直接查看 |
| — | mwcodec/blocks.py | 具名区块容器的读写编解码: 解析成块对象并可改字段写回, 通过 2098/2098 逐字节往返校验 |
| — | mwcodec/worldchunk.py 与 worldcli.py | 世界区块 .r 的读写编解码 (LZMA1 加 FlatBuffers ChunkSave), 292/292 往返一致 |
| — | mwcodec/vmo.py | 体素 VMOF 的读写编解码与可选的 .vox 导出 (体积为 .vmo 的 0.164 倍), 26/26 往返一致 |
| — | mwcodec/flatbuffer.py | FlatBuffers (.fcm/.bp/.fb/.cmt) 的读写编解码, 28/28 往返一致 |
| — | mwcodec/indexfiles.py | 索引类文件 (.toc/.version/.dat) 的读写编解码, 31/31 往返一致 |
| — | mwcodec/custmodel.py | CUST 自定义模型 (.cm) 的读写编解码与根表查询, 48/48 往返一致 |
| — | mwcodec/uitexture.py | UI 纹理登记表 (.ref) 的条目级读写, 3930 条重排后逐字节一致 |
| — | mwcodec/md5list.py | 资源哈希清单 (md5filesdata.dat) 的记录级读写, 1269 条重排后逐字节一致 |
| — | export_index_files.py | 索引类文件的格式判定与条目导出, 产出 client/android/src/decoded/index/ 下 5 份小表 |
| check_all.mjs | — | 一键跑完全部自检, 逐项打印「命中/总数」, 全通过才返回 0 |
| — | mwcodec/cli.py | 编解码命令行: roundtrip 往返校验, list 列块, show 打印字段, set 改字段写出副本 |
| — | export_mesh_obj.py | 按定案的顶点元素位域解出属性并导出 OBJ, 产出状态表与 1285 个 OBJ (退化三角形为 0 的块) |
| — | probe_vertex_element.py | 反查 VertexElement 位域并逐块验收, 产出 temp/research/mesh-vertex/ 下的三份表 |
| — | repair_xml.py | 把 26 个写得不合规的明文 XML 修成标准解析器可读的副本, 产物写 client/android/src/decoded/xml_fixed/ |
| — | extract_axml.py | 把二进制 Android XML (AXML) 还原成可读 XML 文本 |
| — | extract_nested.py | 把 client/android/src/assets 下的嵌套归档展开成可读目录树, 并就地还原被混淆的条目 |
| — | export_res_table.py | 把 resources.arsc 资源表导出为结构化 CSV |
| — | export_uitexture.py | 导出 UI 纹理登记表 uitexture.ref |
| — | scan_containers.py | 枚举命名区块容器的全部区块, 导出块级清单 |
| — | verify_block_lengths.py | 校验块级清单的完备性, 并用独立真值回验各块族的长度闭式 |
| — | probe_container_union.py | 由各容器类的 save 反查 ContainerUnion 取值 |
| — | parse_metalib.py | 把 metalib 接口定义库解析成机器可读的规格表 |
| — | cross_proto_metalib.py | 把 .proto 的 message 与 metalib 的 struct 做字段级交叉对照 |
| — | parse_ogles_cache.py | 从 OGLESCache.dat 中抽出可读的名字表 |
| — | parse_oglescache_records.py | 解析 OGLESCache.dat 的全部记录 |
| — | decode_flatbuffers.py | 解码包内全部 FlatBuffers 文件, 表的字段序与类型取自引擎的 FBSave::Create* 签名 |
| — | gen_data_index.py | 由 client/android/src/data 生成玩法数据表清单 |
| — | gen_lua_index.py | 生成 Lua 脚本层索引: 模块形态、类定义、以及对引擎类的引用面 |
| — | gen_subsystem_index.py | 由类清单聚合出子系统索引, 区分游戏自研与第三方 |
| — | gen_class_coupling.py | 从导出符号的签名里提取类之间的耦合关系 |
| — | audit_coverage.py | 对客户端资源树做覆盖度盘点: 按扩展名与魔数分组, 标出每类的可读形态与产物位置 |
| — | audit_doc_links.py | 检查 docs 目录的交叉引用完整性 |
| — | audit_doc_numbers.py | 核对文档里引用的产物数量与实际产物是否一致 |
| — | analyze_tosversion.py | 对 tosversion 做结构化分析与排除测试, 复跑「前 16 字节静态不可解」的结论 |
| — | try_serverlist_des.py | 用标准 DES 尝试解密 serverlist, 并以标准测试向量自验实现正确性 |
| — | build_block_tree.py | 检验「能否只靠块偏移还原容器块树」这一假设, 复跑否定结论 |

## 典型流程

```bash
python scripts/unpack_apk.py
python scripts/decrypt_assets.py --only all
python scripts/build_apk.py
python scripts/verify_rebuild.py
python scripts/verify_alignment.py
node scripts/gen_indexes.mjs
python scripts/extract_symbols.py
python scripts/gen_api_index.py
python scripts/extract_lib_symbols.py

# 一次跑完打包、校验与归档, 校验不通过则中止
node scripts/make_release.mjs

# 一键跑完全部自检
node scripts/check_all.mjs

# 用自有密钥签名, 产物输出到本地发布目录
python scripts/sign_apk.py --gen-key --ks <本地发布目录>/miniworld-release.p12 --alias miniworld --storepass <口令> --out <本地发布目录>/MiniWorld_<版本>_signed.apk

# 客户端改造与真机冒烟
python scripts/patch_client.py --verify-only
python scripts/patch_client.py
node scripts/deploy_client.mjs --apk release/dream-mini_0.1.0_signed.apk
node scripts/launch_client.mjs --seconds 180
```

## 目录约定

| 路径 | 用途 |
|:---:|:---:|
| client/android/src/ | 只放版本内容, 不放工具代码 |
| docs/ | 机制文档 |
| release/ | 构建产物, 与 scripts 同级, 不入库 |
| scripts/ | 本目录, 只放脚本 |
| tools/ | 外部工具与其说明 |
| 临时目录 | 解析派生索引、重建产物与还原镜像一律写入临时目录, 不进入源码树 |

## 依赖

- Node 18 以上 (需要 `node:util` 的 `parseArgs`), 只用内置模块, 不装 npm 包。
- Python 3 标准库; `apply_icons.py` 额外需要 Pillow。
- `extract_symbols.py` 的 demangled 列需要 binutils 的 c++filt 在 PATH 中; 缺失时该列以 mangled 兜底, 符号地址、名称与类限定仍然完整。
- 签名脚本额外使用 JDK 自带的 keytool 与 jarsigner。若环境中存在 apksigner, 可改用 apksigner 生成 v2/v3 签名。
- 真机脚本 (`ui_tap.mjs` / `launch_client.mjs` / `deploy_client.mjs`) 需要 platform-tools 的 adb 在 PATH 中, 设备序列号只从 `ADB_SERIAL` 读取。
