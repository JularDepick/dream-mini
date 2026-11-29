--声明
local MapDetailInfoModel = Class("MapDetailInfoModel",ClassList["UIBaseModel"])

--创建
function MapDetailInfoModel:Create(param)
	return ClassList["MapDetailInfoModel"].new(param)
end

--初始化
function MapDetailInfoModel:Init()
	self.data.CurTapType = self.define.TAB_CLASSIFY.TAB_INVALID
end

-----------------------------------------------------------------------------
------------------------------地图详情相关逻辑--------------------------------
-----------------------------------------------------------------------------
function MapDetailInfoModel:SetCurTapType(type)
	self.data.CurTapType = type
end

function MapDetailInfoModel:GetCurTapType()
	return self.data.CurTapType
end
