--声明
local ShopSkinDisplayCtrl = Class("ShopSkinDisplayCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopSkinDisplayCtrl:Create(param)
	return ClassList["ShopSkinDisplayCtrl"].new(param)
end

--初始化
function ShopSkinDisplayCtrl:Init(param)
	--界面常量定义
	self.define.actorView = 
	{
		cameraWidthFov = 30,
		cameraLookAt = {0,220,-1200,0,128,0},
		actorAngleDifference = -8.5,
		splitAngleDifference = -8.5,
		actorPosition = {-180,0,-320},
		childActorPosition = {
			{-310,20,-300},
			{-80,20,-300},
			{-220,170,-380},
			{-110,140,-390},
		},
		childActorAngleDifference = {
			-8.5,
			-8.5,
			-8.5,
			-8.5,
		},
		actorScale = 1.2,
		splitScale = 0.9,
		childActorScale = {
			0.8,
			0.8,
			0.6,
			0.6,
		},
		actorAnim = 100108,
		actorEffect = 1038,
		soundPath = "sounds/skin/%s.ogg",
		actorComparePos1 = 170,
		actorComparePos2 = 410,
		actorComparePos3 = 30,
		actorCompareAngle = 360,
		actorChangeAnim = 100400,
		actorReChangeAnim = 100401,
		actorChangeEffect = "140050_1",
		actorHorseScale = 1.0,
	}
	self.define.descBgBlendAlpha = 0.6
	self.define.bgDefaultPath = "ui/mobile/texture2/bigtex/dtxx_beijingtu.png"
	self.define.bgConfigPath = "ui/mobile/texture2/bigtex/%s.png"
	self.define.gifLogoPath = "ui/mobile/texture0/bigtex"
	self.define.actorViewBgDefaultPath = ""
	self.define.actorViewBgConfigPath = "ui/models/%s.omod"
	self.define.useBtn = 
	{
		cancel = {3018,"btn_middle_empty"},
		use = {186,"btn_middle_blue"},
	}
	self.define.dayTime = 
	{
		left = 3179,
		day = 3118,
		hour = 4088,
		minute = 4975,
		forever = 611,
	}
	self.define.limit = 
	{
		over = {textId = 3157,color = {62,70,71}},
		noStart = {textId = 3441,color = {62,70,71}},
		canBuy = {textId = 612,color = {62,70,71},baseTime = 86400}
	}
	self.define.buy = 
	{
		type = 
		{
			none = 0,
			sevenDay = 1,
			thirtyDay = 2,
			forever = 3,
		},
		costTextColor = {55,51,51},
		foreverId = 3117,
		foreverId2 = 3119,
		dayId = 3598,
		specialMoneyType = 6,
		specialSkinId = 999,
	}
	self.define.costType = 
	{
		none = 0,
		prop_exCoin = 1,
		coin = 2,
		prop = 3,
		bean = 4,
		prop_exBean = 5,
	}
	self.define.jump = 
	{
		pos1 = {-12,0},
		pos2 = {-33,10},
	}
	self.define.desc = 
	{
		descColor = {61,69,70},
		maxFeatureNum = 5,
		featureOffset = 35,
		featureHeight = 35,
	}
	self.define.tipsTime = 3
    self.define.IPSkinId1 = "_52_" --正版授权1的装扮id (string) _XX_
	self.define.IPSkinId2 = "_53_" --正版授权2的装扮id (string) _XX_
	self.define.IPSkinId3 = "_58_" --正版授权2的装扮id (string) _XX_

	self.define.enterType = {
		none = 0,
		playCenter = 1,
	}
end

--启动
function ShopSkinDisplayCtrl:Start()
	--初始化角色视图
	self.view:InitActorView()
	--初始化详情底图
	self.view:InitDescBgBlendAlpha()
	--注册事件监听
	self:Register()
end

--刷新
function ShopSkinDisplayCtrl:Refresh()
	--皮肤定义信息
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
	local pointSkinDef = GetInst("ShopConfig"):GetPointSkinCfg(skinId)
	--设置迷你豆，迷你币
	self.view:SetCoinAndBean()
	-- 设置迷你点
	self.view:SetMiniPoint(self.model:GetMiniPoint())
	--设置背景图
	self.view:SetBg(skinDef)
	--设置模型视图
	self.view:SetActorView(skinDef)
	--设置限购状态
	self.view:SetLimitBuyState(skinDef)
	-- 设置展示迷你点
	self:ShowMiniPoint(pointSkinDef)
	--设置使用按钮状态
	self.view:SetUseBtnState(skinDef)
	--设置购买按钮状态
	self.view:SetBuyBtnState(skinDef,pointSkinDef)
	--设置跳转按钮状态
	self.view:SetJumpBtnState(skinDef)
	--设置变形按钮状态
	self.view:SetChangeBtnState(skinDef)
	self.view:SetChangeBtnIconState(false)
	--设置详细信息
	self.view:SetDesc(skinDef)
	--设置变形状态
	self.model:SetChanged(false)
	--设置分裂状态
	self.model:SetSplited(false)
	--设置装扮优先展示坐骑数据
	self:IntChangedHorse(skinDef)

	-- 设置迷你点购买按钮
	self.view:SetPointBuyBtnState(pointSkinDef,self.model:GetMiniPoint(),AccountManager:ad_position_info(26))
end

--重置
function ShopSkinDisplayCtrl:Reset()
	local callback = self.model:GetIncomingParam().callback
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
	if skinDef then
		if self.model:IsChanged() or self.model:IsSplited() or (skinDef.ChangeType and skinDef.ChangeType > 0) then
			self.view:ReleaseHoser(skinDef)
			self.model:SetChangeId(0)
		else
			self.view:ReleaseActor(skinId)
		end

		if self.model:IsSpliting() then
			self.view:HideChildActor()
		end

		--回调
		if callback then 
			callback()
		end 
	end

	if self.model:IsChanging() then
		self.model:SetChanging(false)
	end
	self.model:SetSpliting(false)
end

--注册事件监听
function ShopSkinDisplayCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
	self:RegisterEvent("GIE_MINIBEAN_CHANGE")
end 

--处理事件监听
function ShopSkinDisplayCtrl:HandleEvent()
	if arg1 == "GIE_MINICOIN_CHANGE" then
		self.view:SetCoinAndBean()
	elseif arg1 == "GIE_MINIBEAN_CHANGE" then
		self.view:SetCoinAndBean()
	end
end

-- 展示迷你点内容
function ShopSkinDisplayCtrl:ShowMiniPoint(pointSkinDef)
	local advertCfg = GetInst("ShopConfig"):GetCfgByKey("advertCfg")
	if advertCfg and advertCfg.advert and advertCfg.advert == 1 and pointSkinDef then
		self.view:SetShowMiniPoint(true)
	else
		self.view:SetShowMiniPoint(false)
	end
end

--点击关闭按钮
function ShopSkinDisplayCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	self:ShowLastView(true,self.model:GetIncomingParam().enterType)
end

function ShopSkinDisplayCtrl:ShowLastView(bool,enterType,extra)
	if enterType == self.define.enterType.playCenter then 
		viewName = "PlayerExhibitionCenter"
	end 
	if viewName then
		if bool then
			if viewName == "PlayerExhibitionCenter" then
				getglobal("PlayerExhibitionCenter"):Show()
				ExhibitionLeftTabBtnTemplate_OnClick(3)
			end
		end
	end
end

--角色旋转相关
function ShopSkinDisplayCtrl:RotateBtnMouseDown()
	self.initActorViewAngle = self.view:GetActorView():getRotateAngle()
end

function ShopSkinDisplayCtrl:RotateBtnMouseMove()
	if self.view:isPlayingEnterAnim() then 
		return 
	end 

	local posX = self.view:GetActorView():getActorPosX()
	local posY = self.view:GetActorView():getActorPosY()
	local def = self.define.actorView

	if arg1 > posX - def.actorComparePos1 and arg1 < posX + def.actorComparePos1 and arg2 > posY - def.actorComparePos2 
	and arg2 < posY + def.actorComparePos3 then
		local angle = arg1 - arg3
		if angle > def.actorCompareAngle then
			angle = angle - def.actorCompareAngle
		end
		if angle < -def.actorCompareAngle then
			angle = angle + def.actorCompareAngle
		end
		angle = angle + self.initActorViewAngle
		self.view:GetActorView():setRotateAngle(angle)
	end
end

--点击迷你币
function ShopSkinDisplayCtrl:MiniCoinBtnClicked()
	GetInst("UIManager"):GetCtrl("Shop"):MiniCoinBtnClicked(self)
end

--点击迷你豆
function ShopSkinDisplayCtrl:MiniBeanBtnClicked()
	GetInst("UIManager"):GetCtrl("Shop"):MiniBeanBtnClicked(self)
end

--点击迷你点
function ShopSkinDisplayCtrl:MiniPointBtnClicked()
	GetInst("UIManager"):GetCtrl("Shop"):MiniPointBtnClicked(self)
end

--点击购买皮肤按钮
function ShopSkinDisplayCtrl:BuyBtnClicked(buyType)
	local skinId = self.model:GetIncomingParam().skinId
	local skinTime = AccountManager:getAccountData():getSkinTime(skinId)
	if skinTime < 0 then
		--已永久获得
		ShowGameTips(GetS(self.define.buy.foreverId2),self.define.tipsTime)
		return
	end
	--通用购买皮肤的方法
	local otherinfo = {tabType=self.model:GetIncomingParam().tabType, uploadType=2}
	if otherinfo.tabType == 1 and self.model:GetIncomingParam().groupIndex ~= nil then
		otherinfo.groupIndex = self.model:GetIncomingParam().groupIndex
	end
	GetInst("UIManager"):GetCtrl("Shop"):BuySkin(1,skinId,buyType - 1, otherinfo)
end

-- 迷你点购买皮肤
function ShopSkinDisplayCtrl:PointBuyBtnClicked()
	local skinId = self.model:GetIncomingParam().skinId
	GetInst("UIManager"):GetCtrl("Shop"):PointBuySkin(skinId,45,2)
end

--购买皮肤刷新
function ShopSkinDisplayCtrl:RefreshForBuySkin()
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
	local pointSkinDef = GetInst("ShopConfig"):GetPointSkinCfg(skinId)
	--设置使用按钮状态
	self.view:SetUseBtnState(skinDef)
	self.view:SetBuyBtnState(skinDef)
	self.view:SetPointBuyBtnState(pointSkinDef,self.model:GetMiniPoint(),AccountManager:ad_position_info(26))
end

--点击分享按钮
function ShopSkinDisplayCtrl:ShareBtnClicked()
	local skinId = self.model:GetIncomingParam().skinId
	GetInst("UIManager"):GetCtrl("Shop"):PopShareView({shareType="skin", model=skinId, index=skinId})
end

--点击使用按钮
function ShopSkinDisplayCtrl:UseBtnClicked()
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
	if skinDef then
		local curUseSkinId = AccountManager:getRoleSkinModel()
		--通用使用皮肤的方法
		if curUseSkinId == skinDef.ID then 
			GetInst("UIManager"):GetCtrl("Shop"):UseSkin(1,{isUsed = true,skinDef = skinDef})
		else
			GetInst("UIManager"):GetCtrl("Shop"):UseSkin(1,{isUsed = false,skinDef = skinDef})
		end
	end
end
--默认装扮优先展示坐骑
function ShopSkinDisplayCtrl:IntChangedHorse(skinDef)
	if skinDef then
		if skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 then
			local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
			if changeRideId and changeRideId ~= 0 then
				self.model:SetChanged(true)
				self.model:SetChangeId(changeRideId)
			end
		end
	end

end
--使用皮肤刷新
function ShopSkinDisplayCtrl:RefreshForUseSkin()
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)

	--已经变形则反变形
	if self.model:IsChanged() then
		if skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 then
			local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
			if changeRideId and changeRideId ~= 0 then
				self.model:SetChanged(true)
				self.model:SetChangeId(changeRideId)
			end
		else
			self.view:ShowHorse(skinDef)
			self.model:SetChanged(false)
		end
	end
	--设置使用按钮状态
	self.view:SetUseBtnState(skinDef)
	--重新播放角色动画
	if not self.model:IsSplited() then
		self.view:ReleaseActor(skinId)
		self.view:SetActorView(skinDef)
	end
