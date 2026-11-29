--声明
local ShopFriendGiftCtrl = Class("ShopFriendGiftCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopFriendGiftCtrl:Create(param)
	return ClassList["ShopFriendGiftCtrl"].new(param)
end

--初始化
function ShopFriendGiftCtrl:Init(param)
	self.define.FrameType = {
		INIT = 0,
		BESTOWAL = 1,
		BLESSINGTIPS = 2,
	}

	self.define.CostType = 
	{
		coin = 2,
	}

	self.define.CostName = {
		coin = GetS(74),
		bean = GetS(372),
	}

	self.define.CostID = {
		coin = 10002,
		bean = 10000,
	}

	self.define.UIConfig = {
		[self.define.FrameType.BESTOWAL] = {
			Type = self.define.FrameType.BESTOWAL,
		},

		[self.define.FrameType.BLESSINGTIPS] = {
			Type = self.define.FrameType.BLESSINGTIPS,
			Tips = {
				[1] = GetS(30161),
				[2] = GetS(30162),
				[3] = GetS(30163),
			},
		},
	}

	self.define.ActorView = {
		cameraWidthFov = 30,
		cameraLookAt = {0,220,-700,0,100,0},
		actorPosition = {0, 0, 0},
		actorScale = 1.2,
		actorAnim = 100108,
		actorEffect = 1038,
		soundPath = "sounds/skin/%s.ogg",
		customBodyID = 4001,
	}

	self.define.GiftLimit = {
		BeFriendCountTime = 5, 	--好友时间大于5天才可赠送 天
		HomeTreeLive = 2, --家园树等级大于 才能用
	}

	--string id
	self.define.TipsStr = {
		SendOK = 30167,
		MiniNum = 4714,
		NotFound = 30153,
		MiniCoinLack = 30166,
		PurchaseConfirm = 3802,
		TotalPrices = 30052,
		SkinCen = 3801,
		CustomCen = 9254,
		FriendTimeLack = 30156, 
		HomeTreeLiveLack = 30157,
		From = 30159,
	}
end

--启动
function ShopFriendGiftCtrl:Start()
end

--刷新
function ShopFriendGiftCtrl:Refresh()
	self.model:SetBlessingTipsIndex(1)
	UpMyFriendsBrief()

	local frameType = self.model:GetFrameType()
	local giftType = self.model:GetGiftType()
	local giftData = self.model:GetGiftData()
	self.model:SetByKey("itemNum", 1)
	if frameType == self.define.FrameType.BESTOWAL then
		self.model:SetMyFriendsBrief(GetMyFriendsBrief())
		local gInfo = nil
		if g_enum_comm.FriendGiftType.SKIN == giftType then
			gInfo = GetInst("ShopDataManager"):GetSkinDefById(giftData.ID)
		else
			gInfo = giftData		
		end
		print("ShopFriendGiftCtrl:Refresh", gInfo)
		self:CreateSkinBody(giftType, gInfo)
		self.view:SetActorbody(giftType, gInfo, self.model.actor)
	elseif frameType == self.define.FrameType.BLESSINGTIPS then

	else
		return
	end

	self.view:Refresh(frameType)
end

function ShopFriendGiftCtrl:SetCheckType(ct)

end

function ShopFriendGiftCtrl:BestowalCloseBtnClicked()
	self.view:Close(self.model.actor)
	self:ReleaseShopSkinBody()
	self.model:ResetData()
	GetInst("UIManager"):Close("ShopFriendGift")
end

function ShopFriendGiftCtrl:BestowalSendBtnClicked()
	local id = this:GetParentFrame():GetClientID() + 1
	print("ShopFriendGiftCtrl:BestowalSendBtnClicked", id)
	self.model:SetMyFriendsIndex(id)

	local mfb = self.model:GetMyFriendsBrief()[id]
	print("ShopFriendGiftCtrl:BestowalSendBtnClicked1", mfb)

	if mfb and (mfb.mark and AccountManager:getSvrTime() - mfb.mark < self.define.GiftLimit.BeFriendCountTime * 24 * 60 * 60 ) or not mfb.mark then
		ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.FriendTimeLack))
		return 
	end

	local houmTreeInfo = HomeChestMgr:getSelfChestTreeInfo()
	if houmTreeInfo and houmTreeInfo.level and houmTreeInfo.level <= self.define.GiftLimit.HomeTreeLive then
		ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.HomeTreeLiveLack))
		return
	end

	self.model:SetFrameType(self.define.FrameType.BLESSINGTIPS)
	self.view:UpdateBlessingTipsList(self.model.data.BlessingTipsIndex)
	self.view:Refresh(self.model:GetFrameType())
