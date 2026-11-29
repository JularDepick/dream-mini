--声明
local HomelandShopFurnitureCtrl = Class("HomelandShopFurnitureCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandShopFurnitureCtrl:Create(param)
	return ClassList["HomelandShopFurnitureCtrl"].new(param)
end

--初始化
function HomelandShopFurnitureCtrl:Init(param)
	self.define.BoxColumn = 4
	self.define.subTypeMaxNum = 5
end

function HomelandShopFurnitureCtrl:Start()
	--搜索栏, 下拉列表初始化
	local callbackItemClick = function(index)
		self:SortByType(index)

		self:DoSubTypeSelect()
	end

	local param = {
		callbackItemClick = callbackItemClick,
		DropBtnUI = "HomelandShopFurnitureTypeSelect",
		list = {
			GetS(41003), --"按品质",
			GetS(41002), --"按系列",
		},
	};
	GetInst("CommDropDownListCtrl"):Register(param)

	local info = GetInst("HomeLandConfig"):GetSubTypeLabelInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.HomeShop, 1)
	local subTypeIdList = {}
	local subTypeNameList = {}

	local allIds = {}
	local allText = GetS(3820) --全部
	for k, v in ipairs(info or {}) do
		table.insert(allIds, v.id)

		table.insert(subTypeIdList, {v.id})
		table.insert(subTypeNameList, GetS(v.nameid))
	end

	--插入全部
	table.insert(subTypeIdList, 1, allIds)
	table.insert(subTypeNameList, 1, allText)

	self.model:SetByKey("subTypeIdList", subTypeIdList)
	self.model:SetByKey("subTypeNameList", subTypeNameList)
end

--刷新
function HomelandShopFurnitureCtrl:Refresh()
	-- self.define.isRefresh = true
	
	self:DoSubTypeSelect()
end

function HomelandShopFurnitureCtrl:Reset()
end

--显示
function HomelandShopFurnitureCtrl:Show()
	-- if not self.define.isRefresh then
	-- 	self.model:ManageGiftData(function()
	-- 		if self and self.InitGiftView then
	-- 			self:InitGiftView()
	-- 		end
	-- 	end)
	-- else
	-- 	self.define.isRefresh = false
	-- end
end

function HomelandShopFurnitureCtrl:TypeSelectOnClick()
	local tSize = {w = 216, h = 46}
	GetInst("CommDropDownListCtrl"):Open("HomelandShopFurnitureTypeSelect", self.model:GetByKey("curSortType"), tSize)
end

function HomelandShopFurnitureCtrl:SortByType(index)
	local curIndex = self.model:GetByKey("curSortType")
	if curIndex == index then
		return
	end

	self.model:SetByKey("curSortType", index)
end

function HomelandShopFurnitureCtrl:DoSubTypeSelect()
	local subType = self.model:GetByKey("curSelectSubType")
	local itemIdx = self.model:GetByKey("curSelectItemIdx")

	--更新子类选择显示
	self.view:UpdateSubTypeSelectState(subType, self.model:GetByKey("subTypeNameList"))
	local data = self.model:getShowDataAfterSort()
	self.view:UpdateSubTypeSelectInfo(itemIdx, data)

	self.model:SetByKey("curShowDetailData", data[itemIdx])
end

--小分类点击
function HomelandShopFurnitureCtrl:SubTypeTabBtnTemplate_OnClick()
	local subTypeIndex = this:GetClientID()
	if subTypeIndex == self.model:GetByKey("curSelectSubType") then
		return
	end

	self.model:SetByKey("curSelectSubType", subTypeIndex)
	self.model:SetByKey("curSelectItemIdx", 1)

	self:DoSubTypeSelect()
end

-- 减号按钮回调
function HomelandShopFurnitureCtrl:SubtractBtnClicked()
    local showData = self.model:getShowDataAfterSort() --GetCurShowData() or {}
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	local data = showData[itemIdx]
    self.view:UpdateEditAndTotalPrice(-1, data, itemIdx)--(changeValue, cellData, cellIndex)
end

-- 加号按钮回调
function HomelandShopFurnitureCtrl:AddBtnClicked()
    local showData = self.model:getShowDataAfterSort() --GetCurShowData() or {}
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	local data = showData[itemIdx]
    self.view:UpdateEditAndTotalPrice(1, data, itemIdx)--(changeValue, cellData, cellIndex)
end

function HomelandShopFurnitureCtrl:Edit_OnFocusLost()
	local showData = self.model:getShowDataAfterSort() --GetCurShowData() or {}
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	local data = showData[itemIdx]
    self.view:UpdateEditAndTotalPrice(0, data, itemIdx)--(changeValue, cellData, cellIndex)
end

