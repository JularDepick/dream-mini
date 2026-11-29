--声明
local ShopSkinLibCtrl = Class("ShopSkinLibCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopSkinLibCtrl:Create(param)
	return ClassList["ShopSkinLibCtrl"].new(param)
end

--初始化
function ShopSkinLibCtrl:Init(param)
	--界面常量定义
	--页签类型
	self.define.tabType = 
	{
		none = 0,
		skinLib = 1,
		ownedSkinLib = 2,
	}
	--页签
	self.define.tabs = 
	{
		{index = 1,nameID = 8016,nColor = {191,228,227},cColor ={76,76,76}},
		{index = 2,nameID = 8008,nColor = {191,228,227},cColor ={76,76,76}},
	}
	--列表定义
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
		sortBase1 = 10000,
		sortBase2 = 100,
		listType = 
		{
			--装扮库页签 全部展示
			all = 1,
			--装扮库页签 只展示未购买
			unOwned = 2,
			--已拥有页签 全部展示
			owned = 3,
		}
	}
	--角色视图定义
	self.define.actorView = 
	{
		cameraWidthFov = 30,
		cameraLookAt = {0,220,-1200,0,128,0},
		actorPosition = {0,0,-320},
		actorScale = 1.9,
		actorScale1 = 1.6,
	}
	--日换算
  	self.define.dayTimeBase = 86400
  	--使用按钮
  	self.define.useBtn = 
  	{
  		cancel = 3018,
  		use = 186,
  	}
end

--启动
function ShopSkinLibCtrl:Start()
	self.view:UpdateBtnARFactory(not SdkManager:isCollapsableDevice());
end

--刷新
function ShopSkinLibCtrl:Refresh()
	--组织列表数据
	self.model:OrganizeSkinListData()
	self:CheckFreeBag()
	--切换到指定页签
	local incomingParam = self.model:GetIncomingParam()
	local tabType = self.model:GetCurTabType()
	if incomingParam and incomingParam.tabType then
		tabType = incomingParam.tabType 
	end 
	self:ChangeTab(tabType)
end

--重置
function ShopSkinLibCtrl:Reset()
	
end 

--清理页面缓存
function ShopSkinLibCtrl:ClearCache()
	self.model:ClearTabOpenList()
	self.model:SetCurTabType(self.define.tabType.skinLib)
	self.model:SetIsShowAll(true)
	self.model:SetCurSkinIndex(0,0)
	self.view:ClearAllActor()
end

--显示
function ShopSkinLibCtrl:Show()
    --组织列表数据
    self.model:OrganizeSkinListData()

	self.view:AttachAllActor()
	local lastTabType = self.model:GetCurTabType()
	if lastTabType ~= self.define.tabType.none then
		self.model:SetCurTabType(self.define.tabType.none)
		self:ChangeTab(lastTabType)
	end
end

--隐藏
function ShopSkinLibCtrl:Hide()
	self.view:DetachAllActor()
end

--切换页签
function ShopSkinLibCtrl:ChangeTab(tabType)
	local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		self.view:HidePage(curTabType)
	end 
	self.view:HidePage(self.define.tabType.skinLib)
	self.view:HidePage(self.define.tabType.ownedSkinLib)
	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
	self.view:UpdateTab(tabType)
	--打开选中的子页
	if tabType ~= self.define.tabType.none then
		if tabType == self.define.tabType.skinLib then 
			local isShowAll = self.model:GetIsShowAll()
			if isShowAll then 
				self.model:SetListType(self.define.skinListView.listType.all)
			else
				self.model:SetListType(self.define.skinListView.listType.unOwned)
			end 
		elseif tabType == self.define.tabType.ownedSkinLib then 
			self.model:SetListType(self.define.skinListView.listType.owned)
		end 
		self.view:UpdateSkinListView()
		if not tabOpenList[tabType] then
			--子页没有打开过 
			self.view:InitPage(tabType)
			self.view:ShowPage(tabType)
			self.model:AddTabToOpenList(tabType)
		else
			--子页已经被打开过
			self.view:ShowPage(tabType)
		end
		--已拥有如果是空的显示提示文字
		if tabType == 2 then
			local cellCount = self:GetSkinCellCount()
			if cellCount > 0 then
				self.view:ShowNullPage(false)
			else
				self.view:ShowNullPage(true)
			end
		end
	end
end

--点击切换页签按钮
function ShopSkinLibCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end

--点击切换未购买/全部按钮
function ShopSkinLibCtrl:SwitchBtnClicked()
	local isShowAll = not self.model:GetIsShowAll()
	self.model:SetIsShowAll(isShowAll)
	if isShowAll then 
		self.model:SetListType(self.define.skinListView.listType.all)
	else
		self.model:SetListType(self.define.skinListView.listType.unOwned)
	end 
	self.view:UpdateSkinListView()
	self.view:UpdateSwitchBtn(isShowAll)
	self.view:UpdateSkinLib(isShowAll)
end

--皮肤刷新
function ShopSkinLibCtrl:UpdateSkinCell(index)
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	local pointNum = self.model:GetMiniPoint()
	local pointSkinCfg = GetInst("ShopConfig"):GetPointSkinCfg()
	return self.view:UpdateSkinCell(index,skinListData,pointSkinCfg,pointNum)
end

--获取皮肤总个数
function ShopSkinLibCtrl:GetSkinCellCount()
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	return #skinListData
end

--获取皮肤大小
function ShopSkinLibCtrl:GetSkinCellSize(index)
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	local def = self.define.skinListView
	local index = index + 1 

	local width = self.view:GetSkinListView():GetRealWidth2()
	local offset_x = math.floor((width-def.width)/2)
	if type(skinListData[index]) ~= "table" then 
		--标题
		return offset_x+def.titleStartOffsetX,def.titleStartOffsetY,def.width,def.titleHeight
	else
		--皮肤
		return offset_x+def.itemStartOffsetX,def.itemStartOffsetY,def.width,def.itemHeight
	end 
