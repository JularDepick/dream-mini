--声明
local AccountSysConfig = Class("AccountSysConfig")

--实例
local instance = nil

--获取实例
function AccountSysConfig:GetInst()
	if instance == nil then 
		instance = ClassList["AccountSysConfig"].instance()
	end 
	return instance
end

--初始化
function AccountSysConfig:Init()
    --本地配置
	self.localCfg = {} 
	--服务器配置
	self.serverCfg = {} 
	--初始化本地配置
	self:InitLocalCfg()
	--初始化拉取服务器配置
	self:InitServerCfg()
end

--重置配置
function AccountSysConfig:ResetCfg()
	self.localCfg = {} 
	self.serverCfg = {}
end

--初始化本地配置
function AccountSysConfig:InitLocalCfg()
	self.localCfg = {}
end

--初始化服务器配置
function AccountSysConfig:InitServerCfg()
	--QQ登录按钮配置
	self:InitQQLoginBtnOptionConfig()
	--微信登录按钮配置
	self:InitWeChatLoginBtnOptionConfig()
	--facebook按钮显示隐藏配置
	self:InitFaceBookBtnOptionConfig()
	--QQ绑定按钮显示隐藏配置
	self:InitQQBindBtnOptionConfig()
	--微信绑定按钮显示隐藏配置
	self:InitWeChatBindBtnOptionConfig()
	--邮箱找回按钮显示隐藏配置
	self:InitEmailFindBackBtnOptionConfig()
end

function AccountSysConfig:GetCfg()
	if self.serverCfg then
		return self.serverCfg
	else
		return self.localCfg
	end
end

function AccountSysConfig:GetCfgByKey(key)
	local cfg = self:GetCfg()
	return cfg[key]
end

function AccountSysConfig:SetCfgByKey(key,value)
	local cfg = self:GetCfg()
	cfg[key] = value
end

--QQ登录按钮显示隐藏配置
function AccountSysConfig:InitQQLoginBtnOptionConfig()
	local QQLoginBtnCfg = check_apiid_ver_conditions(ns_version.QQ_Entry_Option)
	self:SetCfgByKey("qqLoginBtnCfg",QQLoginBtnCfg)
end

--微信登录按钮显示隐藏配置
function AccountSysConfig:InitWeChatLoginBtnOptionConfig()
	local WeChatLoginBtnCfg = check_apiid_ver_conditions(ns_version.WeChat_Entry_Option)
	self:SetCfgByKey("wechatLoginBtnCfg",WeChatLoginBtnCfg)
end

--QQ绑定按钮显示隐藏配置
function AccountSysConfig:InitQQBindBtnOptionConfig()
	local qqBindBtnCfg = check_apiid_ver_conditions(ns_version.qq_binding)
	self:SetCfgByKey("qqBindBtnCfg",qqBindBtnCfg)
end

--微信绑定按钮显示隐藏配置
function AccountSysConfig:InitWeChatBindBtnOptionConfig()
	local wxBindBtnCfg = check_apiid_ver_conditions(ns_version.wx_binding)
	self:SetCfgByKey("wxBindBtnCfg",wxBindBtnCfg)
end

--邮箱找回按钮显示隐藏配置
function AccountSysConfig:InitEmailFindBackBtnOptionConfig()
	--check_apiid_ver_conditions 第二个参数为true表示拉不到服务器配置，默认为true
	local EmailFindBackCfg = check_apiid_ver_conditions( ns_version.email_find_back,true)
	self:SetCfgByKey("emailFindBackCfg",EmailFindBackCfg)
end

--facebook按钮显示隐藏配置
function AccountSysConfig:InitFaceBookBtnOptionConfig()
	local faceBookBtnCfg = check_apiid_ver_conditions(ns_version.facebook_bind_btn, false)
	self:SetCfgByKey("faceBookBtnCfg",faceBookBtnCfg)
end




