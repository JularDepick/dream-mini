--声明
local ShopFragMentModel = Class("ShopFragMentModel",ClassList["UIBaseModel"])

--创建
function ShopFragMentModel:Create(param)
	return ClassList["ShopFragMentModel"].new(param)
end

--初始化
function ShopFragMentModel:Init()
	self.data.index = 0
	self.data.prizeDrawConfig = GetInst("ShopConfig"):GetCfgByKey("prizeDraw");
end

function ShopFragMentModel:SetCellIndex(index)
	self.data.index = index
end

function ShopFragMentModel:GetCellIndex()
	return self.data.index
end
