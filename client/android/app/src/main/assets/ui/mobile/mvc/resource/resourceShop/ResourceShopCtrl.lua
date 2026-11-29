--声明
local ResourceShopCtrl = Class("ResourceShopCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopCtrl:Create(param)
	return ClassList["ResourceShopCtrl"].new(param)
end

--初始化
function ResourceShopCtrl:Init(param)
	--标题
	self.define.title = GetS(16200)
	--种类名称
	self.define.kindName =
	{
		GetS(16203), 	--模型
		GetS(4058),		--插件包
	}
	--页签
	self.define.tabs = 
	{
		{
			index = 1,tag = "ResourceShopFirstPage",title = GetS(16201),xml = "ui/mobile/texture2/miniwork.xml", searchbar = "true",
			icon = "icon_home_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 1,
			childTabs = 
			{

			},
		},
		{
			index = 2,tag = "ResourceShopKind",title = GetS(16202),xml = "ui/mobile/texture2/shop.xml", searchbar = "true",
			icon = "icon_style",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 2,
			childTabs = 
			{
				{index = 1,title = self.define.kindName[1]},
				{index = 2,title = self.define.kindName[2]},
			},
		},
		{
			index = 3,tag = "ResourceShopSearch",title = GetS(16204),xml = "ui/mobile/texture2/miniwork.xml", searchbar = "true",
			icon = "icon_search_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 7,
			childTabs = 
			{
				
			},
		},
		{
			index = 4,tag = "ResourceShopTopic",title = GetS(16205),xml = "ui/mobile/texture2/miniwork.xml", searchbar = "true",
			icon = "icon_subject_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 8,
			childTabs = 
			{

			},
		},
		{
			index = 5,tag = "ResourceShopMine",title = GetS(16206),xml = "ui/mobile/texture2/miniwork.xml",
			icon = "icon_mine_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 9,
			childTabs = 
			{
				{index = 1,title = GetS(16207)},
				{index = 2,title = GetS(16208)},
				{index = 3,title = GetS(16209)},
			},
		},
	}
	self.define.tabType = 
	{
		none = 0,
		firstPage = 1,
		kind = 2,
		search = 3,
		topic = 4,
		mine = 5,
	}
	self.define.mineTabType = 
	{
		none = 0,
		sale = 1,
		buy = 2,
		collection = 3,
	}
	self.define.tabHeight = 64
	self.define.childTabHeight = 60
	--充值页签索引
	self.define.rechargeTabIndex = 7
	--帮助页面
	self.define.help = 
	{
		title = GetS(16311),
		content = GetS(16310),
		contentColor = {61,69,70},
		size = {890,370},
		line = 14,
		offsetY = 30,
	}
	--特殊商品ID 
	self.define.specialItemId = 
	{
		add = -1,
		unlock = -2
	}
	--商品标签
	self.define.goodsTagRankDef =
	{
		--精选
		selected = 2,
		--官方
		official = 4,
		--上面数字一定要有下面对应的table
		[2] = {textId = 3816, texUV = "label_information_share"},
		[4] = {textId = 6032, texUV = "label_information_green"},
	}
	--下载进度条长度
	self.define.downloadFgWidth = 168
	--下载中提示
	self.define.downloadingTips = 16224
	--下架标签ID
	self.define.hideTagId = 16268
	--审核中标签ID
	self.define.inReviewTagId = 16264
	--审核失败标签ID
	self.define.reviewFailedTagId = 16317
	--违规标签ID
	self.define.breakRuleTagId = 16266
	--重试ID
	self.define.reTryId = 16318
	--待修改ID
	self.define.beModifiedId = 9778
	--下载完成提示ID
	self.define.downloadFinishId = 16226
	--下载完成但是有部分商品下载失败提示ID
	self.define.downloadFinishFailedId = 16362
	--下架商品确认提示ID
	self.define.disableConfirmTipsId = 16271
	--删除商品确认提示ID
	self.define.deleteConfirmTipsId = 16272
	--gm命令
	self.define.gmCmd =
	{
		none = 0,
		setBlack = 1,
		cancelBlack = 2,
		setChosen = 3,
		cancelChosen = 4,
		copySkuid = 5,
	}
	--不能收藏自己出售的商品提示
	self.define.collectSelfItemTipsId = 16365
	--待更新ID
	self.define.toBeUpdatedId = 33201

	if not ResourceCenterPluginPackageSwitch() then
		--屏蔽插件包
		self.define.tabs[self.define.tabType.kind].childTabs[SkuType.plugin] = nil
	end
	self.RefreshFlag = false;
end

--启动
function ResourceShopCtrl:Start()
	--初始化
	ResourceInit()
	--设置标题
	self.view:SetTitleText(self.define.title)
	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("ResourceShopCloseBtn",function () self:CloseBtnClicked() end)
	--注册帮助按钮事件
	UITemplateBaseFuncMgr:registerFunc("ResourceShopHelpBtn", function () self:HelpBtnClicked() end)
	--初始化左边的页签
	self.view:InitTabList()
	--注册监听事件
	self:Register()

	--搜索栏, 下拉列表初始化
	local callbackItemClick = function(index)
		GetInst("CommSearchToolbarCtrl"):DropListItemOnClick(index);
	end

	local param = {
		callbackItemClick = callbackItemClick,
		DropBtnUI = "ResourceShopSearchBarTypeSelect",
		list = {
			GetS(16234),	--搜作者
			GetS(16235),	--搜商品id
		},
	};
	GetInst("CommDropDownListCtrl"):Register(param);
end

--刷新
function ResourceShopCtrl:Refresh()
	self.RefreshFlag = true;
	--显示前往资源中心按钮
	self.view:ShowGoCenterBtn(isFromLobby)
	--资源中心总库初始化
	ResourceCenterInitResLib()
	--设置迷你币和迷你豆数量
	self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	self.view:SetMiniBeanText(AccountManager:getAccountData():getMiniBean())
	self:ChangeTab(self.define.tabType.firstPage)
	--设置Gm命令按钮是否显示
	self.view:SetGMBtnView()
end

--重置
function ResourceShopCtrl:Reset()
	self.model:SetIncomingParam(nil)
end 

--注册监听事件
function ResourceShopCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
	self:RegisterEvent("GIE_MINIBEAN_CHANGE")
end

--处理事件监听
function ResourceShopCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if arg1 == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	elseif arg1 == "GIE_MINIBEAN_CHANGE" then
		self.view:ShowMiniBeanAnim()
		self.view:SetMiniBeanText(AccountManager:getAccountData():getMiniBean())
	end 
end

--点击关闭按钮
function ResourceShopCtrl:CloseBtnClicked()
	--隐藏所有打开过的子页
	local tabOpenList = self.model:GetTabOpenList()
	for k,v in pairs(tabOpenList) do 
		local tabTag = self.define.tabs[k].tag
		GetInst("UIManager"):Hide(tabTag)
		--部分界面需要隐藏回调
		local tabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
		if tabCtrl and tabCtrl.Hide then 
			tabCtrl:Hide()
		end 
	end 
	--清理缓存
	self:ClearCache()
	local isFromLobby = self.model:GetIncomingParam() and self.model:GetIncomingParam().isFromLobby
	if isFromLobby == ResourceCenterOpenFrom.FromLobby then
		RefreshMiniLobbyExRoleView() --mark by hfb for new minilobby
	end
	--隐藏本界面
	GetInst("UIManager"):Close(self.define.uiName)
end

--清理缓存
function ResourceShopCtrl:ClearCache()
	self.model:ClearTabOpenList()
	self.model:SetTabIndex(self.define.tabType.none)
end

--点击迷你币按钮
function ResourceShopCtrl:MiniCoinBtnClicked()
	ShopJumpTabView(self.define.rechargeTabIndex,5)
end

--点击迷你豆按钮
function ResourceShopCtrl:MiniBeanBtnClicked()
	getglobal("BeanConvertFrame"):Show()
end

--点击切换页签按钮
function ResourceShopCtrl:TabBtnClicked(tabIndex)
	local tabIndex = tabIndex or this:GetClientID()
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= tabIndex then
		self:ChangeTab(tabIndex)
	end
end

--切换页签
function ResourceShopCtrl:ChangeTab(tabIndex,childTabIndex)
	--默认打开第一个子页签
	local isFromLobby = self.model:GetIncomingParam() and self.model:GetIncomingParam().isFromLobby
	local childTabIndex = self.model:GetChildTabIndex(tabIndex)
	if childTabIndex == nil then
		if tabIndex == self.define.tabType.mine and  isFromLobby == ResourceCenterOpenFrom.FromLobby then
			childTabIndex = 2;
		else
			childTabIndex = 1;			
		end
	end
	--更新页签列表显示状态
	self.view:UpdateTabList(tabIndex,childTabIndex)

	--搜索栏显示、隐藏
	self.view:ShowSearchBar(tabIndex);
	
	--隐藏之前的子页
	local tabOpenList = self.model:GetTabOpenList()
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabIndex].tag
		GetInst("UIManager"):Hide(curTabTag)
		--隐藏回调
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.Hide then 
			curTabCtrl:Hide()
		end 
	end 
	--设置当前选中页签
	self.model:SetTabIndex(tabIndex)
	--打开选中的子页
	if tabIndex ~= self.define.tabType.none then
		local tabTag = self.define.tabs[tabIndex].tag
		if not tabOpenList[tabIndex] then
			--子页没有打开过 
			GetInst("UIManager"):Open(tabTag)
			self.model:AddTabToOpenList(tabIndex)
		else
			--子页已经被打开过
			GetInst("UIManager"):Show(tabTag)
			--部分界面需要显示回调
			local tabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
			if tabCtrl and tabCtrl.Show then 
				tabCtrl:Show()
			end 
		end 
	end 
	--切换子页签
	self:ChangeChildTab(childTabIndex)
