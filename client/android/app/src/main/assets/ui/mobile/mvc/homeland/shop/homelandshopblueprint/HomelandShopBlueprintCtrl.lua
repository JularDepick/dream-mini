--声明
local HomelandShopBlueprintCtrl = Class("HomelandShopBlueprintCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandShopBlueprintCtrl:Create(param)
	return ClassList["HomelandShopBlueprintCtrl"].new(param)
end

--初始化
function HomelandShopBlueprintCtrl:Init(param)
	self.define.BoxColumn = 4
end

function HomelandShopBlueprintCtrl:Start()
	local info = GetInst("HomeLandConfig"):GetSubTypeLabelInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.HomeShop, 2)
	local subTypeIdList = {}
	for k, v in ipairs(info or {}) do
		table.insert(subTypeIdList, v.id)
	end
	self.model:SetByKey("subTypeIdList", subTypeIdList)
end

--刷新
function HomelandShopBlueprintCtrl:Refresh()
	-- self.define.isRefresh = true
	
	local data = self.model:GetCurShowData()
	self.view:UpdateListview(data)

	local curSelectItemIdx = self.model:GetByKey("curSelectItemIdx")
	self:SelectItemBtn_OnClicked(curSelectItemIdx-1)
end

function HomelandShopBlueprintCtrl:Reset()
end

--显示
function HomelandShopBlueprintCtrl:Show()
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

--item 购买
function HomelandShopBlueprintCtrl:BuyItemBtn_OnClick()
	local itemIdx = this:GetParentFrame():GetClientID()
	--购买的时候 显示 先选中这个 item
	self:SelectItemBtn_OnClicked(itemIdx)

	local data = self.model:GetByKey("curShowDetailData")
	local shopType = GetInst("HomeLandConfig").define.TraderTypeCfg.Blueprint
	local subType = data.ItemType
	local itemid = data.ItemID
	local num = 1
	local function callback(ret, userdata)
		local itemDef = DefMgr:getItemDef(itemid)
		ShowGameTips(itemDef.Name.."x1 "..GetS(627))

		--更新item 变成已购买
		self.view:UpdateBtnStatus(itemIdx, itemid)

		--更新家园币
		GetInst("UIManager"):GetCtrl("HomelandShop"):UpdateManorCoin()
		GetInst("UIManager"):GetCtrl("HomelandShop"):SetRefreshFlag(true)
	end
	
	--网络不好 提示 不购买
	if ClientMgr and ClientMgr:getNetworkState() == 0 then
		ShowGameTips(GetS(9287))
		return
	end
	
	GetInst("HomeLandService"):ReqFarmShopBuyItem(shopType, subType, itemid, num, callback)
end

--item选择
function HomelandShopBlueprintCtrl:SelectItemBtn_OnClicked(idx)
	local itemIdx = idx or this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")
	if data then
		self.model:SetByKey("curSelectItemIdx", itemIdx+1)	
	end

	self.view:UpdateItemSelectState(oldItemIdx, false)
	self.view:UpdateSelectItem(itemIdx+1, data)

	self.model:SetByKey("curShowDetailData", data)
end

function HomelandShopBlueprintCtrl:HomelandShopBlueprintBox_tableCellAtIndex(tableView, index)
	local showData = self.model:GetCurShowData() or {}
	local data = showData[index+1] --lua比c++大1
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	return self.view:HomelandShopListview_UI(index, itemIdx, data)
end

function HomelandShopBlueprintCtrl:HomelandShopBlueprintBox_numberOfCellsInTableView(tableView)
	return #(self.model:GetCurShowData() or {})
end

function HomelandShopBlueprintCtrl:HomelandShopBlueprintBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.BoxColumn)
	return colidx * 175, 20, 155, 236
end

function HomelandShopBlueprintCtrl:HomelandShopBlueprintBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide() 
	end
end