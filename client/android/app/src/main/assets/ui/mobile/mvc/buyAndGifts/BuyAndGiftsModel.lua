--声明
local BuyAndGiftsModel = Class("BuyAndGiftsModel", ClassList["UIBaseModel"])

--创建
function BuyAndGiftsModel:Create(param)
	return ClassList["BuyAndGiftsModel"].new(param)
end

--初始化
function BuyAndGiftsModel:Init(param)
	self.data = {}
	self.define = param.define
end

--接入外部参数
function BuyAndGiftsModel:SetIncomingParam(param)
	self.data.incomingParam = param
end

--获取外部参数
function BuyAndGiftsModel:GetIncomingParam()
	return self.data.incomingParam
end

--获取数据
function BuyAndGiftsModel:Get()
	return self.data
end

--通过键值获取数据
function BuyAndGiftsModel:GetByKey(key)
	return self.data[key]
end

--通过键值设置数据
function BuyAndGiftsModel:SetByKey(key,data)
	self.data[key] = data
end