--声明
local ResourceShopItemDetailCtrl = Class("ResourceShopItemDetailCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopItemDetailCtrl:Create(param)
	return ClassList["ResourceShopItemDetailCtrl"].new(param)
end

--初始化
function ResourceShopItemDetailCtrl:Init(param)
	--页面显示类型
	self.define.showType =
	{
		none = 0,
		--创建
		create = 1,
		--查看
		lookUp = 2,
		--编辑
		edit = 3,
	}
	--创建资源类型
	self.define.createType = 
	{
		none = 0,
		--模型
		model = SkuType.model,
		--插件包
		plugin = SkuType.plugin,
		--蓝图
		bluePrint = SkuType.bluePrint,
	}
	--创建资源名
	self.define.createTypeName = 
	{
		none = 0,
		--模型
		model = 16102,
		--插件包
		plugin = 4058,
		--蓝图
		bluePrint = 16103,
	}
	--模板类型
	self.define.templateType = 
	{
		none = 0,
		likes = 1,
		authorName = 2,
		resourceList = 3,
		desc = 4,
		fillDesc = 5,
		tagList = 6,
		costType = 7,
		agreement = 8,
		adSwitch = 9,
		inPlugin = 10,
	}
	--中间面板
	self.define.centerPanel = 
	{
		node = 
		{
			{
				{
					typeIndex = self.define.templateType.resourceList,
					normalHeight = 107,
					extraHeight = 75,
				},
				{
					typeIndex = self.define.templateType.costType,
					normalHeight = 75,
				},
				{
					typeIndex = self.define.templateType.adSwitch,
					normalHeight = 82,
				},
				{
					typeIndex = self.define.templateType.fillDesc,
					normalHeight = 271,
				},
				{
					typeIndex = self.define.templateType.tagList,
					normalHeight = 75,
				},
				{
					typeIndex = self.define.templateType.inPlugin,
					normalHeight = 65,
				},
			},
			{
				{
					typeIndex = self.define.templateType.likes,
					normalHeight = 58,
				},
				{
					typeIndex = self.define.templateType.authorName,
					normalHeight = 68,
				},
				{
					typeIndex = self.define.templateType.resourceList,
					normalHeight = 107,
					extraHeight = 75,
				},
				{
					typeIndex = self.define.templateType.desc,
					normalHeight = 48,
					extraHeight = 22,
				},
				{
					typeIndex = self.define.templateType.tagList,
					normalHeight = 75,
				},
				{
					typeIndex = self.define.templateType.inPlugin,
					normalHeight = 65,
				},
			},
			{
				{
					typeIndex = self.define.templateType.resourceList,
					normalHeight = 107,
					extraHeight = 75,
				},
				{
					typeIndex = self.define.templateType.costType,
					normalHeight = 75,
				},
				{
					typeIndex = self.define.templateType.adSwitch,
					normalHeight = 82,
				},
				{
					typeIndex = self.define.templateType.fillDesc,
					normalHeight = 271,
				},
				{
					typeIndex = self.define.templateType.tagList,
					normalHeight = 75,
				},
				{
					typeIndex = self.define.templateType.inPlugin,
					normalHeight = 65,
				},
			},
		},
		resourceListTitle = GetS(100010) .. "(%d/%d)",
		resourceMaxNum = 10,
		resourceRowNum = 6,
	}
	--选择标签页面
	self.define.selectTagView = 
	{
		title = GetS(16255),
		tips = GetS(16256) .. "（%d/%d）",
		tagWidth = 85,
		tagHeight = 55,
		tagOffsetX = 55,
		titleOffsetX = 15,
		titleOffsetY = 35,
	}
	--最大标签个数
	self.define.maxTagNum = 3
	--敏感字提示
	self.define.sensitiveWordTips = GetS(121)
	--复制提示
	self.define.copyTips = GetS(739)
	--审核中提示
	self.define.inReviewTips = GetS(16264)
	--违规提示
	self.define.reviewFailedTips = GetS(16266)
	--点赞状态
	self.define.prizeState = 
	{
		none = 0,
		like = 1,
		unLike = 2,
	}
	--点赞提示
	self.define.prizeTips = 
	{
		unDownload = GetS(16303),
		isSelf = GetS(16304),
		alreadyPrized = GetS(16305),
	}
	--暂未开放提示
	self.define.disableTips = GetS(3460)
	--商店标题
	self.define.resourceShopTitle = GetS(16110)
	--举报ID
	self.define.resourceShopReportId = 109
	--下载进度条长度
	self.define.downloadFgWidth = 409
	--下载中提示
	self.define.downloadingTips = 16224
	--商品信息不完整提示
	self.define.unSelectResource = 16245
	self.define.unFillNameOrDesc = 16259
	self.define.unSelectTag = 16360
	self.define.unInputCostNum = 16375
	--不能关注自己提示
	self.define.canNotConcernSelf = 16312
	--已关注过提示
	self.define.alreadyConcerned = 4752
	--上架商品确认提示ID
	self.define.enableConfirmTipsId = 16257
	--协议提示ID
	self.define.agreementTipsId = 16122
	--协议标题ID
	self.define.agreementTitleId = 3838
	--协议内容ID
	self.define.agreementContentId = 16137
	--未同意协议提示ID
	self.define.unAgreeTipsId = 16320
	--上架失败ID
	self.define.uploadFailedId = 16261

	--下拉框类型名
	self.define.downTypeName =
	{
		block		= 3931,
		actor 		= 3932,
		item 		= 3933,
		crafting 	= 1231,
		furnace 	= 1230,
		plot		= 11006,
		status		= 9550,
	}
	self.define.downTypeCount = 7

	--当前选择下拉类型
	self.define.curDownType = 0
	--插件内部数据
	self.define.pluginData = {}
	--插件包uuid
	self.define.pluginUuid = ""
	--当前显示类型(默认创建)
	self.define.curShowType = self.define.showType.create
	--当前商品id
	self.define.curItemId = ""
	--当前资源图片是否合法
	self.define.pluginResLegal = true
	--编辑前商品信息
	self.define.itemInfoBeforeEdit = nil
end

--启动
function ResourceShopItemDetailCtrl:Start()
	self.view:CreateTemplates()
	self.view.root:setUpdateTime(0.05)
end

--刷新
function ResourceShopItemDetailCtrl:Refresh()
	--组织数据
	self.model:OrganizeData()
	local showType = self.model:GetShowType()
	local createType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	local otherData = self.model:GetOtherData()
	--加载插件包预览数据
	if createType == self.define.createType.plugin then
		self.define.pluginData = {}
		self.define.pluginUuid = ""
		self:LoadPluginData(otherData)

		--如果插件包处于更新中（二次上架）且属于自己的则读更新数据
		local isUpdating = GetInst("ResourceDataManager"):IsSelfPluginPackageInUpdating(itemInfo)
		if isUpdating and itemInfo.pluginInfolist_update then
			local ok, json = pcall(JSON.decode, JSON, itemInfo.pluginInfolist_update)
			if ok then
				--插件包预览数据
				self.define.pluginData = json
			end
		elseif itemInfo.pluginInfolist then
			local ok, json = pcall(JSON.decode, JSON, itemInfo.pluginInfolist)
			if ok then
				--插件包预览数据
				self.define.pluginData = json
			end
		end
	end
	--记录当前的商品id
	if itemInfo.uin and itemInfo.id then
		self.define.curItemId = itemInfo.uin .. "_" .. itemInfo.id
	end
	--初始化面板
	self.view:InitPanel(showType,createType,itemInfo,otherData)
	--查询点赞状态
	local function callback(itemId,prizeStatus)
		self.model:SetItemInfoByKey("prizeStatus",prizeStatus)
		local itemInfo = self.model:GetItemInfo()
		self.view:UpdateCenterPanel(showType,createType,itemInfo,otherData)
	end 
	if itemInfo.uin and itemInfo.id then
		GetInst("ResourceService"):ReqSkuPrizeStatus(self.define.curItemId,callback)
	end 
	--屏蔽下层滑动列表
	self.view:ShieldListView(true)
	--加载模型资源图片
	if createType == self.define.createType.model then
		--开始循环拉取ICON
		self:StartRollingLoadResIcon()
	end
end

--重置
function ResourceShopItemDetailCtrl:Reset()
	--重置数据
	self.model:Reset()
	--取消屏蔽下层滑动列表
	self.view:ShieldListView(false)
	--结束循环拉取ICON
	self:StopRollingLoadResIcon()
end

--加载插件包预览数据
function ResourceShopItemDetailCtrl:LoadPluginData(otherData)
	if otherData and otherData.pluginData then
		self.model:SetItemInfoByKey("name",otherData.name)
		self.model:SetItemInfoByKey("type",self.define.createType.plugin)

		self.define.pluginUuid = otherData.uuid
		self.define.pluginResLegal = true
		if otherData.pluginData then
			self.define.pluginData = otherData.pluginData
			self.define.pluginResLegal = otherData.pluginResLegal

		end

		--加载插件包预览资源
		self:LoadPluginRes(otherData.shopId)
	end
end

--开始循环加载Icon
function ResourceShopItemDetailCtrl:StartRollingLoadResIcon()
	local function load()
		local itemInfo = self.model:GetItemInfo()
		self.view:loadResIcon(itemInfo, self.model:GetShowType())
	end
	
	threadpool:delay(5.0,function()
		self.define.rollingLoadResSeq = threadpool:timer(2592000,5.0,load,nil)
	end)
end

--结束循环加载Icon
function ResourceShopItemDetailCtrl:StopRollingLoadResIcon()
	threadpool:kick(self.define.rollingLoadResSeq)
end

--设置格子图标
function ResourceShopItemDetailCtrl:SetGridItemIcon(itemIcon, data)
	self.view:SetGridItemIcon(itemIcon, data)
end

--点击关闭按钮
function ResourceShopItemDetailCtrl:CloseBtnClicked()
	local incomingParam = self.model:GetIncomingParam()
	if incomingParam and incomingParam.callback then 
		incomingParam.callback()
	end

	--预览资源tips界面一起关闭
	local tipsCtrl = GetInst("UIManager"):GetCtrl("ResourceShopItemTips")
	if tipsCtrl then
		tipsCtrl:CloseBtnClicked()
	end

	--模型界面一起关闭
	local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopModel")
	if ctrl then
		ctrl:CloseBtnClicked()
	end
	GetInst("UIManager"):Close(self.define.uiName)

	local isFromLobby = GetInst("ResourceDataManager"):GetIsFromLobby()
	if isFromLobby == ResourceCenterOpenFrom.FromMap then 
		if not ClientCurGame:isOperateUI() then 
			ClientCurGame:setOperateUI(true)
		end 
	end 
end

--点击添加标签按钮
function ResourceShopItemDetailCtrl:TagBtnClicked()
	local showType = self.model:GetShowType()
	local itemInfo = self.model:GetItemInfo()
	local createType = self.model:GetCreateType()
	if showType == self.define.showType.lookUp then 
		local ctrl = GetInst("UIManager"):GetCtrl("ResourceShop")
		if ctrl and ctrl.JumpToKindFixedLabel then
			local tagIndex = this:GetClientID()
			local tagId = tonumber(itemInfo["bq" .. tagIndex])
			ctrl:JumpToKindFixedLabel(tagId, createType)
		end
		self:CloseBtnClicked()
	else
		local isSelectTag = self.view:IsSelectTag()
		if not isSelectTag then
			--设置临时标签ID集合
			self:SetTempTagIds() 
			local tempSelectTagIds = self.model:GetTempSelectTagIds() 
			--打开选择标签页面
			local tags = GetInst("ResourceConfig"):GetCfgByKey("resourceTags")
			for i = 1,#tags do 
				local aTags = tags[i]
				if aTags.id == createType then 
					self.view:ShowSelectTagView(aTags.tags,tempSelectTagIds)
					break
				end 
			end 
		else
			--选择标签
			local tempTagCount = self.model:GetTempSelectTagCount()
			local tagId = this:GetClientID()
			if tagId > 0 then 
				local isIn = self.model:IsTagIdInTempTagIds(tagId)
				if not isIn then 
					--选中
					if tempTagCount < self.define.maxTagNum then
						self.model:AddTempSelectTagId(tagId)
						self.view:SelectTag(this,true,tempTagCount + 1)
					end 
				else
					--取消选中
					self.model:DelTempSelectTagId(tagId)
					self.view:SelectTag(this,false,tempTagCount - 1)
				end 
			end 
		end 
	end 
end

--设置临时标签ID集合
function ResourceShopItemDetailCtrl:SetTempTagIds()
	self.model:ClearTempSelectTagIds()
	local itemInfo = self.model:GetItemInfo()
	if itemInfo then 
		if itemInfo.bq1 and itemInfo.bq1 ~= "" then 
			self.model:AddTempSelectTagId(tonumber(itemInfo.bq1))
		end 
		if itemInfo.bq2 and itemInfo.bq2 ~= "" then 
			self.model:AddTempSelectTagId(tonumber(itemInfo.bq2))
		end 
		if itemInfo.bq3 and itemInfo.bq3 ~= "" then 
			self.model:AddTempSelectTagId(tonumber(itemInfo.bq3))
		end 
	end 
end

--当前是否选择了标签
function ResourceShopItemDetailCtrl:IsSelectedTag()
	local itemInfo = self.model:GetItemInfo()
	local isSelected = false 
	if itemInfo then 
		if itemInfo.bq1 and itemInfo.bq1 ~= "" then 
			isSelected = true 
		end 
		if itemInfo.bq2 and itemInfo.bq2 ~= "" then 
			isSelected = true
		end 
		if itemInfo.bq3 and itemInfo.bq3 ~= "" then 
			isSelected = true
		end 
	end
	return isSelected
end

--设置正式标签ID集合
function ResourceShopItemDetailCtrl:SetTagIds()
	local tempSelectTagIds = self.model:GetTempSelectTagIds()
	local index = 0
	for i = 1,self.define.maxTagNum do 
		self.model:SetItemInfoByKey("bq" .. i,"")
	end 
	for k,v in pairs(tempSelectTagIds) do
		if k <= self.define.maxTagNum then
			index = index + 1
			self.model:SetItemInfoByKey("bq" .. index,tostring(v))
		end
	end 
end

--点击关闭添加标签的页面
function ResourceShopItemDetailCtrl:SelectTagCloseBtnClicked()
	self.view:HideSelectTagView()
end

--点击确认选择标签的页面
function ResourceShopItemDetailCtrl:SelectTagConfirmBtnClicked()
	self:SetTagIds()
	local showType = self.model:GetShowType()
	local createType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	local otherData = self.model:GetOtherData()
	self.view:UpdateCenterPanel(showType,createType,itemInfo,otherData)
	self.view:HideSelectTagView()
end

--点击上架商品按钮
function ResourceShopItemDetailCtrl:EnableSaleBtnClicked()
    local itemInfo = self.model:GetItemInfo()
	local function callback(itemId)
		print("上架成功: " .. itemId)
		self:CloseBtnClicked()
		if GetInst("UIManager"):GetCtrl("ResourceShopMine").AddItemCallback then
			GetInst("UIManager"):GetCtrl("ResourceShopMine"):AddItemCallback(itemId)
		end 
	end
	if itemInfo.src_list == "" and itemInfo.type == self.define.createType.model then
		ShowGameTips(GetS(self.define.unSelectResource))
	elseif IsEmptyString(itemInfo.name) or IsEmptyString(itemInfo.desc) then
		ShowGameTips(GetS(self.define.unFillNameOrDesc))
	elseif CheckFilterString(itemInfo.name) or CheckFilterString(itemInfo.desc) then
		ShowGameTips(self.define.sensitiveWordTips)
	elseif not self:IsSelectedTag() then
		ShowGameTips(GetS(self.define.unSelectTag))
	elseif self:IsInputCostNum() then
		ShowGameTips(GetS(self.define.unInputCostNum))
	elseif itemInfo.type == self.define.createType.plugin and not self.define.pluginResLegal then
		ShowGameTips(GetS(self.define.uploadFailedId))
	else
		local function loopMessageBox(isShowAgree)
			MessageBox(5,GetS(self.define.enableConfirmTipsId),function(btn)
	        	if btn == "left" then
	        		local isAgree = self.view:IsAgree() 
		        	if isAgree then 
						GetInst("ResourceService"):ReqPreUploadSku(itemInfo,callback)
					else
						ShowGameTips(GetS(self.define.unAgreeTipsId))
						threadpool:delay(0.01,function()
							loopMessageBox(false)
						end)
					end 
	        	end
	        	self.view:ShowAgreement(false)
	    	end)
	    	self.view:ShowAgreement(true,isShowAgree)
		end 
		loopMessageBox(true)
	end 
end

--加载插件包资源
function ResourceShopItemDetailCtrl:LoadPluginRes(shopId)
	--插件包资源id
	self.model:SetItemInfoByKey("src_list",shopId)
	self.define.curItemId = shopId
	--封面图为第一张
	self.model:SetItemInfoByKey("thumb_index","1")
	--插件包uuid
	self.model:SetItemInfoByKey("uuid",self.define.pluginUuid)
	local ok, jsonstr = pcall(JSON.encode, JSON, self.define.pluginData)
	if ok then
		--插件包预览数据json
		self.model:SetItemInfoByKey("pluginInfolist",jsonstr)
	end
end

--点击废弃商品按钮
function ResourceShopItemDetailCtrl:DiscardBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self:CloseBtnClicked()
	end 
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemDeleteBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击资源按钮
function ResourceShopItemDetailCtrl:ResourceBtnClicked()
	local showType = self.model:GetShowType()
	if showType == self.define.showType.create then
		local resList = self.model:GetItemInfo().src_list
		resList = utils.split(resList,",")

		local function callback(resTable)
			self:SelectRes(resTable)
		end 
		GetInst("UIManager"):Open("ResourceCenterSelectFolder", 
		{
			textTitle = GetS(16249),
			restype = CUSTOM_MODEL_TYPE,
			uitype = ResourceCenterSelectFolderUIType.SelectResource,
			selectRes = resList, --这里应该把已经选好的传递过去
			callback = callback
		})
	else
		local itemIndex = this:GetClientID()
		if self.view:GetChooseItemIndex() ~= itemIndex then -- 重复点击一个商品不下载
			local itemInfo = self.model:GetItemInfo()
			local resId = self.view:GetChooseItemResId(self.model:GetShowType(),itemIndex,itemInfo);
			local downloadState = GetSkuDownloadStatus(resId)--itemInfo.downloadstatus 
			if downloadState and downloadState == SkuDownloadStatus.Downloading then  --正在下载中
				ShowGameTips(GetS(16316))
			else
				self.view:ShowChooseItem(itemIndex)
				local function callback(state)
					if state == 4 then
						self.view:ShowChooseItem(-1)
					end
				end
				local param = {}
				param.itemInfo = itemInfo
				param.resId = resId
				param.curIndex = itemIndex
				param._callback = callback
				
				if getglobal("ResourceShopModel"):IsShown() then
					local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopModel")
					if ctrl then
						ctrl.model:SetIncomingParam(param);
						ctrl:Refresh();
					end
				else 
					GetInst("UIManager"):Open("ResourceShopModel",param);
				end
			end
		end
	end 
end

--选择资源
function ResourceShopItemDetailCtrl:SelectRes(resList)
	local src_list = ""
	for i = 1,#resList do 
		aRes = resList[i]
		src_list = src_list .. aRes
		if i ~= #resList then 
			src_list = src_list .. ","
		end 
	end 
	self.model:SetItemInfoByKey("src_list",src_list)
	self.model:SetItemInfoByKey("thumb_index","1")
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	self.view:UpdateTopPanel(showType,creatType,itemInfo)
	self.view:UpdateCenterPanel(showType,creatType,itemInfo)
end

--填写名称失去焦点
function ResourceShopItemDetailCtrl:NameEditBoxFocusLost()
	local text = this:GetText()
	if CheckFilterString(text) then
		ShowGameTips(self.define.sensitiveWordTips)
	end
	self.model:SetItemInfoByKey("name",text)
end

--填写描述失去焦点
function ResourceShopItemDetailCtrl:FillDescEditBoxFocusLost()
	local text = this:GetText()
	if CheckFilterString(text) then
		ShowGameTips(self.define.sensitiveWordTips)
	end
	self.model:SetItemInfoByKey("desc",text)
end

--点击切换商品Icon按钮
function ResourceShopItemDetailCtrl:ChangeIconBtnClicked()
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()

	local resList = itemInfo.src_list
	resList = utils.split(resList,",")
	local selectResIndex = tonumber(itemInfo.thumb_index)
	if selectResIndex < #resList then 
		selectResIndex = selectResIndex + 1
	else 
		selectResIndex = 1
	end  
	self.model:SetItemInfoByKey("thumb_index",tostring(selectResIndex))

	itemInfo = self.model:GetItemInfo()
	self.view:UpdateTopPanel(showType,creatType,itemInfo)
end

--点击收藏按钮
function ResourceShopItemDetailCtrl:CollectBtnClicked()
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self.model:SetItemInfoByKey("isCollected",not itemInfo.isCollected)
		local itemInfo = self.model:GetItemInfo()
		--由于model的itemInfo改成copy_table操作，这里收藏个数得读ResourceService缓存里的
		local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
		local itemId = "" .. itemInfo.uin .. "_" .. itemInfo.id
		if skuInfoCache and skuInfoCache[itemId] then
			itemInfo.collect = skuInfoCache[itemId].collect
		end
		self.view:UpdateTopPanel(showType,creatType,itemInfo)
		--刷新页签
		local ctrl = GetInst("UIManager"):GetCtrl("ResourceShop"):GetCurCtrl()
		if ctrl and ctrl.UpdateCurPageView then 
			ctrl:UpdateCurPageView()
		end
	end 
	local isCollected = nil 
	if itemInfo.isCollected then 
		isCollected = true 
	end 
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemCollectBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,isCollected,callback)
end

