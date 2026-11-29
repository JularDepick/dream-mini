--声明
local ShopWishListModel = Class("ShopWishListModel",ClassList["UIBaseModel"])

--创建
function ShopWishListModel:Create(param)
	return ClassList["ShopWishListModel"].new(param)
end

--初始化
function ShopWishListModel:Init()
	self.data.curPartIndex = nil 
end

--获取当前部件索引
function ShopWishListModel:GetCurPartIndex()
	return self.data.curPartIndex
end

--设置当前部件索引
function ShopWishListModel:SetCurPartIndex(curPartIndex)
	self.data.curPartIndex = curPartIndex
end