end

--点击切换子页签按钮
function ResourceShopCtrl:ChildTabBtnClicked(childTabIndex)
	local childTabIndex = childTabIndex or this:GetClientID()
	self.model:SetChildTabIndex(childTabIndex)
	self:ChangeChildTab(childTabIndex)
end

--切换子页签
function ResourceShopCtrl:ChangeChildTab(childTabIndex)
	local curTabIndex = self.model:GetTabIndex()
	self.view:UpdateTabList(curTabIndex,childTabIndex)
	if curTabIndex ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabIndex].tag
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.ChangeTab then 
			if curTabIndex == self.define.tabType.kind then
				local bRefresh = (self.RefreshFlag and curTabIndex == self.define.tabType.kind);
				curTabCtrl:SetRefreshFlag(bRefresh);
				self.RefreshFlag = false;
			end
			curTabCtrl:ChangeTab(childTabIndex)
		end 
	end

	--各个页面曝光埋点
	self:ShowViewStatistics()
end

--点击刷新按钮
function ResourceShopCtrl:RefreshBtnOnClick()
	--回调对应的页面的处理函数, 每个页面点击刷新按钮做的事情不一样
	local curTabIndex = self.model:GetTabIndex();
	local tabs = self.define.tabs[curTabIndex];
	local curTabCtrl = GetInst("UIManager"):GetCtrl(tabs.tag);

	--每个页面自己实现刷新函数'RefreshBtnOnClick'
	if curTabCtrl.RefreshBtnOnClick then
		curTabCtrl:RefreshBtnOnClick();
	else
		print("don`t have callback function:");
	end