end

--展示皮肤详情
function ShopSkinLibCtrl:DisplaySkin(cellIndex,itemIndex)
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	local skinDef = skinListData[cellIndex][itemIndex]
	GetInst("UIManager"):Open("ShopSkinDisplay",{skinId = skinDef.ID, tabType=2})

	return skinDef.ID
end

--使用皮肤
function ShopSkinLibCtrl:UseSkin(cellIndex,itemIndex)
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	local skinDef = skinListData[cellIndex][itemIndex]
	--设置当前皮肤索引
	self.model:SetCurSkinIndex(cellIndex,itemIndex)
	--通用使用皮肤的方法
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	local curUseSkinId = AccountManager:getRoleSkinModel()
	if curUseSkinId == skinDef.ID then 
		shopCtrl:UseSkin(1,{isUsed = true,skinDef = skinDef})
	else
		shopCtrl:UseSkin(1,{isUsed = false,skinDef = skinDef})
	end
end

--使用皮肤刷新界面
function ShopSkinLibCtrl:RefreshForUseSkin()
	local skinDisplayCtrl = GetInst("UIManager"):GetCtrl("ShopSkinDisplay","uiCtrlOpenList")
	if skinDisplayCtrl then
		GetInst("UIManager"):GetCtrl("ShopSkinDisplay"):RefreshForUseSkin()
	end 
	
	self.view:UpdateSkinListView(true)
	-- local shopCustomSkinLib = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
	-- if shopCustomSkinLib then 
	-- 	shopCustomSkinLib.view:UpdateSkinListView(true)
	-- end
end

--购买皮肤
function ShopSkinLibCtrl:BuySkin(cellIndex,itemIndex,isPointBuy)
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	local skinDef = skinListData[cellIndex][itemIndex]
	--设置当前皮肤索引
	self.model:SetCurSkinIndex(cellIndex,itemIndex)
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	-- 迷你点购买
	if isPointBuy then
		shopCtrl:PointBuySkin(skinDef.ID,44,1)
		return
	end
	--通用购买皮肤的方法
	shopCtrl:BuySkin(1,skinDef.ID,shopCtrl.define.buySkinType.forever,{tabType=2, uploadType=1})
end

--购买皮肤刷新界面
function ShopSkinLibCtrl:RefreshForBuySkin()
	local skinDisplayCtrl = GetInst("UIManager"):GetCtrl("ShopSkinDisplay","uiCtrlOpenList")
	if skinDisplayCtrl then
		GetInst("UIManager"):GetCtrl("ShopSkinDisplay"):RefreshForBuySkin()
		self.view:UpdateSkinListView(true)
	else
		local cellIndex,itemIndex = self.model:GetCurSkinIndex()

		local skinListView = self.view:GetSkinListView()
		local cell = skinListView:cellAtIndex(cellIndex - 1)

		local listType = self.model:GetListType()
		local skinListData = self.model:GetSkinListData(listType)
		local skinGroupDef = skinListData[cellIndex]
		
		self.view:UpdateSkinGroupItem(cell,skinGroupDef)

		self.model:OrganizeSkinListData()
	end 
end

--跳转皮肤的url
function ShopSkinLibCtrl:JumpSkinUrl(cellIndex,itemIndex)
	local listType = self.model:GetListType()
	local skinListData = self.model:GetSkinListData(listType)
	local skinDef = skinListData[cellIndex][itemIndex]
	if  ns_version.skinIDJumpUrlist and skinDef.ID ~= nil and ns_version.skinIDJumpUrlist[skinDef.ID] and ns_version.skinIDJumpUrlist[skinDef.ID].url then
		open_http_link(ns_version.skinIDJumpUrlist[skinDef.ID].url)
	end
end

--迷你星工厂按钮
function ShopSkinLibCtrl:ARFactoryBtnClicked()
	if not if_open_ar_factory() then
		ShowGameTips(GetS(100264))
		return
	end

 	local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
 	shopCtrl:ChangeTab(shopCtrl.define.tabType.customSkinLib)
 	local customSkinLibCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
 	customSkinLibCtrl:ARFactoryBtnClicked()
 	statisticsGameEventNew(50010, 1)
end

function ShopSkinLibCtrl:CheckFreeBag()
	local config = ns_ma.skin_freegift
	if config then
		local task_id = config.id
		if ns_ma.reward_list[task_id] and ns_ma.reward_list[task_id].stat == 1 then
			self.view.freeBagBtnRedTag:Show()
			self.view.freeBagBtn:Show()
		else
			self.view.freeBagBtn:Hide()
		end
		if ns_ma.reward_list[task_id] then 
			if ns_ma.reward_list[task_id].hide and ns_ma.reward_list[task_id].hide == 4 then
				self.view.freeBagBtn:Hide()
			end
			if ns_ma.reward_list[task_id].stat == 2 then
				self.view.freeBagBtn:Hide()
			end
		end
	else
		self.view.freeBagBtn:Hide()
	end
end

function ShopSkinLibCtrl:OnFreeBagClicked()
	local task_id = ns_ma.skin_freegift.id
	if ns_ma.reward_list[task_id] and ns_ma.reward_list[task_id].stat == 2 then
		ShowGameTips(GetS(3029))
		return
	end
	ns_ma.func.requestAward(ns_ma.skin_freegift.id )
	--将这个任务设置为已经领取
	if ns_ma.reward_list[task_id] and ns_ma.reward_list[task_id].stat then
		ns_ma.reward_list[task_id].stat = 2;  --已经领取
	end
	self.view.freeBagBtn:Hide()
end