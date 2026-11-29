
--声明
local ShopCtrl = Class("ShopCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopCtrl:Create(param)
	return ClassList["ShopCtrl"].new(param)
end

--初始化
function ShopCtrl:Init(param)
	--界面常量定义
	--标题
	self.define.title = GetS(3745)
	--入口类型
	self.define.entryType =
	{
		none = 0,
		miniLobby = 1,
		homeChest = 2,
		lobby = 3,
		GoldenFruitDetail = 4,
		ResourceShop = 5,
		playerCenter = 6,
		HomelandShop = 7,
		HomelandBackpack = 8,
	}
	--页签类型
	self.define.tabType =
	{
		none = 0,
		commend = 1,
		skinLib = 2,
		customSkinLib = 3,
		mounts = 4,
		role = 5,
		item = 6,
		recharge = 7,
		warehouse = 8,
		gift = 9,
		prizeDraw = 10,
		advert = 11,
		preferential = 12,
	}
	--页签
	self.define.tabs = 
	{	
		{index = 1,tag = "ShopCommend",      bHide = false,nameID = 191, icon = "icon_recommend_n",nColor = {158,225,231},cColor ={255,153,63}},
		{index = 10,tag = "ShopPrizeDraw",    bHide=false, nameID=  30069, icon = "icon_gambling_n",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 2,tag = "ShopSkinLib",      bHide = false,nameID = 3126,icon = "icon_dress_n",   nColor = {158,225,231},cColor ={255,153,63}},
		{index = 3,tag = "ShopCustomSkinLib",bHide = false,nameID = 9250,icon = "icon_custom_n",  nColor = {158,225,231},cColor ={255,153,63}},
		{index = 4,tag = "ShopMounts",       bHide = false,nameID = 30202, icon = "icon_role_n",     nColor = {158,225,231},cColor ={255,153,63}},
		{index = 11,tag = "ShopAdvert",       bHide=false,  nameID=  30204,icon = "icon_tvgift_n",   nColor = {158,225,231},cColor ={255,153,63}},
		{index = 5,tag = "ShopRole",         bHide = true, nameID = 3127,icon = "icon_role_n",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 7,tag = "ShopRecharge",     bHide = false,nameID = 3130,icon = "icon_recharge_n",nColor = {158,225,231},cColor ={255,153,63}},
		--礼包道具页签合并于特惠页签下
		--{index = 9,tag = "ShopGift",         bHide = false,nameID = 30058,icon = "icon_pack_n",    nColor = {158,225,231},cColor ={255,153,63}},
		--{index = 6,tag = "ShopItem",         bHide = false,nameID = 3128,icon = "icon_prop_n",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 12,tag = "ShopPreferential",        bHide = false,nameID = 30203,icon = "icon_pack_n" ,       nColor = {158,225,231},cColor ={255,153,63}},
		--仓库是个界面设计上的例外，不属于页签，又跟页签的功能一致，需要额外处理
		{index = 8,tag = "ShopWarehouse",    bHide = false},
	}

	--皮肤类型
	self.define.skinType = 
	{
		none = 0,
		skin = 1,
		customSkinPart = 2,
		customSkin = 3,
	}
	--皮肤购买有效期类型
	self.define.buySkinType = 
	{
		sevenDay = 0,
		thirtyDay = 1,
		forever = 2,
	}
	--天数
	self.define.days = 
	{
		7,
		30,
	}
	--已拥有皮肤提示
	self.define.ownedSkinTips = GetS(3119)
	self.define.ownedSkinTipsTime = 3
	--消耗资源
	self.define.costType = 
	{
		none = 0,
		prop_exCoin = 1,
		coin = 2,
		prop = 3,
		bean = 4,
		prop_exBean = 5,
		exCode = 6,
		activityLimit = 7,
	}
	self.define.costName = 
	{
		coin = GetS(74),
		bean = GetS(372),

	}
	self.define.costId = 
	{
		coin = 10002,
		bean = 10000,
	}
	--天数/永久
	self.define.dayStr = GetS(3118)
	self.define.foreverStr = GetS(611)
	--购买提示
	self.define.buyTips1 = 3801
	self.define.buyTips2 = 3802
	--货币不足提示
	self.define.lackCoin1 = 453
	self.define.lackCoin2 = 456
	self.define.lackProp = 609
	self.define.lackBean = 4775
	self.define.lackTipsTime = 3
	--部件购买列表格式
	self.define.partBuyFomart = 9254
	self.define.partBuyList = 9249
	self.define.partBuyLineOffset = 280
	self.define.partBuyLineHeight = 42
	self.define.partBuyErrorCode = 
	{
		{17000,9287},
		{4103,9288},
		{-1,9286},
	}
	--刷新页面的发起者
	self.define.viewRefresher = 
	{	
		none = 0,
		buySkin = 1,
		useSkin = 2,
		addWishList = 3,
	}
	--使用皮肤提示
	self.define.useSkinSuccess = 615
	self.define.useSkinFailed = 3865
	self.define.cancelUseSkin = 614
	self.define.useCustomSkinSuccess = 9284
	self.define.useCustomSkinFailed = 37
	self.define.cancelUseCustomSkin = 614
	self.define.useCustomSkinStatistics = 20002
	--部件
	self.define.partCell = 
	{
		minSize = {129,129},
		maxSize = {132,132},
	}

	--奖励展示来源
	self.REFrom = g_OverseaCusEnum and g_OverseaCusEnum.RewardExhibitionFrom or {}
end

--启动
function ShopCtrl:Start()
	--设置标题
	self.view:SetTitleText(self.define.title)
	--隐藏帮助按钮
	self.view:HideHelpBtn()
	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("ShopCloseBtn",function () self:CloseBtnClicked() end)
	--礼包入口开关
	--礼包为特惠页签下的子页签，在特惠页签下判断
	--self:ShowGiftTab()
	--扭蛋入口开关
	self:ShowPrizeDraw()
	--广告入口开关
	self:ShowAdvertTab()
	--初始化左侧面板
	if  isAbroadEvn() then --海外版本叫广告 国类叫 福利
		local id = self:GetIdByTabType(self.define.tabType.advert)
		self.define.tabs[id].nameID = 1125
	end	
	self.view:InitLeftPanel()
	--下载部件
	GetInst("ShopService"):DownloadSkinPartRes()
	--注册事件监听
	self:Register()
	--更新版本号时间信息
	self.view:UpdateShopInfoFrame()
	--注册一次商城充值
	self:ChangeTab(self.define.tabType.recharge)

	--加载动作文件夹配置
	--if ResourceCenter.InitPublicLibResourceManifest then
	--	ResourceCenter:InitPublicLibResourceManifest(ANIMATION_TYPE)
	--end
	CustomMotionMgr:loadResCustomMotion();

	-- 设置迷你点显示
	
	self.view:SetMiniPoint(self.model:GetMiniPoint())
end

--刷新
function ShopCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	--设置迷你币和迷你豆数量
	self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	self.view:SetMiniBeanText(AccountManager:getAccountData():getMiniBean())
	self.view:ManageOnlineShopBtn()

	self.view:SetMiniPoint(self.model:GetMiniPoint())

	--隐藏上一个页面
	self.view:ShowLastView(false,incomingParam.entryType)

	--切换到指定页签
	local tabType = self.model:GetCurTabType()
	if incomingParam and incomingParam.tabType then
		tabType = incomingParam.tabType 
	else
		tabType = self.define.tabType.commend
	end 
	self:ChangeTab(tabType, nil, incomingParam and incomingParam.param)

	--重置释放器
	if self.releaseTag then
		threadpool:kick(self.releaseTag) 
		self.releaseTag = nil
	end

	statisticsGameEventNew(650,"NewStoreFrame")
end

--重置
function ShopCtrl:Reset()
	
end 

--清理页面缓存
function ShopCtrl:ClearCache()
	for i,v in pairs(self.define.tabs) do 
		local aTag = v.tag
		if aTag then 
			local tagCtrl = GetInst("UIManager"):GetCtrl(aTag)
			if tagCtrl and tagCtrl.ClearCache then 
				tagCtrl:ClearCache()
			end 
		end 
	end 
	self.model:ClearTabOpenList()
	self.model:SetCurTabType(self.define.tabType.none)

	--释放除定制装扮外的其他模型资源
	UIActorBodyManager:releaseActorBodyWithoutAvatar()
	--释放定制装扮资源（定制装扮存在异步加载的情况，需要手动控制释放）
	if not self.releaseTag then 
		self.releaseTag = threadpool:delay(10.0,function()
			if not GetInst("UIManager"):GetCtrl("Shop","uiCtrlOpenList") then
				--商城未打开才释放
				local seatInfos = GetInst("ShopDataManager"):GetSkinSeatInfos()
				for i = 1,#seatInfos do 
					local aTypeSeatInfos = seatInfos[i]
					for j = 1,#aTypeSeatInfos do 
						local aSeatInfo = aTypeSeatInfos[j]
						if aSeatInfo and aSeatInfo.id then
							UIActorBodyManager:releaseAvatarBody(aSeatInfo.id)
						end 
					end 
				end 
			end
		end)
	end
	--release扭蛋模型
	local prizeCtrl = GetInst("UIManager"):GetCtrl("ShopPrizeDraw")
	if prizeCtrl then
		local ModelID = prizeCtrl:GetAvatarModelID()
		UIActorBodyManager:releaseAvatarBody(ModelID)
	end
end

--注册事件监听
function ShopCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
	self:RegisterEvent("GIE_MINIBEAN_CHANGE")
	-- 迷你点变化监听
	local updateMiniPointCallback = function(data)
		local t = type(data);
		if t == "number" then
			SetGameRewardFrameInfo( GetS(3403),{{id=10009, num=data}}, "");
		end
		if AccountManager.data_update then
			AccountManager:data_update()
		end
		local point =  self.model:GetMiniPoint()
		self.view:SetMiniPoint(point)
		self.view:ShowMiniPointAnim(point)
		if GetInst("UIManager"):GetCtrl("ShopSkinDisplay") then
			GetInst("UIManager"):GetCtrl("ShopSkinDisplay"):UpdateMiniPoint()
		end
		if GetInst("UIManager"):GetCtrl("ShopMounts") then			
			GetInst("UIManager"):GetCtrl("ShopMounts"):RefreshMiniBeanOrMiniPoint()
		end
	end

	local expendMiniPointCallback = function()
		if AccountManager.data_update then
			AccountManager:data_update()
		end
		local point = self.model:GetMiniPoint()
		self.view:SetMiniPoint(point)
		self.view:ShowMiniPointAnim(point)
		if GetInst("UIManager"):GetCtrl("ShopSkinDisplay") then
			GetInst("UIManager"):GetCtrl("ShopSkinDisplay"):UpdateMiniPoint()
		end
		if GetInst("UIManager"):GetCtrl("ShopMounts") then			
			GetInst("UIManager"):GetCtrl("ShopMounts"):RefreshMiniBeanOrMiniPoint()
		end
	end
	if AccountManager and type(AccountManager.service) == 'table' then
		--迷你点更新
		AccountManager.service:listento('adpoint.update', updateMiniPointCallback);
		--消耗迷你点
		AccountManager.service:listento('adpoint.update_rm', expendMiniPointCallback);
	end
end

--处理事件监听
function ShopCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if arg1 == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
		--刷新充值页面信息
		GetInst("UIManager"):GetCtrl("ShopRecharge"):Refresh()
	elseif arg1 == "GIE_MINIBEAN_CHANGE" then
		self.view:ShowMiniBeanAnim()
		self.view:SetMiniBeanText(AccountManager:getAccountData():getMiniBean())
		if GetInst("UIManager"):GetCtrl("ShopMounts") then			
			GetInst("UIManager"):GetCtrl("ShopMounts"):RefreshMiniBeanOrMiniPoint()
		end
	end 
end
--界面刷新
function ShopCtrl:Update()
	self.view:UpdateShopInfoTime();
end
--点击关闭按钮
function ShopCtrl:CloseBtnClicked()
	standReportEvent("22", "SHOP_TOP", "close", "click")
	--隐藏所有打开过的子页
	local tabOpenList = self.model:GetTabOpenList()
	for k,v in pairs(tabOpenList) do
		local tabTag = self:GetTagByTabType(k)
		GetInst("UIManager"):Hide(tabTag)
		--部分界面需要隐藏回调
		local tabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
		if tabCtrl and tabCtrl.Hide then 
			tabCtrl:Hide()
		end 
	end 
	--清理缓存
	self:ClearCache()
	--隐藏主界面
	GetInst("UIManager"):Close(self.define.uiName)
	--显示大厅页面
	local incomingParam = self.model:GetIncomingParam()
	self.view:ShowLastView(true,incomingParam.entryType, incomingParam.entryframeTableType)
	if not (incomingParam.entryType == 1) then
		RefreshMiniLobbyExRoleView() --mark by hfb for new minilobby
	end

	JsBridge:PopFunction();
end

--页签TabType转换id
function ShopCtrl:GetIdByTabType(tabType)
	for i, v in pairs(self.define.tabs) do
		if tabType == v.index then
			return i
		end
	end
	return 0
end

--根据TabType获取tag
function ShopCtrl:GetTagByTabType(tabType)
	for i, v in pairs(self.define.tabs) do
		if tabType == v.index then
			return v.tag
		end
	end
	return ""
end

--礼包入口开关
-- function ShopCtrl:ShowGiftTab()
-- 	local id = self:GetIdByTabType(self.define.tabType.gift)
-- 	local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig")
-- 	if giftConfig and giftConfig.totalSwitch and giftConfig.totalSwitch == 1 then
-- 		self.define.tabs[id].bHide = false
-- 	else
-- 		self.define.tabs[id].bHide = true
-- 	end
-- end

function ShopCtrl:ShowAdvertTab()
	local id = self:GetIdByTabType(self.define.tabType.advert)
	local advertCfg = GetInst("ShopConfig"):GetCfgByKey("advertCfg")
	if advertCfg and advertCfg.advert and advertCfg.advert == 1 then
		self.define.tabs[id].bHide = false
		self.view:SetMiniPointShow(true)
	else
		self.define.tabs[id].bHide = true
		self.view:SetMiniPointShow(false)
	end
end

function ShopCtrl:ShowPrizeDraw()
	local id = self:GetIdByTabType(self.define.tabType.prizeDraw)
	local Config = GetInst("ShopConfig"):GetCfgByKey("prizeDraw")
	if not Config then
		self.define.tabs[id].bHide = true;
		return;
	end

	if Config.Gashapon and Config.Gashapon == 1 and check_apiid_ver_conditions(Config) then
		self.define.tabs[id].bHide = false
	else
		self.define.tabs[id].bHide = true
		return;
	end

end

--切换页签
function ShopCtrl:ChangeTab(tabType, isBtnClick, param)
    --isBtnClick:是否是主动点击按钮
	if not self:preferentialCot(tabType) then
		return
	end

	if not self:CanChangeTab(tabType) then 
		return 
	end 
	local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):Hide(curTabTag)
		--部分界面需要隐藏回调
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.Hide then 
			curTabCtrl:Hide()
		end 
	end 
	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
	self.view:UpdateTab(tabType, isBtnClick)
	--打开选中的子页
	if tabType ~= self.define.tabType.none then
		local tabTag = self:GetTagByTabType(tabType)
		if not tabOpenList[tabType] then
			--子页没有打开过 
			GetInst("UIManager"):Open(tabTag,{shopCtrl = self, param = param})
			self.model:AddTabToOpenList(tabType)
		else
			--子页已经被打开过
			GetInst("UIManager"):Show(tabTag)
			--部分界面需要显示回调
			local curTabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
			if curTabCtrl and curTabCtrl.Show then 
				curTabCtrl:Show()
			end 
		end 
	end 
