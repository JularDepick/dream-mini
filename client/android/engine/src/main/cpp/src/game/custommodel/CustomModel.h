// 依据: 推断. CustomModelMgr.cpp 已确认存在, 本翻译单元按符号聚类推断.
// 本文件在 P0 全部为零改动(丙类).
#ifndef ENGINE_GAME_CUSTOMMODEL_CUSTOMMODEL_H
#define ENGINE_GAME_CUSTOMMODEL_CUSTOMMODEL_H

#include <string>

class CustomModel {
public:
    // P0-ROW: 丙 0x00DE169C 2108 保留不动 CustomModel::load(long long, std::string, int, std::string, bool, int)
    // 判定点 0x00DE17D8: 取首 5 字节与 'CUST' 比较; 不等则 payload 从偏移 0 起, 长度不变,
    // 跳过异或, 直接进 FlatBuffers Verify; 相等则 +8/-8 并做 16 字节异或.
    // 去掉伪标记后自然落进零改动分支, 因此本函数不改.
    bool load(long long modelId, std::string path, int type, std::string ext, bool async, int priority);
};

#endif
