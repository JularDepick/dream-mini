--声明
local HomelandBackpackView = Class("HomelandBackpackView",ClassList["UIBaseView"])

--创建
function HomelandBackpackView:Create(param)
	return ClassList["HomelandBackpackView"].new(param)
end

--初始化
function HomelandBackpackView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	--标题
	self.title = getglobal("HomelandBackpackBodyTitleName")

	self.top                = getglobal("HomelandBackpackBody")
    self.miniCoin           = self:GetChild("MyMiniCoin", self.top)
    self.miniCoinText       = self:GetChild("Font", self.miniCoin)
    self.miniCoinAnim       = self:GetChild("UvA", self.miniCoin)
    self.manorCoin          = self:GetChild("MyManorCoin", self.top)
    self.manorCoinText      = self:GetChild("Font", self.manorCoin)
	self.manorCoinAnim      = self:GetChild("UvA", self.manorCoin)

	--金币数
	self.coinNumText = getglobal("HomelandBackpackBodyMiniCoinNum")

	--家园商店
	self.shopBtn = getglobal("HomelandBackpackShopBtn")
	--仓库
	self.stashBtn = getglobal("HomelandBackpackStashBtn")
	--出售按钮
	self.sellBtn = getglobal("HomelandBackpackShortcutSellBtn")

	--快捷栏
	for i=1, self.define.maxShortcutNum do
		self["shortcutGrid"..i] = getglobal("HomelandBackpackShortcutGrid"..i)
		self["shortcutGrid"..i.."Num"] = getglobal("HomelandBackpackShortcutGrid"..i.."Num")
		self["shortcutGrid"..i.."Check"] = getglobal("HomelandBackpackShortcutGrid"..i.."Check")

		self["shortcutGrid"..i.."Icon"] = getglobal("HomelandBackpackShortcutGrid"..i.."Icon")
		self["shortcutGrid"..i.."Count"] = getglobal("HomelandBackpackShortcutGrid"..i.."Count")
		self["shortcutGrid"..i.."DurBkg"] = getglobal("HomelandBackpackShortcutGrid"..i.."DurBkg")
		self["shortcutGrid"..i.."Duration"] = getglobal("HomelandBackpackShortcutGrid"..i.."Duration")
		self["shortcutGrid"..i.."Ban"] = getglobal("HomelandBackpackShortcutGrid"..i.."Ban")
	end
	
	--左边按钮
	for i=1, self.define.typeMaxNum do
		self["typeBtn"..i] = getglobal("HomelandBackpackTypeBtn"..i)
        self["typeBtn"..i.."Name"] = getglobal("HomelandBackpackTypeBtn"..i.."Name")
        self["typeBtn"..i.."CheckedName"] = getglobal("HomelandBackpackTypeBtn"..i.."CheckedName")
        self["typeBtn"..i.."CheckedBG"] = getglobal("HomelandBackpackTypeBtn"..i.."CheckedBG")
	end

	--普通面板
	self.normalContent = getglobal("HomelandBackpackNormalContent")
	--空提示
	self.normalContentNull = getglobal("HomelandBackpackNormalContentNull")
	self.normalContentNullTitle = getglobal("HomelandBackpackNormalContentNullTitle")
	--列表
	self.normalListview = getglobal("HomelandBackpackNormalBox")
	--创造背包详情
	self.createTypeDetail = getglobal("HomelandBackpackNormalContentCreateTypeDetail")
	self.createTypeDetailPic = getglobal("HomelandBackpackNormalContentCreateTypeDetailPic")
	self.createTypeDetailScoreIcon = getglobal("HomelandBackpackNormalContentCreateTypeDetailScoreIcon")
	self.createTypeDetailScore = getglobal("HomelandBackpackNormalContentCreateTypeDetailScore")
	self.createTypeDetailBrand = getglobal("HomelandBackpackNormalContentCreateTypeDetailBrand")
	self.createTypeDetailSizeIcon = getglobal("HomelandBackpackNormalContentCreateTypeDetailSizeIcon")
	self.createTypeDetailSize = getglobal("HomelandBackpackNormalContentCreateTypeDetailSize")
	self.createTypeDetailBaseinfo1 = getglobal("HomelandBackpackNormalContentCreateTypeDetailBaseInfo1")
	self.createTypeDetailBaseinfo2 = getglobal("HomelandBackpackNormalContentCreateTypeDetailBaseInfo2")
	self.createTypeDetailBaseinfo3 = getglobal("HomelandBackpackNormalContentCreateTypeDetailBaseInfo3")
	self.createTypeDetailMemo = getglobal("HomelandBackpackNormalContentCreateTypeDetailMemo")

	--分割线 适当调整位置
	self.createTypeDetailLine = getglobal("HomelandBackpackNormalContentCreateTypeDetailLine")

	--3个frame还有很多子项
	--抽奖
	self.createTypeDetailLottryFrame = getglobal("HomelandBackpackNormalContentCreateTypeDetailLotteryFrame")
	
	--解锁
	self.createTypeDetailUnlockFrame = getglobal("HomelandBackpackNormalContentCreateTypeDetailUnlockFrame")

	--购买
	self.createTypeDetailBuyFrame = getglobal("HomelandBackpackNormalContentCreateTypeDetailBuyFrame")
	self.createTypeDetailBuyBtn = getglobal("HomelandBackpackNormalContentCreateTypeDetailBuyFrameBuyBtn")
	self.createTypeDetailBuyPriceIcon = getglobal("HomelandBackpackNormalContentCreateTypeDetailBuyFrameBuyBtnPriceIcon")
	self.createTypeDetailBuyPriceNum = getglobal("HomelandBackpackNormalContentCreateTypeDetailBuyFrameBuyBtnPriceNum")
	--购买的数字
	self.createTypeDetailBuyNum = getglobal("HomelandBackpackNormalContentCreateTypeDetailBuyFrameNumEdit")

	--玩法背包 普通详情
	self.playTypeDetail = getglobal("HomelandBackpackNormalContentPlayTypeDetail")
	self.playTypeDetailPic = getglobal("HomelandBackpackNormalContentPlayTypeDetailPic")
	self.playTypeDetailLevel = getglobal("HomelandBackpackNormalContentPlayTypeDetailLevel")

	self.playTypeDetailItemName = getglobal("HomelandBackpackNormalContentPlayTypeDetailItemName")
	self.playTypeDetailQuality = getglobal("HomelandBackpackNormalContentPlayTypeDetailQuality")
	self.playTypeDetailPrice = getglobal("HomelandBackpackNormalContentPlayTypeDetailPrice")
	self.playTypeDetailPriceIcon = getglobal("HomelandBackpackNormalContentPlayTypeDetailPriceIcon")
	self.playTypeDetailPriceNum = getglobal("HomelandBackpackNormalContentPlayTypeDetailPriceNum")
	self.playTypeDetailMemo = getglobal("HomelandBackpackNormalContentPlayTypeDetailMemo")

	--玩法背包 使用
	self.playTypeDetailUseFrame = getglobal("HomelandBackpackNormalContentPlayTypeDetailUseFrame")


	--子项 普通方块（全部 装饰 功能 家具）
	for i=1, self.define.subTypeMaxNum do
		self["subTypeBtn"..i] = getglobal("HomelandBackpackNormalContentSubType"..i)
		self["subTypeBtn"..i.."CheckedBG"] = getglobal("HomelandBackpackNormalContentSubType"..i.."CheckedBG")
		self["subTypeBtn"..i.."PushedBG"] = getglobal("HomelandBackpackNormalContentSubType"..i.."PushedBG")
		self["subTypeBtn"..i.."Title"] = getglobal("HomelandBackpackNormalContentSubType"..i.."Title")
	end

	--图纸面板
	self.blueprintContent = getglobal("HomelandBackpackBlueprintContent")
	--空提示
	self.blueprintContentNull = getglobal("HomelandBackpackBlueprintContentNull")
	self.blueprintContentNullTitle = getglobal("HomelandBackpackBlueprintContentNullTitle")
	--列表
	self.blueprintListview = getglobal("HomelandBackpackBlueprintBox")
	--图纸详情
	self.blueprintDetail = getglobal("HomelandBackpackBlueprintContentDetail")
	self.blueprintDetailModelView = getglobal("HomelandBackpackBlueprintContentDetailModelView")
	self.blueprintDetailSize = getglobal("HomelandBackpackBlueprintContentDetailSize")
	self.blueprintDetailName = getglobal("HomelandBackpackBlueprintContentDetailName")
	self.blueprintDetailCount = getglobal("HomelandBackpackBlueprintContentDetailMaterialNum")

	--图纸材料列表
	self.detailMaterialListview = getglobal("HomelandBackpackBlueprintContentDetailMaterialBox")

	self.actorBody = nil

	--玩法背包宠物放生
	self.playTypeDetailFreePetFrame = getglobal("HomelandBackpackNormalContentPlayTypeDetailFreePetFrame")
