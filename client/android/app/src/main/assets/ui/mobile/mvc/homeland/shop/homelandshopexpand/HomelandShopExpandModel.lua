--声明
local HomelandShopExpandModel = Class("HomelandShopExpandModel",ClassList["UIBaseModel"])

--创建
function HomelandShopExpandModel:Create(param)
	return ClassList["HomelandShopExpandModel"].new(param)
end

--初始化
function HomelandShopExpandModel:Init()
	self.data.nextLvData = {}
end

function HomelandShopExpandModel:Reset()
	self.data.nextLvData = {}
end