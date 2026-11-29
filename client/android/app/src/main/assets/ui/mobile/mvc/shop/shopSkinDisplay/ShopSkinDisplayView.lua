--声明
local ShopSkinDisplayView = Class("ShopSkinDisplayView",ClassList["UIBaseView"])

--创建
function ShopSkinDisplayView:Create(param)
	return ClassList["ShopSkinDisplayView"].new(param)
end

--初始化
function ShopSkinDisplayView:Init()
	--获取控件
	self.actorView = getglobal("ShopSkinDisplayActorPanelView")
	self.beanPanel = getglobal("ShopSkinDisplayMiniBeanPanel")
	self.coinPanel = getglobal("ShopSkinDisplayMiniCoinPanel")
	self.bg = getglobal("ShopSkinDisplayBg")
	self.descBg = getglobal("ShopSkinDisplayDescPanelBg")
	self.useBtn = getglobal("ShopSkinDisplayDescPanelUseBtn")
	self.remainTime = getglobal("ShopSkinDisplayRemainTime")
	self.timeText = getglobal("ShopSkinDisplayRemainTimeTime")
	self.nameText = getglobal("ShopSkinDisplayDescPanelName")
	self.limitPanel = getglobal("ShopSkinDisplayLimitPanel")
	self.descPanel = getglobal("ShopSkinDisplayDescPanel")
	self.pointPanel = getglobal("ShopSkinDisplayMiniPointPanel")
	self.pointBuyBtn = getglobal("ShopSkinDisplayDescPanelPointBuyBtn")
	self.childActorView = {}
	for i = 1, 4 do
		self.childActorView[i] = getglobal("ShopSkinDisplayActorPanelChildView" .. i)
	end
end

--初始化角色视图
function ShopSkinDisplayView:InitActorView()
	local actorViewDef = self.define.actorView
	for k, v in ipairs(self.childActorView) do
		v:setCameraWidthFov(actorViewDef.cameraWidthFov)
		v:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
		actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
		v:setActorPosition(actorViewDef.childActorPosition[k][1],actorViewDef.childActorPosition[k][2],actorViewDef.childActorPosition[k][3])
	end
	self.actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
	self.actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
	actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
	self.actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
	if SdkManager:isCollapsableDevice() then 
		self.actorView:setActorPosition(actorViewDef.actorPosition[1] + 70,actorViewDef.actorPosition[2] + 50,actorViewDef.actorPosition[3])
		for k, v in ipairs(self.childActorView) do
			v:setActorPosition(actorViewDef.childActorPosition[k][1] + 70,actorViewDef.childActorPosition[k][2] + 50,actorViewDef.childActorPosition[k][3])
		end
	end 
end

--初始化详情底图
function ShopSkinDisplayView:InitDescBgBlendAlpha()
	self.descBg:SetBlendAlpha(self.define.descBgBlendAlpha)
end

--设置迷你豆和迷你币
function ShopSkinDisplayView:SetCoinAndBean()
	self:GetChild("Font",self.beanPanel):SetText(AccountManager:getAccountData():getMiniBean())
	self:GetChild("Font",self.coinPanel):SetText(AccountManager:getAccountData():getMiniCoin())
	-- self:GetChild("AddIcon",self.beanPanel):SetSize(40,43)
	-- self:GetChild("AddIcon",self.coinPanel):SetSize(40,43)
end

-- 设置迷你点
function ShopSkinDisplayView:SetMiniPoint(pointNum)
	self:GetChild("Font",self.pointPanel):SetText(pointNum)
end

