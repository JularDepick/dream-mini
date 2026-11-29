# libs

第三方预编译依赖的落地目录. 当前为空, 目录本身不入库(见仓库 .gitignore 的 libs/ 规则).

## 用途

|:---:|:---|
| 离线兜底 | 公共仓库不可达时, 把 aar 或 jar 放在这里, 用 implementation(files(...)) 引用 |
| 无坐标构件 | 只以 jar 形式分发、不在任何 Maven 仓库的 SDK |

## 约束

本目录内容不提交. 需要固定版本时, 在 gradle/libs.versions.toml 里写坐标,
不要靠这里的文件; 这里只作网络不可用时的临时替代.