--点击拷贝玩家ID按钮
function ResourceShopItemDetailCtrl:CopyIdBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local text = "" .. getShortUin(itemInfo.uin)
	ClientMgr:clickCopy(text)
	ShowGameTipsWithoutFilter( text .. " " .. self.define.copyTips)
end

--点击关注玩家按钮
function ResourceShopItemDetailCtrl:ConcernBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	if GetInst("ResourceDataManager"):ItemOwnerIsSelf(itemInfo) then 
		ShowGameTips(GetS(self.define.canNotConcernSelf))
	else
		if itemInfo.isConcerned then 
			ShowGameTips(GetS(self.define.alreadyConcerned))
		else
			ReqFollowPlayer(itemInfo.uin,true)
			self.model:SetItemInfoByKey("isConcerned",true)

			local showType = self.model:GetShowType()
			local creatType = self.model:GetCreateType()
			local itemInfo = self.model:GetItemInfo()
			self.view:UpdateCenterPanel(showType,creatType,itemInfo)
		end 
	end 
end

--点击点赞按钮
function ResourceShopItemDetailCtrl:LikeBtnClicked()
	self:PrizeItem(true)
end

--点击踩按钮
function ResourceShopItemDetailCtrl:UnLikeBtnClicked()
	self:PrizeItem(false)