end

function HomelandBackpackView:InitViewShow()
	--标题
	self.title:SetText(GetS(41480))--"家园背包")--GetS(294))

	--快捷栏布局
	for i=1, self.define.maxShortcutNum do
        self["shortcutGrid"..i]:SetPoint("topleft", "HomelandBackpackShortcut", "topleft", (i - 1) * 104 + 117, 8)
        self["shortcutGrid"..i]:SetClientID(ClientBackpack:getShortcutStartIndex()+i)
        self["shortcutGrid"..i.."Num"]:SetText(i)
	end
end

-- 显示迷你币动画
function HomelandBackpackView:ShowMiniCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.miniCoinText:GetText())
		local curNum    = AccountManager:getAccountData():getMiniCoin()
		if curNum > lastNum then
			self.miniCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置迷你币数量
function HomelandBackpackView:SetMiniCoinText(coinNum)
	self.miniCoinText:SetText(coinNum)
end

-- 显示家园币动画
function HomelandBackpackView:ShowManorCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.manorCoinText:GetText())
		local curNum    = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if curNum > lastNum then
			self.manorCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置家园币数量
function HomelandBackpackView:SetManorCoinText(manorCoinNum)
	self.manorCoinText:SetText(manorCoinNum)
end


function HomelandBackpackView:ChangeViewShow(backpackType, type, subType)
	--更新大类选择显示
	self:UpdateTypeSelectState(backpackType, type)
	--更新内容面板显示
	self:ShowContentType(backpackType, type)
	--更新子类选择显示
	self:UpdateSubTypeSelectState(backpackType, type, subType)
end

--封装一下 重复逻辑 获取定义数据 
function HomelandBackpackView:GetBackpackTypeDefineInfo(backpackType)
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if backpackType == backpackTypeEnum.CreateType then
		return self.define.BackpackCreateTypeInfo
	elseif backpackType == backpackTypeEnum.PlayType then
		return self.define.BackpackPlayTypeInfo
	end

	return {} -- 出错了 才到这里 如果增加类型 记得在上面elseif
end

--显示面板
function HomelandBackpackView:ShowContentType(backpackType, type)
	--根据子类的数量 决定显示的面板
	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	if defineInfo.subTypeBtnNameList and #(defineInfo.subTypeBtnNameList[type] or {}) > 0 then
		self.normalContent:Show()
		self.blueprintContent:Hide()
	else
		--约定 不存在子类的 就是蓝图 
		self.normalContent:Hide()
		self.blueprintContent:Show()
	end
