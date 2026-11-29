--声明
local ShopModel = Class("ShopModel",ClassList["UIBaseModel"])

--创建
function ShopModel:Create(param)
	return ClassList["ShopModel"].new(param)
end

--初始化
function ShopModel:Init()
	self.data.tabOpenList = {}
	self.data.curTabType = self.define.tabType.none 
end

--添加页签到打开列表
function ShopModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function ShopModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function ShopModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function ShopModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前页签类型
function ShopModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function ShopModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--获取当前购买轮播橱窗的信息
function ShopModel:GetCommendAutoPlayUploadInfo()
	return self.data.otherInfo or {} 
end

--设置当前购买轮播橱窗的信息
function ShopModel:SetCommendAutoPlayUploadInfo(param)
	self.data.otherInfo = param or {}
end

-- 获取迷你点
function ShopModel:GetMiniPoint()
	if AccountManager.getAccountData then
		local accData = AccountManager:getAccountData()
		if accData and accData.getADPoint then
			local miniPoint = accData:getADPoint()
			if miniPoint then
				if miniPoint > 0 then
					return miniPoint
				end
			end
		end
	end
	return 0
end