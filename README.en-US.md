<div align="center">

# dream-mini

[![Version](https://img.shields.io/badge/Version-0.1.0-red)](https://github.com/JularDepick/dream-mini)
[![Copyright](https://img.shields.io/badge/Copyright-JularDepick-0066AA)](./COPYRIGHT)
[![License](https://img.shields.io/badge/License-Apache--2.0-yellow)](./LICENSE)

[简体中文](./README.md) |
[English]

</div>

A community branch of MiniWorld 0.53.0, maintained independently from the official release and not affiliated with it.

The branch follows two main lines: a self-implemented client engine, which restores the original main library libAppPlayJNI.so into C++ source function by function and builds it from this repository; and a self-built server, which reproduces the client login and room protocols. The asset pipeline, helper scripts and documents support both lines.

## Layout

| Directory | Content |
|:---:|:---:|
| `client/android/` | Android client project, a Gradle multi-module build; overview in [client/android/README.md](./client/android/README.md) |
| `client/android/app/` | Shell layer: manifest, plain assets and launcher entry, producing the APK |
| `client/android/game/` | Client body: assets, business Java and protocol definitions |
| `client/android/engine/` | Engine native source with its CMake driver, producing libAppPlayJNI.so and liblibMiniwAr.so |
| `client/android/third-party/` | Provenance records and license material for inlined third-party source |
| `client/android/sdk-archived/` | Archived ad and real-name SDKs, excluded from the build |
| `client/android/build-config/` | Build-time pins such as the resource id table |
| `client/android/gradle/` | Version catalog and Gradle wrapper |
| `client/android/libs/` | Fallback drop-in directory for third-party prebuilt dependencies; dependency files are not committed |
| `client/android/tools/` | Build helper scripts: dependency sync and on-device runs |
| `server/api/` | Self-built server; see [server/api/README.md](./server/api/README.md) |
| `server/mgr/` | Server management frontend; see [server/mgr/README.md](./server/mgr/README.md) |
| `docs/` | Server interface and networking protocol documents; start at [docs/README.md](./docs/README.md) |
| `scripts/` | Asset unpacking and parsing, client patch injection, signing and verification, on-device end-to-end scripts; see [scripts/README.md](./scripts/README.md) |
| `tools/` | Data and service integration tools; see [tools/README.md](./tools/README.md) |

## Community edition features

| Feature | Detail |
|:---:|:---:|
| Self-implemented engine | The client main library is built from the C++ source in `client/android/engine`, with no dependency on the original prebuilt library; native libraries cover arm64-v8a and armeabi-v7a |
| Rebuildable package | Assets and manifest can be repacked and re-signed into a directly installable APK |
| Independent versioning | Version numbers follow this project, not the official release |
| Self-built server and protocol reproduction | The server reproduces the client login and room protocols, exposes both HTTP JSON endpoints and the client native channels, and runs without the official servers |
| Community distribution | Package name, icons and server endpoints can be replaced on rebuild, so the community can distribute through its own channels |

## Copyright

Copyright &copy; 2026 JularDepick

See [COPYRIGHT](./COPYRIGHT).

## License

Licensed under the [Apache-2.0 License](./LICENSE).

## Notice

- This is a community-maintained branch, not affiliated with MiniWorld or its operator
- Assets and data come from the publicly available 0.53.0 baseline, for study and exchange only, no commercial use
- Redistribution is at the redistributor's own risk
