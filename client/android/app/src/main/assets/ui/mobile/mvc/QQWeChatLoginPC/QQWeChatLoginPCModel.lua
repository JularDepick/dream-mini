--声明
--[[ 可替换凭据常量, 见 ui/mobile/replacableConstants/ReplacableConstants.lua ]]
local ReplacableConstants = require("res/ui/mobile/replacableConstants/ReplacableConstants")

local QQWeChatLoginPCModel = Class("QQWeChatLoginPCModel",ClassList["UIBaseModel"])

--创建
function QQWeChatLoginPCModel:Create(param)
    return ClassList["QQWeChatLoginPCModel"].new(param)
end

--初始化
function QQWeChatLoginPCModel:Init()
    self.define.QQLoginUrl = ""
    self.define.WeChatLoginUrl = ""
    self.data.isQQLoginType = 1
    self.data.bindType = 0
    self.data.bindPlatform = "qq"
    self.data.method = "bind"
    self.data.bindFrom = "bind"
end

function QQWeChatLoginPCModel:IsQQPageUI()
    local incomingParam = self:GetIncomingParam()
    if incomingParam.type == "wechat" then
        self.IsQQLoginPage = 0
    else
        self.IsQQLoginPage = 1
    end
    self:SetClientOperationData(incomingParam.type,incomingParam.op,incomingParam.method,incomingParam.bindfrom)
    return self.IsQQLoginPage,incomingParam.op,incomingParam.method
end

function QQWeChatLoginPCModel:SetClientOperationData(platform,op,method,bindfrom)
    self.data.bindPlatform = platform
    self.data.bindType = op
    self.data.bindFrom = bindfrom
    self.data.method = method
    if self.data.method == "bind" then
        self:generateRedirectUri()
    elseif self.data.method == "login" then
        self:generateQQWeChatLoginUrl()
    end 
end

function QQWeChatLoginPCModel:generateRedirectUri()
    local env = ClientMgr:getGameData("game_env")
    local redirect_uri = ""
    if env == 1 then -- 测试服
        redirect_uri = "https://mnlogin.mini1.cn/thirdconnect-test/callback/bind?"
    else --正式服
        redirect_uri = "https://mnlogin.mini1.cn/thirdconnect/callback/bind?"
    end
    local uin = AccountManager:getUin() or 0
    local platform_index = 0
    if self.data.bindPlatform == "qq" then
        platform_index = 1
    elseif self.data.bindPlatform == "wechat" then
        platform_index = 0
    end
    local redirectUrl = ""
    local deviceIdStr = tostring(ClientMgr:getDeviceID()) or "no_deviceid"
    local incomingParam = self:GetIncomingParam()
    local source_open = incomingParam.source_open
    local client_version_id = tostring(LuaInterface:getCltVersion()) or "no_client_version_id"
    if self.data.bindFrom == "bind" then
        local param_str = tostring(uin) .. "_" .. tostring(self.data.bindType) .. "_" .. tostring(platform_index)
        local bdinfoContent = LuaInterface:aes_encryption("Utz92Hjrky1XAX1B","7q1WyNG3dE3CRy85",param_str)
        if (not bdinfoContent) or (type(bdinfoContent) ~= 'string') or (bdinfoContent == "") then
            return
        end
        bdinfoContent = string.upper(bdinfoContent)
        redirectUrl = redirect_uri .. "&bdinfo=" .. bdinfoContent .. "&from=" .. self.data.bindFrom .. "&device_id=" .. deviceIdStr .. "&client_version_id=" .. client_version_id .. "&source=" .. tostring(source_open)
    elseif self.data.bindFrom == "login" then
        redirectUrl = redirect_uri .. "&from=" .. self.data.bindFrom .. "&bindtype=" .. tostring(platform_index) .. "&device_id=" .. deviceIdStr .. "&client_version_id=" .. client_version_id .. "&source=" .. tostring(source_open)
    end
    print("=====bind redirectUrl=====",redirectUrl)
    redirectUrl = gFunc_urlEscape(redirectUrl)
    if self.data.bindPlatform == "qq" then
        self.define.QQLoginUrl = "https://graph.qq.com/oauth2.0/show?which=Login&display=pc&client_id=" .. ReplacableConstants.QQ_APPID_PC_WEB .. "&redirect_uri=" .. redirectUrl .."&response_type=code&state=2"
    elseif self.data.bindPlatform == "wechat" then
        self.define.WeChatLoginUrl = "https://open.weixin.qq.com/connect/qrconnect?appid=" .. ReplacableConstants.WX_APPID_PC_WEB .. "&redirect_uri=" .. redirectUrl .."&response_type=code&scope=snsapi_login"
    end
end

function QQWeChatLoginPCModel:generateQQWeChatLoginUrl()
    local redirect_uri = ""
    local env = ClientMgr:getGameData("game_env")
    if env == 1 then -- 测试服
        if self.data.bindPlatform == "wechat" then
            redirect_uri = "https://mnlogin.mini1.cn/thirdconnect-test/callback/login?platform=0&from=1"
        elseif self.data.bindPlatform == "qq" then
            redirect_uri = "https://mnlogin.mini1.cn/thirdconnect-test/callback/login?platform=1&from=1"
        end
    else --正式服
        if self.data.bindPlatform == "wechat" then
            redirect_uri = "https://mnlogin.mini1.cn/thirdconnect/callback/login?platform=0&from=1"
        elseif self.data.bindPlatform == "qq" then
            redirect_uri = "https://mnlogin.mini1.cn/thirdconnect/callback/login?platform=1&from=1"
        end
    end
    local deviceIdStr = tostring(ClientMgr:getDeviceID()) or "no_deviceid"
    local client_version_id = tostring(LuaInterface:getCltVersion()) or "no_client_version_id"
    local incomingParam = self:GetIncomingParam()
    local source_open = incomingParam.source_open
    redirect_uri = redirect_uri .. "&device_id=" .. deviceIdStr .. "&client_version_id=" .. client_version_id .. "&source=" .. tostring(source_open)
    print("=====login redirectUrl=====",redirect_uri)
    local redirectUrl = gFunc_urlEscape(redirect_uri)
    local url = ""
    if self.data.bindPlatform == "wechat" then
        url = "https://open.weixin.qq.com/connect/qrconnect?appid=" .. ReplacableConstants.WX_APPID_PC_WEB .. "&response_type=code&scope=snsapi_login&redirect_uri="
        url = url .. redirectUrl
        self.define.WeChatLoginUrl = url
    elseif self.data.bindPlatform == "qq" then
        url = "https://graph.qq.com/oauth2.0/show?which=Login&display=pc&client_id=" .. ReplacableConstants.QQ_APPID_PC_WEB .. "&response_type=code&state=2&redirect_uri="
        url = url .. redirectUrl
        self.define.QQLoginUrl = url
    end
end