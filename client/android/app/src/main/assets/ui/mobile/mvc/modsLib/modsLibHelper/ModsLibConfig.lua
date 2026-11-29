--声明
local ModsLibConfig = Class("ModsLibConfig")

--实例
local instance = nil

--获取实例
function ModsLibConfig:GetInst()
	if instance == nil then 
		instance = ClassList["ModsLibConfig"].instance()
	end 
	return instance
end

--初始化
function ModsLibConfig:Init()
	--本地配置
	self.localCfg = nil 
	--服务器配置
	self.serverCfg = nil 
end

--获取商店配置
function ModsLibConfig:GetCfg()
	--优先获取服务端配置，如果没有，则用本地配置
	if self.serverCfg then 
		return self.serverCfg
	else
		return self.localCfg
	end
end

--根据KEY值获取商店配置
function ModsLibConfig:GetCfgByKey(key)
	local cfg = self:GetCfg()
	return cfg[key]
end

--根据KEY值设置商店配置
function ModsLibConfig:SetCfgByKey(key,value)
	local cfg = self:GetCfg()
	cfg[key] = value
end

--初始化配置
function ModsLibConfig:InitCfg()

end

--重置配置
function ModsLibConfig:ResetCfg()
	self.localCfg = nil 
	self.serverCfg = nil 
	self:InitCfg()
end

--初始化本地配置
function ModsLibConfig:InitLocalCfg()
	self.localCfg = {}
	
end

--初始化服务器配置
function ModsLibConfig:InitServerCfg()
	self.serverCfg = {}

	--临时测试用
	self.serverCfg = self.localCfg
end