end

--更新外部入库的显示
function HomelandBackpackView:UpdateExtEntryShow(backpackType, type)
	self.sellBtn:Hide()

	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if backpackType == backpackTypeEnum.CreateType then
		--创造背包 显示 商店 出售 金币 
		self.shopBtn:Show()
		self.stashBtn:Hide()

		--创造背包 方块类型才会显示 出售
		if type == self.define.MineralType then
			self.sellBtn:Show()
		end
	elseif backpackType == backpackTypeEnum.PlayType then
		--玩法背包 显示仓库
		self.shopBtn:Hide()
		self.stashBtn:Show()
	end
end

--刷新大类的详情
function HomelandBackpackView:UpdateTypeSelectInfo(backpackType, type, subType, itemIdx, data, materialData)	
	--更新外部入口显示
	self:UpdateExtEntryShow(backpackType, type)

	--更新子类的详情
	self:UpdateSubTypeSelectInfo(backpackType, type, subType, itemIdx, data, materialData)
end

--刷新子类详情
function HomelandBackpackView:UpdateSubTypeSelectInfo(backpackType, type, subType, itemIdx, data, materialData)
	data = data or {} --安全兼容

	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	if defineInfo.subTypeBtnNameList and #(defineInfo.subTypeBtnNameList[type] or {}) > 0 then
		self:UpdateNormalList(type, subType, data)
	else
		--约定 不存在子类的 就是蓝图 
		self:UpdateBlueprintList(type, subType, data)
	end

	--更新选中的item标志 和 详情
	local tmpData = data[itemIdx]
	self:UpdateSelectItem(backpackType, type, subType, itemIdx, tmpData, materialData)
end

--大类选择刷新
function HomelandBackpackView:UpdateTypeSelectState(backpackType, type)
	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	for i=1, self.define.typeMaxNum do
		if defineInfo.typeBtnNameList[i] then
			--大类显示
			self["typeBtn"..i]:Show()
			self["typeBtn"..i.."Name"]:SetText(defineInfo.typeBtnNameList[i])
			self["typeBtn"..i.."CheckedName"]:SetText(defineInfo.typeBtnNameList[i])
		
			--大类
			if i == type then
				--大类选中
				self["typeBtn"..i.."Name"]:Hide()
				self["typeBtn"..i.."CheckedName"]:Show()
				self["typeBtn"..i.."CheckedBG"]:Show()
			else
				--大类不选中
				self["typeBtn"..i.."Name"]:Show()
				self["typeBtn"..i.."CheckedName"]:Hide()
				self["typeBtn"..i.."CheckedBG"]:Hide()
			end
		else
			self["typeBtn"..i]:Hide()
		end
	end

	--切换大类的时候 出售按钮的显示和隐藏 --玩法背包 --出售
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if backpackType == backpackTypeEnum.PlayType and type == self.define.MineralType then
		self.sellBtn:Show()
	else
		self.sellBtn:Hide()
	end
end

function HomelandBackpackView:HideAllSubTypeBtn(backpackType, type)
	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	if not defineInfo.subTypeBtnNameList or #(defineInfo.subTypeBtnNameList[type] or {}) <= 0 then
		--没有子类 那么存在子类的普通面板都不会显示 就直接先返回了
		return
	end

	--将子类隐藏
	for i=1, self.define.subTypeMaxNum do
		self["subTypeBtn"..i]:Hide()
	end
end

--子类选择状态刷新
function HomelandBackpackView:UpdateSubTypeSelectState(backpackType, type, subType)
	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	if not defineInfo.subTypeBtnNameList or #(defineInfo.subTypeBtnNameList[type] or {}) <= 0 then
		--没有子类 那么存在子类的普通面板都不会显示 就直接先返回了
		return
	end

	for i=1, self.define.subTypeMaxNum do
		if defineInfo.subTypeBtnNameList[type] and defineInfo.subTypeBtnNameList[type][i] then
			self["subTypeBtn"..i]:Show()
			self["subTypeBtn"..i.."Title"]:SetText(defineInfo.subTypeBtnNameList[type][i])

			if i == subType then
				self["subTypeBtn"..i.."Title"]:SetTextColor(76, 76, 76)
				self["subTypeBtn"..i.."CheckedBG"]:Show()
				self["subTypeBtn"..i.."PushedBG"]:Hide()
			else
				self["subTypeBtn"..i.."Title"]:SetTextColor(191, 228, 227)
				self["subTypeBtn"..i.."CheckedBG"]:Hide()
				self["subTypeBtn"..i.."PushedBG"]:Show()
			end

		else
			self["subTypeBtn"..i]:Hide()
		end
	end
end