end

function ShopFriendGiftCtrl:BlessingTipsCloseBtnClicked()
	self.view.BlessingTips:Hide()
end

function ShopFriendGiftCtrl:BlessingTipsConfirmBtnClicked()
	local giftType = self.model:GetGiftType()
	self:BlessingTipsCloseBtnClicked();
	--普通皮肤
	if g_enum_comm.FriendGiftType.SKIN == giftType then
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(self.model:GetGiftData().ID)
		print("ShopFriendGiftCtrl:BlessingTipsConfirmBtnClicked1", skinDef)
		if skinDef then 
			local needNum = skinDef.Price[2]
			local costType = skinDef.MoneyType[2]
			local costId = skinDef.ItemID[2]

			local hasNum = 0
			local costName = ""
			print("ShopFriendGiftCtrl:BlessingTipsConfirmBtnClicked2", costType)
			if costType == 2 then	
				--迷你币	
				hasNum = AccountManager:getAccountData():getMiniCoin()
				costName = self.define.CostName.coin 
				costId = self.define.CostID.coin 
			else
				return
			end

			print("ShopFriendGiftCtrl:BlessingTipsConfirmBtnClicked3", hasNum, needNum)
			if hasNum >= needNum then
				--货币充足可购买 永久
				local tips = GetS(611)
				local skinName = skinDef.Name.."("..tips..")"
				local content = GetS(self.define.TipsStr.SkinCen, costName, needNum, skinName)
				local callback = function(btnName)
					if "right" == btnName then
						self:SendFriendGift() 
					end
				end 
				StoreMsgBox(5, content, GetS(self.define.TipsStr.PurchaseConfirm), -4, needNum, needNum, costId, callback)
			else
				--货币不足不能购买
				ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.MiniCoinLack), 5)
				return
			end
		end 
	--自定义皮肤
	elseif g_enum_comm.FriendGiftType.CUSTOM_SKIN == giftType then
		local giftData = self.model:GetGiftData()
		local needNum = 0
		for k, v in pairs(giftData.PartModleList) do
			local modelDef = GetInst("ShopDataManager"):GetSkinPartDefById(v)
			needNum = needNum + modelDef.Num
		end

		local hasNum = AccountManager:getAccountData():getMiniCoin()
		if hasNum >= needNum then
			--设置内容文本和UI排布
			local costCoin,costBean = GetInst("UIManager"):GetCtrl("Shop"):GetCustomSkinTotalCost(giftData.PartModleList)
			local content = ""
			local lineNum = 0
			local CostCoinSum = 0

			for i = 1,#giftData.PartModleList do 
				local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(giftData.PartModleList[i])
				local costTypeDef = self.define.CostType
				local partName = GetInst("UIManager"):GetCtrl("Shop"):GetCustomSkinPartName(partDef)
				if partDef.CostType == costTypeDef.coin then 
					content = content .. GetS(self.define.TipsStr.CustomCen, partName, self.define.CostName.coin, partDef.Num)
					lineNum = lineNum + 1
					CostCoinSum = CostCoinSum + partDef.Num;
				end 
			end 

			--总价:'共计:迷你豆:1000'
			local amountTxt = '';
			if CostCoinSum > 0 then
				amountTxt = GetS(self.define.TipsStr.TotalPrices);

				if CostCoinSum > 0 then
					amountTxt = amountTxt .. '#c038e06' .. self.define.CostName.coin .. 'x' .. CostCoinSum .. '#n';
					lineNum = lineNum + 1;
				end

				amountTxt = amountTxt .. '#r';
			end

			content = amountTxt .. content
			content = GetS(9249, content)
			getglobal("AvatarStoreMsgboxFrameChenDi1"):SetHeight(42 * lineNum + 280)
			local hasCoin = AccountManager:getAccountData():getMiniCoin()			
			if hasCoin >= CostCoinSum then
				--迷你币充足
				local callback = function(btnName) 
					if "right" == btnName then
						self:SendFriendGift() 
					end
				end 
				AvatarStoreMsgBox(6,content,GetS(self.define.TipsStr.PurchaseConfirm),-4,0,0,self.define.CostID.coin,callback,nil,38 * lineNum + 70)
			else
				--货币不足不能购买
				ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.MiniCoinLack), 5)
				return
			end 
		else
			--货币不足不能购买
			ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.MiniCoinLack), 5)
			return
		end
	elseif g_enum_comm.FriendGiftType.ITEM_SHOP == giftType then
		local itemDef = DefMgr:getItemDef(self.model:GetGiftData().ID);
		if itemDef then
			local needNum = self.model:GetGiftData().COST -- 需要迷你币单价数量
			local costId = self.define.CostID.coin
			local costName = self.define.CostName.coin
			local sendNum = self.model:GetByKey("itemNum") -- 赠送道具数量
			needNum = needNum * sendNum
			local hasNum = AccountManager:getAccountData():getMiniCoin()

			if hasNum >= needNum then
				--货币充足可购买 永久
				local tips = GetS(611)
				local itemName = itemDef.Name.."("..tips..")" .. "x" .. sendNum
				local content = GetS(self.define.TipsStr.SkinCen, costName, needNum, itemName)
				local callback = function(btnName)
					if "right" == btnName then
						self:SendFriendGift()
					end
				end 
				StoreMsgBox(5, content, GetS(self.define.TipsStr.PurchaseConfirm), -4, needNum, needNum, costId, callback)
			else
				--货币不足不能购买
				ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.MiniCoinLack), 5)
				return
			end
		end
	end
