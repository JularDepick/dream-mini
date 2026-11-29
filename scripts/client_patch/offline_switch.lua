--[[
离线运行开关

本文件是开关常量的唯一载体, 修改下面的字段即可切换客户端行为, 不需要改动其他脚本。
patch_client.py 会把本文件加密后写入改造树的 assets/luascript/offline_switch.lua,
由 luascript/init.lua 在启动早期用 loadwwwcache('offline_switch') 读取。

字段说明:
    enabled             总开关, false 时客户端完全保持原样
    force_single_game   覆盖 native ClientManager::isSingleGame 的结论, 强制单机形态
    force_standalone    覆盖配置表 config.standalone, 让 remote_call 走本地伪实现
    skip_account_ticket 跳过各渠道 SDK 票据等待, 直接进入本地登录
    skip_room_server    不登录房间服, 让房间列表与联机入口整体跳过
--]]
return {
    enabled = true,
    force_single_game = true,
    force_standalone = true,
    skip_account_ticket = true,
    skip_room_server = true,
}