end

--广告位展示图点击
function ResourceShopCtrl:ADFrameClicked()
	
end

--点击前往资源中心按钮
function ResourceShopCtrl:GoCenterBtnClicked()
	self:CloseBtnClicked()
	local openfrom = GetInst("ResourceDataManager"):GetIsFromLobby();
	if  openfrom == ResourceCenterOpenFrom.FromLobby then
		statisticsGameEventNew(1112, 1);
	elseif openfrom == ResourceCenterOpenFrom.FromArchive then
		statisticsGameEventNew(1112, 2);
	elseif openfrom == ResourceCenterOpenFrom.FromMap then
		statisticsGameEventNew(1112, 3);
	end
	GetInst("UIManager"):Open("ResourceCenter",{UpdateView=true})
end

--点击帮助按钮
function ResourceShopCtrl:HelpBtnClicked()
	self.view:OpenHelpView()
end

--点击关闭帮助按钮
function ResourceShopCtrl:HelpCloseBtnClicked()
	self.view:CloseHelpView()
end

--打开创建商品界面
function ResourceShopCtrl:OpenCreateGoodsView()
	self.view:OpenCreateGoodsView()
end

--点击创建商品界面按钮
function ResourceShopCtrl:CreateGoodsCloseBtnClicked()
	self.view:CloseCreateGoodsView()
end

--创建商品确定按钮
function ResourceShopCtrl:CreateGoodsOkBtnClicked()
	local param = {showType=1, createType=SkuType.model}
	GetInst("UIManager"):Open("ResourceShopItemDetail", param)
	self:CreateGoodsCloseBtnClicked()
end

--创建模型商品按钮
function ResourceShopCtrl:CreateGoodsModelBtnClicked()

end

--刷新资源商品
--param.id 资源商品ID
--param.list 资源商品的复用列表，如果不是复用列表，不用传
--param.index 资源商品在复用列表中的索引（C++索引），如果不是复用列表，不用传
function ResourceShopCtrl:RefreshItem(item,param)
	if item and param then
		if param.id ~= self.define.specialItemId.add and param.id ~= self.define.specialItemId.unlock then 
			local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
			local itemInfo = skuInfoCache[param.id]
			param.itemInfo = itemInfo
		end 
		self.view:UpdateItem(item,param)
	end 
end

--点击资源商品
function ResourceShopCtrl:ItemBtnClicked()
	local itemIndex = this:GetClientID() + 1
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabIndex].tag
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabIndex == self.define.tabType.topic then
			curTabCtrl.view:GetDetailListView():setSlidingY(false)
		end
		if curTabCtrl and curTabCtrl.GetItemParam then 
			--根据商品索引获取商品的参数信息
			local param = curTabCtrl:GetItemParam(itemIndex)
			if param then 
				if param.id == self.define.specialItemId.add then 
					--添加
					if self:IsAccountTimeEnough() and self:IsAccountRealNameIdentifyed() then
						--创建商品
						if ResourceCenterPluginPackageSwitch() then
							--插件包开关，显示选择商品类型界面
							GetInst("UIManager"):Open("ResourceShopKindSelect")
						else
							--添加模型商品
							curTabCtrl:AddItem()
						end
					end 
				elseif param.id == self.define.specialItemId.unlock then 
					--解锁
					curTabCtrl:UnlockItem()
				else
					--查看(通用处理)
					self:LookUpItem(this,param.id)
				end 
			end 
		end 
	end 