--刷新普通方块面板
function HomelandBackpackView:UpdateNormalList(type, subType, data)
	if not data or not next(data) then
		self.normalContentNull:Show()
		self.normalContentNullTitle:Show()
	else
		self.normalContentNull:Hide()
		self.normalContentNullTitle:Hide()
	end


	local row = math.ceil(#(data or {}) / self.define.NormalBoxColumn)
    local listWidth = self.normalListview:GetRealWidth2()
    local listHeight = self.normalListview:GetRealHeight2()
	self.normalListview:initData(listWidth, listHeight, row, self.define.NormalBoxColumn, false)
end

--刷新图纸面板
function HomelandBackpackView:UpdateBlueprintList(type, subType, data)
	-- subType 图纸没子类 暂时保留字段
	if not data or not next(data) then
		self.blueprintContentNull:Show()
		self.blueprintContentNullTitle:Show()
	else
		self.blueprintContentNull:Hide()
		self.blueprintContentNullTitle:Hide()
	end

	local row = math.ceil(#(data or {}) / self.define.BlueprintBoxColumn)
    local listWidth = self.blueprintListview:GetRealWidth2()
    local listHeight = self.blueprintListview:GetRealHeight2()
	self.blueprintListview:initData(listWidth, listHeight, row, self.define.BlueprintBoxColumn, false)
end

--创造背包详情
function HomelandBackpackView:UpdateCreateTypeDetail(data)
	if not data or not next(data) then
		self.createTypeDetail:Hide()
		return 
	end

	self.createTypeDetail:Show()
	self.playTypeDetail:Hide()

	SetItemIcon(self.createTypeDetailPic, data.id)
	local itemDef = DefMgr:getItemDef(data.id)
	local homeItemDef = DefMgr:getHomeItemDef(data.id)
	if itemDef and homeItemDef then
		--得分
		if homeItemDef.HomeScore and homeItemDef.HomeScore > 0 then
			self.createTypeDetailScoreIcon:Show()
			self.createTypeDetailScore:Show()
			self.createTypeDetailScore:SetText(homeItemDef.HomeScore)
		else
			self.createTypeDetailScoreIcon:Hide()
			self.createTypeDetailScore:Hide()
		end

		--size 
		local find, v1, _, _ = GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(homeItemDef, GetInst("HomeLandConfig").define.functionIdCfg.Mineral)
		if find then
			self.createTypeDetailSizeIcon:Show()
			self.createTypeDetailSize:Show()
			self.createTypeDetailSize:SetText(v1)
		else
			self.createTypeDetailSizeIcon:Hide()
			self.createTypeDetailSize:Hide()
		end

		local infoList = {}
		table.insert(infoList, GetS(41082).."	#c3d4546"..itemDef.Name.."#n") --名称

		local qualityColor = GetInst("HomeLandConfig"):GetQualityColor(homeItemDef.Quality)
		local qualityName = GetInst("HomeLandConfig"):GetQualityName(homeItemDef.Quality)
		table.insert(infoList, GetS(41083).."	"..qualityColor..qualityName.."#n") --品质

		--系列
		if homeItemDef.Series ~= 0 then
			table.insert(infoList, GetS(41084).."	#c3d4546"..GetS(homeItemDef.Series).."#n") --系列
		end

		for i=1, 3 do
			if infoList[i] then
				self["createTypeDetailBaseinfo"..i]:Show()
				self["createTypeDetailBaseinfo"..i]:SetText(infoList[i], 77,112,117)
			else
				self["createTypeDetailBaseinfo"..i]:Hide()
			end
		end

		--品牌
		if string.len(homeItemDef.Brand) > 0 then
			self.createTypeDetailBrand:Show()
			self.createTypeDetailBrand:SetTexture(getHomeLandRelTexturePath(homeItemDef.Brand))--"ui/bufficons/"..info.def.IconName..".png")
		else
			self.createTypeDetailBrand:Hide()
		end

		local desc = itemDef.Desc
		local ReplaceString = homeItemDef.ReplaceString
		--如果有ReplaceString这字段需要替换描述
		if type(ReplaceString) == "string" and string.len(ReplaceString) > 0 then
			local strId = tonumber(ReplaceString)
			if strId then
				local text = GetS(strId)
				if text then
					desc = text
				end
			end
		end

		self.createTypeDetailMemo:SetText(desc, 101, 116, 118)

		self:ShowCreateTypeFuncDetail(data)
	end
end

--显示创造背包功能信息
function HomelandBackpackView:ShowCreateTypeFuncDetail(data)
	self.createTypeDetailLine:Show()

	--这里只能根据组合去枚举
	local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
	local find, v1, v2, v3, v4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfgEnum.Jump)
	if find then
		--先找抽奖 15
		--抽奖
		self.createTypeDetailLottryFrame:Show()
		self.createTypeDetailUnlockFrame:Hide()
		self.createTypeDetailBuyFrame:Hide()

		self.createTypeDetailLine:SetPoint("bottom", self.createTypeDetail:GetName(), "bottom", 0, -78)
	
		return
	end

	find, v1, v2, v3, v4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfgEnum.Unlock)
	if find then
		--再找是否解锁 14
		local isUnlock = isItemUnlockByItemId(data.id)
		if not isUnlock then
			--解锁
			self.createTypeDetailLottryFrame:Hide()
			self.createTypeDetailUnlockFrame:Show()
			self.createTypeDetailBuyFrame:Hide()

			self.createTypeDetailLine:SetPoint("bottom", self.createTypeDetail:GetName(), "bottom", 0, -78)

			--Function1_val1 ... 2 3 4
			--货币类型（0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点，5=道具）	道具ID	花费数量	获得数量
			local mIcon = self:GetChild("UnlockBtnMaterialIcon", self.createTypeDetailUnlockFrame) --材料icon
			local mNum = self:GetChild("UnlockBtnMaterialNum", self.createTypeDetailUnlockFrame)   --材料数量

			local itemUnlockData = DefMgr:getHomeItemUnlockDefById(data.id) or {}
			local costId = itemUnlockData.CostItemID or 0
			local costNum = itemUnlockData.CostNum or 0
			local costType = itemUnlockData.CostType or 0
			local costPlace = itemUnlockData.CostPlace or 0 -- 1账号服 0新家园
		
			homelandFrameCostIconDeal(mIcon, costType, costId)
			
			local hasNum = GetInst("HomeLandDataManager"):GetUnlockCostHasNum(costType, costId, costPlace)
			local numTxt = hasNum.."/"..costNum -- num todo
			mNum:SetText(numTxt)

			return
		end
	end

	find, v1, v2, v3, v4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfgEnum.Buy)
	if find then
		--购买
		self.createTypeDetailLottryFrame:Hide()
		self.createTypeDetailUnlockFrame:Hide()
		self.createTypeDetailBuyFrame:Show()

		self.createTypeDetailLine:SetPoint("bottom", self.createTypeDetail:GetName(), "bottom", 0, -110)
		
		self.createTypeDetailBuyNum:SetEditMethod(2)

		--设置购买的数量 为1
		self:SetCreateTypeDetailBuyFrameBuyNum(1)
		--Function1_val1 ... 2 3 4
		--货币类型（0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点，5=道具）	道具ID	花费数量	获得数量

		--价格货币
		--self.createTypeDetailBuyPriceIcon
		homelandFrameCostIconDeal(self.createTypeDetailBuyPriceIcon, tonumber(v1), tonumber(v2))
		
		--货币数量
		local buyNum = tonumber(self:GetCreateTypeDetailBuyFrameBuyNum())
		self.createTypeDetailBuyPriceNum:SetText(tonumber(v3) * buyNum)
	
		local textw = self.createTypeDetailBuyPriceNum:GetTextExtentWidth(self.createTypeDetailBuyPriceNum:GetText())
		self.createTypeDetailBuyPriceIcon:SetPoint("center", self.createTypeDetailBuyBtn:GetName(), "center", -textw/2 - 1, 0)
		self.createTypeDetailBuyPriceNum:SetPoint("left", self.createTypeDetailBuyPriceIcon:GetName(), "right", 2, 0)

		return
	end

	--没有新增组合了
	--只显示普通详情
	self.createTypeDetailLottryFrame:Hide()
	self.createTypeDetailUnlockFrame:Hide()
	self.createTypeDetailBuyFrame:Hide()
	self.createTypeDetailLine:Hide()
