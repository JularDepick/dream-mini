// 依据: 确认. __FILE__ = miniGame/iworld/gameplay/ClientCSMgr.cpp
// 本文件在 P0 全部为零改动(乙类): 只做 XML 解析与字段填充,
// 明文与密文的差异全部由 getDecryptFileBuffer 决定.
#ifndef ENGINE_GAME_GAMEPLAY_CLIENTCSMGR_H
#define ENGINE_GAME_GAMEPLAY_CLIENTCSMGR_H

class ClientCSMgr {
public:
    // P0-ROW: 乙 0x00A16358 1580 保留不动 ClientCSMgr::ClientCSMgr()
    // 构造函数是 loadServerList 的唯一调用方.
    ClientCSMgr();

    // P0-ROW: 乙 0x00A0D1F0 1484 保留不动 ClientCSMgr::loadServerList(char const*)
    // 首行即 getDecryptFileBuffer(path, 0), 返回 0 时直接失败返回;
    // 明文与密文双向都靠同一条链路, 因此本函数零改动.
    bool loadServerList(char const* path);
};

#endif
