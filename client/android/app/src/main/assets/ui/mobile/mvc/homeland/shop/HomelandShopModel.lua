--声明
local HomelandShopModel = Class("HomelandShopModel",ClassList["UIBaseModel"])

--创建
function HomelandShopModel:Create(param)
	return ClassList["HomelandShopModel"].new(param)
end

--初始化
function HomelandShopModel:Init()
	self.data.tabOpenList = {}
	self.data.curTabType = self.define.tabType.Furniture

	self.data.refreshFlag = false --是否应该回调刷新
end

--添加页签到打开列表
function HomelandShopModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function HomelandShopModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function HomelandShopModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function HomelandShopModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前页签类型
function HomelandShopModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function HomelandShopModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end
