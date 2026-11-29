--声明
local ShopGiftCtrl = Class("ShopGiftCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopGiftCtrl:Create(param)
	return ClassList["ShopGiftCtrl"].new(param)
end

--初始化
function ShopGiftCtrl:Init(param)
	--标签
	self.define.skinTag =
	{
		[1] = {pic = "label_shop_hot", nameId = 21671},
		[2] = {pic = "label_shop_time", nameId = 3156},
		[3] = {pic = "label_shop_new", nameId = 30059},
		[4] = {pic = "label_shop_sale", nameId = 9003},
	}

	--部件消耗资源
	self.define.costType =
	{
		none = 0,
		coin = 1,
		bean = 2,
		prop = 3,
	}

	--礼包的道具最大数量
	self.define.propMaxNum = 5
end

--刷新
function ShopGiftCtrl:Refresh()
	self.model:LoadGiftDataList()

	if #self.model:GetGiftDataList() > 0 then
		--请求礼包配置
		GetInst("ShopService"):ReqGiftConfig(function(data)
			if self and self.UpdateGiftConfig then
				self:UpdateGiftConfig(data)
			end
		end)
	end

	-- getglobal("MiniLobbyFrameTopGiftRedTag"):Hide()
	HideMiniLobbyGiftRedTag() --mark by hfb for new minilobby
	local redPointCount = GetInst("ShopConfig"):GetCfgByKey("redPointCount") or 1
	if redPointCount > 0 then
		setkv("shop_gift_redpoint_time", os.time())
		setkv("shop_gift_redpoint_count", redPointCount)
		GetInst("ShopConfig"):SetCfgByKey("redPointCount", 0)
	end

	self.define.isRefresh = true
end

--显示
function ShopGiftCtrl:Show()
	if not self.define.isRefresh then
		self.model:ManageGiftData(function()
			if self and self.InitGiftView then
				self:InitGiftView()
			end
		end)
	else
		self.define.isRefresh = false
	end

	statisticsInGameToStr(42081, -1, get_userset_lang())
end

--初始化礼包布局
function ShopGiftCtrl:InitGiftView()
	local num = #self.model:GetGiftDataList()
	if num == 0 then
		self.view:ShowGiftNullView()
	else
		self.view:HideGiftNullView()
		self.view:UpdateGiftListView()
	end
end

--更新礼包配置
function ShopGiftCtrl:UpdateGiftConfig(data)
	if not data then return end

	--获取当前月的天数
	local function getDaysByCurMonth()
		local days = 0
		local t = os.date('*t')
		if t.month == 2 and t.year % 4 == 0 then
			days = 29
		else
			local t_2 = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}
			days = t_2[t.month]
		end
		return days
	end
	-- 这里主要是为了兼容旧版的礼包结构
	local giftInfo = {}
	if data.msg then
		giftInfo = data.msg
	else 
		giftInfo = data
	end
	for i, v in pairs(giftInfo) do
		if type(v) == "table" then
			local index = self.model:GetGiftKeyByID(i)
			local data = self.model:GetGiftDataByID(i)
			if index > 0 and data then
				--礼包下次刷新时间
				self.model.data.GiftList[index].refreshTime = tonumber(v.interval)
				--礼包购买次数
				self.model.data.GiftList[index].buyTime = tonumber(v.count)
				--礼包状态 1正常 2售罍
				self.model.data.GiftList[index].status = tonumber(v.status)
			end
		end
	end

	self.model:ManageGiftData(function()
		if self and self.InitGiftView then
			self:InitGiftView()
		end
	end)
end

--限购处理
function ShopGiftCtrl:LimitBuyHandle(giftID)
	local data = self.model:GetGiftDataByID(giftID)
	if not data then return end

	if data.limitStatus and data.limitStatus > 0 and data.refreshType then
		if data.refreshType > 0 then
			--每日限购 每周限购 每月限购 配置限购
			if data.buyTime >= data.limitCount then
				if not data.refreshTime or data.refreshTime == 0 then
					--请求礼包配置
					GetInst("ShopService"):ReqGiftConfig(function(data)
						if self and self.UpdateGiftConfig then
							self:UpdateGiftConfig(data)
						end
					end)
				end
			end
		elseif data.refreshType == 0 then
			--普通限购（购买次数完后消失）
			if data.buyTime >= data.limitCount then
				local index = self.model:GetGiftKeyByID(giftID)
				if index > 0 then
					self.model:RemoveGiftByIndex(index)
				end
			end
		end

		self:InitGiftView()
	end
end

--购买成功
function ShopGiftCtrl:BuyGiftSucc(data)
	if not data then return end
	local giftID = -1
	local giftInfo = {} 
	if data.giftId then  -- 主要是为了兼容旧版的礼包结构
		giftID = data.giftId
		giftInfo = data
	elseif data.msg then 
		giftID = data.msg.giftId
		giftInfo = data.msg
	end
	if giftID == -1 then
		return -1
	end
	--关闭购买弹窗
	self:OnShopGiftBuyGiftFrameCloseBtnClicked()

	--购买次数加1
	local index = self.model:GetGiftKeyByID(giftID)
	self.model.data.GiftList[index].buyTime = self.model.data.GiftList[index].buyTime + 1

	--购买成功后道具领取小窗
	local getProps = {}
	for i, v in pairs(giftInfo) do
		if i ~= "giftId" then
			local itemId = v.id
			local itemNum = v.num
			table.insert(getProps, {id=itemId, num=itemNum})
		end
	end
	SetGameRewardFrameInfo("", getProps, "")

	--购买成功后去刷新皮肤（已拥有）或者定制部件
	--local skinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
	--if skinSaveCtrl then
	--	--刷新保存皮肤界面
	--	skinSaveCtrl:RefreshForBuySkin()
	--end

	--限购处理
	self:LimitBuyHandle(giftID)
