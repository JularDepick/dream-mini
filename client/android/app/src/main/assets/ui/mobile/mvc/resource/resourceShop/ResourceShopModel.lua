--声明
local ResourceShopModel = Class("ResourceShopModel",ClassList["UIBaseModel"])

--创建
function ResourceShopModel:Create(param)
	return ClassList["ResourceShopModel"].new(param)
end

--初始化
function ResourceShopModel:Init()
	self.data.tabIndex = 0
	self.data.childTabIndexs = {}
	self.data.tabOpenList = {}
	self.data.curGMCmd = self.define.gmCmd.none
end

--设置页签索引
function ResourceShopModel:SetTabIndex(index)
	self.data.tabIndex = index
end

--获取页签索引
function ResourceShopModel:GetTabIndex()
	return self.data.tabIndex
end

--设置子页签索引
function ResourceShopModel:SetChildTabIndex(index)
	self.data.childTabIndexs[self.data.tabIndex] = index
end

--获取子页签索引
function ResourceShopModel:GetChildTabIndex(curTabIndex)
	local curTabIndex = curTabIndex or self.data.tabIndex
	return self.data.childTabIndexs[curTabIndex]
end

--添加页签到打开列表
function ResourceShopModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function ResourceShopModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function ResourceShopModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function ResourceShopModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前gm指令
function ResourceShopModel:GetCurGMCmd()
	return self.data.curGMCmd
end

--设置当前gm指令
function ResourceShopModel:SetCurGMCmd(gmCmd)
	self.data.curGMCmd = gmCmd or self.define.gmCmd.none
end