end

--评价商品
function ResourceShopItemDetailCtrl:PrizeItem(isLike)
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()

	local function callback(itemId,prizeStatus)
		self.model:SetItemInfoByKey("prizeStatus",prizeStatus)
		local curLikeNum = itemInfo.ding or 0 
		local curUnLikeNum = itemInfo.cai or 0
		self.model:SetItemInfoByKey("ding",curLikeNum)
		self.model:SetItemInfoByKey("cai",curUnLikeNum)
		local itemInfo = self.model:GetItemInfo()
		self.view:UpdateCenterPanel(showType,creatType,itemInfo)
	end 

	if GetInst("ResourceDataManager"):ItemOwnerIsSelf(itemInfo) then 
		--自己的商品不能评论
		ShowGameTips(self.define.prizeTips.isSelf)
	else
		local downloadState = GetSkuDownloadStatus(itemInfo.uin .. "_" .. itemInfo.id)--itemInfo.downloadstatus 
		if downloadState and downloadState == SkuDownloadStatus.AlreadyDownload then 
			if itemInfo.prizeStatus ~= 0 then 
				--其他玩家的评论过的商品不能再次评论
				ShowGameTips(self.define.prizeTips.alreadyPrized)
			else
				local prizeStatus = 0
				if isLike then
					prizeStatus = self.define.prizeState.like
				else
					prizeStatus = self.define.prizeState.unLike
				end 
				GetInst("ResourceService"):ReqSetSkuPrizeStatus(itemInfo.uin .. "_" .. itemInfo.id,prizeStatus,callback)
			end
		else 
			--其他玩家的未下载的商品不能评论
			ShowGameTips(self.define.prizeTips.unDownload)
		end 
	end 