end

--创造背包 获取购买数量
function HomelandBackpackView:GetCreateTypeDetailBuyFrameBuyNum()
	return self.createTypeDetailBuyNum:GetText()
end

--创建面板 设置购买数量
function HomelandBackpackView:SetCreateTypeDetailBuyFrameBuyNum(num)
	self.createTypeDetailBuyNum:SetText(num)
end

function HomelandBackpackView:SetCreateTypeDetailBuyPriceNum(num)
	--这里实际上 总价了
	self.createTypeDetailBuyPriceNum:SetText(num)

	local textw = self.createTypeDetailBuyPriceNum:GetTextExtentWidth(self.createTypeDetailBuyPriceNum:GetText())
	self.createTypeDetailBuyPriceIcon:SetPoint("center", self.createTypeDetailBuyBtn:GetName(), "center", -textw/2 - 1, 0)
	self.createTypeDetailBuyPriceNum:SetPoint("left", self.createTypeDetailBuyPriceIcon:GetName(), "right", 2, 0)
end


--玩法背包详情
function HomelandBackpackView:UpdatePlayTypeDetail(data)
	--无物品时详情描述栏也显示
	self.createTypeDetail:Hide()
	self.playTypeDetail:Show()

	if not data or not next(data) then
		self.playTypeDetailPic:Hide()
		self.playTypeDetailItemName:Hide()
		self.playTypeDetailQuality:Hide()
		self.playTypeDetailPrice:Hide()
		self.playTypeDetailPriceIcon:Hide()

		self.playTypeDetailPriceNum:Hide()
		self.playTypeDetailMemo:Hide()


		self.playTypeDetailUseFrame:Hide()
		self.playTypeDetailFreePetFrame:Hide()
		return 
	end
	
	self.playTypeDetailPic:Show()
	self.playTypeDetailItemName:Show()
	self.playTypeDetailQuality:Show()
	self.playTypeDetailPrice:Show()
	self.playTypeDetailPriceIcon:Show()
	self.playTypeDetailPriceNum:Show()
	self.playTypeDetailMemo:Show()

	local itemId = data.item_id or data.id --兼容一下 创造背包的数据
	SetItemIcon(self.playTypeDetailPic, itemId)

	-- self.playTypeDetailLevel:SetText("几级") -- todo
	local itemDef = DefMgr:getItemDef(itemId)
	local homeItemDef = DefMgr:getHomeItemDef(itemId)
	if itemDef and homeItemDef then
		self.playTypeDetailItemName:SetText(itemDef.Name) --名字

		--品质
		local qualityColor = GetInst("HomeLandConfig"):GetQualityColor(homeItemDef.Quality)
		local qualityName = GetInst("HomeLandConfig"):GetQualityName(homeItemDef.Quality)
		local qualityText = qualityColor..qualityName.."#n"
		self.playTypeDetailQuality:SetText(qualityText, 101,116,118)

		--价格图标 和 数字
		homelandFrameCostIconDeal(self.playTypeDetailPriceIcon, homeItemDef.SellType) --没有sellID
		self.playTypeDetailPriceNum:SetText(homeItemDef.SellNum)
		
		local desc = itemDef.Desc
		local ReplaceString = homeItemDef.ReplaceString
		--如果有ReplaceString这字段需要替换描述
		if type(ReplaceString) == "string" and string.len(ReplaceString) > 0 then
			local strId = tonumber(ReplaceString)
			if strId then
				local text = GetS(strId)
				if text then
					desc = text
				end
			end
		end

		--描述
		self.playTypeDetailMemo:SetText(desc, 101,116,118)
		
		local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
		if GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfgEnum.UnlockRecipe) or
			GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfgEnum.GetPet) or
			GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfgEnum.GetItem) then	

			self.playTypeDetailUseFrame:Show()
			self.playTypeDetailFreePetFrame:Show()
		else
			--只显示普通详情
			self.playTypeDetailUseFrame:Hide()
			self.playTypeDetailFreePetFrame:Hide()
		end
	end