end

--点击页签
function ShopCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType, true)
		if tabType == 11 then --点击广告页签埋点
			local language = get_game_lang();
			statisticsGameEventNew(42090, language);
		end
	end 
end

--点击仓库
function ShopCtrl:WarehouseBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType, true)
		standReportEvent("2201", "WAREHOUSE_TOP", "-", "view")
	end
	-- GetInst("UIManager"):GetCtrl("ShopWarehouse"):AdjustItemWidth();
end

--刷新当前页面的UI
function ShopCtrl:RefreshCurView(viewRefresher,param)
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag =  self:GetTagByTabType(curTabType)
		local curCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if viewRefresher == self.define.viewRefresher.buySkin then
			if curCtrl.RefreshForBuySkin then
				curCtrl:RefreshForBuySkin(param)
			end 
			if curTabTag ~= "ShopCommend" then 
				--购买皮肤后，推荐页需要刷新
				local commendCtrl = GetInst("UIManager"):GetCtrl("ShopCommend")
				if commendCtrl then
					commendCtrl:RefreshForBuySkin()
				end 
			end
		elseif viewRefresher == self.define.viewRefresher.useSkin then 
			if curCtrl.RefreshForUseSkin then
				curCtrl:RefreshForUseSkin(param)
			end 
		elseif viewRefresher == self.define.viewRefresher.addWishList then 
			if curCtrl.RefreshForAddWishList then
				curCtrl:RefreshForAddWishList(param)
			end 
		end
	end
	--购买皮肤后，回流商场页需要刷新  --
	local newSkinShopCtrl = GetInst("UIManager"):GetCtrl("NewSkinShop")
	if newSkinShopCtrl then
		newSkinShopCtrl:RefreshForBuySkin()
	end 
