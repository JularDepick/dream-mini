--声明
local MiniWorksMapModel = Class("MiniWorksMapModel",ClassList["UIBaseModel"])

--创建
function MiniWorksMapModel:Create(param)
	return ClassList["MiniWorksMapModel"].new(param)
end

--初始化
function MiniWorksMapModel:Init()
	self.data.tabOpenList = {}
	self.data.curTabType = self.define.tabType.none
end

--添加页签到打开列表
function MiniWorksMapModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function MiniWorksMapModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function MiniWorksMapModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function MiniWorksMapModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前页签类型
function MiniWorksMapModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function MiniWorksMapModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end