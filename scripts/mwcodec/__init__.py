# -*- coding: utf-8 -*-
# 语言选择: 保留 Python, 不用 mjs —— 包入口, 子模块都在 Python 侧, 单独改写没有意义。
"""迷你世界资源编解码模块集合。

每个子模块都提供「读 + 写」双向能力, 写回结果必须与原始文件逐字节一致, 以此证明解析
覆盖了文件里的全部字节; 解码出的字段只是同一份字节的视图, 不落成大体积中间文件。

子模块:
    blocks      具名区块容器 (.omod .emo .ent .otex .oanim .r119085 .r119179)
    custmodel   CUST 自定义模型 (.cm), 4 字节魔数加 16 字节周期异或加 FlatBuffers
    worldchunk  世界区块 (.r), 含 LZMA1 与 FlatBuffers ChunkSave
    vmo         体素模型 (.vmo) 与 .vox 导出
    flatbuffer  FlatBuffers 文件 (.fcm .bp .fb .cmt)
    indexfiles  索引类文本与二进制 (.toc .version .dat 等)
    uitexture   UI 纹理登记表 (.ref), 条目表可重排并可改宽高
    md5list     资源哈希清单 (md5filesdata.dat), 改摘要后可直接重排回二进制
    cli         统一命令行入口
"""
from . import blocks, worldchunk, vmo, flatbuffer, indexfiles, custmodel, uitexture, md5list  # noqa: F401

__all__ = ["blocks", "worldchunk", "vmo", "flatbuffer", "indexfiles", "custmodel",
           "uitexture", "md5list"]
