--声明
local ShopCustomSkinLibCtrl = Class("ShopCustomSkinLibCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopCustomSkinLibCtrl:Create(param)
	return ClassList["ShopCustomSkinLibCtrl"].new(param)
end

--初始化
function ShopCustomSkinLibCtrl:Init(param)
	--界面常量定义
	--页签类型
	self.define.tabType = 
	{
		none = 0,
		customSkinLib = 1,
		ownedCustomSkinLib = 2,
	}
	--页签
	self.define.tabs = 
	{
		{index = 1,nameID = 9175,nColor = {191,228,227},cColor ={76,76,76}},
		{index = 2,nameID = 8008,nColor = {191,228,227},cColor ={76,76,76}},
	}
	--角色视图参数
	self.define.actorView = 
	{	
		cameraWidthFov = 30,
		cameraLookAt = {0,220,-1200,0,128,0},
		actorPosition = {0,25,-320},
		actorScale = 1.5,
		actorPosition2 = {0,-10,-320},
		actorScale2 = 1.6,
		actorId = 4000,
		actorAnimType = 3,
		actorBodyType = 3,
		actorDefaultSkin =
		{
			{partId = 2,partType = 1},
			{partId = 3,partType = 4},
			{partId = 4,partType = 6},
		},
		actorRotateAngle = -25,
		actorAnimId = 100100,
		actorComparePos1 = 170,
		actorComparePos2 = 410,
		actorComparePos3 = 30,
		actorCompareAngle = 360,
	}
	--服装
	self.define.dress = 
	{
		--部件类型
		partTypes = 
		{
			{index = 1,  partType = 10,nameID = 9277,icon = "icon_custom_all.png"},	--综合
			{index = 2,  partType = 11,nameID = 1051,icon = "icon_custom_record.png"},	--历史
			{index = 3,  partType = 1, nameID = 9235,icon = "icon_custom_head.png"},	--头
			{index = 4,  partType = 2, nameID = 9236,icon = "icon_custom_Expression"},	--表情
			{index = 5,  partType = 3, nameID = 9237,icon = "icon_custom_mask.png"},	--面饰
			{index = 6,  partType = 4, nameID = 9238,icon = "icon_custom_cloth.png"},	--上衣
			{index = 7,  partType = 5, nameID = 9278,icon = "icon_custom_hands.png"},	--手套
			{index = 8,  partType = 6, nameID = 9239,icon = "icon_custom_pants.png"},	--裤子	
			{index = 9,  partType = 7, nameID = 9240,icon = "icon_custom_shoes.png"},	--鞋子
			{index = 10, partType = 8, nameID = 9241,icon = "icon_custom_back.png"},	--背饰
			{index = 11, partType = 9, nameID = 9279,icon = "icon_custom_foot.png"},	--脚印
		},
		--部件动画
		partAnims = {100401,nil,nil,100402,100403,100404,nil,100405,nil},
		offsetX = -15,
		offsetY = 12,
		tabHeight = 68,
	}
	--部件
	self.define.skinPartTypeNum = 11
	self.define.skinPartType = 
	{
		none = 0,
		head = 1,
		face = 2,
		mask = 3,
		coat = 4,
		glove = 5,
		pants = 6,
		shoes = 7,
		back = 8,
		footprint = 9,
	}
	--迷你星工厂
	self.define.arFactory = 
	{
		breakRuleTips1 = 10579,
		breakRuleTips2 = 10580,
		inGameTips = 20226,
		fullSeatTips = 20235,
		statisticsId = 50000,
	}
	--愿望单为空提示
	self.define.wishListEmptyTips = 9280
	--部件列表
	self.define.partListView = 
	{
		width = 450,
		height = 543,
		cellCountOfRow = 3,
		startOffsetX = 5,
		offsetX = 147,
		offsetY = 10,
		cellWidth = 132,
		cellHeight = 180,
	}
	--部件
	self.define.part = 
	{
		iconPath = "ui/roleicons/avatar_icon1000_%s.png",
		defaultIconPath = "ui/roleicons/sdjm_bd07_no.png",
		sortBase1 = 1000000,
		sortBase2 = 10000,
		sortBase3 = 100,
		sortBase4 = 1,
	}
	--皮肤列表
	self.define.skinListView = 
	{
		width = 1100,
		height = 600,
		titleHeight = 46,
		itemHeight = 300,
		cellCountOfRow = 5,
		titleStartOffsetX = 0,
		titleStartOffsetY = 0,
		itemStartOffsetX = 15,
		itemStartOffsetY = 10,
		offsetX = 147,
		offsetY = 10,
	}
	--排序类型
	self.define.sortType = 
	{
		default = 1,
		time = 2,
		priceDrop = 3,
		priceRise = 4,
		maleFirst = 5,
		famaleFirst = 6,
	}
	--排序文字
	self.define.sortText = 
	{
		[1] = GetS(30031),
		[2] = GetS(30032),
		[3] = GetS(30033),
		[4] = GetS(30034),
		[5] = GetS(30035),
		[6] = GetS(30036),
	}
	--日换算
	self.define.dayTimeBase = 86400
	--剩余天数
	self.define.leftDayTips = 9009
	--特惠
	self.define.specialPriceTips = 950
	--热卖
	self.define.hotSaleTips = 9285
	--限时出售
	self.define.limitSaleTips = 21727
	--限时购买
	self.define.limitBuyTips = 21816
	--活动获得
	self.define.activityGetTips = 21729
	--使用按钮
	self.define.useBtn = 
	{
		cancel = 3018,
		tryOn = 9283,
	}
	--部件消耗资源
	self.define.costType = 
	{
		none = 0,
		prop_exCoin = 1,
		coin = 2,
		prop = 3,
		bean = 4,
		prop_exBean = 5,
	}
	--坑位解锁消耗资源
	self.define.seatCostType =
	{
		none = 0,
		bean = 1,
		coin = 2,
	}
	--消耗资源图标
	self.define.costIconId = 
	{
		none = 0,
		bean = 10000,
		coin = 10002,
	}
	--消耗资源标题
	self.define.costTitleId = 
	{
		none = 0,
		bean = 372,
		coin = 74,
		unlock = 9229,
		empty = 20239,
	}
	--坑位
	self.define.seat = 
	{
		seatType = 
		{
			none = 0,
			normal = 1,
			ar = 2,
		},
		titleId = {9246,20232},
		tipsId = 20488,
		groupSeatMaxNum = 5,
		deleteFail = 773,
		messageBoxType = 5,
		messageBoxTips = 9176, 
		unlockTips = 9184,
		lackCoin = 453,
		lackCoin2 = 456,
		lackBean = 4775,
		unlockSuccess = 4773,
		unlockConfirm = 3802,
	}
	--使用按钮
  	self.define.useBtn2 = 
  	{
  		cancel = 3018,
  		use = 186,
  	}
  	--保存按钮
  	self.define.saveBtn = 
  	{
  		unOwnedTips1 = 21728,
  		unOwnedTips2 = 21730,
  		save = 9178,
  		seatFull = 9183,
  		sure = 9187,
  		defaultScale = 1.0,
  		defaultName = 9255,
  		statisticsId = 20001,
  		saveFail = 3941,
  	}
  	--赠送按钮
  	self.define.friendGiftBtn = {
  		unGiftTips1 = 30177,
  		unGiftTips2 = 30177,
  		unGiftTips3 = 30172,
  		isEmpty = 30171,

  		DefPart = {
  			[1] = 2,
  			[4] = 3,
  			[6] = 4,
  		}
  	}

  	--搜索TAB
  	self.define.searchPartType = 12
  	--加入愿望单提示
  	self.define.wishListFullTips = 9272
  	self.define.wishListExist = 9281
	self.define.wishListAdded = 9282
	--AR贴图片审核状态
	self.define.ARPicCheckState = 
	{
		passAudit = 1;--通过审核
		waitUpload= 2;--等待上传
		inAudit   = 3;--审核中
		violation = 4;--违规
	}
	--AR每日上传次数限制
	self.define.ARUploadLimit = _G.ns_version.custom_skin_upload_oneday or 5
	--减少开销
    self.define.ShopServiceInst = GetInst("ShopService")
end

--启动
function ShopCustomSkinLibCtrl:Start()
	self.view:UpdateBtnARFactory(not SdkManager:isCollapsableDevice());

	--内部使用的工具按钮
	--[[
	if ClientMgr and ClientMgr:getApiId() == 999 then
		getglobal("ShopCustomSkinLibTestTool"):Show();
	else
		getglobal("ShopCustomSkinLibTestTool"):Hide();
	end
	]]
end

--刷新
function ShopCustomSkinLibCtrl:Refresh()
	--首次清理AR图片
	if EnableShopCustomSkinLibClearARPic then
		self:ClearARPicture()
		EnableShopCustomSkinLibClearARPic =false
	end
	--组织部件列表数据
	self.model:OrganizeSkinPartDefs()
	--初始化角色
	self.model:InitTryOnSkinParts()
	self.view:InitActor()
	--设置排序规则显示
	local curPartSortType = self.model:GetCurPartSortType()
	self.view:SetSortText(curPartSortType)
	--组织坑位信息
    self.model:OrganizeSkinSeatInfo()
    --切换到指定页签
	local incomingParam = self.model:GetIncomingParam()
	local tabType = self.model:GetCurTabType()
	if incomingParam and incomingParam.tabType then
		tabType = incomingParam.tabType 
	end 
    self:ChangeTab(tabType)
            
    --根据avatar特权卡信息，刷新界面
    self.view:UpdateByAvatarVIP()

	--是否显示加载中
    self:CheckIsLoading()
end

--重置
function ShopCustomSkinLibCtrl:Reset()
	
end 

--清理页面缓存
function ShopCustomSkinLibCtrl:ClearCache()
	self.model:ClearTabOpenList()
	self.model:SetCurTabType(self.define.tabType.customSkinLib)
	self.model:SetCurPartType(self.define.dress.partTypes[1].partType)
	self.model:SetCurPartIndex(0)
	self.model:SetCurPartSortType(self.define.sortType.default)
	self.model:SetCurSkinIndex(0,0)
	self.view:ClearAllActor()

	local footPrint = UIActorBodyManager:getPointBody(1,false)
	footPrint:stopEffectParticle(true)
end

--显示
function ShopCustomSkinLibCtrl:Show()
	self.view:AttachAllActor()
	self.view:UpdateSkinListView(true)
	self:CheckIsLoading()
end

--隐藏
function ShopCustomSkinLibCtrl:Hide()
	self.view:DetachAllActor()
end

--检查是否在下载中
function ShopCustomSkinLibCtrl:CheckIsLoading()
	local isFinish = self.define.ShopServiceInst:IsFinishDownLoadSkinPartRes()
	if isFinish then
		self.view:ShowLoading(false)
	else
		self.view:ShowLoading(true)
	end
end

--切换页签
function ShopCustomSkinLibCtrl:ChangeTab(tabType)
	local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	self.view:HidePage(self.define.tabType.customSkinLib)
	self.view:HidePage(self.define.tabType.ownedCustomSkinLib)
	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
	self.view:UpdateTab(tabType)
	--打开选中的子页
	if tabType ~= self.define.tabType.none then
		if not tabOpenList[tabType] then
			--子页没有打开过 
			self.view:InitPage(tabType)
			self.view:ShowPage(tabType)
			self.model:AddTabToOpenList(tabType)
			if tabType == self.define.tabType.customSkinLib then 
				self:ChangePartType(self.define.dress.partTypes[1].partType)
			elseif tabType == self.define.tabType.ownedCustomSkinLib then 

			end 
		else
            --子页已经被打开过
            self.view:UpdateByAvatarVIP()
            self.view:ShowPage(tabType)
		end 

		statisticsInGameToStr(42040, -1, get_userset_lang(), tabType) --add upload
	end 
end

--跳转历史页签
function ShopCustomSkinLibCtrl:JumpHistoryPartType(partIds)
	--跳转
	self:ChangeTab(self.define.tabType.customSkinLib)
	self:ChangePartType(self.define.dress.partTypes[2].partType)
	--添加角色部件
	self:ClearBtnClicked()
	local customSkinDef = GetInst("ShopDataManager"):GetSkinPartDefById(partIds)
	for i = 1,#customSkinDef do 
		self:TryOnSkinPart(customSkinDef[i])
	end
	--添加历史记录
	for i = 1,#partIds do 
		GetInst("ShopDataManager"):AddPartToHistory(partIds[i])
	end 
	self.model:GetPartHistory()
	local curPartType = self.model:GetCurPartType()
	if curPartType == self.define.dress.partTypes[2].partType then
		self.view:UpdatePartListView(false)
	end
end

--点击切换页签按钮
function ShopCustomSkinLibCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end


--方便大数据查看vartar组装情况的小功能
function ShopCustomSkinLibCtrl:TestTool()
	getglobal("ShopCustomSkinTool"):Show();
end

--点击迷你星工厂按钮
function ShopCustomSkinLibCtrl:ARFactoryBtnClicked()
	if not if_open_ar_factory() then
		ShowGameTips(GetS(100264))
		return
	end

	--违规
	if ns_data.IsGameFunctionProhibited("u",self.define.arFactory.breakRuleTips1,self.define.arFactory.breakRuleTips2) then 
		return 
	end

	--在游戏内
	if ClientCurGame and ClientCurGame:isInGame() then
		ShowGameTips(GetS(self.define.arFactory.inGameTips))
		return
	end
	
	--统计
	statisticsGameEvent(self.define.arFactory.statisticsId,"%lls","SkinARCameraBtn")
	statisticsGameEvent(self.define.arFactory.statisticsId,"%lls","StartARCameraBtn")

	--打开页面
	GetInst("UIManager"):Open("ShopARFactory",{entryType = 1})
	statisticsGameEventNew(50010, 2)
end

--切换部件类型页签
function ShopCustomSkinLibCtrl:ChangePartType(partType)
	--设置当前选中页签
	self.model:SetCurPartType(partType)
	--更新页签显示状态
	local index = self:PartTypeToTypeIndex(partType)
	self.view:UpdatePartTypeTab(index)
	--将排序状态还原到默认排序
	local sortType = self.define.sortType.default
	self.model:SetCurPartSortType(sortType)
	self.model:SortSkinPartDefs(sortType)
	self.view:SetSortText(sortType)
	--刷新列表
	self.view:UpdatePartListView()
	--搜索不到显示提示文字
	local cellCount = self:GetPartCellCount()
	if cellCount > 0 or (index and index == 2) then
		self.view:ShowNullTip(false)
	else
		self.view:ShowNullTip(true)
	end

	statisticsInGameToStr(42050, -1, get_userset_lang(), partType) --add upload
end

--点击部件类型页签
function ShopCustomSkinLibCtrl:PartTypeBtnClicked()
	local index = this:GetClientID()
	local partType = self:PartTypeIndexToType(index)
	local curPartType = self.model:GetCurPartType()
	if partType ~= curPartType then 
		self:ChangePartType(partType)
	end
end

--部件类型索引转换为部件类型
function ShopCustomSkinLibCtrl:PartTypeIndexToType(index)
	local partTypesDef = self.define.dress.partTypes 
	return partTypesDef[index].partType
end

--部件类型转换为部件类型索引
function ShopCustomSkinLibCtrl:PartTypeToTypeIndex(partType)
	local partTypesDef = self.define.dress.partTypes 
	for i = 1,#partTypesDef do 
		local aPartTypeDef = partTypesDef[i]
		if aPartTypeDef.partType == partType then 
			return aPartTypeDef.index
		end 
	end 
end

--点击随机穿戴按钮
function ShopCustomSkinLibCtrl:RandomBtnClicked()
	--清理穿戴
	self:ClearBtnClicked()

	local randomSkins = GetInst("ShopConfig"):GetRandomSkins()
	local randomIndex = math.random(1,#randomSkins)
	local itemSkin = randomSkins[randomIndex]
	--添加角色部件
	local customSkinDef = GetInst("ShopDataManager"):GetSkinPartDefById(itemSkin.id)
	for i = 1,#customSkinDef do 
		self:TryOnSkinPart(customSkinDef[i],true)
	end 
	--播放穿戴动作
	local animId = self.define.dress.partAnims[4]
	self.view:GetActor():stopAllAnim()
	self.view:GetActor():playAnimBySeqId(animId)
	self.view:GetActor():playAnimBySeqId(self.define.actorView.actorAnimId)
	--添加历史记录
	for i = 1,#itemSkin.id do 
		GetInst("ShopDataManager"):AddPartToHistory(itemSkin.id[i])
	end 
	self.model:GetPartHistory()
	local curPartType = self.model:GetCurPartType()
	if curPartType == self.define.dress.partTypes[2].partType then
		self.view:UpdatePartListView(false)
	end

	statisticsInGameToStr(42036, -1, get_userset_lang()) --add upload
end

--穿戴部件
function ShopCustomSkinLibCtrl:TryOnSkinPart(partDef,ingoreAnim)
	--保存穿戴数据
	local shieldIndexs = self.model:SetTryOnSkinPart(true,partDef.Part,partDef.ModelID)
	for i = 1,#shieldIndexs do
		local curPartIndex = shieldIndexs[i]
		local partListView = self.view:GetPartListView()
		local curPartCell = partListView:cellAtIndex(curPartIndex - 1)

		local curPartType = self.model:GetCurPartType()
		local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		if curPartCell then
			self.view:UpdatePartCellUI(curPartIndex,skinPartTypeDefs,tryOnSkinParts,curPartCell)
		end 
	end 
	--穿戴
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(2,{id = partDef.ModelID,body = self.view:GetActor(),actorView = self.view:GetActorView(),isUse = true})
	if not ingoreAnim then
		--播放穿戴动作
		local animId = self.define.dress.partAnims[partDef.Part]
		if animId then 
			self.view:GetActor():stopAllAnim()
			self.view:GetActor():playAnimBySeqId(animId)
			self.view:GetActor():playAnimBySeqId(self.define.actorView.actorAnimId)
		end 
	end 
	--检测部件缩放
	self:CheckSkinPartScale()
end

--脱下部件
function ShopCustomSkinLibCtrl:TakeOffSkinPart(partDef)
	--保存穿戴数据
	self.model:SetTryOnSkinPart(false,partDef.Part,partDef.ModelID)
	--脱下
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(2,{type = partDef.Part,body = self.view:GetActor(),isUse = false})
	--检测部件缩放
	self:CheckSkinPartScale()
end

--根据索引获取部件配置
function ShopCustomSkinLibCtrl:GetPartDefByIndex(index)
	local curPartType = self.model:GetCurPartType()
	local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
	local partDef = nil;

	if skinPartTypeDefs then
		partDef = skinPartTypeDefs[index];
	end

	return partDef;
end

--点击清理穿戴按钮	
function ShopCustomSkinLibCtrl:ClearBtnClicked()
	--保存穿戴数据
	self.model:SetTryOnSkinPart(false,nil,nil)
	--清理穿戴
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(2,{isAll = true,body = self.view:GetActor(),isUse = false})
	--检测部件缩放
	self:CheckSkinPartScale()
end

--检测部件缩放
function ShopCustomSkinLibCtrl:CheckSkinPartScale()
	local tryOnSkinParts = self.model:GetTryOnSkinParts()
	local scaleRatio = 1.0
	for k,v in pairs(tryOnSkinParts) do 
		if v.Resize and tonumber(v.Resize) > 0 and tonumber(v.Resize) < scaleRatio then 
			scaleRatio = v.Resize
		end 
	end 
	self.view:GetActor():setScale(self.define.actorView.actorScale * scaleRatio)
end 

--点击保存穿戴按钮
function ShopCustomSkinLibCtrl:SaveBtnClicked()
	local tryOnSkinParts = self.model:GetTryOnSkinParts()
	--没有穿戴任何部件，给穿戴上默认部件
	local isEmpty = true 
	for k,v in pairs(tryOnSkinParts) do 
		isEmpty = false 
		break 
	end 
	if isEmpty then 
		self.model:InitTryOnSkinParts()
	end 
	--定制皮肤部件是否限制保存
	local timeLimit = false 
	local activityLimit = false 
	local isOwnedAll = true
	for k,v in pairs(tryOnSkinParts) do 
		local limitState = GetInst("ShopDataManager"):GetSkinPartLimitSaveState(v.ModelID)
		if limitState == GetInst("ShopDataManager").define.skinPartLimitSaleTag and
			v.ownedTime ~= -1 and
			not(v.ownedTime > 0 and v.ownedTime > AccountManager:getSvrTime())then
			timeLimit = true 
		elseif limitState == GetInst("ShopDataManager").define.skinPartActivityGetTag and (v.ownedTime == 0 or
		    GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(v.ModelID) ~= 0) then 
			activityLimit = true 
		end 
		if not GetInst("ShopDataManager"):IsBasePart(v.ModelID) then
			if v.ownedTime == 0 then
				isOwnedAll = false 
			else
				if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(v.ModelID) ~= 0 then 
					isOwnedAll = false 
				end 
			end 
		end 
	end 
	if timeLimit then 
		ShowGameTips(GetS(self.define.saveBtn.unOwnedTips1))
	end 
	if activityLimit then 
		ShowGameTips(GetS(self.define.saveBtn.unOwnedTips2))
	end 
	
	if not timeLimit and not activityLimit then
		--没有限制保存
		local useNum,openNum,maxNum = GetInst("ShopDataManager"):GetSkinSeatNum(1)
		if useNum >= openNum then
			--坑位不足
			local callback = function(btnName) 
				if btnName == "right" then
					self:ChangeTab(self.define.tabType.ownedCustomSkinLib)
				end 
			end
			StoreMsgBox(6,GetS(self.define.saveBtn.seatFull),GetS(self.define.saveBtn.save),-4,-1,0,0,callback)
		else
			if isOwnedAll then
				--部件已经全部拥有，直接保存
				local callback = function(btnName)
					if btnName == "right" then
						self:SaveSkin()
					end
				end 
				MessageBox(24,GetS(self.define.saveBtn.sure),callback)
			else
				--尚有未拥有的部件，显示保存界面
				GetInst("UIManager"):Open("ShopCustomSkinSave",{entryType = 1,tryOnSkinParts = tryOnSkinParts})
			end
		end
	end 
end

--点击愿望单按钮
function ShopCustomSkinLibCtrl:WishListBtnClicked()
	local wishList = GetInst("ShopDataManager"):GetWishList()
	if wishList and #wishList > 0 then
		GetInst("UIManager"):Open("ShopWishList")
	else
		ShowGameTips(GetS(self.define.wishListEmptyTips))
	end 
end

--角色旋转
function ShopCustomSkinLibCtrl:RotateBtnMouseDown()
	self.rotateAngle = self.view:GetActorView():getRotateAngle()
end

function ShopCustomSkinLibCtrl:RotateBtnMouseMove()
	local actorView = self.view:GetActorView()
	local actorViewDef = self.define.actorView
	local posX = actorView:getActorPosX()
	local posY = actorView:getActorPosY()
	if arg1 > posX - actorViewDef.actorComparePos1 and arg1 < posX + actorViewDef.actorComparePos1 
	and arg2 > posY - actorViewDef.actorComparePos2 and arg2 < posY + actorViewDef.actorComparePos3 then
		local angle = arg1 - arg3
		if angle > actorViewDef.actorCompareAngle then
			angle = angle - actorViewDef.actorCompareAngle
		end
		if angle < -actorViewDef.actorCompareAngle then
			angle = angle + actorViewDef.actorCompareAngle
		end
		angle = angle + self.rotateAngle
		actorView:setRotateAngle(angle)
	end
end

--点击部件排序按钮
function ShopCustomSkinLibCtrl:PartSortBtnClicked()
	local sortType = self.model:GetCurPartSortType()
	self.view:ShowPartSortTypePanel(sortType)
end

--点击部件排序类型按钮
function ShopCustomSkinLibCtrl:PartSortTypeBtnClicked()
	local sortType = this:GetClientID()
	local curSortType = self.model:GetCurPartSortType()
	if sortType ~= curSortType then 
		--设置当前排序类型
		self.model:SetCurPartSortType(sortType)
		--排序
		self.model:SortSkinPartDefs(sortType)
		--刷新滑动列表
		self.view:UpdatePartListView()
		--隐藏排序类型面板
		self.view:ShowPartSortTypePanel(sortType)
		--设置排序规则显示
		local curPartSortType = self.model:GetCurPartSortType()
		self.view:SetSortText(curPartSortType)
	else
		--隐藏排序类型面板
		self.view:ShowPartSortTypePanel()
	end 

	statisticsInGameToStr(42022, -1, get_userset_lang(), sortType) --add upload
end

--点击部件搜索按钮
function ShopCustomSkinLibCtrl:PartSearchBtnClicked()
	local isShow = self.view:GetSearchPanelIsShow()
	if not isShow then
		self.view:ShowSearchPanel()
	else
		self:PartSearch()
	end 
end

--点击取消部件搜索按钮
function ShopCustomSkinLibCtrl:PartSearchCancelBtnClicked()
	self.view:HideSearchPanel()
	self:ChangePartType(self.define.dress.partTypes[1].partType)
end

--搜索部件输入框失去焦点
function ShopCustomSkinLibCtrl:PartSearchFocusLost()
	if ClientMgr:isMobile() then
		self:PartSearch()
	end
end

--搜索部件输入框点击回车
function ShopCustomSkinLibCtrl:PartSearchEnterPressed()
	UIFrameMgr:setCurEditBox(nil)
	self:PartSearch()
end

--搜索部件
function ShopCustomSkinLibCtrl:PartSearch()
	--保存搜索关键词
	local keyText = self.view:GetSearchKeyText()
	self.model:SetSearchKey(keyText)
	--切换到搜索页签
	local curPartType = self.define.searchPartType
	self:ChangePartType(curPartType)

	statisticsInGameToStr(42020, -1, get_userset_lang()) --add upload
end

--部件刷新
function ShopCustomSkinLibCtrl:UpdatePartCell(index)
	--刷新部件
	local curPartType = self.model:GetCurPartType()
	local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
	local tryOnSkinParts = self.model:GetTryOnSkinParts()
	return self.view:UpdatePartCell(index,skinPartTypeDefs,tryOnSkinParts)
end

--获取部件总个数
function ShopCustomSkinLibCtrl:GetPartCellCount()
	local curPartType = self.model:GetCurPartType()
	local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
	return #skinPartTypeDefs
end

--获取部件大小
function ShopCustomSkinLibCtrl:GetPartCellSize(index)
	local def = self.define.partListView
	local cellIndex = math.mod(index,def.cellCountOfRow)
	--自适应格子布局
	def.width = self.view:GetPartListView():GetRealWidth2()
	def.offsetX = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX = math.modf((def.width+def.offsetX-def.cellWidth-(def.offsetX * def.cellCountOfRow))/2)

	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end

--根据部件索引使用部件
function ShopCustomSkinLibCtrl:UseSkinPart(partIndex)
	local skinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
	local wishListCtrl = GetInst("UIManager"):GetCtrl("ShopWishList","uiCtrlOpenList")
	if not skinSaveCtrl and not wishListCtrl then
		self.model:SetCurPartIndex(partIndex)
		local curPartType = self.model:GetCurPartType()
		local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
		local skinPartDef = skinPartTypeDefs[partIndex]
		if skinPartDef then
			local isTryOn = true 
			local tryOnSkinParts = self.model:GetTryOnSkinParts()
			for k,v in pairs(tryOnSkinParts) do 
				if v.Part == skinPartDef.Part and v.ModelID == skinPartDef.ModelID then 
					isTryOn = false 
					break 
				end 
			end 
            if isTryOn then
				self:TryOnSkinPart(skinPartDef)
			else
				self:TakeOffSkinPart(skinPartDef)
			end 
		end
	end 
end

--使用部件刷新界面
function ShopCustomSkinLibCtrl:RefreshForUseSkin(param)
	local editCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit","uiCtrlOpenList")
	if editCtrl then 
		editCtrl:RefreshForUseSkin()
	else
		local curTabType = self.model:GetCurTabType()
		if curTabType == self.define.tabType.customSkinLib then
			--刷新部件
			local curPartIndex = self.model:GetCurPartIndex()
			if curPartIndex ~= 0 then
				local partListView = self.view:GetPartListView()
				self.view:UpdatePartListView(true)
				local curPartCell = partListView:cellAtIndex(curPartIndex - 1)

				local curPartType = self.model:GetCurPartType()
				local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
				local tryOnSkinParts = self.model:GetTryOnSkinParts()
				self.view:UpdatePartCellUI(curPartIndex,skinPartTypeDefs,tryOnSkinParts,curPartCell)

				--添加部件到历史记录
				if curPartType ~= self.define.dress.partTypes[2].partType then
					GetInst("ShopDataManager"):AddPartToHistory(skinPartTypeDefs[curPartIndex].ModelID)
					self.model:GetPartHistory()
				end
				self.model:SetCurPartIndex(0) 
			else
				self.view:UpdatePartListView(true)
			end 
		elseif curTabType == self.define.tabType.ownedCustomSkinLib then
			--刷新皮肤
			if not param.isPart then
				self.model:OrganizeSkinSeatInfo()
				if param.seatId then 
					self.view:DelApplySkinDef(param.seatId)
				end 
				self.view:UpdateSkinListView(true)
				local shopSkinLib = GetInst("UIManager"):GetCtrl("ShopSkinLib")
				if shopSkinLib then 
					shopSkinLib.view:UpdateSkinListView(true)
				end 
			end 
		end 
	end 
end

--根据部件索引购买部件
function ShopCustomSkinLibCtrl:BuySkinPart(partIndex, parentIndex)
	local skinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
	if skinSaveCtrl then 
		--保存穿戴界面已被打开
		skinSaveCtrl:BuySkinPart(partIndex - 1, parentIndex)
	end 
	local wishListCtrl = GetInst("UIManager"):GetCtrl("ShopWishList","uiCtrlOpenList")
	if wishListCtrl then 
		--愿望单界面已被打开
		wishListCtrl:BuySkinPart(partIndex - 1)
	end 
	if not skinSaveCtrl and not wishListCtrl then
		self.model:SetCurPartIndex(partIndex)
		local curPartType = self.model:GetCurPartType()
		local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
		local skinPartDef = skinPartTypeDefs[partIndex]
		if skinPartDef then
			local shopCtrl = self.model:GetIncomingParam().shopCtrl
			shopCtrl:BuySkin(2,{skinPartDef.ModelID})
		end
	end 
end

--购买部件刷新界面
function ShopCustomSkinLibCtrl:RefreshForBuySkin() 
	local skinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
	local wishListCtrl = GetInst("UIManager"):GetCtrl("ShopWishList","uiCtrlOpenList") 
	if skinSaveCtrl then 
		--刷新保存皮肤界面
		skinSaveCtrl:RefreshForBuySkin()
	end 
	if wishListCtrl then 
		--刷新愿望单界面
		wishListCtrl:RefreshForBuySkin()
	end 
	if not skinSaveCtrl and not wishListCtrl then 
		self:RefreshForUseSkin()
	else
		self.view:UpdatePartListView(true)
	end 
end

--根据部件索引删除部件
function ShopCustomSkinLibCtrl:DeleteSkinPart(partIndex, parentIndex)
	local skinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
	if skinSaveCtrl then 
		--保存穿戴界面已被打开
		local function callback(partDef,count)
			if count == 0 then 
				if GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit","uiCtrlOpenList") then 
					GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit"):TakeOffSkinPart(partDef)
					GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit"):SaveBtnClicked()
				else
					self:TakeOffSkinPart(partDef)
					self:SaveBtnClicked()
				end 
			else
				if GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit","uiCtrlOpenList") then 
					GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit"):TakeOffSkinPart(partDef)
				else
					self:TakeOffSkinPart(partDef)
				end 
			end 
		end 
		skinSaveCtrl:DeleteSkinPart(partIndex - 1, parentIndex, callback)
	end 
	local wishListCtrl = GetInst("UIManager"):GetCtrl("ShopWishList","uiCtrlOpenList")
	if wishListCtrl then 
		--愿望单界面已被打开
		wishListCtrl:DeleteSkinPart(partIndex - 1)
	end 
end

--加入愿望单刷新界面
function ShopCustomSkinLibCtrl:RefreshForAddWishList(param)
	local maxNum = GetInst("ShopDataManager"):GetWishListMaxNum()
	local curNum = GetInst("ShopDataManager"):GetWishListCurNum()
	local addNum = #param.partIds
	if addNum > maxNum - curNum then
		ShowGameTips(GetS(self.define.wishListFullTips))
	else
		local partIds = param.partIds 
		local isExist = false
		for i = 1, #partIds do
			local partId = partIds[i]
			if not GetInst("ShopDataManager"):GetIsPartInWishList(partId) then
				GetInst("ShopDataManager"):AddPartToWishList(partId)
				ShowGameTips(GetS(self.define.wishListAdded))
			else
				isExist = true 
			end
		end
		if isExist then
			ShowGameTips(GetS(self.define.wishListExist))
		end 
	end 
end

--皮肤刷新
function ShopCustomSkinLibCtrl:UpdateSkinCell(index)
	local skinSeatInfo = self.model:GetSkinSeatInfo() 
	return self.view:UpdateSkinCell(index,skinSeatInfo)
end

--获取皮肤总个数
function ShopCustomSkinLibCtrl:GetSkinCellCount()
	local skinSeatInfo = self.model:GetSkinSeatInfo()
	return #skinSeatInfo
end

--获取皮肤大小
function ShopCustomSkinLibCtrl:GetSkinCellSize(index)
	local skinSeatInfo = self.model:GetSkinSeatInfo()
	local def = self.define.skinListView
	local index = index + 1 
	if type(skinSeatInfo[index]) == "number" then 
		--标题
		return def.titleStartOffsetX,def.titleStartOffsetY,def.width,def.titleHeight
	else
		--皮肤
		return def.itemStartOffsetX,def.itemStartOffsetY,def.width,def.itemHeight
	end 
end

--使用皮肤
function ShopCustomSkinLibCtrl:UseSkin(cellIndex,itemIndex,noTips)
	local skinSeatInfo = self.model:GetSkinSeatInfo()
	local aSkinSeatInfo = skinSeatInfo[cellIndex][itemIndex]
	-- 这里做一下状态判断，只有审核通过的皮肤才可以使用
	local seatType = GetInst("ShopDataManager"):GetSeatTypeById(aSkinSeatInfo.def.seatid)
	if seatType == self.define.seat.seatType.ar and aSkinSeatInfo.def.uploadState then
		local state = aSkinSeatInfo.def.uploadState
		if state == 1 then -- 审核通过
		elseif state == 2 then -- 违规
			ShowGameTips(GetS(20344),3)
			return
		-- else
		-- 	local uploadState = self.define.ShopServiceInst:GetARUploadState(aSkinSeatInfo.def.seatid)
		-- 	if uploadState then
		-- 		if tonumber(uploadState) == 1 then
		-- 			--可上传
		-- 			ShowGameTips(GetS(20342),3)
		-- 			return
		-- 		elseif tonumber(uploadState) == 2 then
		-- 			--已上传过
		-- 			ShowGameTips(GetS(20343),3)
		-- 			return
		-- 		end
		-- 	end
		end
	end
	--设置当前皮肤索引
	self.model:SetCurSkinIndex(cellIndex,itemIndex)
	--通用使用皮肤的方法
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:UseSkin(3,{skinSeatInfo = aSkinSeatInfo,noTips = noTips})
end

--删除皮肤
function ShopCustomSkinLibCtrl:DeleteSkin(cellIndex,itemIndex)
	local skinSeatInfo = self.model:GetSkinSeatInfo()
	local aSkinSeatInfo = skinSeatInfo[cellIndex][itemIndex]
	local seatId = aSkinSeatInfo.def.seatid

	local function arCustomSkinCheck()

	end 

	MessageBox(self.define.seat.messageBoxType,GetS(self.define.seat.messageBoxTips),function(btn)
		if btn == 'left' then 
			--判断是否删除的皮肤是正在使用的皮肤
			local isSameId = false 
			if AccountManager:avatar_seat_current() == seatId then 
				isSameId = true 
			end 
			if isSameId then 
				--取消使用皮肤
				self:UseSkin(cellIndex,itemIndex,true)
			end
			self.define.ShopServiceInst:UpARTextureInfo(AccountManager:getUin())
			local code = AccountManager:avatar_seat_reset(seatId)
			if code == ErrorCode.OK then
				--删除AR图片
				local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatId)
				if seatType == self.define.seat.seatType.ar and  aSkinSeatInfo and aSkinSeatInfo.def and aSkinSeatInfo.def.texture and aSkinSeatInfo.def.texture.Path then
					print("删除AR图片")
					local uin = AccountManager:getUin()
					local texInfo = self.define.ShopServiceInst:GetTextureInfo(uin, seatId);
					local texPath = aSkinSeatInfo.def.texture.Path;
					if texInfo and not string.find(texPath, "entity/player/player12") then
						--通知服务器删除
						self.define.ShopServiceInst:DeleteServerTex(AccountManager:getUin() , seatId)
					else
						self.define.ShopServiceInst:UpARTextureInfo(AccountManager:getUin())
						self.define.ShopServiceInst:DeleteServerTex(AccountManager:getUin() , seatId)
					end
					self:DeleteLocalTexture(texPath)
				end
				--清理坑位数据
				GetInst("ShopDataManager"):ClearSkinSeatInfo(seatId)
				--释放角色
				self.view:DelSkinDef(seatId)
				self.view:DelApplySkinDef(seatId)
				--重组列表数据
				self.model:OrganizeSkinSeatInfo()
				--刷新列表
				self.view:UpdateSkinListView(true)
				--删除本地记录状态
				if seatType == self.define.seat.seatType.ar then
					self.define.ShopServiceInst:SetARUploadState(seatId, nil)
				end
			else
				--删除失败
				ShowGameTips(GetS(self.define.seat.deleteFail))
			end
		end
	end)
end

--保存皮肤
function ShopCustomSkinLibCtrl:SaveSkin()
	local seatId = GetInst("ShopDataManager"):FindEmptySeatId(1)
	local code,seatInfo = AccountManager:avatar_seat_info(seatId)
	if code == ErrorCode.OK then
		--大小
		seatInfo.scale = self.define.saveBtn.defaultScale
		--名字
		seatInfo.name = GetS(self.define.saveBtn.defaultName)
		--ID
		seatInfo.seatid = seatId
		--补充默认部件
		-- self.model:FillTryOnSkinParts()
		--数据组织
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		local index = 0
		for k,v in pairs(tryOnSkinParts) do
			if v.Part > 0 and v.ModelID > 0 then
				index = index + 1
				local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(v.ModelID)
				if partDef then
					seatInfo.skin[v.Part] = {cfg = partDef,skin = partDef.serverData}
				end 
			end 
		end 
		--数据上报
        if seatInfo.skin then 
            for k, v in pairs(seatInfo.skin) do
                if next(v) then 
                    statisticsGameEvent(self.define.saveBtn.statisticsId,"%s",v.cfg.Part,"%s",v.cfg.ModelID)
                end 
            end 
        end 

		-- 42026
		local parts, color, style
		local skinEditCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit")
		if skinEditCtrl then 
			parts, color, style = skinEditCtrl:isPartsChanged()
		end 
		if parts then
			statisticsInGameToStr(42031, -1, get_userset_lang()) --add upload
		end

		if color then
			statisticsInGameToStr(42032, -1, get_userset_lang()) --add upload
		end

		if style then
			statisticsInGameToStr(42033, -1, get_userset_lang()) --add upload
		end

        --保存
		local saveCode = AccountManager:avatar_seat_save(seatId,seatInfo)
        if saveCode == ErrorCode.OK then
            -- 关闭保存装扮界面
            if getglobal("ShopCustomSkinSave"):IsShown() then
                GetInst("UIManager"):Close("ShopCustomSkinSave")
            end
			--清理
			self:ClearBtnClicked()
			--数据保存
			GetInst("ShopDataManager"):AddSkinSeatInfo(seatId,seatInfo)
			--重组列表数据
			self.model:OrganizeSkinSeatInfo()
			--切换TAB
			self:ChangeTab(self.define.tabType.ownedCustomSkinLib)
			--刷新列表
			self.view:UpdateSkinListView(true)
		else
			--保存失败
			ShowGameTips(GetS(self.define.saveBtn.saveFail))
		end
	else
		--保存失败
		ShowGameTips(GetS(self.define.saveBtn.saveFail))
	end
end

--展示皮肤
function ShopCustomSkinLibCtrl:DisplaySkin(cellIndex,itemIndex)
	local skinSeatInfo = self.model:GetSkinSeatInfo()
	local aSkinSeatInfo = skinSeatInfo[cellIndex][itemIndex]
	--进入定制编辑页面
	if aSkinSeatInfo.id then 
		-- 判断状态，违规皮肤不可以编辑
		if aSkinSeatInfo.def and aSkinSeatInfo.def.uploadState == 2 then
			ShowGameTips(GetS(20344),3)
			return
		end
		--编辑
		local seatType = GetInst("ShopDataManager"):GetSeatTypeById(aSkinSeatInfo.id)
		self:EditSkin(seatType,aSkinSeatInfo.id)
	elseif aSkinSeatInfo.isUnOpen then 
		--解锁
		self:UnlockSeat(aSkinSeatInfo.seatType,aSkinSeatInfo.unOpenIndex)
	elseif aSkinSeatInfo.isEmpty then 
		--新增
		local seatType = aSkinSeatInfo.seatType
		if seatType == self.define.seat.seatType.ar then
			-- if not ClientMgr:isPC() then
				local ShopARFactoryCtrl = GetInst("UIManager"):GetCtrl("ShopARFactory")
				if ShopARFactoryCtrl then
					ShopARFactoryCtrl:ImportAvatar()
				else
					GetInst("UIManager"):Open("ShopARFactory",{entryType = 1})
					GetInst("UIManager"):GetCtrl("ShopARFactory"):ImportAvatar()
				end
			-- else
			-- 	ShowGameTips(GetS(20312), 3)
			-- end
		else
			local seatId = GetInst("ShopDataManager"):FindEmptySeatId(seatType)
			self:EditSkin(seatType,seatId)
		end
	end
end

--编辑皮肤
function ShopCustomSkinLibCtrl:EditSkin(seatType,seatId)
	local function saveCallback()
		self:RefreshForDisplaySkin(seatId)
	end 
	GetInst("UIManager"):Open("ShopCustomSkinEdit",{editType = seatType,seatId = seatId,saveCallback = saveCallback})
end

--展示皮肤刷新界面
function ShopCustomSkinLibCtrl:RefreshForDisplaySkin(seatId)
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.ownedCustomSkinLib then
		self.model:OrganizeSkinSeatInfo()
		self.view:UpdateSkinListView(true)
	end
	self:RefreshForUseSkin({isPart = false,seatId = seatId})
end

--解锁坑位
function ShopCustomSkinLibCtrl:UnlockSeat(seatType,seatIndex)
	local seatCfg = GetInst("ShopDataManager"):GetSkinSeatCfg(seatType,seatIndex)
	local seatId = GetInst("ShopDataManager"):GetUnlockSeatIndex()
	if seatCfg and seatId then
		local iconId = 0
		local costDesc = ""
		local costNum = seatCfg.Num
		local costType = seatCfg.CostType
		local boxDesc = ""
		if costType == self.define.seatCostType.none then 
			costDesc = GetS(self.define.costTitleId.bean)
			iconId = self.define.costIconId.bean
		elseif costType == self.define.seatCostType.bean then 
			costDesc = GetS(self.define.costTitleId.bean)
			iconId = self.define.costIconId.bean
		elseif costType == self.define.seatCostType.coin then 
			costDesc = GetS(self.define.costTitleId.coin)
			iconId = self.define.costIconId.coin
		end 
		boxDesc = GetS(self.define.seat.unlockTips,costDesc,costNum,seatId)

		--尝试解锁
		local function tryUnlock(seatId)
			local code = AccountManager:avatar_seat_unlock(seatId)
			if code == ErrorCode.OK then 
				--解锁成功
				ShowGameTips(GetS(self.define.seat.unlockSuccess))
				--更新数据
				GetInst("ShopDataManager"):UnlockSeat(seatType,seatId)
				--更新显示数据
				self.model:OrganizeSkinSeatInfo()
				--刷新列表
				self.view:UpdateSkinListView(true)
			end 
			return code 
		end 

		--解锁二级弹窗回调
		local function callback(btnName,seatId)
			if btnName == "right" then 
				local code = tryUnlock(seatId)
				if code ~= ErrorCode.OK then 
					--解锁失败
					if costType == self.define.seatCostType.bean then 
						local state = CheckMiniBean(costNum)
						if state == 0 then 
							--迷你豆不足
							getglobal("BeanConvertFrame"):Show()
							ShowGameTips(GetS(self.define.seat.lackBean))
						elseif state == 2 then 
							--不处理
						else
							--重试
							tryUnlock(seatId)
						end 
					elseif costType == self.define.seatCostType.coin then 
						--迷你币不足
						local cost,buyNum = GetPayRealCost(-1)
						local desc = GetS(self.define.seat.lackCoin,cost,buyNum)
						local function UnlockLackCoinCallback(btnName,cost)
							GetInst("UIManager"):GetCtrl("Shop"):BuySkinLackCoinCallback(btnName,cost)
						end 
						StoreMsgBox(6,desc,GetS(self.define.seat.lackCoin2),-1,costNum,costNum,nil,UnlockLackCoinCallback,cost)
					end 
				end 	
			end 
		end 

		--解锁二级弹窗
		if costType == self.define.seatCostType.bean then
			iconId = nil;
		end
		if costType == self.define.seatCostType.bean then
			StoreMsgBox(11,boxDesc,GetS(self.define.seat.unlockConfirm),-4,costNum,costNum,iconId,callback,seatId)
		elseif costType == self.define.seatCostType.coin then
			StoreMsgBox(10,boxDesc,GetS(self.define.seat.unlockConfirm),-4,costNum,costNum,iconId,callback,seatId)
		end
	end 
end

--跳转到本界面
function ShopCustomSkinLibCtrl:JumpWithShare(seatInfo)
	if seatInfo and seatInfo.skin then
		--清理穿戴
		self:ClearBtnClicked()
		--添加角色部件
		for k,v in pairs(seatInfo.skin) do 
			local aPartId = v.cfg.ModelID
			local customSkinDef = GetInst("ShopDataManager"):GetSkinPartDefById(aPartId)
			self:TryOnSkinPart(customSkinDef)
			GetInst("ShopDataManager"):AddPartToHistory(aPartId)
		end 
	end 
end

--AR装扮上传
function ShopCustomSkinLibCtrl:ARUpload(cellIndex,itemIndex,item)
	--上传次数限制
	if self.define.ShopServiceInst:GetUpLoadArCount() >= self.define.ARUploadLimit then
		MessageBox(4, GetS(20469))
		return
	end
	local skinSeatInfo = self.model:GetSkinSeatInfo()
	local aSkinSeatInfo = skinSeatInfo[cellIndex][itemIndex]
	local seatId = aSkinSeatInfo.def.seatid
	local texturePath = aSkinSeatInfo.def.texture and aSkinSeatInfo.def.texture.Path and aSkinSeatInfo.def.texture.Path or ""

	MessageBox(5, GetS(20335), function(btn)
		if btn == 'left' then 	--确认
			--策划需求，点保存后立马显示审核中，不管有没有网络返回
			self.view:SetARPicCheckState(item, self.define.ARPicCheckState.inAudit)
			self:UploadTexturePic(texturePath, seatId)
		end
	end, nil,nil,nil,nil,nil,GetS(20468))
end
--上传AR贴图
function ShopCustomSkinLibCtrl:UploadTexturePic(path, seatID)
	print("UploadTex", path, seatID)
	if string.find(path, "entity/player/player12") then
		return;
	end

	if not gFunc_isFileExist(path) then
		return;
	end

	if asy_upload.photo then
		self.define.ShopServiceInst:SetUpLoadArCount(1, true)
		local code, ret = asy_upload:photo(path, "set_custom_skin", seatID);
		print("UploadTex2", code, ret)
		if code == 0 then
			--上传成功
			self.define.ShopServiceInst:SetARUploadState(seatID,"2")
			if ret["cc"] then
				self.define.ShopServiceInst:SetUpLoadArCount(ret["cc"])
			end
		else
			self.define.ShopServiceInst:SetUpLoadArCount(-1, true)
			ShowGameTips(GetS(3516))
		end
	end
end
--删除图片
function ShopCustomSkinLibCtrl:DeleteLocalTexture(clearList)
	if not clearList then return end
	if type(clearList) == "table" then
		for k, v in pairs(clearList) do
			local path = ClientMgr:getDataDir() .. "data/arcamera/" .. v .. ".png_";
			print("DeleteLocalTex", path)
			if gFunc_isStdioFileExist(path) then
				gFunc_deleteStdioFile(path);
			end
		end
	elseif type(clearList) == "string" then
		if not string.find(clearList, "/") then
			clearList = ClientMgr:getDataDir() .. "data/arcamera/" .. clearList .. ".png_";
		end

		if gFunc_isStdioFileExist(clearList) then
			gFunc_deleteStdioFile(clearList);
		end
	end
end
--清理ar 图片
function ShopCustomSkinLibCtrl:ClearARPicture()
	local arPicStat = getkv("ar_pic_use_stat");
	if not arPicStat then
		arPicStat = {};
	end

	local cameraFilePath = "data/arcamera";
	local fileNameTab = ClientMgr:getARBlpFileNameList(cameraFilePath);
	print("ClaerARPicture1", fileNameTab);
	local rgbColourTable = JSON:decode(fileNameTab);
	local fileNum = 0;
	for k, v in pairs(rgbColourTable) do
		if not arPicStat[v] then
			local tempTab = {};
			tempTab["useNum"] = 1;
			tempTab["addTime"] = os.time();
			arPicStat[v] = tempTab;
		end

		--[[过滤掉自己的]]
		if string.find(tostring(v), tostring(AccountManager:getUin())) then
			arPicStat[v] = nil;
		else
			fileNum = fileNum + 1;
		end
	end

	--[[清理无法识别文件]]
	print("ClaerARPicture2", arPicStat);
	local clearList = {};
	local arPicNum = 0;
	if fileNum > 30 then
		local useNumStList = {};
		local useList = {};
		for k, v in pairs(arPicStat) do
			local path = ClientMgr:getDataDir() .. "data/arcamera/" .. k .. ".png_";
			if not gFunc_isStdioFileExist(path) then
				v = nil;
				arPicStat[k] = nil;
			end

			if v and v.useNum then
				local useNum = v.useNum;
				arPicNum = arPicNum + 1;

				if not useNumStList[useNum] then
					useNumStList[useNum] = {};
					table.insert(useNumStList[useNum], k);
				else
					table.insert(useNumStList[useNum], k);
				end
			else
				v = nil;
			end
		end

		print("ClaerARPicture3", useNumStList);
		local clearList = {};
		local delNum = 0;
		for k, v in pairs(useNumStList) do
			for p, q in pairs(v) do
				print("ClaerARPicture5", q)
				print("ClaerARPicture6", arPicStat[q].addTime, os.time())
				if arPicStat[q] then
					--if tonumber(os.time()) - tonumber(arPicStat[q].addTime) > 24 * 60 * 60 then
					if tonumber(os.time()) - tonumber(arPicStat[q].addTime) > 60 then
						delNum = delNum + 1;
						table.insert(clearList, q)
					end
				end

				if delNum > 5 then
					break;
				end
			end

			if delNum > 5 then
				break;
			end
		end
		print("ClaerARPicture4", clearList);
		self:DeleteLocalTexture(clearList);
	end

	setkv("ar_pic_use_stat", arPicStat);
end

function ShopCustomSkinLibCtrl:FriendGiftBtnClicked()
	if not AccountSafetyCheck:ShowSafetyBindCheck() then
		ShowGameTipsWithoutFilter(GetS(30174))
		return
	end

	local tryOnSkinParts = self.model:GetTryOnSkinParts()

	local defPart = self.define.friendGiftBtn.DefPart
	local partModleList = {}
	print("ShopCustomSkinLibCtrl:FriendGiftBtnClicked0", tryOnSkinParts)
	--生成部件列表 清除默认部件
	for k, v in pairs(tryOnSkinParts) do
		if not defPart[k] or defPart[k] ~= v.ModelID then
			table.insert(partModleList, v.ModelID)
		end
	end

	print("ShopCustomSkinLibCtrl:FriendGiftBtnClicked0-1", partModleList)
	if not next(partModleList) then 
		ShowGameTips(GetS(self.define.friendGiftBtn.isEmpty))
		return
	end 
	--定制皮肤部件是否限制保存
	local timeLimit = false 
	local activityLimit = false 
	local notMiniCoin = false
	for k, v in pairs(partModleList) do 
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(v)
		local limitState = GetInst("ShopDataManager"):GetSkinPartLimitSaveState(partDef.ModelID)
		if limitState == GetInst("ShopDataManager").define.skinPartLimitSaleTag then 
			timeLimit = true 
		elseif limitState == GetInst("ShopDataManager").define.skinPartActivityGetTag then 
			activityLimit = true 
		end
		print("ShopCustomSkinLibCtrl:FriendGiftBtnClicked1", partDef.CostType, self.define.seatCostType.coin, partDef.ModelID)
		if partDef.CostType ~= self.define.seatCostType.coin then
			notMiniCoin = true
		end
	end 

	if timeLimit then 
		ShowGameTips(GetS(self.define.friendGiftBtn.unGiftTips1))
		return
	end 
	
	if activityLimit then 
		ShowGameTips(GetS(self.define.friendGiftBtn.unGiftTips2))
		return
	end 

	if notMiniCoin then
		ShowGameTips(GetS(self.define.friendGiftBtn.unGiftTips3))
		return
	end

	if not timeLimit and not activityLimit and not notMiniCoin then
		GetInst("UIManager"):Open("ShopFriendGift")
		local sfgCtrl = GetInst("UIManager"):GetCtrl("ShopFriendGift")
		sfgCtrl.model:SetGiftType(g_enum_comm.FriendGiftType.CUSTOM_SKIN)

		local data = { PartModleList = partModleList };
		sfgCtrl.model:SetGiftData(data)
		sfgCtrl.model:SetFrameType(sfgCtrl.define.FrameType.BESTOWAL)
		sfgCtrl:Refresh()
	end 
end

--道具解锁坑位刷新界面
function ShopCustomSkinLibCtrl:RefreshForUseItemUnlock()
	--更新显示数据
	self.model:OrganizeSkinSeatInfo()
	--刷新列表
	self.view:UpdateSkinListView(true)
end

-- 特权卡续费界面关闭按钮
function ShopCustomSkinLibCtrl:CloseAvatarRenewFrame()
    getglobal("ShopCustomSkinLibAvatarRenew"):Hide()
end

-- 续费特权按钮
function ShopCustomSkinLibCtrl:RenewAvatarVIP()
    local needNum = GetInst("ShopConfig"):GetAvatarVIPRenewCost()
    local hasNum = AccountManager:getAccountData():getMiniCoin()
    if hasNum >= needNum then
        ShowNoTransparentLoadLoop()
        local code = AccountManager:getAccountData():notifyServerBuyItemID(24601, 1)
        if code == ErrorCode.OK then
            ShowGameTips(GetS(30260), 3)

            --统计消耗迷你币
            local itemDef = DefMgr:getItemDef(24601)
            local name = "购买"..itemDef.Name
            StatisticsTools:expenseMiniCoin(name, 1, needNum)

            -- 刷新账号数据
            if AccountManager.data_update then
                if AccountManager:data_update() == 0 then
                    -- 刷新avatar特权卡信息
                    GetInst("ShopDataManager"):InitAvatarVIP()
                    -- 刷新定制页面
                    GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):Refresh()
                    getglobal("ShopCustomSkinLibAvatarRenew"):Hide()
                end
            end
        else
            ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
        end
        HideNoTransparentLoadLoop()
    else
        local callBack = function(btnName)
            if btnName == 'right' then
                --跳转到充值界面
                ShopJumpTabView(7)
            end
        end

        local lackNum = needNum - hasNum
        local text = GetS(3597, lackNum)
        StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum, nil, callBack)
    end