end

function HomelandBackpackView:UpdateBlueprintDetail(data, materialData)

	if not data or not next(data) or data.showAddFlag then
		return
	end

	if self.actorBody and self.blueprintDetailModelView then
		self.actorBody:detachUIModelView(self.blueprintDetailModelView)
	end

	--SetItemIcon(self.blueprintDetailPic, data.id)
	local find, filePath = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, GetInst("HomeLandConfig").define.functionIdCfg.Blueprint)
	if find and string.len(filePath) > 0 then
		self.actorBody = BluePrintMgr:getUIActorBody(filePath)
		if self.actorBody then
			self.blueprintDetailModelView:Show()
			self.actorBody:attachUIModelView(self.blueprintDetailModelView)
			self.actorBody:setScale(5)
		else
			self.blueprintDetailModelView:Hide()
		end

		local info = BluePrintMgr:getBluePrintInfo(filePath)
		local authname = info.authname
		local bpname = info.bpname
		local x = info.dimX
		local y = info.dimY
		local z = info.dimZ

		self.blueprintDetailSize:SetText(x.."x"..y.."x"..z)

		local hasNum = 0
		local material = nil
		local functionIdCfg = GetInst("HomeLandConfig").define.functionIdCfg
		for k, v in pairs(materialData or {}) do
			--先判断材料是否是 无限使用材料
			if GetInst("HomeLandConfig"):findHomeItemFunctionInfo(v.id, functionIdCfg.UnLimitUse) then
				hasNum = hasNum + 1
			else
				--再判断材料是否解锁了
				--再判断材料数量是否足够
				if not GetInst("HomeLandConfig"):findHomeItemFunctionInfo(v.id, functionIdCfg.Unlock) or isItemUnlockByItemId(v.id) then
					local num = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(v.id)
					if v.num <= num then
						hasNum = hasNum + 1
					end
				end
			end
		end

		--这里才是真的材料总数
		local totalNum = #(materialData or {}) --BluePrintMgr:getMaterialNumByBP(filePath) or 0
		local countTxt = GetS(9303).."(#cef2d2d"..hasNum.."#n/"..totalNum.."):" --所需材料
		self.blueprintDetailCount:SetText(countTxt, 77,112,117)
	else
		self.blueprintDetailModelView:Hide()
		self.blueprintDetailSize:SetText("0x0x0")

		local countTxt = GetS(9303).."(0/0):"
		self.blueprintDetailCount:SetText(countTxt, 77,112,117)
	end


	local itemDef = DefMgr:getItemDef(data.id)
	local homeItemDef = DefMgr:getHomeItemDef(data.id)
	if itemDef and homeItemDef then
		self.blueprintDetailName:SetText(GetS(41082).."	#c3d4546"..itemDef.Name.."#n", 77,112,117)--"名称：   "..itemDef.Name)
	else
		self.blueprintDetailName:SetText(GetS(41082).."	null", 77,112,117)
	end
end

--更新选中的 方块item方块item方块item
function HomelandBackpackView:UpdateSelectNormalItem(backpackType, itemIdx, data)
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if backpackType == backpackTypeEnum.CreateType then
		self:UpdateCreateTypeDetail(data)
	elseif backpackType == backpackTypeEnum.PlayType then
		self:UpdatePlayTypeDetail(data)
	end
end