-- 设置显示迷你点内容
function ShopSkinDisplayView:SetShowMiniPoint(bool)
	if bool then
		self.beanPanel:SetPoint("left","ShopSkinDisplay","topleft",570,29)
		self.coinPanel:SetPoint("left","ShopSkinDisplayMiniBeanPanel","right",32,0)
		self.beanPanel:SetSize(160,36)
		self.coinPanel:SetSize(160,36)
		self.pointPanel:Show()
		self:GetChild("AddIcon",self.beanPanel):SetSize(38,39)
		self:GetChild("AddIcon",self.coinPanel):SetSize(38,39)
		self:GetChild("AddIcon",self.pointPanel):SetSize(38,39)
		self:GetChild("AddIcon",self.beanPanel):SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		self:GetChild("AddIcon",self.beanPanel):SetTexUV("icon_add_btn_money_s.png")
		self:GetChild("AddIcon",self.coinPanel):SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		self:GetChild("AddIcon",self.coinPanel):SetTexUV("icon_add_btn_money_s.png")
		self:GetChild("BuyDay2Btn",self.descPanel):SetPoint("top","ShopSkinDisplayDescPanelBg","bottom",0,36)
		self.pointBuyBtn:Show()

		local actorViewDef = self.define.actorView
		self.actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2] + 10,actorViewDef.actorPosition[3])
	else
		self.beanPanel:SetPoint("left","ShopSkinDisplay","topleft",630,29)
		self.coinPanel:SetPoint("left","ShopSkinDisplayMiniBeanPanel","right",80,0)
		self.beanPanel:SetSize(201,36)
		self.coinPanel:SetSize(201,36)
		self.pointPanel:Hide()
		self:GetChild("AddIcon",self.beanPanel):SetSize(40,43)
		self:GetChild("AddIcon",self.coinPanel):SetSize(40,43)
		self:GetChild("AddIcon",self.beanPanel):SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		self:GetChild("AddIcon",self.beanPanel):SetTexUV("icon_add_btn_money.png")
		self:GetChild("AddIcon",self.coinPanel):SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		self:GetChild("AddIcon",self.coinPanel):SetTexUV("icon_add_btn_money.png")
		self:GetChild("BuyDay2Btn",self.descPanel):SetPoint("top","ShopSkinDisplayDescPanelBg","bottom",0,10)
		self.pointBuyBtn:Hide()

		local actorViewDef = self.define.actorView
		self.actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
	end
end

--设置背景图
function ShopSkinDisplayView:SetBg(skinDef)
	local bgPath = self.define.bgDefaultPath
	if skinDef then
		if skinDef.BackgroundPic ~= "" then
			bgPath = string.format(self.define.bgConfigPath,skinDef.BackgroundPic)
		end
	end
	self.bg:SetTexture(bgPath)
end


function ShopSkinDisplayView:isPlayingEnterAnim()
	return self.m_isPlayingEnterAnim
end

function ShopSkinDisplayView:setPlayingEnterAnim( bValue )
	self.m_isPlayingEnterAnim = bValue
end