end

function ShopFriendGiftCtrl:BlessingTipsSelectListBtnClicked()
	local id = this:GetClientID()
	self.model.data.BlessingTipsIndex = id
	ShopFriendGiftCtrl.view:UpdateBlessingTipsList(self.model.data.BlessingTipsIndex)
end

function ShopFriendGiftCtrl:SearchBtnClicked()
	local seaText = self.view.SearchEdit:GetText()
	print("ShopFriendGiftCtrl:SearchBtnClicked", uin)
	if string.len(seaText) > 0 then
		local temp = {}
		local info = nil
		if tonumber(seaText) then
			info = UinGetMyFriendsBrief(tonumber(seaText))
			if not info then
				info = NickNameGetMyFriendsBrief(seaText)
			end	
		else
			info = NickNameGetMyFriendsBrief(seaText)
		end

		if info then
			table.insert(temp, info)
		else
			ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.NotFound))
		end

		self.model:SetMyFriendsBrief(temp)
	else
		UpMyFriendsBrief()
		self.model:SetMyFriendsBrief(GetMyFriendsBrief())
	end

	self.view:InitFriendListData()
end

function ShopFriendGiftCtrl:ShopGiftFriendTemplateBtnClicked()
	local index = this:GetClientID()
end

function ShopFriendGiftCtrl:SendFriendGift()
	local code = -1
	local fin = self.model:GetMyFriendsIndex()
	local mfb = self.model:GetMyFriendsBrief()
	print("ShopFriendGiftCtrl:SendFriendGift2", fin, mfb)
	local uin = self.model:GetMyFriendsBrief()[fin].uin
	local giftData = self.model:GetGiftData()
	local giftType = self.model:GetGiftType()
	local bti = self.model:GetBlessingTipsIndex()
	local btis = self.define.UIConfig[self.define.FrameType.BLESSINGTIPS].Tips[bti]
	local itemIDlist = {}
	local msg = nil
	if g_enum_comm.FriendGiftType.SKIN == giftType then
		local skinID = giftData.ID
		local itemID = ItemUseSkinDefTools:getItemIDBySkinID(skinID, 6)
		table.insert(itemIDlist, itemID)	
		print("ShopFriendGiftCtrl:SendFriendGift4", uin, itemIDlist, btis)
		code, msg = AccountManager:send_skin_present(uin, itemIDlist, btis)
	elseif g_enum_comm.FriendGiftType.CUSTOM_SKIN == giftType then
		local modelID = giftData.PartModleList
		for i=1, #modelID do 
			local itemID = ItemUseSkinDefTools:getItemIDByAvtModelID(modelID[i], 6)
			table.insert(itemIDlist, itemID)
		end

		print("ShopFriendGiftCtrl:SendFriendGift6", uin, itemIDlist, btis)
		code, msg = AccountManager:send_avatar_present(uin, itemIDlist, btis)
	elseif g_enum_comm.FriendGiftType.ITEM_SHOP == giftType then
		print("ShopFriendGiftCtrl:SendFriendGift7", uin, itemIDlist, btis)
		local num = self.model:GetByKey("itemNum")
		itemIDlist[giftData.ID] = num
		code, msg = AccountManager:send_item_present(uin, itemIDlist, btis)
	end
	print("ShopFriendGiftCtrl:SendFriendGift5", code, msg)
	if code == 0 then
		ShowGameTipsWithoutFilter(GetS(self.define.TipsStr.SendOK))
	else
		--code 错误码提示会在 remote_call那边处理飘字，这里就不在飘字
		-- ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]))
	end
