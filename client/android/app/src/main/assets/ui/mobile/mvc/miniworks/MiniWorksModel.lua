--声明
local MiniWorksModel = Class("MiniWorksModel",ClassList["UIBaseModel"])

--创建
function MiniWorksModel:Create(param)
	return ClassList["MiniWorksModel"].new(param)
end

--初始化
function MiniWorksModel:Init()
	self.data.tabOpenList = {}
	self.data.curTabType = self.define.tabType.none
	self.data.isDetailPanelShow = false
end

--添加页签到打开列表
function MiniWorksModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function MiniWorksModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function MiniWorksModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function MiniWorksModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前页签类型
function MiniWorksModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function MiniWorksModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--获取首页推荐详情面板是否打开
function MiniWorksModel:GetDetailPanel()
	return self.data.isDetailPanelShow
end

--设置首页推荐详情面板是否打开
function MiniWorksModel:SetDetailPanel(bshow)
	self.data.isDetailPanelShow = bshow
end