--更新选中的 蓝图item
function HomelandBackpackView:UpdateSelectBlueprintItem(itemIdx, data, materialData)
	--初始化蓝图材料
	local row = math.ceil(#(materialData or {}) / self.define.MaterialBoxColumn)
    local listWidth = self.detailMaterialListview:GetRealWidth2()
    local listHeight = self.detailMaterialListview:GetRealHeight2()
	self.detailMaterialListview:initData(listWidth, listHeight, row, self.define.MaterialBoxColumn, false)

	self:UpdateBlueprintDetail(data, materialData)
end

--更新选中item
function HomelandBackpackView:UpdateSelectItem(backpackType, type, subType, itemIdx, data, materialData)
	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	if defineInfo.subTypeBtnNameList and #(defineInfo.subTypeBtnNameList[type] or {}) > 0 then
		self:ShowSelectItem(backpackType, type, itemIdx, true)
		self:UpdateSelectNormalItem(backpackType, itemIdx, data)
	else
		--约定 不存在子类的 就是蓝图 
		self:ShowSelectItem(backpackType, type, itemIdx, true)
		self:UpdateSelectBlueprintItem(itemIdx, data, materialData)
	end
end

function HomelandBackpackView:ShowSelectItem(backpackType, type, itemIdx, show)
	local listView = nil
	local defineInfo = self:GetBackpackTypeDefineInfo(backpackType)
	if defineInfo.subTypeBtnNameList and #(defineInfo.subTypeBtnNameList[type] or {}) > 0 then
		listView = self.normalListview
	else
		listView = self.blueprintListview
	end

	local cell = listView:cellAtIndex(itemIdx-1)
	if cell then
		local check = self:GetChild("Check", cell)
		if show then
			check:Show()
		else
			check:Hide()
		end
	end
end

--刷新快捷栏
function HomelandBackpackView:UpdateShortcuts()
	for i=1, self.define.maxShortcutNum do
		local index = ClientBackpack:getShortcutStartIndex() + i - 1
		self:UpdateOneShortcut(index)
	end
end

--更新一个快捷栏的数据
function HomelandBackpackView:UpdateOneShortcut(grid_index)
	local idx = grid_index + 1 - ClientBackpack:getShortcutStartIndex()

	local ShortcutIcon = self["shortcutGrid"..idx.."Icon"]
	local ShortcutNum = self["shortcutGrid"..idx.."Count"]
	local ShortDurBkg = self["shortcutGrid"..idx.."DurBkg"]
	local ShortDur = self["shortcutGrid"..idx.."Duration"]

	local maxDuration = 0
	local itemId = ClientBackpack:getGridItem(grid_index)
	local itemSid = ClientBackpack:getGridSidStr(grid_index)
	if itemId > 0 then
		local itemData = GetInst("HomeLandDataManager"):GetBackpackItemByItemIdAndSid(itemId, itemSid) or {}
		local extData = itemData.goods_extend
		if extData and extData.max_durability_value and extData.now_durability_value then
			maxDuration = extData.max_durability_value --最大耐久

			--设置当前的耐久
			if CurMainPlayer and ClientBackpack then
				local grid = CurMainPlayer:getBackPack():index2Grid(grid_index)
				if grid then
					grid:setDuration(extData.now_durability_value)
				end
			end
		end
	end

	UpdateGridContent(ShortcutIcon, ShortcutNum, ShortDurBkg, ShortDur, grid_index, maxDuration)
	
	local ban = self["shortcutGrid"..idx.."Ban"]
	CheckItemIsBan(grid_index, ban, ShortcutIcon)
end

function HomelandBackpackView:GetShortcutItemName(i)
	if self["shortcutGrid"..i] then
		return self["shortcutGrid"..i]:GetName()
	end

	return nil
end

function HomelandBackpackView:SetShortcutGridCheck(index)
	for i=1, self.define.maxShortcutNum do
		if i == index then
			self["shortcutGrid"..i.."Check"]:Show()
		else
			self["shortcutGrid"..i.."Check"]:Hide()
		end
	end
end

--普通格子 动态列表 相关函数------------------------------------------------------------------------------
function HomelandBackpackView:UpdateNormalBoxPartCellInfo(index, data, itemIdx, cell)
	if not data or not next(data) then
		cell:Hide()
		return
	end 

	local icon = self:GetChild("Icon", cell)
	local count = self:GetChild("Count", cell)
	local durBkg = self:GetChild("DurBkg", cell)
	local duration = self:GetChild("Duration", cell)
	local ban = self:GetChild("Ban", cell)
	local check = self:GetChild("Check", cell)
	local quality = self:GetChild("Quality", cell)
	local level = self:GetChild("Level", cell)

	local unlock = self:GetChild("Unlock", cell)
	local unlockPro = self:GetChild("Pro", unlock)
	local unlockLock = self:GetChild("Lock", unlock)
	local unlockCount = self:GetChild("Count", unlock)

	if index == itemIdx then
        check:Show()
	else
		check:Hide()
	end

	local id = data.id or data.item_id
	local num = data.num or data.goods_num

	icon:SetGray(false)
	SetItemIcon(icon, id)
	count:SetText(num)
	
	local functionIdCfg = GetInst("HomeLandConfig").define.functionIdCfg
	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(id, functionIdCfg.UnLimitUse)
	if isUnlimit then
		count:Hide()
	else
		count:Show()

		--num <= 0 or 没解锁
		if num <= 0 or not isItemUnlockByItemId(id) then
			icon:SetGray(true)
		end
	end

	level:Hide()

	--耐久度相关
	-- max_durability_value,--最大耐久度
	-- now_durability_value,--当前耐久度
	local extData = data.goods_extend
	if extData and extData.max_durability_value and extData.now_durability_value then
		if extData.max_durability_value == extData.now_durability_value then
			durBkg:Hide()
			duration:Hide()	
		else
			durBkg:Show()
			duration:Show()

			local durVal = extData.now_durability_value / extData.max_durability_value
			local fullWidth = 50
			if ClientMgr:isMobile() then
				fullWidth = 73;
			end
			durBkg:SetWidth(fullWidth)
			duration:SetWidth(fullWidth*durVal)

			if durVal > 0.8 then duration:SetColor(0, 255, 0) --绿色
			elseif durVal > 0.6 then duration:SetColor(0, 128, 0) --深绿色
			elseif durVal > 0.4 then duration:SetColor(128, 128, 0) --棕色
			elseif durVal > 0.2 then duration:SetColor(255, 255, 0) --橙色
			else duration:SetColor(255, 0, 0) end --红色
		end
	else
		durBkg:Hide()
		duration:Hide()
	end
end

function HomelandBackpackView:UpdateNormalBoxPartCell_UI(index, itemIdx, data)
	--LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandNormalGridButtonTemplate"
    local cell, uiIndex = self.normalListview:dequeueCell(0)
    --没有可复用的，创建cell
	if cell == nil then
		local tableViewName = self.normalListview:GetName()
        local itemName = tableViewName .. "Btn" .. uiIndex
        cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName, templateName, tableViewName)
    end
    cell:Show()

    self:UpdateNormalBoxPartCellInfo(index, data, itemIdx, cell)
    --返回cell
    return cell
end

--图纸格子 动态列表 相关函数------------------------------------------------------------------------------
function HomelandBackpackView:UpdateBlueprintBoxPartCellInfo(index, data, itemIdx, cell)
	if not data or not next(data) then
		cell:Hide()
		return
	end 

	local icon = self:GetChild("Icon", cell)
	local addFlag = self:GetChild("AddFlag", cell)
	local name = self:GetChild("Name", cell)
	local count = self:GetChild("Count", cell)
	local check = self:GetChild("Check", cell)

	local unlock = self:GetChild("Unlock", cell)
	local unlockPro = self:GetChild("Pro", unlock)
	local unlockLock = self:GetChild("Lock", unlock)
	local unlockCount = self:GetChild("Count", unlock)
	
	count:Hide()

	--显示加号
	if data.showAddFlag then
		icon:Hide()
		addFlag:Show()
		check:Hide()

		name:Show()
		name:SetText(GetS(41477)) --更多蓝图
		return
	end

	icon:Show()
	addFlag:Hide()

	if index == itemIdx then
		check:Show()
	else
		check:Hide()
	end

	--设置icon
	SetItemIcon(icon, data.id)
	local itemDef = DefMgr:getItemDef(data.id)
	if itemDef then
		name:SetText(itemDef.Name)
	end

	-- count:SetText(data.num)