end

--[[
生成模型
]]
function ShopFriendGiftCtrl:CreateSkinBody(skinType, skinInfo)
	if not skinType or not skinInfo then
		return
	end

	local enumMType = g_enum_comm.FriendGiftType
	if skinType == enumMType.SKIN then
		local skinID = skinInfo.ID
		local skinCosDef = AccountManager:get_skincostdef()
		local modelType = 0
		self.model.actor = nil
		if skinCosDef and skinCosDef[skinID] and skinCosDef[skinID][3] and skinCosDef[skinID][3].ClearType and skinCosDef[skinID][3].PreUnLockSkin and 3 == skinCosDef[skinID][3].ClearType then
			self.model.actor = UIActorBodyManager:getHorseBodyWithoutCache(skinCosDef[skinID][3].PreUnLockSkin)
		elseif DefMgr:getRoleSkinDef(skinID) then
			self.model.actor = UIActorBodyManager:getSkinBodyWithoutCache(skinID)
		end
	elseif skinType == enumMType.CUSTOM_SKIN then
		self.model.actor = UIActorBodyManager:getAvatarBody(self.define.ActorView.customBodyID, false);

		local miniCoin = 0
		for k, v in pairs(skinInfo.PartModleList) do
			local modelDef = GetInst("ShopDataManager"):GetSkinPartDefById(v)
			self.model.actor:addAvatarPartModel(modelDef.ModelID, modelDef.Part)
			miniCoin = miniCoin + modelDef.Num
		end
	end
end

function ShopFriendGiftCtrl:ReleaseShopSkinBody()
	if not self.model.actor then
		return
	end
	local gtype = self.model:GetGiftType()
	local enumMType = g_enum_comm.FriendGiftType
	if gtype == enumMType.SKIN then
		--释放的时候c++没做区分 这里可以直接调用
		UIActorBodyManager:releaseSkinBodyWithoutCache(self.model.actor)
	elseif gtype == enumMType.CUSTOM_SKIN then
		UIActorBodyManager:releaseAvatarBody(self.define.ActorView.customBodyID)
	end

	return
end

function ShopFriendGiftCtrl:ShopGiftFriendExhibitionBarClicked()
	local value = (this:GetValue() + 100) / 2
	
	local num = math.ceil(value / 5)
	if num < 1 then num = 1 end
	if num > 20 then num = 20 end
	local giftData = self.model:GetGiftData()
	if self.view and giftData.COST then
		self.view:UpdateBarSelectNum(num, num * giftData.COST)
		self.model:SetByKey("itemNum", num)
	end
end



function ShopFriendGiftBestowalFriendListBox_tableCellAtIndex(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)
	local index = idx+1
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ShopGiftFriendBtn" .. uiidx, "ShopGiftFriendTemplate", "ShopFriendGiftBestowalFriendListBox")
	else
		cell:Show()
	end		

	ShopFriendGiftCtrl.view:UpdateFriendList(cell, ShopFriendGiftCtrl.model:GetMyFriendsBrief()[index])
	return cell
end

function ShopFriendGiftBestowalFriendListBox_numberOfCellsInTableView(tableview)
	return #ShopFriendGiftCtrl.model:GetMyFriendsBrief()
end

function ShopFriendGiftBestowalFriendListBox_tableCellSizeForIndex(tableview, idx)
	return 0, 5, 592, 89
end

function ShopFriendGiftBestowalFriendListBox_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