end

--点击搜索作者按钮
function ResourceShopItemDetailCtrl:AuthorSearchBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local authorUin = itemInfo.uin 
	GetInst("CommSearchToolbarCtrl"):SearchBtnOnClick(authorUin, 1)
	self:CloseBtnClicked()
end

--点击下架商品按钮
function ResourceShopItemDetailCtrl:DisableSaleBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self:CloseBtnClicked()
	end
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemDisableSaleBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击取消更新按钮
function ResourceShopItemDetailCtrl:CancelUpdateBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopMine")
		if ctrl and ctrl.RefreshBtnClick then
			ctrl:RefreshBtnClick("", nil, true)
		end

		self:CloseBtnClicked()
	end
	GetInst("ResourceService"):ReqCancelUpdateSku(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击删除商品按钮
function ResourceShopItemDetailCtrl:DeleteBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self:CloseBtnClicked()
	end 
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemDeleteBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击重新上架商品按钮
function ResourceShopItemDetailCtrl:ReEnableSaleBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self:CloseBtnClicked()
	end 
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemReEnableSaleBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击重试上架商品按钮
function ResourceShopItemDetailCtrl:ReTryBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self:CloseBtnClicked()
	end 
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemReTryBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击重试上架按钮
function ResourceShopItemDetailCtrl:ReTryUploadBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		self:CloseBtnClicked()
	end
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemReTryUploadBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击更新上架商品按钮
function ResourceShopItemDetailCtrl:UpdateSaleBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback()
		local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopMine")
		if ctrl and ctrl.RefreshBtnClick then
			ctrl:RefreshBtnClick("", nil, true)
		end

		self:CloseBtnClicked()
	end

	local detailData = itemInfo.list_detail[1]
	if detailData and detailData.uuid then
		GetInst("ResourceService"):UpdatePluginPackageShopItemResource(detailData.uuid, callback)
	end
end

--点击更新商品按钮
function ResourceShopItemDetailCtrl:UpdateBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback(rspItemId,resData)
		self:DownloadCallback(rspItemId,resData)
	end
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemUpdateBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--点击下载商品按钮
function ResourceShopItemDetailCtrl:DownloadBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback(rspItemId,resData)
		self:DownloadCallback(rspItemId,resData)
	end 
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemDownloadBtnClicked(itemInfo.uin .. "_" .. itemInfo.id,callback)
end

--下载商品回调
function ResourceShopItemDetailCtrl:DownloadCallback(rspItemId,resData)
	if not self.model:GetItemInfo() or not self.model:GetItemInfo().uin or not self.model:GetItemInfo().id then 
		return 
	end 
	local itemId = self.model:GetItemInfo().uin .. "_" .. self.model:GetItemInfo().id 
	if itemId ~= rspItemId then 
		return 
	end 
	if type(resData) == "table" then 
		--回调下载进度
		print("回调下载进度")
		print(resData)
		local resId = resData.resid
		local resProgress = resData.progress
		if resId and resProgress then 
			local itemInfo = GetInst("ResourceService"):GetSkuInfo(rspItemId)
			-- local reslist = GetInst("ResourceService"):GetSkuResourceInfo(rspItemId,2)
			local reslist = GetInst("ResourceService"):GetSkuResourceInfo(rspItemId) --扩展插件包
			local states = GetInst("ResourceDataManager"):CheckResLocalStatus(reslist)
			itemInfo.resDownloadStates = {}
			for i = 1,#itemInfo.list_detail do 
				local aResourceId = itemInfo.list_detail[i].id 
				if not string.find(aResourceId,"_") then
					itemInfo.resDownloadStates[itemInfo.uin .. "_" .. aResourceId] = SkuDownloadStatus.Download
				else
					itemInfo.resDownloadStates[aResourceId] = SkuDownloadStatus.Download
				end 
			end 
			for k,v in pairs(states) do 
				if not string.find(k,"_") then 
					itemInfo.resDownloadStates[itemInfo.uin .. "_" .. k] = SkuDownloadStatus.AlreadyDownload
				else
					itemInfo.resDownloadStates[k] = SkuDownloadStatus.AlreadyDownload
				end 
			end
			if not string.find(resId,"_") then
				itemInfo.resDownloadStates[itemInfo.uin .. "_" .. resId] = SkuDownloadStatus.Downloading
			else
				itemInfo.resDownloadStates[resId] = SkuDownloadStatus.Downloading
			end 
			self.model:SetItemInfo(itemInfo)
		end 
	else
		--回调下载完成
		print("回调下载完成")
		local itemInfo = GetInst("ResourceService"):GetSkuInfo(rspItemId)
		-- local reslist = GetInst("ResourceService"):GetSkuResourceInfo(rspItemId,2)
		local reslist = GetInst("ResourceService"):GetSkuResourceInfo(rspItemId) --扩展插件包
		local states = GetInst("ResourceDataManager"):CheckResLocalStatus(reslist)
		itemInfo.resDownloadStates = {}
		for i = 1,#itemInfo.list_detail do 
			local aResourceId = itemInfo.list_detail[i].id 
			if not string.find(aResourceId,"_") then
				itemInfo.resDownloadStates[itemInfo.uin .. "_" .. aResourceId] = SkuDownloadStatus.Download
			else
				itemInfo.resDownloadStates[aResourceId] = SkuDownloadStatus.Download
			end 
		end 
		for k,v in pairs(states) do 
			if not string.find(k,"_") then 
				itemInfo.resDownloadStates[itemInfo.uin .. "_" .. k] = SkuDownloadStatus.AlreadyDownload
			else
				itemInfo.resDownloadStates[k] = SkuDownloadStatus.AlreadyDownload
			end 
		end 
		self.model:SetItemInfo(itemInfo)
	end 

	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	print("xxxxxxxxxxxxxxxxxxxxxxxxx")
	print(itemInfo)
	self.view:InitPanel(showType,creatType,itemInfo) 
	self.view:UpdateChooseItem()
end

--点击编辑商品信息
function ResourceShopItemDetailCtrl:ConserveEditBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local goodId = itemInfo.uin .. "_" .. itemInfo.id
	local function callback()
		ShowGameTips(GetS(3940), 3)

		local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopMine")
		if ctrl and ctrl.RefreshBtnClick then
			ctrl:RefreshBtnClick("", nil, true)
		end
		self:CloseBtnClicked()
	end

	if IsEmptyString(itemInfo.desc) then
		ShowGameTips(GetS(self.define.unFillNameOrDesc))
	elseif CheckFilterString(itemInfo.desc) then
		ShowGameTips(self.define.sensitiveWordTips)
	elseif not self:IsSelectedTag() then
		ShowGameTips(GetS(self.define.unSelectTag))
	else
		local info = {uin_goods_id=goodId, bq1=itemInfo.bq1, bq2=itemInfo.bq2, bq3=itemInfo.bq3, desc=itemInfo.desc}
		GetInst("ResourceService"):reqEditSkuInfo(info,callback)
	end
end

--点击更多操作按钮
function ResourceShopItemDetailCtrl:MoreHandleBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local createType = self.model:GetCreateType()
	local status = GetSkuStatus(itemInfo.uin .. "_" .. itemInfo.id)
	if GetInst("ResourceDataManager"):ItemOwnerIsSelf(itemInfo) then 
		self.view:ShowMoreHandlePanel(true, createType, itemInfo.open, status)
	else
		self.view:ShowMoreHandlePanel(false, createType, itemInfo.open, status)
	end 
end

--点击返回按钮
function ResourceShopItemDetailCtrl:BackBtnClicked()
	if self.define.itemInfoBeforeEdit and type(self.define.itemInfoBeforeEdit) == "table" then
		self.model:SetItemInfo(self.define.itemInfoBeforeEdit)
		local showType = self.define.showType.lookUp
		local itemInfo = self.model:GetItemInfo()
		local createType = self.model:GetCreateType()
		self.model:SetShowType(showType)
		self.view:UpdateCenterPanel(showType,createType,itemInfo)
		self.view:UpdateBottomPanel(showType,createType,itemInfo)
	else
		self:CloseBtnClicked()
	end
end

--点击举报按钮
function ResourceShopItemDetailCtrl:ReportBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	InformControl:AddInformInfo(self.define.resourceShopReportId,itemInfo.uin,itemInfo.nickname,
	itemInfo.uin .. "_" .. itemInfo.id,self.define.resourceShopTitle):Enqueue()
end

--点击分享按钮
function ResourceShopItemDetailCtrl:ShareBtnClicked()
	ShowGameTips(self.define.disableTips)
end

--点击修改按钮
function ResourceShopItemDetailCtrl:EditBtnClicked()
	self:MoreHandleBtnClicked()

	local showType = self.define.showType.edit
	local itemInfo = self.model:GetItemInfo()
	local createType = self.model:GetCreateType()
	self.define.itemInfoBeforeEdit = copy_table(itemInfo)
	self.model:SetShowType(showType)
	self.view:UpdateCenterPanel(showType,createType,itemInfo)
	self.view:UpdateBottomPanel(showType,createType,itemInfo)
end

function ResourceShopItemDetailCtrl:ItemIDBtnCopyIdBtnClicked()
	self:CopyItemIdBtnClicked();
end
--点击复制商品ID按钮
function ResourceShopItemDetailCtrl:CopyItemIdBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local text = "" .. itemInfo.uin .. "_" .. itemInfo.id 
	ClientMgr:clickCopy(text)
	ShowGameTipsWithoutFilter(text .. " " .. self.define.copyTips)
end

--点击协议内容按钮
function ResourceShopItemDetailCtrl:AgreementContentBtnClicked()
	GetInst("UIManager"):Open("CommonHelp", {textTitle=GetS(self.define.agreementTitleId), textContent=GetS(self.define.agreementContentId)})
end

--点击协议勾选按钮
function ResourceShopItemDetailCtrl:AgreementCheckBtnClicked()
	self.view:ShowAgree()
end

function ResourceShopItemDetailCtrl:ResourceBtn_OnUpdate()
	self.view:UpdateUI_WaterMark_UI(self.model:GetShowType())
end

--是否在配置的开发者白名单中
function ResourceShopItemDetailCtrl:IsInConfigUinList(uin)
	if not uin then
		uin = AccountManager:getUin()
	end
	if ns_version.resource_shop_switch and ns_version.resource_shop_switch.goods_price_uin_list then
		local uinlist = utils.split(ns_version.resource_shop_switch.goods_price_uin_list, ",") or {}
		for i = 1, #uinlist do
			if uinlist[i] and  tonumber(uinlist[i]) == tonumber(uin) then
				return true
			end
		end
	elseif loadDeveloperInfo then
		return g_DeveloperInfo and true or false
	end
	return false
end

--点击选择货币类型按钮
function ResourceShopItemDetailCtrl:CostTypeBtnClick()
	local selfLevel = getCreateLevel() or 0
	selfLevel = (selfLevel > 0) and selfLevel or 0
	if selfLevel == 0 then
		return
	end
	local code,ret = self:OpenSelectCostView()
	local selectCostTypeDef = GetInst("ResourceDataManager").define.selectCostType
	if code == ErrorCode.OK and ret and  selectCostTypeDef[ret]then
		self.model:SetItemInfoByKey("fee_type", selectCostTypeDef[ret])
		self:CleanCostNum()
		local showType = self.model:GetShowType()
		local creatType = self.model:GetCreateType()
		local itemInfo = self.model:GetItemInfo()
		local otherData = self.model:GetOtherData()
		self.view:UpdateTopPanel(showType,creatType,itemInfo,otherData)
		self.view:UpdateCenterPanel(showType,creatType,itemInfo)
	end
end

--点击选择货币类型按钮
function ResourceShopItemDetailCtrl:OpenSelectCostView()
	local thread_event = "SelectCostType"
	local Onclose = function(ret)
		threadpool:notify(thread_event, ErrorCode.OK, ret);
	end
	local param = {
		close_Callback = Onclose
	}
	self.view:OpenSelectCostView(param)
	local code, ret = threadpool:wait(thread_event, 10000000);
	print(code,ret)
	return code,ret
end

--关闭选择货币界面
function ResourceShopItemDetailCtrl:CloseCostTypeView()
	self.view:CloseSelectCostView()
end

--货币类型条目按钮
function ResourceShopItemDetailCtrl:OptionBtnClick()
	local type = this:GetClientString()
	self.view:CloseSelectCostView(type)
end

--货币金额输入
function ResourceShopItemDetailCtrl:CostEditBoxFocusLost()
	local text = this:GetText()
	local num = tonumber(text) or 0
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	local otherData = self.model:GetOtherData()
	local selfLevel = getCreateLevel() or 0
	selfLevel = (selfLevel > 0) and selfLevel or 0
	local selfCreatorDef = GetInst("ResourceDataManager").define.creatorDef[selfLevel]
	if selfCreatorDef then
		local selectCostTypeDef = GetInst("ResourceDataManager").define.selectCostType
		local costTypeCfg = selectCostTypeDef.cfg[itemInfo.fee_type or 0] or {}
		if selfCreatorDef["goods_"..costTypeCfg.key] then
			local max = selfCreatorDef["goods_"..costTypeCfg.key].max
			local min = selfCreatorDef["goods_"..costTypeCfg.key].min
			if num < min then
				this:SetText(min)
				num = min
			elseif num > max then
				this:SetText(max)
				num = max
			end
		end
	else
		num = 0
	end
	self.model:SetItemInfoByKey("costNum", tostring(num))
	self.view:UpdateTopPanel(showType,creatType,itemInfo,otherData)
end

--清空输入的金币
function ResourceShopItemDetailCtrl:CleanCostNum()
	getglobal("ResourceShopItemDetailCenterSlidingcostTypeEditBox"):SetText("")
	self.model:SetItemInfoByKey("costNum", nil)
end

--是否需要输入金币数值
function ResourceShopItemDetailCtrl:IsInputCostNum()
	local selectCostTypeDef = GetInst("ResourceDataManager").define.selectCostType
	local itemInfo = self.model:GetItemInfo()
	local isInput = false
	if itemInfo and itemInfo.fee_type and itemInfo.fee_type ~= selectCostTypeDef.free then
		if not itemInfo.costNum or itemInfo.costNum == "" then
			isInput = true
		end
	end
	return isInput
end

--广告开关
function ResourceShopItemDetailCtrl:AdSwitchBtnClick()
	local itemInfo = self.model:GetItemInfo()
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()

	self.model:SetItemInfoByKey("ads", (itemInfo.ads == 1 and 0 or 1))
	itemInfo = self.model:GetItemInfo()
	self.view:UpdateCenterPanel(showType,creatType,itemInfo)
end

function ResourceShopItemDetailCtrl:UnlockCallBack()
	local showType = self.model:GetShowType()
	local creatType = self.model:GetCreateType()
	local itemInfo = self.model:GetItemInfo()
	self.view:UpdateBottomPanel(showType,creatType,itemInfo)
end

--解锁按钮点击
function ResourceShopItemDetailCtrl:UnlockBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function callback(rspItemId,resData)
		self:UnlockCallBack()
	end
	GetInst("UIManager"):GetCtrl("ResourceShop"):ItemBuyBtnClicked(itemInfo.uin .. "_" .. itemInfo.id, nil, callback)
end

--广告按钮点击
function ResourceShopItemDetailCtrl:ShowADBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	local function adFinishCallBack()
		local function callback(rspItemId,resData)
			self:UnlockCallBack()
		end
		GetInst("UIManager"):GetCtrl("ResourceShop"):ItemBuyBtnClicked(itemInfo.uin .. "_" .. itemInfo.id, 1, callback)
	end
	OnReqWatchADByResourceShopUnlockGoods(adFinishCallBack)
end

--点击下拉按钮
function ResourceShopItemDetailCtrl:DownBtnClicked()
	self.view:UpdateDownPanel()
end

--点击下拉框
function ResourceShopItemDetailCtrl:DownPanelClicked()
	self.view:HideDownPanel()
end

--点击下拉类型按钮
function ResourceShopItemDetailCtrl:DownTypeBtnClicked()
	local index = this:GetClientID()
	if self.define.curDownType ~= index then
		self.view:UpdateDownTypeBtn(index)
	end
end

--中间部分的滑动列表
function ResourceShopItemDetailCtrl:CenterSliding_OnMouseMove()
	self.view:SetDownPanelPos()
end

--显示详情提示框
function ResourceShopItemDetailCtrl:showItemInfoTips(idx, parent)
	if self.define.pluginData[self.define.curDownType] then
		local data = self.define.pluginData[self.define.curDownType][idx]
		if not data.typeName or data.typeName == "" then
			--下拉框类型名
			local tName = {
				self.define.downTypeName.block,
				self.define.downTypeName.actor,
				self.define.downTypeName.item,
				self.define.downTypeName.crafting,
				self.define.downTypeName.furnace,
				self.define.downTypeName.actor,
				self.define.downTypeName.status,
			}
			local typeName = ""
			if tName[self.define.curDownType] then
				typeName = GetS(tName[self.define.curDownType])
			end
			data.typeName = typeName
		end
		if idx > PluginResMaxCount then
			--更多图标
			data.isMore = true
		end
		GetInst("UIManager"):Open("ResourceShopItemTips")
		GetInst("UIManager"):GetCtrl("ResourceShopItemTips"):setTipsInfo(data, parent)
	end
end

--资源格子操作事件-mobile---------------------------------------start
function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnClick()
	local idx = this:GetClientID()
	self:showItemInfoTips(idx, this)
end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseDown()
	local idx = this:GetClientID()
	--更新格子选择状态
	self.view:UpdatePluginItemCheck(idx)
end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseUp()
	local idx = this:GetClientID()

end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseDownUpdate()
end
--资源格子操作事件-mobile---------------------------------------end

--资源格子操作事件-PC ---------------------------------------------start
function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnClick_PC()
	local idx = this:GetClientID() + 1
end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseDown_PC()
	local idx = this:GetClientID()
	--更新格子选择状态
	self.view:UpdatePluginItemCheck(idx)
end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseUp_PC()
end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseEnter_PC()
	if getglobal("ResourceShopItemTips"):GetClientID() > 0 then return end	--按下了alt

	local idx = this:GetClientID()
	self:showItemInfoTips(idx, this)
end

function ResourceShopItemDetailCtrl:ResourceShopPluginGridTemplate_OnMouseLeave_PC()
	if getglobal("ResourceShopItemTips"):GetClientID() > 0 then return end	--按下了alt
	GetInst("UIManager"):Close("ResourceShopItemTips")
end
--资源格子操作事件-PC ---------------------------------------------end

--点击导入按钮
function ResourceShopItemDetailCtrl:ImportBtnClicked()
	local itemInfo = self.model:GetItemInfo()
	if itemInfo and itemInfo.list_detail and itemInfo.list_detail[1] and itemInfo.list_detail[1].uuid then
		GetInst("UIManager"):GetCtrl("ResourceShop"):ItemImportBtnClicked(itemInfo.list_detail[1].uuid)
	end
end