end

--当前迷你号创建是否满7天
function ResourceShopCtrl:IsAccountTimeEnough()
	local isEnough = false
	if check_apiid_ver_conditions(ns_version.upload_limit) then 
		local createAccountDayLimit = ns_version.upload_limit.acc_create_day
		local createAccountTimeLimit = tonumber(createAccountDayLimit) * 60 * 60 * 24
		local createAccountTime = CSMgr:getAccountCreateTime()
		local passTime = AccountManager:getSvrTime() - createAccountTime
		if passTime < createAccountTimeLimit then 
			ShowGameTips(GetS(16321))
			isEnough = false 
		else
			isEnough = true 
		end 
	end  
	return isEnough
end

--当前迷你号是否已实名认证
function ResourceShopCtrl:IsAccountRealNameIdentifyed()
	if if_open_cmupload_autonymcheck() then
		local state = AccountSafetyCheck:MiniAutonymCheckState()
	    if state then 
	    	return true
	    else
	    	MessageBoxFrame2:Open(3,GetS(100251),GetS(16322),function(btn)
	    		if btn == "left" then
	    			getglobal("RealNameAuthFrame"):Show()
	        	end
	    	end)
	   		return false
	    end
	else
		return true 
	end 
end

--查看资源商品
function ResourceShopCtrl:LookUpItem(item,itemId)
	--处理GM命令
    if self:HandleGmResourceShopCommands(itemId) then
        return
    end
	local param = {}
	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
	local itemInfo = skuInfoCache[itemId]
	param.itemInfo = itemInfo
	param.showType = 2
	param.createType = SkuType.model
	if itemInfo and itemInfo.type then
		param.createType = itemInfo.type
	end
	local function callback()
		self:RefreshItem(item,{id = itemId})
		local curTabIndex = self.model:GetTabIndex()
		if curTabIndex == self.define.tabType.topic then
			local ctrl = self:GetCurCtrl()
			ctrl.view:GetDetailListView():setSlidingY(true)
		end
		if curTabIndex == self.define.tabType.mine then 
			local ctrl = self:GetCurCtrl()
			ctrl:UpdateCurPageView(true)
		end 
	end 
	param.callback = callback
	GetInst("UIManager"):Open("ResourceShopItemDetail",param)
end

--点击查看资源商品按钮
function ResourceShopCtrl:ItemLookUpBtnClicked()
	local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID() + 1
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabIndex].tag
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.GetItemParam then 
			--根据商品索引获取商品的参数信息
			local param = curTabCtrl:GetItemParam(itemIndex)
			if param then 
				--查看(通用处理)
				self:LookUpItem(this:GetParentFrame():GetParentFrame(),param.id)
			end 
		end 
	end 
end

--点击删除资源商品按钮
function ResourceShopCtrl:ItemDeleteBtnClicked(itemId,callback)
	local btnDelete = this 
	MessageBox(5,GetS(self.define.deleteConfirmTipsId),function(btn)
        if btn == "left" then
            local item = nil
			local itemIndex = 0
			if itemId == nil then 
				item = btnDelete:GetParentFrame():GetParentFrame()
				itemIndex = item:GetClientID() + 1
				itemId = self:GetItemIdByIndex(itemIndex)
			end 
			local function rsp()
				if callback then 
					callback()
				end 
				for i = 1,#self.define.tabs do 
					local aTabTag = self.define.tabs[i].tag 
					if aTabTag then 
						local ctrl = GetInst("UIManager"):GetCtrl(aTabTag)
						if ctrl and ctrl.DeleteItem then
							ctrl:DeleteItem(itemId)
						end
					end 
				end
				--拉取已上传物品列表
				GetInst("ResourceService"):reqPullUploadedResList(true)
			end
			GetInst("ResourceService"):ReqDelSku(itemId,rsp)
        end
    end)
end

--点击重新上架资源商品按钮
function ResourceShopCtrl:ItemReEnableSaleBtnClicked(itemId,callback)
	local stateDef = GetInst("ResourceDataManager").define.itemState
	self:ItemChangeState(stateDef.onSale,this,itemId,callback)
end

--点击重试上架资源商品按钮
function ResourceShopCtrl:ItemReTryBtnClicked(itemId,callback)
	local item = nil
	local itemIndex = 0
	if itemId == nil then 
		item = this:GetParentFrame():GetParentFrame()
		itemIndex = item:GetClientID() + 1
		itemId = self:GetItemIdByIndex(itemIndex)
	end 
	local function rsp()
		if callback then 
			callback()
		end 
		for i = 1,#self.define.tabs do 
			local aTabTag = self.define.tabs[i].tag 
			if aTabTag then 
				local ctrl = GetInst("UIManager"):GetCtrl(aTabTag)
				if ctrl and ctrl.GetListItemBySkuId then
					local item = ctrl:GetListItemBySkuId(itemId)
					if item then 
						self:RefreshItem(item,{id = itemId})
					end 
				end
			end 
		end 
	end 
	GetInst("ResourceService"):ReqReUploadSku(itemId,rsp)
