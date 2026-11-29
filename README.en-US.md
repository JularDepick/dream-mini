<div align="center">

# dream-mini

[![Version](https://img.shields.io/badge/Version-0.1.0-red)](https://github.com/JularDepick/dream-mini)
[![Copyright](https://img.shields.io/badge/Copyright-JularDepick-0066AA)](./COPYRIGHT)
[![License](https://img.shields.io/badge/License-Apache--2.0-yellow)](./LICENSE)

[简体中文](./README.md) |
[English]

</div>

A community branch of MiniWorld 0.53.0, maintained independently from the official release and not affiliated with it.

## Layout

| Directory | Content |
|:---:|:---|
| `client/android/src/` | Client asset tree of this branch, reproducible into an installable package; see [client/android/src/README.md](./client/android/src/README.md) |
| `docs/` | Engine and server interface documents; start at [docs/README.md](./docs/README.md) |
| `scripts/` | Unpack, decrypt, patch, repack and verify scripts; see [scripts/README.md](./scripts/README.md) |

## Community edition features

| Feature | Detail |
|:---:|:---|
| Offline mode | A single switch file enters the single-player flow without any server; see `scripts/client_patch/` and `scripts/patch_client.py` |
| Independent versioning | Version numbers follow this project, not the official release |
| Rebuildable assets | The asset tree can be repacked and re-signed for community distribution |

## Copyright

Copyright &copy; 2026 JularDepick

See [COPYRIGHT](./COPYRIGHT) .

## License

Licensed under the [Apache-2.0 License](./LICENSE) .

## Notice

- This is a community-maintained branch, not affiliated with MiniWorld or its operator
- Assets and data come from the publicly available 0.53.0 baseline, for study and exchange only, no commercial use
- Redistribution is at the redistributor's own risk