--设置模型视图
function ShopSkinDisplayView:SetActorView(skinDef)
	--背景
	local bgPath = self.define.actorViewBgDefaultPath
	if skinDef then
		if skinDef.BackgroundAnim ~= "" then
			bgPath = string.format(self.define.actorViewBgConfigPath,skinDef.BackgroundAnim)
		end
	end
	self.actorView:setBackground(bgPath, true)
	self.actorView:setBackgroundPos(skinDef.Backanim_x, 0, 0);
	self.actorView:playBackgroundAnim(self.define.actorView.actorAnim)
	local body = self.actorView:getActorBody()
	if body then
		body:detachUIModelView(self.actorView,0)
	end

	--角色
	self.actor = UIActorBodyManager:getSkinBodyWithoutCache(skinDef.ID)
	--local changeRideId = skinDef["ChangeContact"]
	--if (skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 )and changeRideId and changeRideId ~= 0 then
	--	self.horse = UIActorBodyManager:getHorseBodyWithoutCache(changeRideId + 0)
	--	if self.horse then
	--		self.horse:attachUIModelView(self.actorView, 0, false)
	--		self.horse:setScale(self.define.actorView.actorHorseScale)
	--		self.horse:setAnimSwitchIsCall(true)
	--	end
	--else
		if self.actor then
			self.actor:attachUIModelView(self.actorView,0,false)
			self.actor:setScale(self.define.actorView.actorScale)
			self.actor:setAnimSwitchIsCall(true)
		end
	--end

	--角色视图

	self.actorView:setRotateAngle(self.define.actorView.actorAngleDifference)

	--如果是可分裂子装扮就读取子装扮和副装扮数据
	if skinDef.ChangeType and skinDef.ChangeType == 2 then 
		--self.actor:setScale(self.define.actorView.splitScale)
		local child = skinDef["ChangeContact"];
		self.children = {};
		for i = 0, 4 do
			if child and child[i] > 0 then
				self.children[#self.children + 1] = child[i];
			end
		end
		if self.childActor and next(self.childActor) then
			for k, v in ipairs(self.childActor) do
				v:detachUIModelView(self.childActorView[k],0)
			end
		end
		self.childActor = {} --子装扮Body
		for i = 2, #self.children do
			local childID = self.children[i]
			print(childID)
			local ca = UIActorBodyManager:getSkinBodyWithoutCache(childID);
			if ca then
				ca:attachUIModelView(self.childActorView[i - 1],0,false)
				ca:setScale(self.define.actorView.childActorScale[i - 1])
				ca:setAnimSwitchIsCall(true)
				self.childActor[#self.childActor + 1] = ca;
			end
		end
		--初始不是分裂形态，先隐藏
		self:HideChildActor();
	end

	threadpool:work(function() 
		threadpool:wait(0.01)
	self.actorView:playActorAnim(self.define.actorView.actorAnim,0)
	end)
	
	self.actorView:playEffect(self.define.actorView.actorEffect,0)
	if skinDef.ShowTimeEffect ~= nil then
		self.actorView:playEffect(skinDef.ShowTimeEffect,0)
	end
	--声音
	ClientMgr:playStoreSound2D(string.format(self.define.actorView.soundPath,skinDef.Sound))

	self:setPlayingEnterAnim(true)
end

function ShopSkinDisplayView:SetActorViewByHorseBody(actorBody)
	if actorBody then
		actorBody:attachUIModelView(self.actorView, 0, false)
		actorBody:setScale(self.define.actorView.actorHorseScale)
	end

	self.actorView:setRotateAngle(self.define.actorView.actorAngleDifference)
end

--设置限购状态
function ShopSkinDisplayView:SetLimitBuyState(skinDef)
	if skinDef ~= nil then 
		if skinDef.LimitBeginTime > 0 then
			local curTime = os.time()
			if curTime > skinDef.LimitEndTime then 
				--限时购买已结束
				local def = self.define.limit.over 
				self:GetChild("Title",self.limitPanel):SetText(GetS(def.textId))
				self:GetChild("Title",self.limitPanel):SetTextColor(def.color[1],def.color[2],def.color[3])
				--self:GetChild("Bg3",self.limitPanel):SetSize(def.size[1],def.size[2])
			elseif curTime < skinDef.LimitBeginTime then 
				--限时购买尚未开始
				local def = self.define.limit.noStart 
				self:GetChild("Title",self.limitPanel):SetText(GetS(def.textId))
				self:GetChild("Title",self.limitPanel):SetTextColor(def.color[1],def.color[2],def.color[3])
				--self:GetChild("Bg3",self.limitPanel):SetSize(def.size[1],def.size[2])
			else
				--可以购买
				local def = self.define.limit.canBuy 
				local limitTime = skinDef.LimitEndTime - curTime
				--local day = math.floor(limitTime / def.baseTime)
				local day,hour,minute = GetDayTime(limitTime)
				--local ratio = (skinDef.LimitEndTime - curTime) / (skinDef.LimitEndTime - skinDef.LimitBeginTime)
				--if ratio > 1 then ratio = 1 end 
				local text = GetS(612,day,hour,minute)
				self:GetChild("Title",self.limitPanel):SetText(text)
				--self:GetChild("Bg3",self.limitPanel):SetSize(def.size[1] * ratio,def.size[2])
			end 
			self.limitPanel:Show()
		else
			self.limitPanel:Hide()
			--self:GetChild("Title",self.limitPanel):Clear()
			--self:GetChild("Title",self.limitPanel):clearHistory()
		end 
	end 
end

--设置使用按钮状态
function ShopSkinDisplayView:SetUseBtnState(skinDef)
	local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
	if skinTime == 0 then 
		--未拥有
		self.useBtn:Hide()
	else
		--已拥有
		self.useBtn:Show()

		local curUseSkinId = AccountManager:getRoleSkinModel()
		if curUseSkinId == skinDef.ID then 
			--正在使用的皮肤，显示取消
			self:GetChild("Name",self.useBtn):SetTextColor(54, 53, 53)
			self:GetChild("Name",self.useBtn):SetText(GetS(self.define.useBtn.cancel[1]))
			self:GetChild("Bg",self.useBtn):SetTexUV(self.define.useBtn.cancel[2])
		else
			--未使用的皮肤，显示使用
			self:GetChild("Name",self.useBtn):SetTextColor(51, 55, 55)
			self:GetChild("Name",self.useBtn):SetText(GetS(self.define.useBtn.use[1]))
			self:GetChild("Bg",self.useBtn):SetTexUV(self.define.useBtn.use[2])
		end 
	end 
	self:SetUseTime(skinDef)
end

--设置使用时间
function ShopSkinDisplayView:SetUseTime(skinDef)
	if skinDef ~= nil then 
		local time = AccountManager:getAccountData():getSkinTime(skinDef.ID)
		local dayTimeDef = self.define.dayTime
		local text = ""
		if time > 0 then 
			--有限时间
			time = time - AccountManager:getSvrTime()
			if time > 0 then 
				local day,hour,minute = GetDayTime(time)
				text = GetS(624,day,hour,minute)
			else
				text = ""
			end
		elseif time == 0 then 
			--未购买
			text = ""
		else
			--永久
			text = GetS(dayTimeDef.forever)
		end
		if time ~= 0 then
			self.timeText:SetText(text)
			self.remainTime:Show()
		else
			self.remainTime:Hide()
		end
		local scale = UIFrameMgr:GetScreenScaleY()
		--local offsetX = self.nameText:GetTextExtentWidth(skinDef.Name) / scale + 3
	end 
end

-- 设置迷你点购买按钮状态
function ShopSkinDisplayView:SetPointBuyBtnState(pointSkinDef,pointNum,adInfo)
	if pointSkinDef == nil then
		return
	end
	local costNum = pointSkinDef.cost
	local costText = self:GetChild("Cost",self.pointBuyBtn)
	local buyDef = self.define.buy
	costText:SetText(costNum,buyDef.costTextColor[1],buyDef.costTextColor[2],buyDef.costTextColor[3])
	if costNum > pointNum then
		if adInfo then
			if adInfo.finish and adInfo.num_total and adInfo.finish.count < adInfo.num_total and adInfo.num_total ~= 0 then
				self.pointBuyBtn:Enable()
			else
				self.pointBuyBtn:Disable()
			end
		else
			self.pointBuyBtn:Disable()
		end
	else
		self.pointBuyBtn:Enable()
	end
end

--设置购买按钮状态
function ShopSkinDisplayView:SetBuyBtnState(skinDef)
	local giftBtnState = 0
	local function setState(buyType)
		local days = skinDef.UseDays[buyType - 1]
		local costType = skinDef.MoneyType[buyType - 1]
		local costId = skinDef.ItemID[buyType - 1]
		local cost = skinDef.Price[buyType - 1]

		local buyBtn = self:GetChild("BuyDay" .. buyType .. "Btn",self.descPanel)

		local buyDef = self.define.buy
		local costTypeDef = self.define.costType

		--价格
		local icon = self:GetChild("Icon",buyBtn)
		local costText = self:GetChild("Cost",buyBtn)
		local nameText = self:GetChild("Name",buyBtn)
		if costType == costTypeDef.prop_exCoin or costType == costTypeDef.prop or costType == costTypeDef.prop_exBean then
			SetItemIcon(icon,costId)
			local hasNum = 	AccountManager:getAccountData():getAccountItemNum(costId)
			cost = hasNum.. " / " ..cost
		elseif costType == costTypeDef.coin then		
			icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
			icon:SetTexUV("icon_coin")	
		elseif costType == costTypeDef.bean then 	
			icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
			icon:SetTexUV("icon_bean")					
		end
		costText:SetText(cost,buyDef.costTextColor[1],buyDef.costTextColor[2],buyDef.costTextColor[3])	
		local name = ""
		if days < 0 then
			--购买永久
			name = GetS(buyDef.foreverId)
		else
			--购买有限天数, 例如7天
			name = GetS(buyDef.dayId,days)
		end
		nameText:SetText(name)

		--是否显示按钮
		if days == 0 or skinDef.MoneyType[0] == buyDef.specialMoneyType or skinDef.MoneyType[1] == buyDef.specialMoneyType or skinDef.MoneyType[2] == buyDef.specialMoneyType then
			buyBtn:Hide()
		else
			buyBtn:Show()
		end

		--是否置灰按钮
		local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
		local curTime = AccountManager:getSvrTime()
	
		if skinTime >= 0 then
			if skinDef.LimitEndTime > 0 and (curTime > skinDef.LimitEndTime or curTime < skinDef.LimitBeginTime) then
				buyBtn:Disable()
				costText:SetText(cost,55,54,50)
				self:GetChild("Normal",buyBtn):SetGray(true)
			else
				buyBtn:Enable()
				self:GetChild("Normal",buyBtn):SetGray(false)
				
				if costType == costTypeDef.coin and buyBtn:IsShown() then
					giftBtnState = giftBtnState + 1
				end
			end
			--不可分享
			self:GetChild("ShareBtn",self.descPanel):Hide()
		else
			--已购买永久
			buyBtn:Hide()
			buyBtn:Disable()
			self.pointBuyBtn:Hide()
			self:GetChild("Normal",buyBtn):SetGray(true)
			if buyType == buyDef.type.forever then
				--可以分享
				self:GetChild("ShareBtn",self.descPanel):Show()
			else
				--不可分享
				self:GetChild("ShareBtn",self.descPanel):Hide()
			end

			if costType == costTypeDef.coin then
				if skinDef.LimitEndTime > 0 and (curTime > skinDef.LimitEndTime or curTime < skinDef.LimitBeginTime) then

				else
					giftBtnState = 4
				end
			end
		end 

		--木偶id=999 购买按钮无法点击
		if skinDef.ID == buyDef.specialSkinId then
			buyBtn:Disable()
		end
	end

	if skinDef then 		
		--七天
		setState(self.define.buy.type.sevenDay)
		--三十天
		setState(self.define.buy.type.thirtyDay)
		--永久
		setState(self.define.buy.type.forever)
	end 

	--赠送按钮
	if 0 ~= giftBtnState and if_open_friendgift() then
		self:GetChild("FriendGiftBtn",self.descPanel):Show()
		if 4 == giftBtnState then
			self:GetChild("FriendGiftBtn",self.descPanel):SetPoint("right", self:GetChild("ShareBtn",self.descPanel):GetName(), "left", "-11", 0)
		elseif 1 == giftBtnState then
			local buyBtn = self:GetChild("BuyDay" .. 3 .. "Btn",self.descPanel)
			self:GetChild("FriendGiftBtn",self.descPanel):SetPoint("right", buyBtn:GetName(), "left", "-11", 0)
		else
			local buyBtn = self:GetChild("BuyDay" .. 1 .. "Btn",self.descPanel)
			self:GetChild("FriendGiftBtn",self.descPanel):SetPoint("right", buyBtn:GetName(), "left", "-11", 0)
		end
	else
		self:GetChild("FriendGiftBtn",self.descPanel):Hide()
	end
end

--设置跳转按钮状态
function ShopSkinDisplayView:SetJumpBtnState(skinDef)
	local jumpBtn = self:GetChild("JumpURLBtn",self.descPanel)
	if ns_version.skinIDJumpUrlist and skinDef and skinDef.ID ~= nil and check_apiid_ver_conditions(ns_version.skinIDJumpUrlist)
	and ns_version.skinIDJumpUrlist[skinDef.ID] then
		local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
		if skinTime ~= 0 then
			jumpBtn:SetPoint("topright",self.descPanel:GetName() .. "UseBtn","topleft",self.define.jump.pos1[1],self.define.jump.pos1[2])
		else
			jumpBtn:SetPoint("topright",self.descPanel:GetName() .. "Bg","topright",self.define.jump.pos2[1],self.define.jump.pos2[2])
		end
		jumpBtn:Show()
	else
		jumpBtn:Hide()
	end
end

--设置变形按钮显示状态
function ShopSkinDisplayView:SetChangeBtnState(skinDef)
	local changeBtn = self:GetChild("ChangeBtn", self.descPanel)
	local iconName, effectDesc = self:GetEffectInfo(skinDef,4)
	if iconName ~= "" and effectDesc ~= "" and skinDef["ChangeType"] > 0 then
		changeBtn:Show()
	else
		changeBtn:Hide()
	end
end

--设置变形按钮图标状态
function ShopSkinDisplayView:SetChangeBtnIconState(isChanged)
	local icon = self:GetChild("ChangeBtnIcon", self.descPanel)
	local normal = self:GetChild("ChangeBtnNormal", self.descPanel)
	local pushedBG = self:GetChild("ChangeBtnPushedBG", self.descPanel)
	if isChanged then
		icon:setUvType(4)
		normal:SetTexUV("btn_circle_gray")
		pushedBG:SetTexUV("btn_circle_gray")
	else
		icon:setUvType(0)
		normal:SetTexUV("btn_circle_blue")
		pushedBG:SetTexUV("btn_circle_blue")
	end
end

--设置详细信息
function ShopSkinDisplayView:SetDesc(skinDef)
	local descDef = self.define.desc
	--名字
	self:GetChild("Name",self.descPanel):SetText(skinDef.Name)
	--描述
	self:GetChild("Desc",self.descPanel):SetText(skinDef.Desc,descDef.descColor[1],descDef.descColor[2],descDef.descColor[3])
    --正版授权图样
    local gifLogo = self.define.gifLogoPath.."/"..skinDef["GifLogo"]..".gif"
    if skinDef["GifLogo"] and skinDef["GifLogo"] ~= "" then
    	self:GetChild("IP1", self.descPanel):SetTexture(gifLogo)
		self:GetChild("IP1", self.descPanel):Show()
	else
		self:GetChild("IP1", self.descPanel):Hide()
	end
	--[[if string.find(self.define.IPSkinId1, string.format("_%d_", skinDef.ID)) or string.find(self.define.IPSkinId3, string.format("_%d_", skinDef.ID)) then
		self:GetChild("IP1", self.descPanel):SetTexture(gifLogo)
		self:GetChild("IP1", self.descPanel):Show()
		self:GetChild("IP2", self.descPanel):Hide()
	elseif string.find(self.define.IPSkinId2, string.format("_%d_", skinDef.ID)) then
		self:GetChild("IP2", self.descPanel):SetTexture(gifLogo)
		self:GetChild("IP1", self.descPanel):Hide()
		self:GetChild("IP2", self.descPanel):Show()
	else
		self:GetChild("IP1", self.descPanel):Hide()
		self:GetChild("IP2", self.descPanel):Hide()
	end--]]
	--特性
	local effectNum = 0
	local height = descDef.featureHeight
	local y = descDef.featureOffset

	for i = 1,descDef.maxFeatureNum do
		local tips = self:GetChild("FeatureTips" .. i,self.descPanel)
		tips:SetPoint("topleft",self.descPanel:GetName() .. "FeatureTips","topleft",0,y)
		y = y + height

		local iconName,effectDesc = self:GetEffectInfo(skinDef,i)
		if iconName ~= nil and iconName ~= "" then
			effectNum = effectNum + 1

			tips:Show()
			local icon = self:GetChild("Icon",tips)
			local desc = self:GetChild("Desc",tips)
			icon:SetTexture("ui/skineffecticons/" .. iconName .. ".png")
			desc:SetText(effectDesc)
		else
			tips:Hide();
		end
	end
end

--获取特性信息
function ShopSkinDisplayView:GetEffectInfo(skinDef,index)
	return skinDef["EffectIcon" .. index],skinDef["EffectDesc" .. index]
end

--显示坐骑模型
function ShopSkinDisplayView:ShowHorse(skinDef)
	if skinDef["ChangeType"] and skinDef["ChangeType"] == 2 then
		if self.children and self.children[1] ~= 0 then
			local horse = UIActorBodyManager:getSkinBody(self.children[1] + 0, false)
			if horse then
				horse:attachUIModelView(self.actorView, 0, false)
				horse:setScale(self.define.actorView.splitScale)
				self.actorView:setRotateAngle(self.define.actorView.actorAngleDifference)
			end
		end
	else
		local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
		if skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 then
			if not self.horse and changeRideId and changeRideId ~= 0 then
				self.horse = UIActorBodyManager:getHorseBodyWithoutCache(changeRideId + 0)
				if self.horse then
					self.horse:attachUIModelView(self.actorView, 0, false)
					self.horse:setScale(self.define.actorView.actorScale)
					self.horse:setAnimSwitchIsCall(true)
				end
			else
				self.horse:attachUIModelView(self.actorView, 0, false)
				self.horse:setScale(self.define.actorView.actorScale)
				self.actorView:setRotateAngle(self.define.actorView.actorAngleDifference)
			end
		else
			local horse = UIActorBodyManager:getHorseBody(changeRideId + 0, false)
			if horse and changeRideId and changeRideId ~= 0 then
				self:SetActorViewByHorseBody(horse)
			end
			if horse and skinDef.ID == 103 then 
				horse:setScale(self.define.actorView.actorScale)
			end 
		end
	end
end

--隐藏坐骑模型
function ShopSkinDisplayView:HideHorser(skinDef)
	if skinDef["ChangeType"] and skinDef["ChangeType"] == 2 then
		if self.children and self.children[1] ~= 0 then
			local changeRideId = self.children[1]
			local horse = UIActorBodyManager:getSkinBody(changeRideId + 0, false)
			if horse then
				horse:detachUIModelView(self.actorView, 0)
			end
		end
	else
		if skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 then
			if self.horse then
				self.horse:detachUIModelView(self.actorView, 0)
			end
		else
			local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
			local horse = UIActorBodyManager:getHorseBody(changeRideId + 0, false)
			if horse then
				horse:detachUIModelView(self.actorView, 0)
			end
		end
	end
end

function ShopSkinDisplayView:ActorAnimComplete(skinDef)
	self:setPlayingEnterAnim(false)
	local roleview = getglobal("ShopSkinDisplayActorPanelView")
	if roleview:IsShown() then
		local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
		if (skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 )and changeRideId and changeRideId ~= 0 then
			ActorAnimCtrl.IsAngle = true
			self.actor:setAnimSwitchIsCall(false)
			self.actor:detachUIModelView(self.actorView, 0)
			self.horse = UIActorBodyManager:getHorseBodyWithoutCache(changeRideId + 0)
			if self.horse then
				self.horse:attachUIModelView(self.actorView, 0, false)
				self.horse:setScale(self.define.actorView.actorScale)
				self.actorView:setRotateAngle(self.define.actorView.actorAngleDifference)
			end
			ActorAnimCtrl:ActorAngle("LobbyFrameRoleView")
		end
	end
end
--释放角色
function ShopSkinDisplayView:ReleaseHoser(skinDef)
	if skinDef["ChangeType"] and skinDef["ChangeType"] == 2 then
		if self.children and self.children[1] ~= 0 then
			local changeRideId = self.children[1]
			local horse = UIActorBodyManager:getSkinBody(changeRideId + 0, false)
			if horse then
				horse:detachUIModelView(nil, 0)
			end

			for i = 2, #self.children do
				local ch = UIActorBodyManager:getSkinBody(self.children[i] + 0, false)
				if ch then
					ch:detachUIModelView(nil, 0)
				end
			end
		end
	else
		if skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 then
			if self.horse then
				UIActorBodyManager:releaseSkinBodyWithoutCache(self.horse)
				self.horse = nil
			end
		else
			local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
			local horse = UIActorBodyManager:getHorseBody(changeRideId + 0, false)
			if horse then
				horse:detachUIModelView(nil, 0)
			end
		end
	end
end

--释放角色
function ShopSkinDisplayView:ReleaseActor(skinId)
	if self.actor then 
		UIActorBodyManager:releaseSkinBodyWithoutCache(self.actor)
		self.actor = nil 
	end 
	for k, v in ipairs(self.childActor or {}) do
		UIActorBodyManager:releaseSkinBodyWithoutCache(v)
		self.childActor[k] = nil 
	end
end

--隐藏装扮模型
function ShopSkinDisplayView:HideActor()
	if self.actor then
		self.actor:detachUIModelView(self.actorView, 0)
	end
end

--显示装扮模型
function ShopSkinDisplayView:ShowActor(isSplit)
	if self.actor then
		self.actor:attachUIModelView(self.actorView, 0, false)
		self.actor:setScale(isSplit and self.define.actorView.splitScale or self.define.actorView.actorScale)
		self.actorView:setRotateAngle(self.define.actorView.actorAngleDifference)
	end
end

--获取角色模型
function ShopSkinDisplayView:GetActorBody()
	if self.actor then
		return self.actor
	end

	return nil;
end

--获取角色视图
function ShopSkinDisplayView:GetActorView()
	return self.actorView
end

function ShopSkinDisplayView:ShowChangeEffect(isChanged,id)
	if id == 80 then  --兔子先生 美术加不了特效  特殊处理的
		if self.animTag then
			threadpool:kick(self.animTag) 
			self.animTag = nil
		end
		if self.animWait then
			threadpool:kick(self.animWait) 
			self.animWait = nil
		end
		if not isChanged then
			if not self.animTag then 
				self.animTag = threadpool:delay(3, function()
					self.actorView:deleteBackgroundEffect("particles/skin80_bs.ent")
					self.animTag = nil
				end)
			end
			if not self.animWait then
				self.animWait = threadpool:timer(0.8, 1, nil,function()
					self.actorView:addBackgroundEffect("particles/skin80_bs.ent", -250, -20, 0)
					self.animWait = nil
				end)
			end
		end
		self.actorView:deleteBackgroundEffect("particles/skin80_bs.ent")
	elseif id == 103 then 
		if self.animTag then
			threadpool:kick(self.animTag) 
			self.animTag = nil
		end

		self.actorView:deleteBackgroundEffect("particles/110083_1.ent")
		self.actorView:deleteBackgroundEffect("particles/110083_2.ent")

		if not self.animTag then 
			self.animTag = threadpool:delay(3, function()
				self.actorView:deleteBackgroundEffect("particles/110083_1.ent")
				self.actorView:deleteBackgroundEffect("particles/110083_2.ent")
				self.animTag = nil
			end)
		end	
		local particleName = "particles/110083_1.ent"	
		if isChanged then 
			particleName = "particles/110083_2.ent"
		end 
		self.actorView:addBackgroundEffect(particleName, -180, 0, -320)	---320--{-180,0,-320}

		--if self.actor then 
		--	self.actor:setScale(self.define.actorView.actorScale * 1.5)
		--end 
		--print("id103 shape", isChanged, self.define.actorView.actorScale)
	end
end

-- --分裂子装扮
-- function ShopSkinDisplayView:split(skinDef, anim)	
-- 	for i = 2, #self.children do
-- 		local childView = self.childActorView[i - 1];
-- 		--childView:Show();
-- 		childView:playActorAnim(anim,0);
-- 	end
-- end

-- --组合子装扮
-- function ShopSkinDisplayView:assemble(skinDef, anim)
-- 	for k, v in ipairs(self.childActor or {}) do
-- 		--v:Show();
-- 		v:playActorAnim(anim,0);
-- 	end
-- end

--获取子装扮
function ShopSkinDisplayView:GetShowChildActorView()
	local realChild = {}
	for i = 2, #self.children do
		realChild[#realChild + 1] = self.childActorView[i - 1];
	end
	return realChild;
end

--显示子装扮模型
function ShopSkinDisplayView:ShowChildActor()
	for k, v in ipairs(self.childActor or {}) do
		v:attachUIModelView(self.childActorView[k], 0, false)
		v:setScale(self.define.actorView.childActorScale[k])
		self.childActorView[k]:setRotateAngle(self.define.actorView.childActorAngleDifference[k])
	end
end

--隐藏子装扮模型
function ShopSkinDisplayView:HideChildActor()
	for k, v in ipairs(self.childActor or {}) do
		v:detachUIModelView(self.childActorView[k], 0)
	end
end

--显示子装扮坐骑
function ShopSkinDisplayView:ShowChildHorse()
	for i = 2, #self.children do
		local ch = UIActorBodyManager:getSkinBody(self.children[i] + 0, false)
		if ch then
			ch:attachUIModelView(self.childActorView[i - 1], 0, false)
			ch:setScale(self.define.actorView.childActorScale[i - 1])
			self.childActorView[i - 1]:setRotateAngle(self.define.actorView.childActorAngleDifference[i - 1])
		end
	end
end

--隐藏子装扮坐骑
function ShopSkinDisplayView:HideChildHorse()
	for i = 2, #self.children do
		local ch = UIActorBodyManager:getSkinBody(self.children[i] + 0, false)
		if ch then
			ch:detachUIModelView(self.childActorView[i - 1], 0)
		end
	end
end