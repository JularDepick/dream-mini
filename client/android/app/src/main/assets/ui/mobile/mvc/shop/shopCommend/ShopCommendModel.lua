--声明
local ShopCommendModel = Class("ShopCommendModel",ClassList["UIBaseModel"])

--创建
function ShopCommendModel:Create(param)
	return ClassList["ShopCommendModel"].new(param)
end

--初始化
function ShopCommendModel:Init()
	--当前选中的轮播图索引
	self.data.curPicIndex = 0
	--当前选中的皮肤组索引
	self.data.curGroupIndex = 0
	--当前选中的皮肤索引
	self.data.curSeatIndex = 0
end

--获取当前选中的轮播图索引
function ShopCommendModel:GetCurPicIndex()
	return self.data.curPicIndex
end

--设置当前选中的轮播图索引
function ShopCommendModel:SetCurPicIndex(picIndex)
	self.data.curPicIndex = picIndex
end

--获取当前选中的主题组索引
function ShopCommendModel:GetCurGroupIndex()
	return self.data.curGroupIndex
end

--设置当前选中的主题组索引
function ShopCommendModel:SetCurGroupIndex(groupIndex)
	self.data.curGroupIndex = groupIndex
end

--获取当前选中的商品索引
function ShopCommendModel:GetCurSeatIndex()
	return self.data.curSeatIndex
end

--设置当前选中的商品索引
function ShopCommendModel:SetCurSeatIndex(seatIndex)
	self.data.curSeatIndex = seatIndex
end
