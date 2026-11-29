--声明
local ShopSkinLibModel = Class("ShopSkinLibModel",ClassList["UIBaseModel"])

--创建
function ShopSkinLibModel:Create(param)
	return ClassList["ShopSkinLibModel"].new(param)
end

--初始化
function ShopSkinLibModel:Init()
	self.data.tabOpenList = {}
	self.data.curTabType = self.define.tabType.skinLib
	self.data.isShowAll = true
	self.data.skinListData = {}
	self.data.listType = nil
	self.data.curCellIndex = 0
	self.data.curItemIndex = 0
end

--组织皮肤列表数据
function ShopSkinLibModel:OrganizeSkinListData()
	local listTypeDef = self.define.skinListView.listType
	self.data.skinListData = {}
	self.data.skinListData[listTypeDef.all] = {}
	self.data.skinListData[listTypeDef.unOwned] = {}
	self.data.skinListData[listTypeDef.owned] = {}

	--是否满足添加数据的条件
	local function isPass(listType,skinDef)
		local flag = false 
		if listType == listTypeDef.all then 
			flag = true 
		elseif listType == listTypeDef.unOwned then 
			local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
			if skinTime == 0 then 
				flag = true 
			end 
		elseif listType == listTypeDef.owned then 
			local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
			if skinTime ~= 0 then 
				flag = true 
			end 
		end 
		return flag 
	end 

	--添加数据
	local function add(listType,skinDef,curIndex,maxIndex)
		local isFull = false
		if isPass(listType,skinDef) then
			if #self.aRowSkinDefs < self.define.skinListView.cellCountOfRow then 
				table.insert(self.aRowSkinDefs,skinDef)
			elseif #self.aRowSkinDefs == self.define.skinListView.cellCountOfRow then 
				table.insert(self.data.skinListData[listType],self.aRowSkinDefs)
				self.aRowSkinDefs = {}
				table.insert(self.aRowSkinDefs,skinDef)
			end 
		end 
		if curIndex == maxIndex and #self.aRowSkinDefs > 0 then 
			table.insert(self.data.skinListData[listType],self.aRowSkinDefs)
			self.aRowSkinDefs = {}
		end 
	end

	--组织数据
	local function organize(listType)
		if listType ~= listTypeDef.owned then 
			local skinTags = GetInst("ShopConfig"):GetCfgByKey("skinTags")
			for i = 1,#skinTags do 
				--各组的标题
				local aSkinTag = skinTags[i]
				local addCount = 0
				local curCount = 0
				for j = 1,#aSkinTag.id do 
					--各组的皮肤数据
					local skinDef = GetInst("ShopDataManager"):GetSkinDefById(aSkinTag.id[j])
					if skinDef then 
						addCount = addCount + 1
					end 
				end 
				if addCount > 0 then
					table.insert(self.data.skinListData[listType],aSkinTag.title)
				end 

				self.aRowSkinDefs = {}
				for j = 1,#aSkinTag.id do 
					--各组的皮肤数据
					local skinDef = GetInst("ShopDataManager"):GetSkinDefById(aSkinTag.id[j])
					if skinDef then 
						curCount = curCount + 1
						add(listType,skinDef,curCount,addCount)
					end 
				end 
			end 
		else
			self.aRowSkinDefs = {}
			local skinDefs = GetInst("ShopDataManager"):GetSkinDefs()
			for i = 1,#skinDefs do
				local skinDef = skinDefs[i]
				add(listType,skinDef,i,#skinDefs)
			end 
		end 
	end 

	organize(listTypeDef.all)
	organize(listTypeDef.unOwned)
	organize(listTypeDef.owned)
end

--设置当前皮肤索引
function ShopSkinLibModel:SetCurSkinIndex(cellIndex,itemIndex)
	self.data.curCellIndex = cellIndex
	self.data.curItemIndex = itemIndex
end

--获取当前皮肤索引
function ShopSkinLibModel:GetCurSkinIndex()
	return self.data.curCellIndex,self.data.curItemIndex
end

--设置滑动列表类型
function ShopSkinLibModel:SetListType(listType)
	self.data.listType = listType
end

--获取滑动列表类型
function ShopSkinLibModel:GetListType()
	return self.data.listType
end

--返回皮肤列表数据
function ShopSkinLibModel:GetSkinListData(listType)
	return self.data.skinListData[listType]
end

--添加页签到打开列表
function ShopSkinLibModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function ShopSkinLibModel:DeleteTabFromOpenList()
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function ShopSkinLibModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function ShopSkinLibModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前页签类型
function ShopSkinLibModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function ShopSkinLibModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--设置皮肤是否全部显示
function ShopSkinLibModel:SetIsShowAll(isShowAll)
	self.data.isShowAll = isShowAll
end

--获取皮肤是否全部显示
function ShopSkinLibModel:GetIsShowAll()
	return self.data.isShowAll
end

function ShopSkinLibModel:GetMiniPoint()
	local miniPoint = AccountManager:getAccountData():getADPoint()
	if miniPoint then
		if miniPoint > 0 then
			return miniPoint
		end
	end
	return 0
end