end


--关闭按钮
function ShopGiftCtrl:OnShopGiftBuyGiftFrameCloseBtnClicked()
	self.view:ShowBuyGiftFrame(false)
	self.model:SetBuyGiftIndex(0)
end


--已拥有按钮
function ShopGiftCtrl:OnShopGiftOwnedBtnClicked()
	local index = this:GetParentFrame():GetClientID() + 1
	local data = self.model:GetGiftDataByIndex(index)
	if not data then return end

	self:ShowBuyGiftFrameByID(data.ID)
end

--立即购买按钮
function ShopGiftCtrl:OnBuyGiftFrameBuyBtnClicked()
	local index = self.model:GetBuyGiftIndex()
	local data = self.model:GetGiftDataByIndex(index)
	if not data then return end

	if data.isOwned then 				--是否已全部拥有
		return
	end

	local needNum = data.price
	if data and data.isDisc then
		needNum = needNum - data.discPrice
	end
	local hasNum = 0
	if data.costType == self.define.costType.coin then		--迷你币
		hasNum = AccountManager:getAccountData():getMiniCoin()
	elseif data.costType == self.define.costType.bean then	--迷你豆
		local state = CheckMiniBean(needNum)
		if state == 0 then
			ShowGameTips(GetS(4775), 3)
			self:OnShopGiftBuyGiftFrameCloseBtnClicked()
			getglobal("BeanConvertFrame"):Show()
			return
		end
		hasNum = AccountManager:getAccountData():getMiniBean()
	elseif data.costType == self.define.costType.prop then	--道具
		hasNum = AccountManager:getAccountData():getAccountItemNum(data.itemID)
	end

	if hasNum >= needNum then
		if ClientMgr and ClientMgr:getNetworkState() == 0 then
			ShowGameTips(GetS(9287))
			return
		end

		GetInst("ShopService"):ReqGiftBuy(data.ID, function(data)
			if self and self.BuyGiftSucc then
				self:BuyGiftSucc(data)
			end
		end)
	else
		if data.costType == self.define.costType.coin then		--迷你币不足
			local lackNum = needNum - hasNum
			local cost, buyNum = GetPayRealCost(lackNum)
			local text = GetS(453, cost, buyNum)
			StoreMsgBox(6, text, GetS(456), -1, lackNum, needNum, nil, NotEnoughMiniCoinCharge, cost)
		elseif data.costType == self.define.costType.bean then	--迷你豆不足
			ShowGameTips(GetS(4775), 3)
			self:OnShopGiftBuyGiftFrameCloseBtnClicked()
			getglobal("BeanConvertFrame"):Show()
		elseif data.costType == self.define.costType.prop then	--道具不足 皮肤碎片，角色碎片，坐骑碎片？
			local lackNum = needNum - hasNum
			self:OnShopGiftBuyGiftFrameCloseBtnClicked()
			StoreMsgBox(9, GetS(30087), GetS(609), data.itemID, lackNum, needNum)
		end
	end
end

--刷新礼包
function ShopGiftCtrl:RefreshItem(item,param)
	if item and param then
		self.view:UpdateItem(item,param)
	end
end

--更新礼包信息
function ShopGiftCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", "ShopGiftTableViewItem" .. uiidx, "ShopGiftItemTemplate", "ShopGiftTableView")
	else
		cell:Show()
	end

	local index = idx + 1
	local data = self.model:GetGiftDataByIndex(index)
	self:RefreshItem(cell, {data=data, index=index})

	return cell
end

--展示礼包购买页面
function ShopGiftCtrl:ShowBuyGiftFrameByID(gid)
	if not gid or not tonumber(gid) then return end

	local giftID = tonumber(gid)
	local index = self.model:GetGiftKeyByID(giftID)
	local data = self.model:GetGiftDataByID(giftID)

	if index == 0 or not data then return end

	--已售罍等待刷新
	if data.limitStatus and data.limitStatus > 0 and data.buyTime >= data.limitCount then
		return
	end

	statisticsInGameToStr(42082, -1, get_userset_lang(), data.ID)

	--设置当前购买物品索引
	self.model:SetBuyGiftIndex(index)
	self.view:ShowBuyGiftFrame(true, data)
end

--获取礼包个数
function ShopGiftCtrl:GetCellCount()
	return #self.model:GetGiftDataList()
end

--获取礼包模板的大小
function ShopGiftCtrl:GetCellSize(idx)
	local w, h = 260, 350
	local column = idx % 4
	local offset_x = column  * w  + 18
	local offset_y = 8

	return offset_x, offset_y, w, h
end

--点击礼包
function ShopGiftCtrl:OnGiftItemClicked(cell)
	if not cell then return end

	local index = cell:GetClientID() + 1
	local data = self.model:GetGiftDataByIndex(index)

	--已售罍等待刷新
	if data and data.limitStatus and data.limitStatus > 0 and data.buyTime >= data.limitCount then
		return
	end

	statisticsInGameToStr(42082, -1, get_userset_lang(), data.ID)

	--设置当前购买物品索引
	self.model:SetBuyGiftIndex(index)
	self.view:ShowBuyGiftFrame(true, data)
end

--回收
function ShopGiftCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end