end



--点击跳转URL按钮
function ShopSkinDisplayCtrl:JumpBtnClicked()
	local skinId = self.model:GetIncomingParam().skinId
	--通用跳转URL方法
	GetInst("UIManager"):GetCtrl("Shop"):JumpUrl(skinId)
end

--点击变形按钮
function ShopSkinDisplayCtrl:ChangeBtnClicked()
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
	if skinDef then
		local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
		if changeRideId and changeRideId ~= 0 and skinDef["ChangeType"] and skinDef["ChangeType"] ~= 2 then
			local actorBody = self.view:GetActorBody();
			if actorBody then
				actorBody:stopAnim(SEQ_IDLEACTION)
			end

			if skinDef.ShowTimeEffect ~= nil then 
				self.view:GetActorView():stopEffect(skinDef.ShowTimeEffect,0)
			end 

			if self.model:IsChanged() then
				--已变形，执行反变形
				self.view:HideHorser(skinDef)
				self.view:ShowActor()

				self.view:GetActorView():playActorAnim(self.define.actorView.actorReChangeAnim,0)
				ClientMgr:playSound2D(string.format("sounds/ent/%d/change2.ogg", self.model:GetChangeId()), 1);
			else
				--未变形，开始变形

				--播放变性动作
				self.view:GetActorView():playActorAnim(self.define.actorView.actorChangeAnim,0)
				ClientMgr:playSound2D(string.format("sounds/ent/%d/change1.ogg", self.model:GetChangeId()), 1);
			end
			self.view:ShowChangeEffect(self.model:IsChanged(),skinId)
			self.model:SetChangeId(changeRideId)

			self.model:SetChanging(true)
			self.model:SetChangingTick(os.time())
			--self.model:SetChanged(not self.model:IsChanged())

			if skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 then
				self.view:SetChangeBtnIconState(self.model:IsChanged())
			else
				self.view:SetChangeBtnIconState(not self.model:IsChanged())
			end
		elseif skinDef["ChangeType"] == 2 then
			if not self.view.children or not self.view.children[1] then
				return
			end
			local actorBody = self.view:GetActorBody();
			if actorBody then
				actorBody:stopAnim(SEQ_IDLEACTION)
			end

			if skinDef.ShowTimeEffect ~= nil then 
				self.view:GetActorView():stopEffect(skinDef.ShowTimeEffect,0)
			end 

			if self.model:IsSplited() then
				--已分裂，执行组合
				self.view:HideChildActor() --隐藏子装扮模型
				self.view:HideChildHorse() --隐藏子装扮坐骑
				self.view:HideHorser(skinDef)
				self.view:ShowActor()

				--隐藏子装扮坐骑，显示子装扮模型
				--self.view:HideChildHorse()
				--self.view:ShowChildActor()

				self.view:GetActorView():playActorAnim(self.define.actorView.actorReChangeAnim,0)
				ClientMgr:playSound2D(string.format("sounds/ent/%d/change2.ogg", self.model:GetChangeId()), 1);
			else
				--未分裂，开始分裂
				--隐藏子装扮坐骑，显示子装扮模型
				--self.view:HideChildHorse()
				--self.view:ShowChildActor()

				--播放变性动作
				self.view:GetActorView():playActorAnim(self.define.actorView.actorChangeAnim,0)
				ClientMgr:playSound2D(string.format("sounds/ent/%d/change1.ogg", self.model:GetChangeId()), 1);
			end
			self.view:ShowChangeEffect(self.model:IsSplited(),skinId)
			self.model:SetChangeId(self.view.children[1])

			self.model:SetSpliting(true)
			self.model:SetChangingTick(os.time())

			self.view:SetChangeBtnIconState(not self.model:IsSplited())
		end
	end