end

--使用皮肤
function ShopCtrl:UseSkin(skinType,param)
	if skinType == self.define.skinType.skin then 
		self:UseNormalSkin(param)
	elseif skinType == self.define.skinType.customSkinPart then
		self:UseCustomSkinPart(param)
	elseif skinType == self.define.skinType.customSkin then 
		self:UseCustomSkin(param)
	end 
end

--使用普通皮肤
function ShopCtrl:UseNormalSkin(param)
	local isUsed = param.isUsed
	local skinDef = param.skinDef

	local function resetHeadIcon()
		local headPath = getkv("head_pic_cache")
		if headPath and #headPath > 0 and gFunc_isStdioFileExist(headPath) then
			-- getglobal("MiniLobbyFrameTopRoleInfoHeadIcon"):SetTexture(headPath)
			SetMiniLobbyRoleInfoIcon(headPath) --mark by hfb for new minilobby
			HeadCtrl:UseNewHead(1,headPath)
		else
			local index = GetHeadIconIndex()
			-- getglobal("MiniLobbyFrameTopRoleInfoHeadIcon"):SetTexture("ui/roleicons/" .. index .. ".png")
			SetMiniLobbyRoleInfoIcon("ui/roleicons/" .. index .. ".png") --mark by hfb for new minilobby
			--记录头像文件
			ns_playercenter.headIndexFile = "ui/roleicons/" .. index .. ".png"  
			t_exhibition.playerinfo.headIndexFile = "ui/roleicons/" .. index .. ".png"
			HeadCtrl:UseNewHead(1,"ui/roleicons/" .. index .. ".png")
		end 
	end 

	local function use(skinId)
		--在游戏内使用
		if ClientCurGame:isInGame() then
			local model = AccountManager:getRoleModel()
			local index = CurMainPlayer:composePlayerIndex(model,AccountManager:getAccountData():getGenuisLv(model),skinId)
			local player = ClientCurGame:getPlayerByUin(AccountManager:getUin())
			if player then
				CurMainPlayer:changePlayerModel(index,player:getBody():getMutateMob())
			end

			--重置快捷动作显示
			UpdataActionShow()
		end
		--提示飘字
		local tips = 0
		if skinId == 0 then 
			tips = self.define.cancelUseSkin
			ShowGameTips(GetS(tips))
		else
			tips = self.define.useSkinSuccess
			ShowGameTipsWithoutFilter(GetS(tips,skinDef.Name))
		end 
		--重置头像
		resetHeadIcon()
		--刷新角色当前使用的定制皮肤坑位信息
		GetInst("ShopDataManager"):InitPlayerUsingSeatInfo()
		--刷新当前页面的UI
		self:RefreshCurView(self.define.viewRefresher.useSkin)
	end 

	if isUsed then 
		--取消使用
		if AccountManager:useRoleSkinModel(0) then
			use(0)
		end
	else
		--使用
		if AccountManager:useRoleSkinModel(skinDef.ID) then
			use(skinDef.ID)
		else
			ShowGameTips(GetS(self.define.useSkinFailed))
		end
	end
end