--item 购买
function HomelandShopFurnitureCtrl:BuyFurnitureItemBtn_OnClick()
	local itemIdx = this:GetParentFrame():GetClientID()
	local parentName = this:GetParentFrame():GetName()
	
	local data = self.model:GetByKey("curShowDetailData")
	local shopType = GetInst("HomeLandConfig").define.TraderTypeCfg.Furniture
	local subType = data.ItemType
	local itemId = data.ItemID
	local num = self.view:GetCurEditNum()
	
	--如果是点item上的购买 假如购买的 跟上一个选中的不一致的时候 就将购买数量重置为1
	if parentName and not string.find(parentName, "Detail") and itemIdx and (itemIdx + 1) ~= self.model:GetByKey("curSelectItemIdx") then
		self:SelectItemBtn_OnClicked(itemIdx)
		data = self.model:GetByKey("curShowDetailData")
		subType = data.ItemType
		itemId = data.ItemID
		num = self.view:GetCurEditNum()
	end

	local function callback(ret, userdata)
		--ShowGameTips(GetS(627))
		local itemDef = DefMgr:getItemDef(itemId)
		if not itemDef then
			return 
		end
		ShowGameTips(GetS(41579,num,itemDef.Name))
		--更新一下拥有数量
		self.view:UpdateOwnNum(itemId)

		--更新家园币
		GetInst("UIManager"):GetCtrl("HomelandShop"):UpdateManorCoin()
		GetInst("UIManager"):GetCtrl("HomelandShop"):SetRefreshFlag(true)
	end

	--网络不好 提示 不购买
	if ClientMgr and ClientMgr:getNetworkState() == 0 then
		ShowGameTips(GetS(9287))
		return
	end
	GetInst("HomeLandService"):ReqFarmShopBuyItem(shopType, subType, itemId, num, callback)
end

--单独购买一个
function HomelandShopFurnitureCtrl:BuyFurnitureItemBtn_OnClickEx()
	local itemIdx = this:GetParentFrame():GetClientID()
	local parentName = this:GetParentFrame():GetName()
	
	local data = self.model:GetByKey("curShowDetailData")
	local shopType = GetInst("HomeLandConfig").define.TraderTypeCfg.Furniture
	local subType = data.ItemType
	local itemId = data.ItemID
	local num = 1
	
	--如果是点item上的购买 假如购买的 跟上一个选中的不一致的时候 就将购买数量重置为1
	if parentName and not string.find(parentName, "Detail") and itemIdx and (itemIdx + 1) ~= self.model:GetByKey("curSelectItemIdx") then
		self:SelectItemBtn_OnClicked(itemIdx)
		data = self.model:GetByKey("curShowDetailData")
		subType = data.ItemType
		itemId = data.ItemID
		num = 1
	end

	local function callback(ret, userdata)
		--ShowGameTips(GetS(627))
		local itemDef = DefMgr:getItemDef(itemId)
		if not itemDef then
			return 
		end
		ShowGameTips(GetS(41579,num,itemDef.Name))
		--更新一下拥有数量
		self.view:UpdateOwnNum(itemId)

		--更新家园币
		GetInst("UIManager"):GetCtrl("HomelandShop"):UpdateManorCoin()
		GetInst("UIManager"):GetCtrl("HomelandShop"):SetRefreshFlag(true)
	end

	--网络不好 提示 不购买
	if ClientMgr and ClientMgr:getNetworkState() == 0 then
		ShowGameTips(GetS(9287))
		return
	end
	GetInst("HomeLandService"):ReqFarmShopBuyItem(shopType, subType, itemId, num, callback)
end

--item选择
function HomelandShopFurnitureCtrl:SelectItemBtn_OnClicked(idx)
	local itemIdx = idx or this:GetClientID()
	local curShowData = self.model:getShowDataAfterSort()--GetCurShowData()
	local data = curShowData[itemIdx+1]
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")
	if data then
		self.model:SetByKey("curSelectItemIdx", itemIdx+1)	
	end

	local subType = self.model:GetByKey("curSelectSubType")
	self.view:UpdateItemSelectState(oldItemIdx, false)
	self.view:UpdateCellOnePrice(curShowData[oldItemIdx], oldItemIdx, 1) --

    if itemIdx+1 ~= oldItemIdx then
    	self.view:UpdateSelectItem(itemIdx+1, data)
    else
        self.view:UpdateItemSelectState(itemIdx+1, true)
    end
    
	self.model:SetByKey("curShowDetailData", data)
end

-- 拥有数量层点击回调事件
function HomelandShopFurnitureCtrl:OwnNumLayer_OnClick()
	local data = self.model:GetByKey("curShowDetailData")
	if not data then
		return	
	end

	local itemDef = DefMgr:getItemDef(data.ItemID)
	if itemDef then
		local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.ItemID)
		ShowGameTipsWithoutFilter(GetS(41574, itemDef.Name, ownNum))
	end
end


------------------------------------listview-------------------------------------------
function HomelandShopFurnitureCtrl:HomelandShopFurnitureBox_tableCellAtIndex(tableView, index)
	local showData = self.model:getShowDataAfterSort() --GetCurShowData() or {}
	local data = showData[index+1] --lua比c++大1
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	return self.view:HomelandShopListview_UI(index, itemIdx, data)
end

function HomelandShopFurnitureCtrl:HomelandShopFurnitureBox_numberOfCellsInTableView(tableView)
	return #(self.model:getShowDataAfterSort() or {}) --GetCurShowData()
end

function HomelandShopFurnitureCtrl:HomelandShopFurnitureBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.BoxColumn)
	return colidx * 175, 20, 155, 201
end

function HomelandShopFurnitureCtrl:HomelandShopFurnitureBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide() 
	end
end