--声明
local HomelandShopSeriesFurnitureCtrl = Class("HomelandShopSeriesFurnitureCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandShopSeriesFurnitureCtrl:Create(param)
	return ClassList["HomelandShopSeriesFurnitureCtrl"].new(param)
end

--初始化
function HomelandShopSeriesFurnitureCtrl:Init(param)
	self.define.BoxColumn = 1
	self.define.BuyBtnNum = 3 --购买按钮数量

	--抽奖 增加cd间隔
	self.define.drawDeltaTime = 2 -- 2s
	self.lastDrawTime = 0
end

function HomelandShopSeriesFurnitureCtrl:Reset()
end

--刷新
function HomelandShopSeriesFurnitureCtrl:Refresh()
	-- self.define.isRefresh = true
	
	self.model:Reset()

	local data = self.model:GetCurShowData()
	self.view:UpdateListview(data)

	local curSelectItemIdx = self.model:GetByKey("curSelectItemIdx")
	self:SelectItemBtn_OnClicked(curSelectItemIdx-1)
end

--显示
function HomelandShopSeriesFurnitureCtrl:Show()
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

function HomelandShopSeriesFurnitureCtrl:Hide()
	self.view:HideDetailInfo()
	self.view:HideDetailCheckAll()
end

function HomelandShopSeriesFurnitureCtrl:BuyBtn_OnClick(curClickIdx)
	local seatid = curClickIdx or this:GetClientID()
	local data = self.model:GetByKey("curShowDetailData")
	local seriesid = data.SeriesID
	--抽奖再开一次使用
	self.curClickIdx = seatid

	--货币类型（0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点，5=道具）
	local buyNum = data["Seat"..seatid.."_BuyNum"]
	local costId = data["Seat"..seatid.."_ItemID"]
    local costNum = data["Seat"..seatid.."_CostNum"]
    local costType = data["Seat"..seatid.."_CostType"]

	local costItemList = {} -- 传下去 用来请求完成 清除消耗
	if costType ~= 5 then
		if GetInst("HomeLandDataManager") and not GetInst("HomeLandDataManager"):CheckCostEnought(costType, costNum, 4) then
			return;
		end
		costId = GetInst("HomeLandConfig"):GetCostTypeIdByCostType(costType)
		table.insert(costItemList, {itemId = costId, sid=0, num = costNum, costType = costType})
	else
		--{sid1,num1}
		local ok, costList = GetInst("HomeLandDataManager"):GetBackpackCostList(costId, costNum)
		if not ok then
			ShowGameTips(GetS(609)) --道具不足 提前提示了
			return
		end

		for k, v in pairs(costList or {}) do
			table.insert(costItemList, {itemId = costId, sid=v.sid, num = v.num, costType = costType})
		end
	end

	local function callback(ret, userdata)
		if ret.ret == 0 then
			GetInst("UIManager"):Open("HomelandShopOpenBox", ret.data)
			GetInst("UIManager"):GetCtrl("HomelandShopOpenBox"):UpdateTips(ret.data.times, data.AddUpNum, false)
		end
		
		self.model:SetTimesBySeriesID(userdata.seriesid, ret.data.times)

		local data = self.model:GetByKey("curShowDetailData")
		self.view:UpdateTips(ret.data.times, data.AddUpNum)

		--更新家园币
		GetInst("UIManager"):GetCtrl("HomelandShop"):UpdateManorCoin()
		GetInst("UIManager"):GetCtrl("HomelandShop"):SetRefreshFlag(true)
	end

	--网络不好 请检查网络
	if ClientMgr and ClientMgr:getNetworkState() == 0 then
		ShowGameTips(GetS(146))
		return
	end

	--cd检查
	if self.lastDrawTime + self.define.drawDeltaTime > os.time() then
		ShowGameTips(GetS(41500)) --交互太频繁了哦，请放松，慢点节奏
		return
	end

	self.lastDrawTime = os.time()

	GetInst("HomeLandService"):ReqTryDraw(seriesid, seatid, costItemList, buyNum, callback)
end

function HomelandShopSeriesFurnitureCtrl:SelectItemBtn_OnClicked(idx)
	local itemIdx = idx or this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	self.model:SetByKey("curShowDetailData", data)

	self.model:SetByKey("hadSetDetail", false)
	self.model:SetByKey("hadSetCheckAllDetail", false)
	self.view:HideDetailInfo()
	self.view:HideDetailCheckAll()

	self.view:UpdateItemSelectState(itemIdx+1, true)
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")
	if oldItemIdx and (itemIdx + 1) ~= oldItemIdx then
		self.view:UpdateItemSelectState(oldItemIdx, false)
	end
	self.model:SetByKey("curSelectItemIdx", itemIdx+1)

	local times = self.model:GetTimesBySeriesID(data.SeriesID)
	self.view:UpdateSelectItem(itemIdx+1, data, times)
	if not times then
		local function callback(ret, userdata)
			local times = ret.data[userdata.seriesid].times or 0
			self.model:SetTimesBySeriesID(userdata.seriesid, times)
	
			self.view:UpdateTips(times, data.AddUpNum)
		end

		GetInst("HomeLandService"):ReqDrawInfo(data.SeriesID, callback)
	end
end

function HomelandShopSeriesFurnitureCtrl:HelpBtn_OnClicked()
	if not self.model:GetByKey("hadSetDetail") then
		self.model:SetByKey("hadSetDetail", true)

		local data = self.model:GetByKey("curShowDetailData")
		self.view:UpdateDescDetail(data)
	end

	self.view:ShowDetailInfo()
end

function HomelandShopSeriesFurnitureCtrl:CheckAllBtn_OnClick()
	if not self.model:GetByKey("hadSetCheckAllDetail") then
		self.model:SetByKey("hadSetCheckAllDetail", true)

		--SeriesID
		--Grade1_PackID
		--Grade2_PackID
		--Grade3_PackID
		local data = self.model:GetByKey("curShowDetailData")
		local checkAllData = self.model:GetCheckAllInfoBySeriesID(data.SeriesID) -- {title, content}
		if not checkAllData then
			checkAllData = {}
			checkAllData.title = GetS(1222)
			
			local packIdList = {}
			for i=1, 3 do
				table.insert(packIdList, data["Grade"..i.."_PackID"])
			end

			local rewardList = {}
			for k, v in pairs(packIdList) do
				if v ~= 0 then
					local cnt = DefMgr:getHomePackDef(v)
					for i = 1, cnt do
						local awardPackDef = DefMgr:getHomePackAwardDefByIndex(v, i)
						if awardPackDef then
							for j = 1, 20 do
								if awardPackDef.Item_ID[j-1] > 0  then
									local itemId = awardPackDef.Item_ID[j-1]
									rewardList[itemId] = true
								end
							end
						end
					end
				end
			end

			local content = ""
			local itemDef = nil
			for k, v in pairs(rewardList) do
				itemDef = DefMgr:getItemDef(k)
				if itemDef then
					if content == "" then
						content = itemDef.Name
					else
						content = content .. "," .. itemDef.Name
					end
				end
			end
			checkAllData.content = content

			self.model:SetCheckAllInfoBySeriesID(data.SeriesID, checkAllData)
		end

		self.view:UpdateCheckAllInfo(checkAllData.title, checkAllData.content)
	end

	self.view:ShowCheckAllInfo()
end

---------------------------------------------------------------------------------------------------------
function HomelandShopSeriesFurnitureCtrl:HomelandShopSeriesFurnitureBox_tableCellAtIndex(tableView, index)
	local showData = self.model:GetCurShowData() or {}
	local data = showData[index+1] --lua比c++大1
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	return self.view:HomelandShopListview_UI(index, itemIdx, data)
end

function HomelandShopSeriesFurnitureCtrl:HomelandShopSeriesFurnitureBox_numberOfCellsInTableView(tableView)
	return #(self.model:GetCurShowData() or {})
end

function HomelandShopSeriesFurnitureCtrl:HomelandShopSeriesFurnitureBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.BoxColumn)
	return 0 + colidx * 252, 10, 252, 137
end

function HomelandShopSeriesFurnitureCtrl:HomelandShopSeriesFurnitureBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide() 
	end
end