--使用定制皮肤部件
function ShopCtrl:UseCustomSkinPart(param)
	if param.isUse then
		GetInst("AvatarBodyManager"):AddSkinPart(param)
	else
		GetInst("AvatarBodyManager"):DelSkinPart(param)
	end 
	--刷新当前页面的UI
	self:RefreshCurView(self.define.viewRefresher.useSkin,{isPart = true})
end

--在世界中使用定制皮肤
function ShopCtrl:UseCustomSkinInWorld(useSeatID)
	if ClientCurGame:isInGame() then
		local model = AccountManager:getRoleModel()
		local index = CurMainPlayer:composePlayerIndex(model,AccountManager:getAccountData():getGenuisLv(model),0)
		local player = ClientCurGame:getPlayerByUin(AccountManager:getUin())
		if player then
			CurMainPlayer:changePlayerModel(index,player:getBody():getMutateMob(),useSeatID)
		end
	end
end

--使用定制皮肤
function ShopCtrl:UseCustomSkin(param)
	--AR皮肤的检测
	local function arCustomSkinCheck()

	end 

	local useSeatID = param.skinSeatInfo.def.seatid
	local curSeatID = AccountManager:avatar_seat_current()
	local worldSid = nil
	if useSeatID ~= curSeatID then 
		--当前使用的定制皮肤和已使用的不一致，替换
		local code = AccountManager:avatar_seat_use(useSeatID)
		if code == 0 then
			--统计
	        statisticsGameEvent(self.define.useCustomSkinStatistics,"%d",useSeatID)
			--头像
			HeadCtrl:UseNewHead(2,param.skinSeatInfo.def)
			--提示
			ShowGameTips(GetS(self.define.useCustomSkinSuccess))
	        --世界中
	        worldSid = tostring(useSeatID)
		else
			--提示
			ShowGameTips(GetS(self.define.useCustomSkinFailed))
			--世界中
			worldSid = nil
		end
	else
		--当前使用的定制皮肤和已使用的一致，取消使用
		local code = AccountManager:avatar_seat_takeoff()
		if code == 0 then
			--头像
			HeadCtrl:DefaultHead()
			--提示
			if not param.noTips then
				ShowGameTips(GetS(self.define.cancelUseCustomSkin))
			end 
			--世界中
			worldSid = nil
		else
			--提示
			ShowGameTips(GetS(self.define.useCustomSkinFailed))
			--世界中
			worldSid = nil
		end
	end 

	--刷新角色当前使用的定制皮肤坑位信息
	GetInst("ShopDataManager"):InitPlayerUsingSeatInfo()
	self:UseCustomSkinInWorld(worldSid)
	--刷新当前页面的UI
	self:RefreshCurView(self.define.viewRefresher.useSkin,{isPart = false})
end

--购买皮肤
function ShopCtrl:BuySkin(skinType,skinId,buySkinType,otherInfo)
	if skinType == self.define.skinType.skin then 
		self:BuyNormalSkin(skinId,buySkinType, otherInfo)
	elseif skinType == self.define.skinType.customSkinPart then 
		self:BuyCustomSkin(skinId, otherInfo)
	end 
end

--购买普通皮肤
function ShopCtrl:BuyNormalSkin(skinId,buySkinType,otherInfo)
	local skinTime = AccountManager:getAccountData():getSkinTime(skinId)
	if skinTime < 0 then 
		--已拥有
		ShowGameTipsWithoutFilter(self.define.ownedSkinTips,self.define.ownedSkinTipsTime)
	else
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
		if skinDef then 
			local needNum = skinDef.Price[buySkinType]
			local costType = skinDef.MoneyType[buySkinType]
			local costId = skinDef.ItemID[buySkinType]

			local hasNum = 0
			local costName = ""
			local costTypeDef = self.define.costType
			if costType == costTypeDef.prop_exCoin or costType == costTypeDef.prop or costType == costTypeDef.prop_exBean then
				--道具
				hasNum = AccountManager:getAccountData():getAccountItemNum(costId)	
				local itemDef = DefMgr:getItemDef(costId)
				if itemDef == nil then 
					--没找到该道具
					return 
				end
				costName = itemDef.Name
				costId = itemDef.ID
			elseif costType == costTypeDef.coin then	
				--迷你币	
				hasNum = AccountManager:getAccountData():getMiniCoin()
				costName = self.define.costName.coin 
				costId = self.define.costId.coin 
			elseif costType == costTypeDef.bean then
				--迷你豆
				local state = CheckMiniBean(needNum)
				if state == 0 then
					--迷你豆不足，弹出兑换迷你豆页面
					self:BuySkinLackBeanCallback()
					return
				end
				hasNum = AccountManager:getAccountData():getMiniBean()
				costName = self.define.costName.bean 
				costId = self.define.costId.bean 
			end
			if hasNum >= needNum then
				--货币充足可购买
				local tips = ""
				local days = self.define.days[buySkinType + 1]
				if buySkinType == self.define.buySkinType.sevenDay or buySkinType == self.define.buySkinType.thirtyDay then
					--7天/30天
					tips = days .. self.define.dayStr	
				elseif buySkinType == self.define.buySkinType.forever then
					--永久
					tips = self.define.foreverStr
				end
				local skinName = skinDef.Name.."("..tips..")"
				local content = GetS(self.define.buyTips1,costName,needNum,skinName)
				local param = {skinId = skinId,buySkinType = buySkinType,days = days, other=otherInfo}
				local callback = function(btnName,param) self:BuyNormalSkinCallback(btnName,param) end 
				StoreMsgBox(5,content,GetS(self.define.buyTips2),-4,needNum,needNum,costId,callback,param)
			else
				--货币不足不能购买
				if costType == costTypeDef.coin then
					--迷你币
					local lackNum = needNum - hasNum
					local cost,buyNum = GetPayRealCost(lackNum)
					local text = GetS(self.define.lackCoin1,cost,buyNum)
					local callback = function(btnName,cost) self:BuySkinLackCoinCallback(btnName,cost) end
					StoreMsgBox(6,text,GetS(self.define.lackCoin2),-1,lackNum,needNum,nil,callback,cost)
				elseif costType == costTypeDef.prop then
					--道具
					local lackNum = needNum - hasNum
					local text = skinDef.BuyTips
					local boxType = 8
					if skinDef.BuyTipsType == 2 then
						boxType = 9
					end
					local callback = function(btnName) 
						if btnName == "right" then
							HomeChestMgr:requestChestTreeReq(AccountManager:getUin())
							ShowLoadLoopFrame(true)
							GetInst("UIManager"):Close("ShopSkinDisplay")
							-- self:CloseBtnClicked()
							-- 这里不做存档界面的关闭，打开家园界面的时候再做处理
							-- if IsLobbyShown() then 
							-- 	HideLobby() 
							-- end
						end 
					end 
					StoreMsgBox(boxType,text,GetS(self.define.lackProp),costId,lackNum,needNum,nil,callback)
				elseif costType == costTypeDef.bean then 
					--迷你豆
					self:BuySkinLackBeanCallback()
				end
			end
		end 
	end 
