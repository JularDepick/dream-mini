
--声明
local ShopAdvertCtrl = Class("ShopAdvertCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopAdvertCtrl:Create(param)
	return ClassList["ShopAdvertCtrl"].new(param)
end

--初始化
function ShopAdvertCtrl:Init(param)
	--固件是否已经过滤分类
	self.define.isFilterAndSortPart = false
	--列表刷新的时间
	self.define.updateTime = -1
	--在倒计时完时请求数据15s内没有返回就重新请求
	self.define.listDataTickRefresh = 15
	--时间倒计线程是否运行
	self.define.isRunTimeThread = false
	--记录当前购买装扮id（用于已购买永久皮肤）因为是http购买查询装扮数据不及时刷新
	self.define.buyDoneSkinId = -1
	--曝光条件 2,商店-广告页面曝光、4.皮肤、6.定制、8.坐骑、10.角色、12.道具 曝光埋点在timetick中 因为需求要要延迟一秒
	self.define.isExposure = -1
	--记录播放按钮是否可以播放用于刷新播放按钮
	self.define.playBtnisEnable = false

    --页签类型
	self.define.tabType = 
	{
		none = 0,
		welfareShop = 1,
		welfareLottery = 2,
	}
	--页签
	self.define.tabs = 
	{
		{index = 1,nameID = 30125,nColor = {191,228,227},cColor ={76,76,76}},
		{index = 2,nameID = 30126,nColor = {191,228,227},cColor ={76,76,76}},
	}
end

--启动
function ShopAdvertCtrl:Start()
	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("ShopAdvertCloseBtn",function () self:CloseBtnClicked() end)
	UITemplateBaseFuncMgr:registerFunc("ShopAdvertHelpBtn",function () self:HelpBtnClicked() end)
	self:FilterAndSortPart()

	-- 不需要在广告福利页展示迷你点数量，改到商城顶部栏2020/10/18
	-- local updateMiniPointCallback = function(data)
	-- 	local t = type(data);
	-- 	if t == "number" then
	-- 		SetGameRewardFrameInfo( GetS(3403),{{id=10009, num=data}}, "");
	-- 	end

	-- 	if AccountManager.data_update then
	-- 		AccountManager:data_update()
	-- 	end
	-- 	self.view:UpdateMiniPoint(self.model:GetMiniPoint())
	-- end

	-- local expendMiniPointCallback = function()
	-- 	if AccountManager.data_update then
	-- 		AccountManager:data_update()
	-- 	end
	-- 	self.view:UpdateMiniPoint(self.model:GetMiniPoint())
	-- end
	-- if AccountManager and type(AccountManager.service) == 'table' then
	-- 	--迷你点更新
	-- 	AccountManager.service:listento('adpoint.update', updateMiniPointCallback);
	-- 	--消耗迷你点
	-- 	AccountManager.service:listento('adpoint.update_rm', expendMiniPointCallback);
	-- end

end

--刷新
function ShopAdvertCtrl:Refresh()
	local param = self.model:GetIncomingParam()
	if param and param.param and param.param.tabType then
		self.model:SetCurTabType(param.param.tabType)
	end

	self.view:InitActor(self.model:GetActorViewParam())
	self.view:InitPartTab(self.model:GetPartViewData())
	self.view:SelectPartTab(self.model:GetPartViewData())
	local adInfo = self.model:GetAdInfo()
	local ad_info = AccountManager:ad_position_info(adInfo.adPosition);
	if ad_info and ad_info.finish and ad_info.finish.count and ad_info.num_total then
       self.model:SetPlayAdNum(ad_info.finish.count,ad_info.num_total)
	end
	self.view:UpdateAdTipInfo(self.model:GetAdInfo())
	self.view:UpdateTime(self:GetTimeStr())
	self.define.isRunTimeThread = true
	self:timeTick()
	self.view:RefreshPartListView(true)
	self.view:UpdateMiniPoint(self.model:GetMiniPoint())
	local curWatchADType, id = t_ad_data.getWatchADIDAndType(adInfo.adPosition);
	statisticsGameEventNew(1300, id or "", adInfo.adPosition,"","","",GetCurrentCSRoomId());
    self.define.isExposure = 1
    
    local tabType = self.model:GetCurTabType()
	self:ChangeTab(tabType)
	
	self:RefreshLotteryRedTag()

	--迷你点按钮显示
	self.view:ShowLotteryBtn(check_apiid_ver_conditions(ns_minidian_lottery_config))
end

function ShopAdvertCtrl:RefreshLotteryRedTag()
	local LotteryConfig = GetInst("ShopConfig"):getMiniDianLotteryConfig() or {}
	--抽奖tab红点getkv("mytest")red_spot
	-- self.view:ShowLotteryBtnRedTag(tonumber(LotteryConfig.red_sopt) == 1)
	local curDay = tonumber(os.date("%Y%m%d",os.time()))
	local count = tonumber(getkv("lottery_tab_redtag")) or curDay
	local isShowRed = false
	local relCount = count - curDay
	local cfgCount = tonumber(LotteryConfig.red_spot) or 0
	if check_apiid_ver_conditions(ns_minidian_lottery_config) and relCount >= 0 and relCount < cfgCount then
		isShowRed = true
	end

	self.view:ShowLotteryBtnRedTag(isShowRed)
end


--关闭页面
function ShopAdvertCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--帮助
function ShopAdvertCtrl:HelpBtnClicked()
	getglobal("ShopAdvertHelpFrame"):Show();
	--设置标题名、内容等
	getglobal("ShopAdvertHelpFrameTitleName"):SetText(GetS(30111));
	getglobal("ShopAdvertHelpFrameBoxContent"):SetText(GetS(30119),73, 70, 63);
	statisticsGameEventNew(42094, get_game_lang());
end


--处理事件监听
function ShopAdvertCtrl:HandleEvent()

end
--界面刷新
function ShopAdvertCtrl:Update()

end
--过滤分类固件
function ShopAdvertCtrl:FilterAndSortPart()
	if self.define.isFilterAndSortPart then return end
	local apiId = ClientMgr:getApiId();
	local time = os.time()
	if ns_minidian_config and ns_minidian_config.minidian_shop then
		self.define.isFilterAndSortPart = true
		self.model:ClearListPart()

	    local skinPartDefs = ns_minidian_config.minidian_shop
		for key, value in ipairs(skinPartDefs) do
			local condition = 0  -- 满足条件才插入数据 渠道号,时间
			--渠道号
			if value.ApiId then
				local t = type(value.ApiId);
				if t == "number" then
					if value.ApiId == apiId then
						condition = condition + 1
					end
				elseif t == "string" then
					local temps = loadstring("return {" .. value.ApiId.."}")()
					--local temps = string.split(value.ApiId, ",")
					for key, value1 in ipairs(temps) do
						if tonumber(value1) == apiId then
							condition = condition + 1
						end
					end
				end
			end
		   --时间
			if value.BeginTime and value.EndTime then
				if value.BeginTime <= time and value.EndTime > time then
					if self.define.updateTime < 0 then --这里成功一次,则这里可初始批次变量
						self.define.updateTime = value.EndTime
					end
					condition = condition + 1
				end
			end

			if condition == 2 then
				self.model:InsertPart(value.TabId,value)
			end
		end
	end
	if self.define.isFilterAndSortPart == true then
		self.model:ResetTabs()
		self.view:InitPartTab(self.model:GetPartViewData())
		self.view:SelectPartTab(self.model:GetPartViewData())
		self.view:RefreshPartListView()
	end
end


--固件点击
function ShopAdvertCtrl:PartTabBtnClicked()
	local tabIndex = this:GetClientID()
	self.model:SetSelectTabIndex(tabIndex)
	self.view:SelectPartTab(self.model:GetPartViewData())
	if tabIndex == 1 then
		local partInfo = self.model:GetTabSelect(tabIndex)
		if partInfo then
			local skinDef = GetInst("ShopDataManager"):GetSkinDefById(partInfo.Skin)
			self.view:SwitchActor(2,skinDef)
		end
	elseif tabIndex == 2 then
		self.view:SwitchActor(1)
	end
	statisticsGameEventNew(42095, get_game_lang(),tabIndex);
	self.define.isExposure = tabIndex*2 + 1
end

--皮肤使用
function ShopAdvertCtrl:UseSkinPart(partIndex)

	if partIndex == 1 and self.model:GetFreeGift() then
		local task_id = self.model:GetFreeGift().id
		if ns_ma.reward_list[task_id] and ns_ma.reward_list[task_id].stat == 2 then
			ShowGameTips(GetS(3029))
			return
		end
		ns_ma.func.requestAward(task_id )
			--将这个任务设置为已经领取
		if  ns_ma.reward_list[task_id] and ns_ma.reward_list[task_id].stat then
			ns_ma.reward_list[task_id].stat = 2;  --已经领取
			self.view:RefreshPartListView(true)
		end
		return
	end
	local tabIndex = self.model:GetSelectTabIndex()
	local partInfo = self.model:GetPartIndex(partIndex)

	if tabIndex == 1 then
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(partInfo.Skin)
		self.view:SwitchActor(2,skinDef)
		self:UpdateCellUI(partIndex)
	elseif tabIndex == 2 then
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
		if partDef then
			local isTryOn = true
			local tryOnSkinParts = self.model:GetTryOnSkinParts()
			for k,v in pairs(tryOnSkinParts) do
				if v.partDef and v.partDef.Part == partDef.Part and v.partDef.ModelID == partDef.ModelID and v.tag and v.tag == partInfo.Tag then
					isTryOn = false
					break
				end
			end
			if isTryOn then
				self:UpdateCellUI(partIndex-1,true)
				self:TryOnSkinPart(partDef,partInfo.Tag)
			else
				self:UpdateCellUI(partIndex-1,false)
				self:TakeOffSkinPart(partDef,partInfo.Tag)
			end
		end
	else
		--self.model:SetTabSelect(tabIndex,partInfo)
		--self:UpdateCellUI(partIndex)
	end

end

--购买固件
function ShopAdvertCtrl:BuySkinPart(partIndex)

	local tabIndex = self.model:GetSelectTabIndex()
	local partInfo = self.model:GetPartIndex(partIndex)
	local partName = "";
	if tabIndex == 1 then
		local skinDef = GetInst("ShopDataManager"):GetSkinDefById(partInfo.Skin)
		if skinDef then
			partName = skinDef.Name
		end
	elseif tabIndex == 2 then
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
		if partDef then
			if partDef.AstringID ~= "" then
				local itemDef = DefMgr:getItemDef(tonumber(partDef.AstringID))
				if itemDef then
					partName = itemDef.Name
				end
			end
		end
	elseif tabIndex == 3 or tabIndex == 4 or tabIndex == 5 then
		local itemDef = DefMgr:getItemDef(partInfo.ItemID);
		if itemDef then
			partName = itemDef.Name
		end
	end
	local itemDes
	if partInfo.Tag == 0 then
		itemDes = partName.."x"..partInfo.Num
	elseif partInfo.Tag == 1 then
		itemDes = partName.."("..GetS(30088)..")".."x"..partInfo.Num
	elseif partInfo.Tag == 2 then
		itemDes = partName.."("..GetS(30101)..")".."x"..partInfo.Num
	elseif partInfo.Tag == 3 then
		itemDes = partName.."("..GetS(30090)..")".."x"..partInfo.Num
	end
	if self.model:GetFreeGift() then
		self.model:SetBuyIndex(partIndex - 1)
	else
		self.model:SetBuyIndex(partIndex)
	end
	self.view:ShowMsgbox(partInfo.Cost,partInfo.ItemID,itemDes,self.model:GetMiniPoint())

end

--关闭购买弹框
function ShopAdvertCtrl:CloseMsgbox()
	self.view:HideMsgbox();
end

--购买弹框确定事件
function ShopAdvertCtrl:MsgboxOK()

	local url = g_http_root_map .."/miniw/php_cmd?act=minidian_exchange&itemid=%d&"..http_getS1()
	local partInfo = self.model:GetBuyPartInfo()
	if partInfo.Cost > self.model:GetMiniPoint() then
		ShowGameTipsWithoutFilter(GetS(30113))
		return
	end
	if partInfo then
		local uin = AccountManager:getUin()
		url = string.format(url,partInfo.ItemID)
		local BuyCallback = function(data)
			if data then
				if data.ret == 0 then
					self:BuySuccess(partInfo)
					--self.view:UpdateMiniPoint(self.model:GetMiniPoint())
					statisticsGameEventNew(42097, get_game_lang(),1);
					return
				else
					ShowGameTipsWithoutFilter(GetS(9286))
					statisticsGameEventNew(42097, get_game_lang(),2);
					return
				end
			end
			ShowGameTipsWithoutFilter(GetS(9287))
			statisticsGameEventNew(42097, get_game_lang(),2);
		end
		ns_http.func.rpc(url,BuyCallback, nil, nil, true)
		self.view:HideMsgbox();
	end
end

--固件购买成功
function ShopAdvertCtrl:BuySuccess(partInfo)
	local tabIndex = self.model:GetSelectTabIndex()
	if tabIndex == 1 then
		self.define.buyDoneSkinId = -1
		if partInfo.Tag == 0 or partInfo.Tag == 2 or partInfo.Tag == 3 then
			ShowGameTipsWithoutFilter(GetS(131))
			return
		elseif partInfo.Tag == 1 then
			self.define.buyDoneSkinId = partInfo.Skin
			self.view:RefreshPartListView(true)
		end
		GetInst("UIManager"):Open("ShopGain",{gainType = 3,id = partInfo.Skin})

	elseif tabIndex == 2 then
		local days
		if partInfo.Tag == 2 then
			days = 4
		elseif partInfo.Tag == 3 then
			days = 1
		elseif partInfo.Tag == 1 then

			local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
			local aOwnedData = {AuthorUin = partDef.Uin,ModelID = partDef.ModelID,Part = partDef.Part,ExpireTime = -1}
			local ownedData = {}
			table.insert(ownedData,aOwnedData)
			--本地数据刷新
			GetInst("ShopDataManager"):SetSkinPartOwnedFlag(ownedData)
			self.view:RefreshPartListView(true)
		end

		GetInst("UIManager"):Open("ShopGain",{gainType = 6,partId = partInfo.Avatar,days = days})


	else
		ShowGameTipsWithoutFilter(GetS(131))
	end
end

--清理穿戴
function ShopAdvertCtrl:ClearBtnClicked()
	
	--保存穿戴数据
	self.model:SetTryOnSkinPart(false,nil,nil,nil)
	--清理穿戴
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(2,{isAll = true,body = self.view:GetActor(),isUse = false})
	local tabIndex = self.model:GetSelectTabIndex()
	if tabIndex == 2 then
		self:CheckSkinPartScale()
	end
	statisticsGameEventNew(42093, get_game_lang());
end
--播放广告 isNotClick:外部调用按键方法，不触发点击上报
function ShopAdvertCtrl:PlayAdBtnClicked(isAgain,changePosId, isNotClick)
	GameRewardFrameSetMafBtnExtend({task_id = "showad26"})

	local statisticaFunc = function (...)
		if isNotClick ~= true then
			statisticsGameEventNew(...)
		end
	end

	local adBtnId = this:GetClientID()
	if changePosId == 44 then
		adBtnId = 3
	elseif changePosId == 45 then
		adBtnId = 4
	end
	local adInfo = self.model:GetAdInfo()
	local curWatchADType, id = t_ad_data.getWatchADIDAndType(adInfo.adPosition);
	if isAgain then
		statisticaFunc(1301, id, 42,"","","",GetCurrentCSRoomId());
	else
		if changePosId then
			statisticaFunc(1301, id,changePosId,"","","",GetCurrentCSRoomId())
		else
			statisticaFunc(1301, id,adInfo.adPosition,"","","",GetCurrentCSRoomId());
		end
	end
	local adPlayFinish = function ()
		threadpool:wait(0)
		--battlepass任务埋点
		if BattlePassEventReportB then
			BattlePassEventReportB("ad_watch")
		end
		local adPlatform = {platform_id = id}
		AccountManager:ad_finish(adInfo.adPosition,adPlatform);
		self.model:SetPlayAdNum(adInfo.playAdNum+1,adInfo.playAdMaxNum)
		self.view:UpdateAdTipInfo(self.model:GetAdInfo())
		self.view:UpdateMiniPoint(self.model:GetMiniPoint())
		local partInfo = self.model:GetBuyPartInfo()
		self.view:UpdateMsgboxBtnText(partInfo.Cost,self.model:GetMiniPoint())
		if isAgain then
			statisticaFunc(1302, id,42,"","","","","",GetCurrentCSRoomId());
		else
			if changePosId then
				statisticaFunc(1302, id,changePosId,"","","","","",GetCurrentCSRoomId())
			else
				statisticaFunc(1302, id,adInfo.adPosition,"","","","","",GetCurrentCSRoomId());
			end
		end
	end
	t_ad_data.curADCallBack = adPlayFinish;
	local isSuccess = Advertisement:request(curWatchADType, id, adInfo.adPosition)
	if isSuccess == 1 then
		statisticaFunc(42092, get_game_lang(),1,adBtnId);
	else
		statisticaFunc(42092, get_game_lang(),2,adBtnId);
		GameRewardFrameSetMafBtnExtend(nil)
	end
end

function ShopAdvertCtrl:GetPointBtnOnClick()
	self:PlayAdBtnClicked(nil,43)
end

--旋转按钮鼠标事件
function ShopAdvertCtrl:RotateBtnMouseDown()
	local actorView = self.view:GetActorView()
	self.model:SetActorRotateParamByKey("isDrag",false)
	self.model:SetActorRotateParamByKey("isRotate",false)
	self.model:SetActorRotateParamByKey("flag",false)
	self.model:SetActorRotateParamByKey("firstClick",true)
	self.model:SetActorRotateParamByKey("initModelViewAngle",actorView:getModelAngle())
	self.model:SetActorRotateParamByKey("posX",actorView:getActorPosX())
	self.model:SetActorRotateParamByKey("posY",actorView:getActorPosY())

	local argPosX = arg3
	local argPosY = arg4
	local posX = self.model:GetActorRotateParamByKey("posX")
	local posY = self.model:GetActorRotateParamByKey("posY")
    local actorParam = self.model:GetActorViewParam()
	if argPosX > posX - actorParam.actorOffsetPosX and argPosX < posX + actorParam.actorOffsetPosX and
			argPosY < posY and argPosY > posY - actorParam.actorOffsetPosY then

		if self.animTag then
			threadpool:kick(self.animTag)
			self.animTag = nil
		end
		if not self.animTag then
			self.animTag = threadpool:delay(4.0,function()
				local curAnimTabType = self.model:GetCurAnimTabType()
				if curAnimTabType == 0 then
					self.view:StopAnim(actorParam.randomAnimId1)
					self.view:StopAnim(actorParam.randomAnimId2)
				end
			end)
		end
	end
end
--模型旋转
function ShopAdvertCtrl:RotateBtnMouseMove()
	local actorView = self.view:GetActorView()

	local actorRotateParam = self.model:GetActorRotateParam()
	if not actorRotateParam.initModelViewAngle then
		actorRotateParam.initModelViewAngle = actorView:getModelAngle()
	end

	local posX = actorView:getActorPosX()
	local posY = actorView:getActorPosY()
	local height = actorView:GetRealHeight()
	local width =  actorView:GetRealWidth()

	if actorRotateParam.firstClick and math.abs(arg4 - arg2) > math.abs(arg3 - arg1) then
		actorRotateParam.isVertical = true
		actorRotateParam.firstClick = false
	elseif actorRotateParam.firstClick and math.abs(arg4 - arg2) < math.abs(arg3 - arg1) then
		actorRotateParam.isVertical = false
		actorRotateParam.firstClick = false
	end

	if actorRotateParam.isVertical == false and arg1 > posX - height and arg1 < posX + height and
			arg2 > posY - width and arg2 < posY + width then
		local angleX = (arg1 - arg3) / 2
		angleX = angleX + actorRotateParam.initModelViewAngle.xAngle
		actorView:setModelAngle(true,angleX,actorRotateParam.initModelViewAngle.yAngle,0)
		actorRotateParam.isRotate = true
	end
end

function ShopAdvertCtrl:RotateBtnMouseDownUpdate()
	if arg1 < 1 then
		return
	end

	local actorRotateParam = self.model:GetActorRotateParam()
	if not actorRotateParam.isRotate then
		if actorRotateParam.isDrag then
			actorRotateParam.isRotate = false
			actorRotateParam.isDrag = true
		else
			actorRotateParam.isRotate = false
			actorRotateParam.isDrag = true
			actorRotateParam.x = arg3
			actorRotateParam.y = arg4
		end
	end
end

function ShopAdvertCtrl:RotateBtnMouseUp()
	self.model:SetActorRotateParamByKey("isDrag",false)
	self.model:SetActorRotateParamByKey("isRotate",false)
	self.model:SetActorRotateParamByKey("isVertical",false)
	self.model:SetActorRotateParamByKey("firstClick",true)
end

--刷新列表
function ShopAdvertCtrl:RefreshForUseSkin(param)
	self.view:RefreshPartListView(true)
end

function ShopAdvertCtrl:ListViewCellAtIndex(index) 
	return self.view:ListViewCellAtIndex(index) 
end

function ShopAdvertCtrl:NumberOfCellsInListView()
	local tabIndex = self.model:GetSelectTabIndex()
	local number = self.model:GetTabCellNumber(tabIndex)
	return number
end

function ShopAdvertCtrl:ListViewCellSizeForIndex(index) 
	local def = self.model:GetListViewParam()
	local cellIndex = math.mod(index,def.cellCountOfRow)
	--自适应格子布局
	def.width = self.view:GetPartListView():GetRealWidth2()
	def.offsetX = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX = math.modf((def.width+def.offsetX-def.cellWidth-(def.offsetX * def.cellCountOfRow))/2)
	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end

function ShopAdvertCtrl:UpdateCell(index)
	index = index + 1

	if index == 1 and self.model:GetFreeGift() then
		local task_id = self.model:GetFreeGift().id
		local redDot = ns_ma.reward_list[task_id] and ns_ma.reward_list[task_id].stat == 1 or false
		return self.view:UpdateFreeBagCell(redDot)
	end
	local tabIndex = self.model:GetSelectTabIndex()
	local partInfo =  self.model:GetPartIndex(index)
	if tabIndex == 2 then
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		return self.view:UpdateCell(tabIndex,index,partInfo,tryOnSkinParts)
	else
		local selcetInfo = self.model:GetTabSelect(tabIndex)
		return self.view:UpdateCell(tabIndex,index,partInfo,selcetInfo)
	end

end

function ShopAdvertCtrl:UpdateCellUI(index,selcet)
	local tabIndex = self.model:GetSelectTabIndex()
	local listView = self.view:GetPartListView()

	if tabIndex == 2 then
		local cell = listView:cellAtIndex(index)
		if selcet == nil then
			local partInfo =  self.model:GetPartIndex(index+1);
			local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
			local tryOnSkinParts = self.model:GetTryOnSkinParts()
			local tryOnPartDef = tryOnSkinParts[partDef.Part]
			if cell and tryOnPartDef and partDef.ModelID == tryOnPartDef.ModelID then
				self.view:UpdatePartCellUI(true,cell)
			elseif cell then
				self.view:UpdatePartCellUI(false,cell)
			end
		else
			if cell then
				self.view:UpdatePartCellUI(selcet,cell)
			end
		end
	else
		local partInfo = self.model:GetPartIndex(index)
		local selcetInfo = self.model:GetTabSelect(tabIndex)
		if selcetInfo and partInfo.ItemID == selcetInfo.ItemID then
			self.model:SetTabSelect(tabIndex,nil)
			index = -1
		else
			self.model:SetTabSelect(tabIndex,partInfo)
		end

		local number = self.model:GetTabCellNumber(tabIndex)
		for i = 1, number do
			local cell = listView:cellAtIndex(i-1)
			if cell then
				if index == i then
					self.view:UpdatePartCellUI(true,cell)
				else
					if not (self.model:GetFreeGift() and i == 1) then
						self.view:UpdatePartCellUI(false,cell)
					end
				end
			end
		end
	end
end


--穿上固件
function ShopAdvertCtrl:TryOnSkinPart(partDef,tag)
	--保存穿戴数据
	local shieldIndexs = self.model:SetTryOnSkinPart(true,partDef.Part,partDef.ModelID,tag)
	for i = 1,#shieldIndexs do
		local shieldIndex = shieldIndexs[i]
		local partInfo =  self.model:GetPartIndex(shieldIndex);
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		local tryOnPartDef = tryOnSkinParts[partDef.Part]
		if tryOnPartDef and partDef.ModelID == tryOnPartDef.ModelID then
			self:UpdateCellUI(shieldIndex - 1,true)
		else
			self:UpdateCellUI(shieldIndex - 1,false)
		end
	end
	local animId = self.model:GetAnims(partDef.Part)
	if animId then
		local actorView = self.model:GetActorViewParam()
		self.view:GetActor():stopAllAnim()
		self.view:GetActor():playAnimBySeqId(animId)
		self.view:GetActor():playAnimBySeqId(actorView.actorAnimId)
	end

	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(2,{id = partDef.ModelID,body = self.view:GetActor(),actorView = self.view:GetActorView(),isUse = true})
	self:CheckSkinPartScale()
end

--脱下固件
function ShopAdvertCtrl:TakeOffSkinPart(partDef,tag)
	--保存穿戴数据
	self.model:SetTryOnSkinPart(false,partDef.Part,partDef.ModelID,tag)
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(2,{type = partDef.Part,body = self.view:GetActor(),isUse = false})
	self:CheckSkinPartScale()
end

--检测部件缩放
function ShopAdvertCtrl:CheckSkinPartScale()
	local tryOnSkinParts = self.model:GetTryOnSkinParts()
	local scaleRatio = 1.0
	for k,v in pairs(tryOnSkinParts) do
		if v.Resize and tonumber(v.Resize) > 0 and tonumber(v.Resize) < scaleRatio then
			scaleRatio = v.Resize
		end
	end
	local actorView = self.model:GetActorViewParam()
	self.view:GetActor():setScale(actorView.actorScale * scaleRatio)
end

--显示
function ShopAdvertCtrl:Show()
	self.view:AttachAllActor()
	self.view:RefreshPartListView(true)
	self.view:UpdateMiniPoint(self.model:GetMiniPoint())
	self.view:UpdateAdTipInfo(self.model:GetAdInfo())
	self.define.isRunTimeThread = true
	self:timeTick()
	local adInfo = self.model:GetAdInfo()
	local curWatchADType, id = t_ad_data.getWatchADIDAndType(adInfo.adPosition);
	statisticsGameEventNew(1300,  id or "", adInfo.adPosition,"","","",GetCurrentCSRoomId());
	--更新模型（装扮展示会影响模型大小）
	self.view:UpdateActor()
	self.define.isExposure = 1

	local tabType = self.model:GetCurTabType()
	self:ChangeTab(tabType)
end

--隐藏
function ShopAdvertCtrl:Hide()
	self.view:DetachAllActor()
	self.define.isRunTimeThread = false
	local lotteryCtrl = GetInst("UIManager"):GetCtrl("ShopAdvertLottery")
	if lotteryCtrl then
		lotteryCtrl:Close()
	end
	-- GetInst("UIManager"):Close("ShopAdvertLottery")
end

--时间定时器
function ShopAdvertCtrl:timeTick()
    
	threadpool:work(function()
		local duration = 3 --间隔4s
		while self.define.isRunTimeThread do
			--刷新倒计时
			self.view:UpdateTime(self:GetTimeStr())

			if self.define.playBtnisEnable == false and duration ==  0 then
				self.view:UpdateAdTipInfo(self.model:GetAdInfo())
			end
            --定时器
			if duration == 0 then
				duration = 3
			else
				duration = duration - 1
			end

            --埋点上报--由于曝光要求延迟上报
			if self.define.isExposure > 0 then
				if self.define.isExposure == 2 then
					statisticsGameEventNew(42091, get_game_lang()); --广告页面曝光
					self.define.isExposure = -1
				elseif self.define.isExposure == 4 then
					statisticsGameEventNew(42096, get_game_lang(),1); --皮肤曝光
					self.define.isExposure = -1
				elseif self.define.isExposure == 6 then
					statisticsGameEventNew(42096, get_game_lang(),2); --定制曝光
					self.define.isExposure = -1
				elseif self.define.isExposure == 8 then
					statisticsGameEventNew(42096, get_game_lang(),3); --坐骑曝光
					self.define.isExposure = -1
				elseif self.define.isExposure == 10 then
					statisticsGameEventNew(42096, get_game_lang(),4); --角色曝光
					self.define.isExposure = -1
				elseif self.define.isExposure == 10 then
					statisticsGameEventNew(42096, get_game_lang(),5); --道具曝光
					self.define.isExposure = -1
				end
				if self.define.isExposure > 0 then
					self.define.isExposure = self.define.isExposure + 1
				end
			end
			threadpool:wait(1)
		end

	end);
end

--获取时间字符串
function ShopAdvertCtrl:GetTimeStr()

	local time = os.time()
	local countdown = self.define.updateTime - time

	if countdown < 0 then
		self.define.updateTime = -1
		if self.define.isFilterAndSortPart == true then
			self.define.isFilterAndSortPart = false
			self:FilterAndSortPart()  --如果配置表配置两个批次则刷新会根据时间过滤掉批次（配置表保证批次时间不交叉）
			self.define.isFilterAndSortPart = false
			WWW_file_minidian_config();--时间倒计时完刷新数据
			self:FilterAndSortPart()
		else
			self.define.listDataTickRefresh = self.define.listDataTickRefresh - 1
			if self.define.listDataTickRefresh < 0 then
				self.define.isFilterAndSortPart = true
				self.define.listDataTickRefresh = 15
			end
		end
		local text = GetS(30100,"00:00:00")
		return text
	end
	local day_s = 24*3600
	local day = math.modf(countdown/day_s)
	local hd =  math.fmod( countdown, day_s )
	local h = math.modf(hd/3600)--hd/3600
	local md = math.fmod(hd,3600)--hd%3600
	local m =  math.modf(md/60)--md/60
	local s = math.fmod(md,60)--md%60

	local dayText = GetS(3118)
	local time = ""
	if day > 0 then
		time = day..dayText
	end

	if h > 9 then
		time = time..h..":"
	elseif h > 0 then
		time = time.."0"..h..":"
	else
		time = time.."00:"
	end
	if m > 9 then
		time = time..m..":"
	elseif m > 0 then
		time = time.."0"..m..":"
	else
		time = time.."00:"
	end
	if s > 9 then
		time = time..s
	elseif m > 0 then
		time = time.."0"..s
	else
		time = time.."00"
	end
	local text = GetS(30100,time)
	return text
end

--点击切换页签按钮
function ShopAdvertCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end

--切换页签
function ShopAdvertCtrl:ChangeTab(tabType)
    local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	self.view:HidePage(self.define.tabType.welfareShop)
    --self.view:HidePage(self.define.tabType.welfareLottery)
    
	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
    self.view:UpdateTab(tabType)
    
    	--打开选中的子页
	if tabType ~= self.define.tabType.none then
		if not tabOpenList[tabType] then
			--子页没有打开过 
			self.view:ShowPage(tabType)
			self.model:AddTabToOpenList(tabType)
		else
            --子页已经被打开过
            self.view:ShowPage(tabType)
		end 

        --
		--statisticsInGameToStr(42040, -1, get_userset_lang(), tabType) --add upload
	end 

	local lotteryCtrl = GetInst("UIManager"):GetCtrl("ShopAdvertLottery")
	if tabType == self.define.tabType.welfareLottery then
		GetInst("UIManager"):Open("ShopAdvertLottery")
		
		if lotteryCtrl then
			lotteryCtrl:Open()
			local curDay = tonumber(os.date("%Y%m%d",os.time()))
			local count = tonumber(getkv("lottery_tab_redtag")) or curDay
			setkv("lottery_tab_redtag", count+1)
			self:RefreshLotteryRedTag()
		end
	else
		if lotteryCtrl then
			lotteryCtrl:Close()
		end
	end

end
