--声明
local TopPurchaseInMapModel = Class("TopPurchaseInMapModel",ClassList["UIBaseModel"])

--创建
function TopPurchaseInMapModel:Create(param)
	return ClassList["TopPurchaseInMapModel"].new(param)
end

--初始化
function TopPurchaseInMapModel:Init()

end

--接入外部参数
function TopPurchaseInMapModel:SetIncomingParam(param)
	self.data.incomingParam = param
end

--获取外部参数
function TopPurchaseInMapModel:GetIncomingParam()
	return self.data.incomingParam
end
