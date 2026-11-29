--声明
local ShopPreferentialModel = Class("ShopPreferentialModel",ClassList["UIBaseModel"])

--创建
function ShopPreferentialModel:Create(param)
	return ClassList["ShopPreferentialModel"].new(param)
end

--初始化
function ShopPreferentialModel:Init()
	self.data.openView ={}
	self.data.curTabType = self.define.tabType.gift
end

--获取当前页签类型
function ShopPreferentialModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function ShopPreferentialModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--添加页签到打开列表
function ShopPreferentialModel:AddTabToOpenList(tabType)
	self.data.openView[tabType] = true 
end

--将页签从打开列表中删除
function ShopPreferentialModel:DeleteTabFromOpenList(tabType)
	self.data.openView[tabType] = nil 
end

--获取页签打开列表
function ShopPreferentialModel:GetTabOpenList()
	return self.data.openView
end

--清理页签打开列表
function ShopPreferentialModel:ClearTabOpenList()
	self.data.openView = {}
end