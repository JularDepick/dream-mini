--[[
    replacable constants: 可替换凭据常量 (部署时替换)
    本模块集中存放 Lua 侧的第三方平台 AppID 占位值, 仓库内取值一律留空字符串,
    真实取值在部署打包时注入, 不得把真实凭据提交进版本库.
    用法: local ReplacableConstants = require("res/ui/mobile/replacableConstants/ReplacableConstants")
]]

local ReplacableConstants = {}

--[[ 微信开放平台: PC 网页扫码登录 AppID, 部署时替换 ]]
ReplacableConstants.WX_APPID_PC_WEB = ""

--[[ QQ 互联: PC 网页登录 AppID, 部署时替换 ]]
ReplacableConstants.QQ_APPID_PC_WEB = ""

--[[ 手Q: 好友列表与会员信息接口 AppID, 部署时替换 ]]
ReplacableConstants.QQ_APPID_SHOUQ = ""

--[[ 手Q: 同上接口在 apiId==45 与 iOS 手Q 下使用的另一 AppID, 部署时替换 ]]
ReplacableConstants.QQ_APPID_SHOUQ_ALT = ""

--[[ QQ 空间/大厅: 开通与续费 QQ 会员页面 AppID, 部署时替换 ]]
ReplacableConstants.QQ_APPID_SPACE_VIP = ""

return ReplacableConstants