end

--点击重试上架按钮
function ResourceShopCtrl:ItemReTryUploadBtnClicked(itemId,callback)
	local item = nil
	local itemIndex = 0
	if itemId == nil then
		item = this:GetParentFrame():GetParentFrame()
		itemIndex = item:GetClientID() + 1
		itemId = self:GetItemIdByIndex(itemIndex)
	end
	local function rsp()
		if callback then
			callback()
		end
		for i = 1,#self.define.tabs do
			local aTabTag = self.define.tabs[i].tag
			if aTabTag then
				local ctrl = GetInst("UIManager"):GetCtrl(aTabTag)
				if ctrl and ctrl.GetListItemBySkuId then
					local item = ctrl:GetListItemBySkuId(itemId)
					if item then
						self:RefreshItem(item,{id = itemId})
					end
				end
			end
		end
	end
	GetInst("ResourceService"):ReqRetryUploadSku(itemId,rsp)
end

--是否是免费商品
function ResourceShopCtrl:IsFreeGoods(skuId)
    local selectCostTypeDef = GetInst("ResourceDataManager").define.selectCostType
    local skuInfo = GetInst("ResourceService"):GetSkuInfo(skuId)
    if skuInfo and skuInfo.fee_type and skuInfo.fee_type ~= selectCostTypeDef.free then
        return false
    end
    return true
end

--点击更新上架资源商品按钮
function ResourceShopCtrl:ItemUpdateSaleBtnClicked(itemId,callback)
	if itemId == nil then
		local item = this:GetParentFrame():GetParentFrame()
		local itemIndex = item:GetClientID() + 1
		itemId = self:GetItemIdByIndex(itemIndex)
	end

	local function callback()
		local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopMine")
		if ctrl and ctrl.RefreshBtnClick then
			ctrl:RefreshBtnClick("", nil, true)
		end
	end
	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
	local itemInfo = skuInfoCache[itemId]
	local detailData = itemInfo.list_detail[1]
	if detailData and detailData.uuid then
		GetInst("ResourceService"):UpdatePluginPackageShopItemResource(detailData.uuid, callback)
	end
end

--点击更新资源商品按钮
function ResourceShopCtrl:ItemUpdateBtnClicked(itemId,callback)
	self.downloadItemId = itemId
	self.downloadCallback = callback
	self.needUpdateState = true
	if itemId == nil then
		self.downloadItem = this:GetParentFrame():GetParentFrame()
	else
		self.downloadItem = nil
	end

	if if_open_cmdownload_autonymcheck() and not IsUserOuterChecker(AccountManager:getUin()) and self:IsFreeGoods(itemId or self:GetItemIdByIndex(self.downloadItem:GetClientID() + 1)) then
		local itemName = ""
		if self.downloadItemId then
			itemName = GetInst("ResourceService"):GetSkuInfo(self.downloadItemId).name
		else
			local item = this:GetParentFrame():GetParentFrame()
			local itemIndex = item:GetClientID() + 1
			local itemId = self:GetItemIdByIndex(itemIndex)
			itemName = GetInst("ResourceService"):GetSkuInfo(itemId).name
		end
		self.view:ShowItemDownloadView(true,itemName)
	else
		self:ConfirmDownloadBtnClicked()
	end
end

--点击下载资源商品按钮
function ResourceShopCtrl:ItemDownloadBtnClicked(itemId,callback)
	self.downloadItemId = itemId 
	self.downloadCallback = callback
	self.needUpdateState = false
	if itemId == nil then 
		self.downloadItem = this:GetParentFrame():GetParentFrame()
	else
		self.downloadItem = nil 
	end

	if if_open_cmdownload_autonymcheck() and not IsUserOuterChecker(AccountManager:getUin()) and self:IsFreeGoods(itemId or self:GetItemIdByIndex(self.downloadItem:GetClientID() + 1)) then
		local itemName = ""
		if self.downloadItemId then 
			itemName = GetInst("ResourceService"):GetSkuInfo(self.downloadItemId).name
		else
			local item = this:GetParentFrame():GetParentFrame()
			local itemIndex = item:GetClientID() + 1
			local itemId = self:GetItemIdByIndex(itemIndex)
			itemName = GetInst("ResourceService"):GetSkuInfo(itemId).name
		end 
		self.view:ShowItemDownloadView(true,itemName)
	else 
		self:ConfirmDownloadBtnClicked()
	end 
end