end

--购买普通皮肤弹窗返回
function ShopCtrl:BuyNormalSkinCallback(btnName,param)
	if btnName == "right" then
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(param.skinId)
		if skinDef then 
			local code = AccountManager:getAccountData():notifyServerBuySkin(param.skinId,param.buySkinType)
			if code == ErrorCode.OK then
				--购买普通皮肤信息统计
				self:BuyNormalSkinStatistics()
				--弹出获得普通皮肤的页面
				param.days = param.buySkinType + 1
				self:PopGetNormalSkinView(param)
				--刷新当前页面的UI
				self:RefreshCurView(self.define.viewRefresher.buySkin)

				if param.other then
					--param.other.uploadType 1直接购买 2跳转购买
					local buyType = 1
					if param.other.uploadType == 2 then
						if param.other.tabType == self.define.tabType.commend then
							buyType = 3
							if param.other.groupIndex ~= nil then
								statisticsInGameToStr(42012, -1, get_userset_lang(), param.other.groupIndex) --add upload
							end
							return
						elseif param.other.tabType == self.define.tabType.skinLib then
							buyType = 2
						end
					elseif param.other.uploadType == 1 then
						if param.other.tabType == self.define.tabType.commend then
							buyType = 4
							if param.other.groupIndex ~= nil and param.other.seatIndex ~= nil then
								statisticsInGameToStr(42017, -1, get_userset_lang(), param.other.groupIndex, param.other.seatIndex) --add upload
							end
							return
						end
					end
					statisticsInGameToStr(42001, -1, get_userset_lang(), param.skinId, buyType) --add upload
				end
			else
				ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]), 3)
			end 
		end 
	end 
end

--购买普通皮肤信息统计
function ShopCtrl:BuyNormalSkinStatistics()

end

--购买定制皮肤
function ShopCtrl:BuyCustomSkin(ids, otherInfo)
	--过滤掉已拥有的部件
	local partIds = {}
	for i = 1,#ids do 
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(ids[i])
		if partDef.ownedTime ~= -1 then 
			table.insert(partIds,ids[i])
		end 
	end 
	if type(partIds) == "table" and #partIds > 0 then
		--设置内容文本和UI排布
		local costCoin,costBean = self:GetCustomSkinTotalCost(partIds)
		local content = ""
		local lineNum = 0
		local CostCoinSum = 0
		local CostBeanSum = 0

		for i = 1,#partIds do 
			local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partIds[i])
			local costTypeDef = self.define.costType
			local partName = self:GetCustomSkinPartName(partDef)
			if partDef.CostType == costTypeDef.coin then 
				content = content .. GetS(self.define.partBuyFomart,partName,self.define.costName.coin,partDef.Num)
				lineNum = lineNum + 1
				CostCoinSum = CostCoinSum + partDef.Num;
			elseif partDef.CostType == costTypeDef.bean then
				content = content .. GetS(self.define.partBuyFomart,partName,self.define.costName.bean,partDef.Num)
				lineNum = lineNum + 1
				CostBeanSum = CostBeanSum + partDef.Num;
			end 
		end 

		--总价:'共计:迷你豆:1000 迷你豆:1000'
		local amountTxt = '';
		if CostBeanSum > 0 or CostCoinSum > 0 then
			amountTxt = GetS(30052);

			if CostBeanSum > 0 then
				amountTxt = amountTxt .. '#c01AA10' .. self.define.costName.bean .. 'x' .. CostBeanSum .. '#n';
				lineNum = lineNum + 1;
			end

			if CostCoinSum > 0 then
				if CostBeanSum > 0 then
					amountTxt = amountTxt .. ", " .. '#c01AA10' .. self.define.costName.coin .. 'x' .. CostCoinSum .. '#n';
				else
					amountTxt = amountTxt .. '#c01AA10' .. self.define.costName.coin .. 'x' .. CostCoinSum .. '#n';
				end 
				lineNum = lineNum + 1;
			end

			amountTxt = amountTxt .. '#r';
		end

		content = amountTxt .. content
		content = GetS(self.define.partBuyList,content)
		getglobal("AvatarStoreMsgboxFrameChenDi1"):SetHeight(self.define.partBuyLineHeight * lineNum + self.define.partBuyLineOffset)
		local hasCoin = AccountManager:getAccountData():getMiniCoin()
		local hasBean = AccountManager:getAccountData():getMiniBean()
		self.model:SetCommendAutoPlayUploadInfo(otherInfo)
		
		if hasCoin >= costCoin and hasBean >= costBean then
			--迷你币和迷你豆都充足
			local callback = function(btnName,partIds) self:BuyCustomSkinCallback(btnName,partIds) end 
			AvatarStoreMsgBox(6,content,GetS(self.define.buyTips2),-4,0,0,self.define.costId.coin,callback,partIds,38 * lineNum + 70)

			local rBtn = getglobal("AvatarStoreMsgboxFrameRightBtn");

			rBtn:SetPoint(rBtn:GetPoint(),"AvatarStoreMsgboxFrameChenDi1","bottomright",-80,-23);
		else
			if hasCoin < costCoin then
				--迷你币不足，迷你豆充足
				local lackNum = costCoin - hasCoin
				local cost, buyNum = GetPayRealCost(lackNum)
				local callback = function(btnName,partIds) self:BuyCustomSkinCallback(btnName,partIds) end 
				AvatarStoreMsgBox(6,content,GetS(self.define.buyTips2),-4,costCoin,costCoin,self.define.costId.coin,callback,partIds,38 * lineNum + 70)
			elseif hasBean < costBean then 
				--迷你币充足，迷你豆不足
				local callback = function(btnName,partIds) self:BuyCustomSkinCallback(btnName,partIds) end 
				AvatarStoreMsgBox(6,content,GetS(self.define.buyTips2),-4,costBean,costBean,self.define.costId.coin,callback,partIds,38 * lineNum + 70)
			end 
		end 
	else
		--已拥有
		ShowGameTipsWithoutFilter(self.define.ownedSkinTips,self.define.ownedSkinTipsTime)
	end 
end