end

function HomelandBackpackView:UpdateBlueprintBoxPartCell_UI(index, itemIdx, data)
	--LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandBlueprintGridButtonTemplate"
    local cell, uiIndex = self.blueprintListview:dequeueCell(0)
    --没有可复用的，创建cell
	if cell == nil then
		local tableViewName = self.blueprintListview:GetName()
        local itemName = tableViewName .. "Btn" .. uiIndex
        cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName, templateName, tableViewName)
    end
    cell:Show()

    self:UpdateBlueprintBoxPartCellInfo(index, data, itemIdx, cell)
    --返回cell
    return cell
end

--材料格子 动态列表 相关函数-----------------------------------------------------------------------------
function HomelandBackpackView:UpdateMaterialBoxPartCellInfo(index, data, cell)
	if not data or not next(data) then
		cell:Hide()
		return
	end 

	local icon = self:GetChild("Icon", cell)
	local moreIcon = self:GetChild("MoreIcon", cell)
	local name = self:GetChild("Name", cell)
	local count = self:GetChild("Count", cell)

	--设置icon
	if data.id == -1 then
		icon:Hide()
		count:Hide()
		moreIcon:Show()
	else
		icon:SetGray(false)
		icon:Show()

		count:Show()
		moreIcon:Hide()
		SetItemIcon(icon, data.id)
		local functionIdCfg = GetInst("HomeLandConfig").define.functionIdCfg
		local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfg.UnLimitUse)
		if not isUnlimit then  --不是无限 没有数量 或者是 应该解锁 但是还没解锁的
			local hasNum = getStuffRealNumByHomeLandBackpack(data.id, data.num);
			if hasNum >= data.num then
				count:SetText("#cFFFFFF" .. tostring(hasNum) .. "#n/#cFFFFFF" .. tostring(data.num))
			else
				count:SetText("#cff3d2b" .. tostring(hasNum) .. "#n/#cFFFFFF" .. tostring(data.num))
			end
			if data.num <= 0 or not isItemUnlockByItemId(data.id) then
				icon:SetGray(true)
			end
		else
			count:SetText("")
		end
	end
end

function HomelandBackpackView:UpdateMaterialBoxPartCell_UI(index,  data)
	--LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandMaterialGridButtonTemplate"
    local cell, uiIndex = self.detailMaterialListview:dequeueCell(0)
    --没有可复用的，创建cell
	if cell == nil then
		local tableViewName = self.detailMaterialListview:GetName()
        local itemName = tableViewName .. "Btn" .. uiIndex
        cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName, templateName, tableViewName)
    end
    cell:Show()

    self:UpdateMaterialBoxPartCellInfo(index, data, cell)
    --返回cell
    return cell
end

function HomelandBackpackView:ListviewscrollTo(itemIdx)
    local cell = self.normalListview:cellAtIndex(itemIdx-1)
	if cell then
        local OffsetY = cell:GetAnchorOffsetY()
        self.normalListview:scrollTo(-OffsetY+10)
    else
        local Column = self.define.NormalBoxColumn
        local startIdx = (itemIdx-1) / Column * Column
        local endIdx = startIdx + 44  

        for i=startIdx, endIdx do
            self.normalListview:updateCellAtIndex(i)
        end

        local cell = self.normalListview:cellAtIndex(itemIdx-1)
        if cell then
            local OffsetY = cell:GetAnchorOffsetY()
            self.normalListview:scrollTo(-OffsetY+10)
        end
    end
end

--家园背包材料 动态列表相关函数-------------------------------------------------------
function HomelandBackpackBlueprintContentDetailMaterialBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintContentDetailMaterialBox_tableCellAtIndex(tableView, index)
end

function HomelandBackpackBlueprintContentDetailMaterialBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintContentDetailMaterialBox_numberOfCellsInTableView(tableView)
end

function HomelandBackpackBlueprintContentDetailMaterialBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintContentDetailMaterialBox_tableCellSizeForIndex(tableView, index)
end

function HomelandBackpackBlueprintContentDetailMaterialBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintContentDetailMaterialBox_tableCellWillRecycle(tableView, cell)
end

--家园背包普通方块 动态列表相关函数------------------------------------------------------
function HomelandBackpackNormalBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackNormalBox_tableCellAtIndex(tableView, index)
end

function HomelandBackpackNormalBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackNormalBox_numberOfCellsInTableView(tableView)
end

function HomelandBackpackNormalBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackNormalBox_tableCellSizeForIndex(tableView, index)
end

function HomelandBackpackNormalBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackNormalBox_tableCellWillRecycle(tableView, cell)
end

--家园背包图纸 动态列表相关函数------------------------------------------------------
function HomelandBackpackBlueprintBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintBox_tableCellAtIndex(tableView, index)
end

function HomelandBackpackBlueprintBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintBox_numberOfCellsInTableView(tableView)
end

function HomelandBackpackBlueprintBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintBox_tableCellSizeForIndex(tableView, index)
end

function HomelandBackpackBlueprintBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackBlueprintBox_tableCellWillRecycle(tableView, cell)
end