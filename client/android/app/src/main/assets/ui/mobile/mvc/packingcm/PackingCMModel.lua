--声明
local PackingCMModel = Class("PackingCMModel",ClassList["UIBaseModel"])

--创建
function PackingCMModel:Create(param)
	return ClassList["PackingCMModel"].new(param)
end

--初始化
function PackingCMModel:Init()
	self.data.packingMode = {};
end

--初始化地图编辑参数
function PackingCMModel:InitMapEditParam()
	self.data.packingMode = PACKING_CM_MODE_BLOCK;
end

--获取打包模式
function PackingCMModel:GetPackingMode()
	return self.data.packingMode;
end

--设置打包模式
function PackingCMModel:SetPackingMode(mode)
	self.data.packingMode = mode;
end