--购买定制皮肤弹窗返回
function ShopCtrl:BuyCustomSkinCallback(btnName,partIds)
	if btnName == "right" then
		--点击购买
		local costCoin,costBean = self:GetCustomSkinTotalCost(partIds)
		if CheckMiniCoin(costCoin) == 0 then
			local hasCoin = AccountManager:getAccountData():getMiniCoin()
			local lackNum = costCoin - hasCoin
			local cost,buyNum = GetPayRealCost(lackNum)
			local text = GetS(self.define.lackCoin1,cost,buyNum)
			local callback = function(btnName,cost) self:BuySkinLackCoinCallback(btnName,cost) end
			StoreMsgBox(6,text,GetS(self.define.lackCoin2),-1,lackNum,costCoin,nil,callback,cost)
		elseif CheckMiniBean(costBean) == 0 then
			self:BuySkinLackBeanCallback()
		else
			local needRefresh = false
			local ownedData = {}
			for i = 1,#partIds do
				local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partIds[i])
				local code,param1,param2 = AccountManager:avatar_skin_buy(partDef.Uin,partDef.ModelID)
				if code == ErrorCode.OK then 
					--只要有一个部件购买成功，就需要刷新界面
					local aOwnedData = {AuthorUin = partDef.Uin,ModelID = partDef.ModelID,Part = partDef.Part,ExpireTime = -1}
					table.insert(ownedData,aOwnedData)

					needRefresh = true 

					statisticsInGameToStr(42043, -1, get_userset_lang()) --add upload

					local otherInfo = self.model:GetCommendAutoPlayUploadInfo()
					if otherInfo and otherInfo.groupIndex ~= nil and otherInfo.seatIndex ~= nil then
						statisticsInGameToStr(42017, -1, get_userset_lang(), otherInfo.groupIndex, otherInfo.seatIndex) --add upload
						self.model:SetCommendAutoPlayUploadInfo(nil)
					end
				else
					if code == self.define.partBuyErrorCode[1][1] then
						ShowGameTips(GetS(self.define.partBuyErrorCode[1][2]))
					elseif code == self.define.partBuyErrorCode[2][1] then
						ShowGameTips(GetS(self.define.partBuyErrorCode[2][2]))
					else
						ShowGameTips(GetS(self.define.partBuyErrorCode[3][2]))
					end
				end 
			end 
			
			if needRefresh then
				--本地数据刷新
				GetInst("ShopDataManager"):SetSkinPartOwnedFlag(ownedData)
				--弹出获得定制皮肤的页面
				self:PopGetCustomSkinView(partIds)
				--刷新当前页面的UI
				self:RefreshCurView(self.define.viewRefresher.buySkin)
				--服务器数据刷新
				GetInst("ShopDataManager"):UpdateSkinPartOwnedFlag(partIds)
				end
			end 
	elseif btnName == "left" then
		--刷新当前页面的UI
		local customSkinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
		if not customSkinSaveCtrl then
			self:RefreshCurView(self.define.viewRefresher.addWishList,{partIds = partIds})
		end 
	end 

	self.model:SetCommendAutoPlayUploadInfo(nil)
end

--获取定制皮肤所有部件的总价格
function ShopCtrl:GetCustomSkinTotalCost(partIds)
	local costCoin = 0
	local costBean = 0
	for i = 1,#partIds do 
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partIds[i])
		local costTypeDef = self.define.costType
		if partDef.CostType == costTypeDef.coin then 
			costCoin = costCoin + partDef.Num
		elseif partDef.CostType == costTypeDef.bean then
			costBean = costBean + partDef.Num
		end 
	end 
	return costCoin,costBean
end

--获取定制皮肤部件名字
function ShopCtrl:GetCustomSkinPartName(partDef)
	local gameVersion = LuaInterface:getCltVersion()
	local partName = ""
	if partDef.AstringID ~= "" then
		local itemDef = DefMgr:getItemDef(tonumber(partDef.AstringID))	
		if itemDef then
			partName = itemDef.Name
		end
	end
	partName = partName .. "("..self.define.foreverStr..")"
	return partName
end

--获取定制皮肤部件描述
function ShopCtrl:GetCustomSkinPartDesc(partDef)
	local gameVersion = LuaInterface:getCltVersion()
	local Desc = ""

	if partDef.Desc and partDef.Desc ~= "" then
		Desc = GetS(tonumber(partDef.Desc));
	else
		local itemDef = DefMgr:getItemDef(tonumber(partDef.AstringID))	
		if itemDef then
			Desc = itemDef.Desc
		end
	end
	
	return Desc
end

--购买皮肤迷你币不足弹窗返回
function ShopCtrl:BuySkinLackCoinCallback(btnName,cost)
    if btnName == "right"then
		NotEnoughMiniCoinCharge(btnName, cost)
    end
end

--购买皮肤迷你豆不足弹窗返回
function ShopCtrl:BuySkinLackBeanCallback()
	ShowGameTips(GetS(self.define.lackBean),self.define.lackTipsTime)
	getglobal("BeanConvertFrame"):Show()
end

--点击迷你币
function ShopCtrl:MiniCoinBtnClicked(lastCtrl)
	--关闭上一个页面
	if lastCtrl then
		GetInst("UIManager"):Close(lastCtrl.define.uiName)
	end
	self:ChangeTab(self.define.tabType.recharge, true)
end

--点击迷你豆
function ShopCtrl:MiniBeanBtnClicked(lastCtrl)
	getglobal("BeanConvertFrame"):Show()
end

--点击迷你点
function ShopCtrl:MiniPointBtnClicked(lastCtrl)
	--关闭上一个页面
	if lastCtrl then
		GetInst("UIManager"):Close(lastCtrl.define.uiName)
	end
	self:ChangeTab(self.define.tabType.advert, true)
end

--跳转皮肤URL
function ShopCtrl:JumpUrl(skinId)
	if ns_version.skinIDJumpUrlist and skinId ~= nil and ns_version.skinIDJumpUrlist[skinId] and ns_version.skinIDJumpUrlist[skinId].url then
		open_http_link(ns_version.skinIDJumpUrlist[skinId].url)
	end
end

--点击周边商城
function ShopCtrl:OnlineShopBtnClicked()
	if if_show_onlineshop() then
		statisticsInGameToStr(42061, -1, get_userset_lang()) --add upload

		open_http_link(ns_version.outer_shop.url)
	end
end

---------------------------皮肤相关点击响应------------------------------
--点击皮肤使用按钮
function ShopCtrl:SkinUseBtnClicked()
	local cellIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID()

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):UseSkin(cellIndex,itemIndex)
	end 
end

--点击皮肤详情按钮
function ShopCtrl:SkinDetailBtnClicked()
	local cellIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID()

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):DisplaySkin(cellIndex,itemIndex)
	end 
end

--点击皮肤按钮
function ShopCtrl:SkinBtnClicked()
	local cellIndex = this:GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetClientID()

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		local skinId = GetInst("UIManager"):GetCtrl(curTabTag):DisplaySkin(cellIndex,itemIndex)

		if skinId and skinId > 0 then
			statisticsInGameToStr(42000, -1, get_userset_lang(), skinId) --add upload
		end
	end 
end

--点击皮肤购买按钮
function ShopCtrl:SkinBuyBtnClicked(isPointBuy)
	local cellIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID()

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):BuySkin(cellIndex,itemIndex,isPointBuy)
	end 
end