end

--界面update
function ShopSkinDisplayCtrl:Update()
	this:setUpdateTime(0.001) --TODO
	local actorBody = self.view:GetActorBody()
	if self.model:IsChanging() and actorBody and not actorBody:hasAnimPlaying(SEQ_SHAPE_SHIFT) then
		local skinId = self.model:GetIncomingParam().skinId
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
		self.model:SetChanging(false)
		if self.model:IsChanged() then

		else
			self.view:HideActor()
			self.view:ShowHorse(skinDef)
		end
		self.model:SetChanged(not self.model:IsChanged())
	end

	if self.model:IsSpliting() and actorBody then
		if ((not actorBody:hasAnimPlaying(SEQ_SHAPE_SHIFT) and not self.model:IsSplited()) or (not actorBody:hasAnimPlaying(SEQ_RE_SHAPE_SHIFT) and self.model:IsSplited())) then
		
			local skinId = self.model:GetIncomingParam().skinId
			local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
			self.model:SetSpliting(false)
			if self.model:IsSplited() then
				
			else
				self.view:HideActor()
				self.view:ShowHorse(skinDef)

				self.view:HideChildActor() --分裂完成隐藏子装扮模型
				self.view:ShowChildHorse() --分裂完成显示子装扮坐骑
			end
			self.model:SetSplited(not self.model:IsSplited())
		end
	end
end

function ShopSkinDisplayCtrl:FriendGiftBtnClicked()
	if not AccountSafetyCheck:ShowSafetyBindCheck() then
		ShowGameTipsWithoutFilter(GetS(30174))
		return
	end

	GetInst("UIManager"):Open("ShopFriendGift")
	local sfgCtrl = GetInst("UIManager"):GetCtrl("ShopFriendGift")
	sfgCtrl.model:SetGiftType(g_enum_comm.FriendGiftType.SKIN)
	
	local skinId = self.model:GetIncomingParam().skinId
	local data = { ID = skinId };
	sfgCtrl.model:SetGiftData(data)
	sfgCtrl.model:SetFrameType(sfgCtrl.define.FrameType.BESTOWAL)

	sfgCtrl:Refresh()
end

function ShopSkinDisplayCtrl:ActorAnimComplete()
	local skinId = self.model:GetIncomingParam().skinId
	local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
	self.view:ActorAnimComplete(skinDef)
end

function ShopSkinDisplayCtrl:UpdateMiniPoint()
	self.view:SetMiniPoint(self.model:GetMiniPoint())
end