--点击确认下载资源商品按钮
function ResourceShopCtrl:ConfirmDownloadBtnClicked()
	local itemId = self.downloadItemId
	local callback = self.downloadCallback

	if itemId == nil then 
		local itemIndex = self.downloadItem:GetClientID() + 1
		itemId = self:GetItemIdByIndex(itemIndex)
	end 
	local function rsp(rspItemId,resData,isFinish)
		if itemId == rspItemId then 
			if isFinish then
				if isFinish.needRemove then
					if not isFinish.isloadall then
						ShowGameTips(GetS(self.define.downloadFinishFailedId))
					else
						ShowGameTips(GetS(self.define.downloadFinishId))
					end
				end 
			end 
			if callback then 
				callback(rspItemId,resData)
			else
				local itemDetailCtrl = GetInst("UIManager"):GetCtrl("ResourceShopItemDetail","uiCtrlOpenList")
				if itemDetailCtrl and itemDetailCtrl.DownloadCallback then 
					itemDetailCtrl:DownloadCallback(rspItemId,resData)
				end  

				local curTabCtrl = self:GetCurCtrl()
				if curTabCtrl and curTabCtrl.GetListItemBySkuId then
					local item = curTabCtrl:GetListItemBySkuId(itemId)
					if item then 
						self:RefreshItem(item,{id = itemId})
					end 
				end

				--搜索页面的刷新
				local searchCtrl = GetInst("UIManager"):GetCtrl("ResourceShopSearch")
				if searchCtrl and searchCtrl.GetListItemBySkuId then
					local item = searchCtrl:GetListItemBySkuId(itemId)
					if item then 
						self:RefreshItem(item,{id = itemId})
					end 
				end
				reLoadBackPackDevDef = true
			end 
		end 
	end 
	--同时收藏
	local isCollected = GetInst("ResourceService"):GoodsIsSelfCollection(itemId)
	local isCollect = self.view:IsShowDownloadCollectChecked() or IsUserOuterChecker(AccountManager:getUin())
	if not isCollected and isCollect then
		if callback then 
			local itemDetailCtrl = GetInst("UIManager"):GetCtrl("ResourceShopItemDetail","uiCtrlOpenList")
			if itemDetailCtrl and itemDetailCtrl.CollectBtnClicked then 
				itemDetailCtrl:CollectBtnClicked()
			end
		else
			self:ItemCollectBtnClicked(nil,nil,nil,self.downloadItem)
		end 
	end
	self.view:ShowItemDownloadView(false)
	--开始下载商品
	DoDownloadSku(itemId,nil,rsp,self.needUpdateState)
end

--点击取消下载资源商品按钮
function ResourceShopCtrl:CancelDownloadBtnClicked()
	self.view:ShowItemDownloadView(false)
end

--点击下载时是否收藏按钮
function ResourceShopCtrl:DownloadSwitchBtnClicked()
	self.view:ShowDownloadCollectChecked()
end

--点击下架资源商品按钮
function ResourceShopCtrl:ItemDisableSaleBtnClicked(itemId,callback)
	MessageBox(5,GetS(self.define.disableConfirmTipsId),function(btn)
        if btn == "left" then
            local stateDef = GetInst("ResourceDataManager").define.itemState
			self:ItemChangeState(stateDef.hide,this,itemId,callback)
        end
    end)
end

--购买商品按钮点击
--buyType nil(正常用货币购买)  1(观看广告代替货币购买)
function ResourceShopCtrl:ItemBuyBtnClicked(skuid, buyType, callback)
	if not CheckUin() then return end
	if not skuid then
		--跳转到详情
		self:ItemLookUpBtnClicked()
		return
	end

	local skuInfo = GetInst("ResourceService"):GetSkuInfo(skuid)
	if skuInfo and skuInfo.fee_type then
		local selectCostTypeDef = GetInst("ResourceDataManager").define.selectCostType
		local costNum = skuInfo.costNum or 0
		local reqBuyGoods_callback = function(ret)
            if ret == "right" then
                GetInst("ResourceService"):reqBuyGoods(skuid, skuInfo, function (ret, userdata)
                    local curTabCtrl = self:GetCurCtrl()
                    if curTabCtrl and curTabCtrl.GetListItemBySkuId then
                        local item = curTabCtrl:GetListItemBySkuId(skuid)
                        if item then
                            self:RefreshItem(item,{id = skuid})
                        end
                    end

                    if callback then
                        callback(ret, userdata)
                    end
                end)
            end
		end

		--看广告解锁不走弹窗提示
		if buyType == 1 then
			skuInfo.ads = 99
			--广告位id
			skuInfo.adsID = 104
			reqBuyGoods_callback("right")
			return
		end

		local isHasRes = GetInst("ResourceService"):CheckSingleResIsBuy(skuid)
		if skuInfo.fee_type == selectCostTypeDef.miniBean then
			local state = CheckMiniBean(costNum)
			if state ~= 1 then
				ShowGameTips(GetS(385), 3)
				getglobal("BeanConvertFrame"):Show()
				return
			end
			local boxDesc = GetS(16373,GetS(372),costNum, (skuInfo.name or ""))
			if isHasRes then boxDesc = boxDesc .. "\n" .. GetS(16376) end
			StoreMsgBox(11,boxDesc,GetS(3802),-4,costNum,costNum,nil,reqBuyGoods_callback)
		elseif skuInfo.fee_type == selectCostTypeDef.miniCoin then
			if AccountGameModeClass:MiniCoinUseLimit() then
				ShowGameTips(GetS(22011))
				return
			end
			local hasNum = AccountManager:getAccountData():getMiniCoin()
			if hasNum < costNum then
				ShowGameTips(GetS(456), 3);
				ShopJumpTabView(7, 5)
				local itemDetailCtrl = GetInst("UIManager"):GetCtrl("ResourceShopItemDetail","uiCtrlOpenList")
				if itemDetailCtrl then
					itemDetailCtrl:CloseBtnClicked()
				end
				return
			else
				local boxDesc = GetS(16373,GetS(74),costNum, (skuInfo.name or ""))
				if isHasRes then boxDesc = boxDesc .. "\n" .. GetS(16376) end
				StoreMsgBox(10,boxDesc,GetS(3802),-4,costNum,costNum,nil,reqBuyGoods_callback)
			end
		elseif skuInfo.fee_type == selectCostTypeDef.miniPoint then
			local miniPoint = AccountManager:getAccountData():getADPoint() or 0
			if miniPoint >= costNum then
				local boxDesc = GetS(16373,GetS(23042),costNum, (skuInfo.name or ""))
				if isHasRes then boxDesc = boxDesc .. "\n" .. GetS(16376) end
				StoreMsgBox(12,boxDesc,GetS(3802),-4,costNum,costNum,nil,reqBuyGoods_callback)
			else
				if ClientMgr:isPC() then
					ShowGameTipsWithoutFilter(GetS(23045));
				else
					ShowGameTipsWithoutFilter(GetS(30113));
				end
				return
			end
		end
	end