-- 点击迷你点购买皮肤
function ShopCtrl:PointBuySkin(skinId,AdPosition,position)
	local pointNum = self.model:GetMiniPoint()
	local pointSkinDef = GetInst("ShopConfig"):GetPointSkinCfg(skinId)
	if pointSkinDef == nil then return end
	AdPosition = AdPosition or 44
	local costNum = pointSkinDef.cost
	if pointNum >= costNum then
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(skinId)
		if skinDef then
			local costName = GetS(23042)
			local skinName = skinDef.Name.."("..self.define.foreverStr..")"
			local content = GetS(self.define.buyTips1,costName,costNum,skinName)
			local callback = function(btnName)
				if btnName == "right" then
					local param = {skinId = skinId,buySkinType = self.define.buySkinType.forever,days = 1, other=nil}
					self:PointBuySkinOkOnClicked(skinId,param,position)
				end
			end
			StoreMsgBox(12,content,GetS(self.define.buyTips2),-4,costNum,costNum,nil,callback)
		end
	else -- 看广告
		local callback = function(btnName)
			if btnName == "right" then
				if not GetInst("UIManager"):GetCtrl("ShopAdvert") then
					GetInst("UIManager"):Open("ShopAdvert")
					GetInst("UIManager"):Hide("ShopAdvert")
				end
				GetInst("UIManager"):GetCtrl("ShopAdvert"):PlayAdBtnClicked(nil,AdPosition)
			end
		end
		-- 主广告位26，埋点位adposition
		local curWatchADType, id = t_ad_data.getWatchADIDAndType(26);
		statisticsGameEventNew(1300, id or "", AdPosition,"","","",GetCurrentCSRoomId());
		StoreMsgBox(13,GetS(30113),GetS(30123),-6,0,costNum,nil,callback)
	end
end

--迷你点购买皮肤确定事件
function ShopCtrl:PointBuySkinOkOnClicked(skinid,param,position)
	local url = g_http_root_map .."/miniw/php_cmd?act=minipoint2skin&skinid=%d&position=%d&"..http_getS1()
	position = position or 1
	url = string.format(url,skinid,position)
	local BuyCallback = function(data)
		if data then
			if data.ret == 0 then
				threadpool:delay(0.5,function() self:PointBuySuccess(param) end)
				return
			else
				ShowGameTipsWithoutFilter(GetS(9286))
				return
			end
		end
		ShowGameTipsWithoutFilter(GetS(9287))
	end
	ns_http.func.rpc(url,BuyCallback, nil, nil, true)
end

--迷你点购买皮肤成功
function ShopCtrl:PointBuySuccess(param)
	--弹出获得普通皮肤的页面
	param.days = param.buySkinType + 1
	self:PopGetNormalSkinView(param)
	--刷新当前页面的UI
	-- self:RefreshCurView(self.define.viewRefresher.buySkin)
	threadpool:delay(1,function() self:RefreshCurView(self.define.viewRefresher.buySkin) end)
end

--点击皮肤跳转url按钮
function ShopCtrl:SkinJumpUrlClicked()
	local cellIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID()

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):JumpSkinUrl(cellIndex,itemIndex)
	end 
end

--点击定制皮肤删除按钮
function ShopCtrl:SkinDeleteBtnClicked()
	local cellIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID()

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):DeleteSkin(cellIndex,itemIndex)
	end 
end

--点击AR皮肤上传按钮
function ShopCtrl:SkinARUploadBtnClicked()
	if not AccountSafetyCheck:FunCheck(AccountSafetyCheck.FunType.AR_PIC_UPLOAD) then
		return
	end

	local cellIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID()


	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none and curTabType == self.define.tabType.customSkinLib then
		GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):ARUpload(cellIndex, itemIndex, this:GetParentFrame())
	end
end

--点击皮肤组开关
function ShopCtrl:SkinGroupSwitchBtnClicked()
	
end
------------------------------------------------------------------------

---------------------------定制皮肤部件相关点击响应--------------------------
--点击部件使用按钮
function ShopCtrl:SkinPartUseBtnClicked()
	local cell = this:GetParentFrame()
	local partIndex = cell:GetClientID() + 1

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):UseSkinPart(partIndex)
	end 
end

--点击部件按钮
function ShopCtrl:SkinPartBtnClicked()
	local cell = this
	local partIndex = cell:GetClientID() + 1

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):GetCtrl(curTabTag):UseSkinPart(partIndex)
	end 
end

--点击部件购买按钮
function ShopCtrl:SkinPartBuyBtnClicked()
	local cell = this:GetParentFrame()
	local partIndex = cell:GetClientID() + 1

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
        local curTabTag = self:GetTagByTabType(curTabType)
        
        -- 针对ShopCustomSkinSave界面新增的avatar特权卡版块，增加回传参数标识
        if curTabTag == "ShopCustomSkinLib" then
            local group = cell:GetParentFrame()
            local parentIndex = group:GetClientID()

            GetInst("UIManager"):GetCtrl(curTabTag):BuySkinPart(partIndex, parentIndex)
        else
            GetInst("UIManager"):GetCtrl(curTabTag):BuySkinPart(partIndex)
        end
	end 
end

--点击部件删除按钮
function ShopCtrl:SkinPartDeleteBtnClicked()
	local cell = this:GetParentFrame()
	local partIndex = cell:GetClientID() + 1

	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
        local curTabTag = self:GetTagByTabType(curTabType)

        -- 针对ShopCustomSkinSave界面新增的avatar特权卡版块，增加回传参数标识
        if curTabTag == "ShopCustomSkinLib" then
            local group = cell:GetParentFrame()
            local parentIndex = group:GetClientID()

            GetInst("UIManager"):GetCtrl(curTabTag):DeleteSkinPart(partIndex, parentIndex)
        else
            GetInst("UIManager"):GetCtrl(curTabTag):DeleteSkinPart(partIndex)
        end
	end 
end

--部件按钮按下
function ShopCtrl:SkinPartBtnMouseDown()
	this:SetSize(self.define.partCell.minSize[1],self.define.partCell.minSize[2])
	self:SkinPartShowDetails(false);
end

--部件按钮更新
function ShopCtrl:SkinPartBtnMouseDownUpdate()
	if arg1 >= 0.5 then 
        if ClientMgr:isMobile() then
            local parentIndex = this:GetParentFrame():GetClientID()
			local index = this:GetClientID() + 1;
			local btnName = this:GetName();
			self:SkinPartShowDetails(true, index, parentIndex, btnName);
		end
	end
end

--部件按钮抬起
function ShopCtrl:SkinPartBtnMouseUp()
	this:SetSize(self.define.partCell.maxSize[1],self.define.partCell.maxSize[2])
	if ClientMgr:isMobile() then
		self:SkinPartShowDetails(false)
	end
end

--部件按钮移开
function ShopCtrl:SkinPartBtnMouseLeave()
	self:SkinPartShowDetails(false)
end

--部件按钮移入
function ShopCtrl:SkinPartBtnMouseEnter()
    local parentIndex = this:GetParentFrame():GetClientID()
	local index = this:GetClientID() + 1;
	local btnName = this:GetName();
	print('SkinPartBtnMouseEnter: index = ', index, ', btnName = ', btnName);
	self:SkinPartShowDetails(true, index, parentIndex, btnName);
end