end

function ShopCustomSkinLibCtrl:ShowAvatarRenewFrame()
    getglobal("ShopCustomSkinLibAvatarRenew"):Show()
end

--内部用的展示功能
---------------------------------ShopCustomSkinTool-----------------------
--角色视图参数
local t_TestToolActorView = 
{	
	cameraWidthFov = 30,
	cameraLookAt = {0,220,-1200,0,128,0},
	actorPosition = {0,25,-320},
	actorScale = 1.5,
	actorPosition2 = {0,-10,-320},
	actorScale2 = 1.6,
	actorId = 4000,
	actorAnimType = 3,
	actorBodyType = 3,
	actorDefaultSkin =
	{
		{partId = 2,partType = 1},
		{partId = 3,partType = 4},
		{partId = 4,partType = 6},
	},
	actorRotateAngle = -25,
	actorAnimId = 100100,
	actorComparePos1 = 170,
	actorComparePos2 = 410,
	actorComparePos3 = 30,
	actorCompareAngle = 360,
}

--角色旋转
local ToolModelRotateAngle = 0;
function ShopCustomSkinLibCtrl:ToolRotateBtnMouseDown()
	ToolModelRotateAngle = getglobal("ShopCustomSkinToolActorPanelView"):getRotateAngle()
end

function ShopCustomSkinLibCtrl:ToolRotateBtnMouseMove()
	local actorView = getglobal("ShopCustomSkinToolActorPanelView");
	local actorViewDef = t_TestToolActorView
	local posX = actorView:getActorPosX()
	local posY = actorView:getActorPosY()
	if arg1 > posX - actorViewDef.actorComparePos1 and arg1 < posX + actorViewDef.actorComparePos1 
	and arg2 > posY - actorViewDef.actorComparePos2 and arg2 < posY + actorViewDef.actorComparePos3 then
		local angle = arg1 - arg3
		if angle > actorViewDef.actorCompareAngle then
			angle = angle - actorViewDef.actorCompareAngle
		end
		if angle < -actorViewDef.actorCompareAngle then
			angle = angle + actorViewDef.actorCompareAngle
		end
		angle = angle + ToolModelRotateAngle
		actorView:setRotateAngle(angle)
	end