end

--切换商品状态
function ResourceShopCtrl:ItemChangeState(state,btn,itemId,callback)
	if itemId == nil then 
		local itemIndex = btn:GetParentFrame():GetParentFrame():GetClientID() + 1
		local curTabIndex = self.model:GetTabIndex()
		if curTabIndex ~= self.define.tabType.none then
			local curTabTag = self.define.tabs[curTabIndex].tag
			local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
			if curTabCtrl and curTabCtrl.GetItemParam then 
				--根据商品索引获取商品的参数信息
				local param = curTabCtrl:GetItemParam(itemIndex)
				if param then
					itemId = param.id 
				end 
			end 
		end 
	end   
	local function rsp()
		if callback then 
			callback()
		else
			self:RefreshItem(btn:GetParentFrame():GetParentFrame(),{id = itemId})
		end 
	end 
	GetInst("ResourceService"):ReqChangeSkuStatus(itemId,state,rsp)
end

--获取当前打开的页签子页
function ResourceShopCtrl:GetCurCtrl()
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabIndex].tag
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		return curTabCtrl 
	end 
	return nil 
end

--点击收藏商品按钮
function ResourceShopCtrl:ItemCollectBtnClicked(itemId,isCollect,callback,item)
	local item = item or this and this:GetParentFrame() or nil
	if itemId == nil then 
		local itemIndex = item:GetClientID() + 1
		itemId = self:GetItemIdByIndex(itemIndex)
		isCollect = GetInst("ResourceService"):GoodsIsSelfCollection(itemId) 
		if not isCollect then 
			isCollect = nil 
		end 
	end   
	local function rsp()
		if callback then 
			callback()
		else
			self:RefreshItem(item,{id = itemId})
			--刷新页签
			for i = 1,#self.define.tabs do 
				local aTabTag = self.define.tabs[i].tag 
				if aTabTag then 
					local ctrl = GetInst("UIManager"):GetCtrl(aTabTag)
					if ctrl and ctrl.GetListItemBySkuId then
						local item = ctrl:GetListItemBySkuId(itemId)
						if item then 
							self:RefreshItem(item,{id = itemId})
						end 
					end
				end 
			end 
		end 
	end
	
	local isInSale = GetInst("ResourceService"):GoodsIsInList(itemId,"selfSkuList")
	if not isInSale then
		GetInst("ResourceService"):ReqAddCancelCollect(itemId,isCollect,rsp)
	else
		ShowGameTips(GetS(self.define.collectSelfItemTipsId))
	end 
end

--获取当前商品的商品ID
function ResourceShopCtrl:GetItemIdByIndex(itemIndex)
	local itemId = nil
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabIndex].tag
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.GetItemParam then 
			--根据商品索引获取商品的参数信息
			local param = curTabCtrl:GetItemParam(itemIndex)
			if param then
				itemId = param.id 
			end 
		end 
	end 
	return itemId
end

function ResourceShopCtrl:JumpToKindFixedLabel(labid, type)
	self:ChangeTab(2)
	self:ChildTabBtnClicked(type)
	GetInst("UIManager"):GetCtrl("ResourceShopKind"):JumpToFixedLab(labid)
end