--获取部件定义
function ShopCtrl:GetPartDefByIndexForTipsFrame(index, parentIndex)
	local partDef = nil;

	if GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList") then
		partDef = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave"):GetPartDefByIndex(index - 1, parentIndex)
	elseif GetInst("UIManager"):GetCtrl("ShopWishList","uiCtrlOpenList") then
		--愿望单
		partDef = GetInst("UIManager"):GetCtrl("ShopWishList"):GetPartDefByIndex(index - 1)
	else
		partDef = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):GetPartDefByIndex(index)
	end

	return partDef;
end

--部件显示详细信息
function ShopCtrl:SkinPartShowDetails(isShow, index, parentIndex, btnName)
	print('SkinPartShowDetails: index = ', index, ', btnName = ', btnName);
	if isShow then
		local partDef = self:GetPartDefByIndexForTipsFrame(index, parentIndex);

		if partDef then
			local partName = "";
			if partDef.AstringID ~= "" then
				local itemDef = DefMgr:getItemDef(tonumber(partDef.AstringID))	
				if itemDef then
					partName = itemDef.Name
				end
			end

			local Name = partName;	--self:GetCustomSkinPartName(partDef);
			local Desc = self:GetCustomSkinPartDesc(partDef);
			local bShowIcon = true;

			if partDef.Tag and partDef.Tag == 6 or partDef.Tag == 7 then
				bShowIcon = false;
			end

			ShowAvatarTipsFrameEx(btnName, Name, partDef.CostType, partDef.Num, Desc, partDef.ownedTime, partDef.BeginTime, partDef.EndTime, bShowIcon);
		end
	else
		getglobal("AvatarTipsFrame"):Hide();
	end
end

------------------------------------------------------------------------

--使用皮肤或角色后, 要重置各个位置的头像
function ShopCtrl:ReSetAllHead()
	Log("NewStoreFrame_ReSetAllHead:");

	local head_path_ = getkv( "head_pic_cache" );
	if  head_path_ and #head_path_>0 and gFunc_isStdioFileExist( head_path_ ) then
		-- getglobal("MiniLobbyFrameTopRoleInfoHeadIcon"):SetTexture( head_path_ );
		SetMiniLobbyRoleInfoIcon(head_path_) --mark by hfb for new minilobby
		HeadCtrl:UseNewHead(1,head_path_);
	else
		local index = GetHeadIconIndex();
		-- getglobal("MiniLobbyFrameTopRoleInfoHeadIcon"):SetTexture("ui/roleicons/"..index..".png");
		SetMiniLobbyRoleInfoIcon("ui/roleicons/"..index..".png") --mark by hfb for new minilobby
		ns_playercenter.headIndexFile = "ui/roleicons/"..index..".png"  --记录头像文件
		t_exhibition.playerinfo.headIndexFile = "ui/roleicons/"..index..".png"  --记录头像文件
		HeadCtrl:UseNewHead(1,"ui/roleicons/"..index..".png");
	end
end

--弹出获得角色的页面
function ShopCtrl:PopGetRoleView(param)
	GetInst("UIManager"):Open("ShopGain",{gainType = 1, id = param.model, type=param.type})
end

--弹出获得坐骑的页面
function ShopCtrl:PopGetMountView(param)
	GetInst("UIManager"):Open("ShopGain",{gainType = 2, id = param.model, type=param.type,lv = param.lv})
end

--弹出获得普通皮肤的页面
function ShopCtrl:PopGetNormalSkinView(param)
	GetInst("UIManager"):Open("ShopGain",{gainType = 3,id = param.skinId,days = param.days,num = param.num, tips = param.tips})
end

--弹出获得定制皮肤的页面
function ShopCtrl:PopGetCustomSkinView(partIds)
	--TODO
	if ClientMgr:getIsOverseasVer() and #partIds > 1 then
		ShowMoreRewardExhibition(self.REFrom.SHOP_BUY, partIds)
	else
		GetInst("UIManager"):Open("ShopGain",{gainType = 4,id = partIds})
	end
end

--弹出分享角色、坐骑、皮肤的页面
function ShopCtrl:PopShareView(param)
	SetShareScene(param.shareType, param.shareType == "Custom" and param.ids or param.model)
	local param1 = {id=param.model, shareType=param.shareType, index=param.index, isShare=true}
	local action = 1
	local action_url = nil
	if param.shareType == "role" then
		action = 3
		param1.gainType = 1
	elseif param.shareType == "ride" then
		action = 1
		param1.gainType = 2
	elseif param.shareType == "skin" then
		action = 2
		action_url = tostring(param.model)
		param1.gainType = 3
	elseif param.shareType == "Custom" then
		action = 26
		param1.gainType = 3
		param1.isCustomSkin = true
		param1.seatinfo = param.seatinfo
		action_url = JSON:encode(param.seatinfo) or ""
	elseif param.shareType == "qrCodeSkin" then
		action = 2
		param1.gainType = 5
		param1.RewardDisplay = param.RewardDisplay
	end

	ShareToDynamic:SetActionParameter(action,action_url) --设置游戏内动态分享的跳转参数
	GetInst("UIManager"):Open("ShopGain", param1)
end

--入口类型判断:是否从金果实抽奖页面进入
function ShopCtrl:IsEnterFromGoldenFruitDetail()
	local incomingParam = self.model:GetIncomingParam()

	if incomingParam.entryType and incomingParam.entryType == self.define.entryType.GoldenFruitDetail then
		return true;
	end

	return false;
end

--是否满足进入页签的条件
function ShopCtrl:CanChangeTab(tabType)
	local flag = true 
	if tabType == self.define.tabType.none then
		flag =  false
	else
		if tabType == self.define.tabType.gift then
			-- local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig")
			-- if not giftConfig then
			-- 	flag = false
			-- end


			-- --礼包页签点击次数
			-- statisticsInGameToStr(42080, -1, get_userset_lang())
		elseif tabType == self.define.tabType.prizeDraw then
			local prizeDrawCfg = GetInst("ShopConfig"):GetCfgByKey("prizeDraw")
			if not prizeDrawCfg then
				flag = false
			end

			--统计点击次数
			statisticsInGameToStr(42070,-1,get_userset_lang())
		end 
	end 
	if not flag then 
		ShowGameTips(GetS(4085))
	end 
	return flag 
end

--礼包道具进入特惠页签作特殊处理，礼包道具为特惠页签下的子页签
function ShopCtrl:preferentialCot(tabType)
	local flag = true 
	if tabType == self.define.tabType.none then
		flag =  false
	else
		if tabType == self.define.tabType.gift  then --跳转至特惠页签下的礼包子页签
			self:ChangeTab(self.define.tabType.preferential)
			GetInst("UIManager"):GetCtrl("ShopPreferential"):ChangeTab(1)
			flag =  false

		elseif tabType == self.define.tabType.item then --跳转至特惠页签下的道具子页签
			self:ChangeTab(self.define.tabType.preferential)
			GetInst("UIManager"):GetCtrl("ShopPreferential"):ChangeTab(2)
			flag =  false
		end
	end
	return flag
end