end

function ShopCustomSkinLibCtrl:ToolOKBtnClicked()
	--部件类型
	t_skinPartType = 
	{
		none = 0,
		head = 1,
		face = 2,
		mask = 3,
		coat = 4,
		glove = 5,
		pants = 6,
		shoes = 7,
		back = 8,
		footprint = 9,
	}

	local view = getglobal("ShopCustomSkinToolActorPanelView");
	local body = view:getActorBody();
	if not body then
		return;
	end

	local partIds = {};
	for i=1, 9 do
		local edit = getglobal("ShopCustomSkinToolEdit"..i.."Edit");
		local id = tonumber(edit:GetText());
		if id then
			table.insert(partIds, id);
		end

		--先脱下需要之前的部件
		if i == t_skinPartType.face then 
			body:exchangePartFace(0,i,false)
		elseif i == t_skinPartType.footprint then 
			local footPrint = UIActorBodyManager:getPointBody(1,false)
			if footPrint then
				footPrint:stopEffectParticle(true)
			end
		else
			body:hideAvatarPartModel(i)
		end 
		--self:DelBodySkinPartId(body,i)
	end
	print("kekeke ToolOKBtnClicked partIds", partIds);
 
	--恢复成默认
	GetInst("AvatarBodyManager"):AddDefaultSkinPart(body)

	--穿上选择的
	for i=1, #(partIds) do
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partIds[i])
		if partDef then 
			local partType = partDef.Part 
			local partId = partDef.ModelID 
			local shieldTypes = loadstring("return " .. partDef.ShieldID)()

			--先脱下需要屏蔽的部件
			--for i = 1,self.define.skinPartTypeNum do 
			if shieldTypes and #shieldTypes > 0 then
				for j = 1,#shieldTypes do
					local aShieldType = shieldTypes[j]
					if aShieldType == self.define.skinPartType.face then 
						body:exchangePartFace(0,aShieldType,false)
					elseif aShieldType == self.define.skinPartType.footprint then 

					else
						body:hideAvatarPartModel(aShieldType)
					end 
					--self:DelBodySkinPartId(body,aShieldType)
				end 
			end 
			--nd  

			--添加部件
			if partType == self.define.skinPartType.face then 
				local isSuccess = body:exchangePartFace(partId,partType,true)
				if isSuccess then
				--	self:AddBodySkinPartId(body,partType,partId) 
				end 
			elseif partType == self.define.skinPartType.footprint then 
				local footPrint = UIActorBodyManager:getPointBody(1,false)
				if footPrint then
					footPrint:stopEffectParticle(true)
				end

				if view then 
					footPrint:playEffectParticle(3,partId,view,-70,20,-320)
				end 
				--self:AddBodySkinPartId(body,partType,partId) 
			else
				local isSuccess = body:addAvatarPartModel(partId,partType)
				--[[
				if isSuccess then
					self:AddBodySkinPartId(body,partType,partId) 
				end 
				]]
			end
		end
	end