--GM指令按钮点击
function ResourceShopCtrl:GMBtnClick()
	local clientId = this:GetClientID()
	self.model:SetCurGMCmd(clientId)
end

--GM指令处理
function ResourceShopCtrl:HandleGmResourceShopCommands(skuid)
    local curGMCmd = self.model:GetCurGMCmd()
    if curGMCmd == self.define.gmCmd.setChosen then  --设置为精选
        self.model:SetCurGMCmd(self.define.gmCmd.none)
        GetInst("ResourceService"):SetGoodsChosen(skuid, true);
        return true;
    elseif curGMCmd == self.define.gmCmd.cancelChosen then  --从精选撤下
        self.model:SetCurGMCmd(self.define.gmCmd.none)
        GetInst("ResourceService"):SetGoodsChosen(skuid, false);
        return true;
    elseif curGMCmd == self.define.gmCmd.setBlack then  --加入黑名单
        self.model:SetCurGMCmd(self.define.gmCmd.none)
        GetInst("ResourceService"):SetGoodsBlack(skuid, true);
        return true;
    elseif curGMCmd == self.define.gmCmd.cancelBlack then  --取消黑名单
        self.model:SetCurGMCmd(self.define.gmCmd.none)
        GetInst("ResourceService"):SetGoodsBlack(skuid, false);
        return true;
    elseif curGMCmd == self.define.gmCmd.copySkuid then  --复制owid
        self.model:SetCurGMCmd(self.define.gmCmd.none)
        ClientMgr:clickCopy(tostring(skuid));
        ShowGameTips("Copy: "..skuid, 3);
        return true;
    end

    return false
end

--页面曝光埋点
function ResourceShopCtrl:ShowViewStatistics()
	local curTabIndex = self.model:GetTabIndex()

	if curTabIndex ~= self.define.tabType.none then
		local childTabIndex = self.model:GetChildTabIndex(curTabIndex) or 1
		local statisticsId = self.define.tabs[curTabIndex].statisticsId + (childTabIndex - 1)
		statisticsGameEventNew(52200, statisticsId)
	end
end

--传进来的页签是否在当前显示
function ResourceShopCtrl:TabIsShow(tabIndex, childTabIndex)
	local curTabIndex = self.model:GetTabIndex()
	local childTab = self.model:GetChildTabIndex(curTabIndex) or 1
	if curTabIndex == tabIndex and childTab == childTabIndex then
		return true
	end
	return false
end

function ResourceShopCtrl:ImportMod(uuid)
	if ModMgr and uuid and WorldMgr then
		local curwid = WorldMgr:getWorldId();        
        if curwid and ModMgr:copyModFromLibraryToWorld(uuid,curwid ) == true then
            MessageBox(MessageBoxType.pluginForce, GetS(33153) , function(btn)
				if ClientCurGame:isInGame() then
					if IsUIFrameShown("ResourceShopItemDetail") then
					    GetInst("UIManager"):Close("ResourceShopItemDetail");
					end
					GetInst("UIManager"):GetCtrl("ResourceShop"):CloseBtnClicked();
					EnterMainMenuInfo.ReLoadGame = {}
					EnterMainMenuInfo.ReLoadGame.owid = CurWorld:getOWID()
					HideUI2GoMainMenu();
					ClientMgr:gotoGame("MainMenuStage");
					return;
				end
			end)
        end
    else       
		ShowGameTips(GetS(9708), 3);                   
	end
end


--点击导入按钮
function ResourceShopCtrl:ItemImportBtnClicked(skuid)
	if ClientCurGame and ClientCurGame:isInGame() and CurWorld then
		if CurWorld:isGameMakerMode() or CurWorld:isGameMakerRunMode() then
		   
		else
			return;
		end
	end
	if skuid == nil then
		local itemIndex = this:GetParentFrame():GetParentFrame():GetClientID() + 1
		local curTabIndex = self.model:GetTabIndex()
		if curTabIndex ~= self.define.tabType.none then
			local curTabTag = self.define.tabs[curTabIndex].tag
			local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
			if curTabCtrl and curTabCtrl.GetItemParam then 
				local param = curTabCtrl:GetItemParam(itemIndex)
				if param then 
					if param.id then
						if param.id ~= self.define.specialItemId.add and param.id ~= self.define.specialItemId.unlock then 
							local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
							local itemInfo = skuInfoCache and skuInfoCache[param.id] or nil;
							if itemInfo and itemInfo.list_detail and itemInfo.list_detail[1] then
								skuid = itemInfo.list_detail[1].uuid
							end
						end 
					end
				end
			end
		end
	end
	ResourceCenterImportPluginPkg(skuid);
end

--点击使用按钮
function ResourceShopCtrl:UseBtnOnClick()
	self:GoCenterBtnClicked()
	--跳到模型默认文件夹
	GetInst("UIManager"):GetCtrl("ResourceCenter"):LabBtnClicked(2)
	GetInst("UIManager"):GetCtrl("ResourceCenter"):LabLabelBtnCLicked(1)
end