end

function ShopCustomSkinLibCtrl:ToolClearBtnClicked()
	local view = getglobal("ShopCustomSkinToolActorPanelView");
	local body = view:getActorBody();
	if not body then
		return;
	end

	for i=1, 9 do
		local edit = getglobal("ShopCustomSkinToolEdit"..i.."Edit");
		edit:Clear();

		--先脱下需要之前的部件
		if i == t_skinPartType.face then 
			body:exchangePartFace(0,i,false)
		elseif i == t_skinPartType.footprint then 
			local footPrint = UIActorBodyManager:getPointBody(1,false)
			if footPrint then
				footPrint:stopEffectParticle(true)
			end
		else
			body:hideAvatarPartModel(i)
		end 
	end

	--恢复成默认
	GetInst("AvatarBodyManager"):AddDefaultSkinPart(body)
end

function ShopCustomSkinLibCtrl:ToolCloseBtnOnClick()
	getglobal("ShopCustomSkinTool"):Hide();
end

function ShopCustomSkinLibCtrl:ShopCustomSkinToolOnShow()
	ToolModelRotateAngle = 0;
	local t_editNameSIds = {9235,9236,9237,9238,9278,9239,9240,9241,9279}
	for i=1, #(t_editNameSIds) do
		local text = getglobal("ShopCustomSkinToolEdit"..i.."Text");
		text:SetText(GetS(t_editNameSIds[i]));
	end

	local actorView = getglobal("ShopCustomSkinToolActorPanelView");

	local actorViewDef = t_TestToolActorView;

	self.actor = UIActorBodyManager:getTestAvatarBody(actorViewDef.actorId,false)
	self.actor:setBodyType(actorViewDef.actorBodyType)
	self.actor:setScale(actorViewDef.actorScale)
	self.actor:addAnimModel(actorViewDef.actorAnimType)
	self.actor:playAnimBySeqId(actorViewDef.actorAnimId)
	self.actor:addAvatarPartModel(actorViewDef.actorDefaultSkin[1].partId,actorViewDef.actorDefaultSkin[1].partType)
	self.actor:addAvatarPartModel(actorViewDef.actorDefaultSkin[2].partId,actorViewDef.actorDefaultSkin[2].partType)
	self.actor:addAvatarPartModel(actorViewDef.actorDefaultSkin[3].partId,actorViewDef.actorDefaultSkin[3].partType)
	self.actor:attachUIModelView(actorView,0,false)

	actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
	actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
	actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
	actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
	actorView:setRotateAngle(actorViewDef.actorRotateAngle)
end

function ShopCustomSkinLibCtrl:ShopCustomSkinToolOnHide()
	local footPrint = UIActorBodyManager:getPointBody(1,false)
	if footPrint then
		footPrint:stopEffectParticle(true)
	end

	local view = getglobal("ShopCustomSkinToolActorPanelView");
	local actorbody = view:getActorBody();
	if actorbody then
		actorbody:detachUIModelView(view);
	end

	for i=1, 9 do
		local edit = getglobal("ShopCustomSkinToolEdit"..i.."Edit");
		edit:Clear();
	end
end
---------------------------------ShopCustomSkinTool end-----------------------