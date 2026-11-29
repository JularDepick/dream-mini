--声明
local ShopCustomSkinLibModel = Class("ShopCustomSkinLibModel",ClassList["UIBaseModel"])

--创建
function ShopCustomSkinLibModel:Create(param)
	return ClassList["ShopCustomSkinLibModel"].new(param)
end

--初始化
function ShopCustomSkinLibModel:Init()
	self.data.tabOpenList = {}
	self.data.skinPartDefs = {}
	self.data.skinPartTypeDefs = {}
	self.data.curTabType = self.define.tabType.customSkinLib
	self.data.curPartType = self.define.dress.partTypes[1].partType
	self.data.tryOnSkinParts = {} 
	self.data.curPartIndex = 0
	self.data.curPartSortType = self.define.sortType.default
	self.data.skinSeatInfo = {}
	self.data.curSkinCellIndex = 0
    self.data.curSkinItemIndex = 0

    -- avatar特权卡
    self.data.AvatarVIP = nil

    -- 特权卡不可用的的avatar类型和id
    --[[
        {
            type    = nil,      -- 不可用avatar类型
            ID      = nil,      -- 不可用avatarID
        }
    ]]
    self.data.NotAvailableAvatar = nil
    -- 是否显示特权卡续费界面
    self.data.AvatarVIPRenew = true
end

--设置当前选中的皮肤索引
function ShopCustomSkinLibModel:SetCurSkinIndex(cellIndex,itemIndex)
	self.data.curSkinCellIndex = cellIndex
	self.data.curSkinItemIndex = itemIndex
end

--获取当前选中的皮肤索引
function ShopCustomSkinLibModel:GetCurSkinIndex()
	return self.data.curSkinCellIndex,self.data.curSkinItemIndex
end

--组织皮肤坑位信息
function ShopCustomSkinLibModel:OrganizeSkinSeatInfo()
	self.data.skinSeatInfo = {}

	local skinSeatInfos = GetInst("ShopDataManager"):GetSkinSeatInfos()

	local function add(seatType)
		local titleId = self.define.seat.titleId[seatType] 
		table.insert(self.data.skinSeatInfo,titleId)
		local seatInfo = skinSeatInfos[seatType]
		local groupSeatInfo = {}
		local groupSeatMaxNum = self.define.seat.groupSeatMaxNum
		local seatEmptyNum = 0
		local seatUnOpenIndex = 0
		for i = 1,#seatInfo do 
			local aSeatInfo = seatInfo[i]

			if seatType == self.define.seat.seatType.ar and aSeatInfo and aSeatInfo.def then
				aSeatInfo.def.uploadState = GetInst("ShopService"):GetARTextureState(AccountManager:getUin(), aSeatInfo.def.seatid) --0审核中 1审核过 2审核不过
				GetInst("ShopService"):CheckAndResetArSkinUploadState(AccountManager:getUin(), aSeatInfo.def.seatid) -- 针对没有open_svr字段的存量AR皮肤
            end

			if aSeatInfo.isOpen and not aSeatInfo.isEmpty then 
				--已使用的坑位
				if #groupSeatInfo < groupSeatMaxNum then 
					table.insert(groupSeatInfo,aSeatInfo)
				elseif #groupSeatInfo == groupSeatMaxNum then
					table.insert(self.data.skinSeatInfo,groupSeatInfo)
					groupSeatInfo = {}
					table.insert(groupSeatInfo,aSeatInfo)
				end 
			end 
			if aSeatInfo.isEmpty then 
				seatEmptyNum = seatEmptyNum + 1
			end 
			if not aSeatInfo.isOpen and seatUnOpenIndex == 0 then
				seatUnOpenIndex = i
			end 
		end  
		if seatEmptyNum > 0 then 
			--空置坑位 
			if #groupSeatInfo < groupSeatMaxNum then
				table.insert(groupSeatInfo,{isEmpty = true,emptyNum = seatEmptyNum,seatType = seatType})
			elseif #groupSeatInfo == groupSeatMaxNum then
				table.insert(self.data.skinSeatInfo,groupSeatInfo)
				groupSeatInfo = {}
				table.insert(groupSeatInfo,{isEmpty = true,emptyNum = seatEmptyNum,seatType = seatType})
			end 
		end 
		if seatUnOpenIndex > 0 then 
			--未解锁坑位
			if #groupSeatInfo < groupSeatMaxNum then
				table.insert(groupSeatInfo,{isUnOpen = true,unOpenIndex = seatUnOpenIndex,seatType = seatType})
			elseif #groupSeatInfo == groupSeatMaxNum then
				table.insert(self.data.skinSeatInfo,groupSeatInfo)
				groupSeatInfo = {}
				table.insert(groupSeatInfo,{isUnOpen = true,unOpenIndex = seatUnOpenIndex,seatType = seatType})
			end 
		end 
		if #groupSeatInfo > 0 then 
			table.insert(self.data.skinSeatInfo,groupSeatInfo)
		end 
	end 

	add(self.define.seat.seatType.normal)
	add(self.define.seat.seatType.ar)
end

--获取皮肤坑位信息
function ShopCustomSkinLibModel:GetSkinSeatInfo()
	return self.data.skinSeatInfo
end

--设置当前部件索引
function ShopCustomSkinLibModel:SetCurPartIndex(curPartIndex)
	self.data.curPartIndex = curPartIndex
end

--获取当前部件索引
function ShopCustomSkinLibModel:GetCurPartIndex()
	return self.data.curPartIndex
end

--组织部件列表数据
function ShopCustomSkinLibModel:OrganizeSkinPartDefs()
	self.data.skinPartDefs = {}
	local srcSkinPartDefs = GetInst("ShopDataManager"):GetSkinPartDefs()
	for i = 1,#srcSkinPartDefs do 
		if not GetInst("ShopDataManager"):IsBasePart(srcSkinPartDefs[i].ModelID) then 
			table.insert(self.data.skinPartDefs,srcSkinPartDefs[i])
		end 
	end 

	self:SortSkinPartDefs(self.data.curPartSortType)
end

--获取当前部件排序方式
function ShopCustomSkinLibModel:GetCurPartSortType()
	return self.data.curPartSortType
end

--设置当前部件排序方式
function ShopCustomSkinLibModel:SetCurPartSortType(curPartSortType)
	self.data.curPartSortType = curPartSortType
end

--部件排序
function ShopCustomSkinLibModel:SortSkinPartDefs(sortType)
	--默认排序
	local function calDefaultSortWeight(skinDef1,skinDef2)
		local weight1 = 0 
		local weight2 = 0
		if skinDef1 and skinDef2 then
			--限时
			if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef1.ModelID) then 
				if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(skinDef1.ModelID) == 0 then 
					weight1 = weight1 + self.define.part.sortBase1
				end 
			end 
			if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef2.ModelID) then 
				if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(skinDef2.ModelID) == 0 then 
					weight2 = weight2 + self.define.part.sortBase1
				end 
			end 
			--热卖
			if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef1.ModelID) then 
				weight1 = weight1 + self.define.part.sortBase2
			end 
			if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef2.ModelID) then 
				weight2 = weight2 + self.define.part.sortBase2
			end 
			--Id 
			weight1 = weight1 + skinDef1.ModelID
			weight2 = weight2 + skinDef2.ModelID
		end 
		return weight1,weight2
	end 
	local function defaultSortFuc(skinDef1,skinDef2)
		local weight1,weight2 = calDefaultSortWeight(skinDef1,skinDef2)
		if weight1 > weight2 then 
			return true 
		elseif weight1 == weight2 then 
			return false 
		else
			return false 
		end 
	end 
	--上架时间排序
	local function timeSortFuc(skinDef1,skinDef2)
		--就是默认排序的逆序
		local weight1,weight2 = calDefaultSortWeight(skinDef1,skinDef2)
		if weight1 < weight2 then 
			return true 
		elseif weight1 == weight2 then 
			return false
		else
			return false 
		end 
	end
	--获取价格权重
	local function getPriceWeight(skinDef1,skinDef2)
		local weight1 = 0 
		local weight2 = 0
		if skinDef1.CostType == self.define.costType.bean then 
			weight1 = weight1 - self.define.part.sortBase1 
		end 
		if skinDef2.CostType == self.define.costType.bean then 
			weight2 = weight2 - self.define.part.sortBase1
		end
		if skinDef1.CostType == self.define.costType.coin then 
			weight1 = weight1 - self.define.part.sortBase2 
		end 
		if skinDef2.CostType == self.define.costType.coin then 
			weight2 = weight2 - self.define.part.sortBase2 
		end
		weight1 = weight1 + skinDef1.Num 
		weight2 = weight2 + skinDef2.Num
		return weight1,weight2
	end 
	--价格升序排序
	local function priceRiseSortFuc(skinDef1,skinDef2)
		local weight1,weight2 = getPriceWeight(skinDef1,skinDef2)
		if weight1 < weight2 then 
			return true 
		elseif weight1 == weight2 then 
			return false
		else
			return false 
		end 
	end
	--价格降序排序
	local function priceDropSortFuc(skinDef1,skinDef2)
		local weight1,weight2 = getPriceWeight(skinDef1,skinDef2)
		if weight1 > weight2 then 
			return true 
		elseif weight1 == weight2 then 
			return false 
		else
			return false 
		end 
	end
	--价格排序
	local function priceSortFuc(sortType)
		local limitSkinPartDefs = {}
		local activitySkinPartDefs = {}
		local normalSkinPartDefs = {}
		for i = 1,#self.data.skinPartDefs do 
			local aDef = self.data.skinPartDefs[i]
			local stateDef = GetInst("ShopDataManager").define
			if GetInst("ShopDataManager"):GetSkinPartLimitSaveState(aDef.ModelID) == stateDef.skinPartLimitSaleTag
			or GetInst("ShopDataManager"):GetSkinPartLimitSaveState(aDef.ModelID) == stateDef.skinPartLimitBuyTag then 
				table.insert(limitSkinPartDefs,aDef)
			elseif GetInst("ShopDataManager"):GetSkinPartLimitSaveState(aDef.ModelID) == stateDef.skinPartActivityGetTag then
				table.insert(activitySkinPartDefs,aDef)
			else
				table.insert(normalSkinPartDefs,aDef)
			end 
		end 
		if sortType == self.define.sortType.priceRise then 
			table.sort(normalSkinPartDefs,priceRiseSortFuc)
		elseif sortType == self.define.sortType.priceDrop then
			table.sort(normalSkinPartDefs,priceDropSortFuc)
		end 

		self.data.skinPartDefs = {}
		--先价格
		for i = 1,#normalSkinPartDefs do 
			local aDef = normalSkinPartDefs[i]
			table.insert(self.data.skinPartDefs,aDef)
		end 
		--再限时
		for i = 1,#limitSkinPartDefs do 
			local aDef = limitSkinPartDefs[i]
			table.insert(self.data.skinPartDefs,aDef)
		end
		--再活动 
		for i = 1,#activitySkinPartDefs do 
			local aDef = activitySkinPartDefs[i]
			table.insert(self.data.skinPartDefs,aDef)
		end 
	end 
	--性别优先
	local function sexFirstSortFuc(sexType1,sexType2)
		table.sort(self.data.skinPartDefs,defaultSortFuc)
		local skinPartDefs = {}
		for i = 1,#self.data.skinPartDefs do 
			local aDef = self.data.skinPartDefs[i]
			if aDef.Sex == sexType1 then 
				table.insert(skinPartDefs,aDef)
			end 
		end 
		for i = 1,#self.data.skinPartDefs do 
			local aDef = self.data.skinPartDefs[i]
			if aDef.Sex ~= sexType1 and aDef.Sex ~= sexType2 then 
				table.insert(skinPartDefs,aDef)
			end 
		end 
		for i = 1,#self.data.skinPartDefs do 
			local aDef = self.data.skinPartDefs[i]
			if aDef.Sex == sexType2 then 
				table.insert(skinPartDefs,aDef)
			end 
		end
		self.data.skinPartDefs = skinPartDefs
	end 
	--男装优先
	local function maleFirstSortFuc()
		sexFirstSortFuc(1,2)
	end
	--女装优先
	local function famaleFirstSortFuc()
		sexFirstSortFuc(2,1)
	end

	if sortType == self.define.sortType.default then 
		table.sort(self.data.skinPartDefs,defaultSortFuc)
	elseif sortType == self.define.sortType.time then 
		table.sort(self.data.skinPartDefs,timeSortFuc)
	elseif sortType == self.define.sortType.priceRise then 
		priceSortFuc(sortType)
	elseif sortType == self.define.sortType.priceDrop then 
		priceSortFuc(sortType)
	elseif sortType == self.define.sortType.maleFirst then 
		maleFirstSortFuc()
	elseif sortType == self.define.sortType.famaleFirst then 
		famaleFirstSortFuc()
	end 

	-- 置顶功能-服务器配置
	if ns_shop_config2.top_avatar then
		local now = os.time()
		local config = ns_shop_config2.top_avatar

		-- 该配置有渠道号和活动时间限制	
		if check_apiid_ver_conditions(config) and now >= config.startime and now <= config.endtime then

			--置顶排序功能逻辑
			local index = 1
			local idList = config.id
			for j = 1, #self.data.skinPartDefs do
				local skinDef = self.data.skinPartDefs[j]
				local isTop = false  -- 是否置顶
				for i = 1, #idList do
					if idList[i] == skinDef.ModelID then 
						isTop = true
						break
					end
				end
				if isTop then
					table.remove(self.data.skinPartDefs, j)
					table.insert(self.data.skinPartDefs, index, skinDef)
					index = index + 1
				end
			end			
		end
	end

	--分组
	self:SetSkinPartTypeDefs()
end

--部件列表数据分组
function ShopCustomSkinLibModel:SetSkinPartTypeDefs()
	self.data.skinPartTypeDefs ={}
	--各类型部件
	for i = 1,#self.data.skinPartDefs do 
		local aDef = self.data.skinPartDefs[i]
		if not self.data.skinPartTypeDefs[aDef.Part] then 
			self.data.skinPartTypeDefs[aDef.Part] = {}
		end 
		table.insert(self.data.skinPartTypeDefs[aDef.Part],aDef)
	end 
	--综合
	self.data.skinPartTypeDefs[10] = self.data.skinPartDefs
	--历史
	self:GetPartHistory()
end

--刷新历史记录
function ShopCustomSkinLibModel:GetPartHistory()
	self.data.skinPartTypeDefs[11] = {}
	local historyPartDefs = GetInst("ShopDataManager"):GetPartHistory()
	for i = 1,#historyPartDefs do 
		local aDef = historyPartDefs[i]
		for j = 1,#self.data.skinPartDefs do 
			local bDef = self.data.skinPartDefs[j]
			if aDef.ModelID == bDef.ModelID then 
				table.insert(self.data.skinPartTypeDefs[11],aDef)
				break
			end 
		end 
	end 
end

--设置搜索关键词
function ShopCustomSkinLibModel:SetSearchKey(key)
	self.data.searchKey = key 
end

--获取部件列表数据
function ShopCustomSkinLibModel:GetSkinPartDefs()
	return self.data.skinPartDefs
end

--获取部件分组列表数据
function ShopCustomSkinLibModel:GetSkinPartTypeDefs(partType)
	if partType ~= self.define.searchPartType then
		return self.data.skinPartTypeDefs[partType]
	else
		local searchPartTypeDefs = {}
		for i = 1,#self.data.skinPartTypeDefs[10] do
			local aPartDef = self.data.skinPartTypeDefs[10][i]
			local aPartName = ""
			if aPartDef.AstringID ~= "" then
				local itemDef = DefMgr:getItemDef(tonumber(aPartDef.AstringID))	
				if itemDef then
					aPartName = itemDef.Name
				end
			end
			if string.find(aPartName,self.data.searchKey) then 
				table.insert(searchPartTypeDefs,aPartDef)
			end 
		end 
		return searchPartTypeDefs
	end 
end

--添加页签到打开列表
function ShopCustomSkinLibModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function ShopCustomSkinLibModel:DeleteTabFromOpenList()
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function ShopCustomSkinLibModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function ShopCustomSkinLibModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end

--获取当前页签类型
function ShopCustomSkinLibModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function ShopCustomSkinLibModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--获取当前页签类型
function ShopCustomSkinLibModel:GetCurPartType()
	return self.data.curPartType 
end

--设置当前页签类型
function ShopCustomSkinLibModel:SetCurPartType(partType)
	self.data.curPartType = partType
end

--获取角色穿戴需要屏蔽部件的索引
function ShopCustomSkinLibModel:GetShieldPartIndex(shieldPartType)
	if self.data.tryOnSkinParts[shieldPartType] then
		local shieldPartId = self.data.tryOnSkinParts[shieldPartType].ModelID
		if shieldPartId then 
			local skinPartTypeDefs = self:GetSkinPartTypeDefs(self:GetCurPartType())
			for i = 1,#skinPartTypeDefs do 
				local aDef = skinPartTypeDefs[i]
				if aDef.Part == shieldPartType and aDef.ModelID == shieldPartId then
					return i  
				end 
			end 
		end 
	end 
	return nil 
end

--初始化角色穿戴
function ShopCustomSkinLibModel:InitTryOnSkinParts()
	self.data.tryOnSkinParts = {}
	local defaultSkinParts = self.define.actorView.actorDefaultSkin
	for i = 1,#defaultSkinParts do
		local partType = defaultSkinParts[i].partType
		local partId = defaultSkinParts[i].partId
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		self.data.tryOnSkinParts[partType] = partDef 
	end 
end

--补充角色穿戴
function ShopCustomSkinLibModel:FillTryOnSkinParts()
	local defaultSkinParts = self.define.actorView.actorDefaultSkin
	for i = 1,#defaultSkinParts do
		local partType = defaultSkinParts[i].partType
		local partId = defaultSkinParts[i].partId
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		if not self.data.tryOnSkinParts[partType] then 
			self.data.tryOnSkinParts[partType] = partDef
		end 
	end 
end

--设置角色穿戴
function ShopCustomSkinLibModel:SetTryOnSkinPart(isTryOn,partType,partId)
	local shieldPartIndexs = {} 
	if isTryOn then
		local aShildPartIndex = self:GetShieldPartIndex(partType) 
		if aShildPartIndex then
			table.insert(shieldPartIndexs,aShildPartIndex)
		end 
		self.data.tryOnSkinParts[partType] = nil
		--移除上一次屏蔽本部件的部件
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		for k,v in pairs(self.data.tryOnSkinParts) do 
			local shieldTypes = loadstring("return " .. v.ShieldID)()
			if shieldTypes and #shieldTypes > 0 then 
				for c = 1,#shieldTypes do 
					local aShieldType = shieldTypes[c]
					if aShieldType == partDef.Part then 
						self.data.tryOnSkinParts[k] = nil
					end 
				end 
			end 
		end 
		local shieldPartTypes = loadstring("return " .. partDef.ShieldID)()
		if shieldPartTypes and #shieldPartTypes > 0 then
			for i = 1,#shieldPartTypes do 
				local aShieldPartType = shieldPartTypes[i] 
				local aShildPartIndex = self:GetShieldPartIndex(aShieldPartType)
				if aShildPartIndex then 
					table.insert(shieldPartIndexs,aShildPartIndex)
				end 
				self.data.tryOnSkinParts[aShieldPartType] = nil
			end 
		end 
		self.data.tryOnSkinParts[partType] = partDef
	else
		if partType and partId then
			self.data.tryOnSkinParts[partType] = nil 
		else
			self.data.tryOnSkinParts = {}
		end 
	end 
	return shieldPartIndexs
end

--获取角色穿戴
function ShopCustomSkinLibModel:GetTryOnSkinPart(partType)
	return self.data.tryOnSkinParts[partType]
end

--获取角色全部的穿戴
function ShopCustomSkinLibModel:GetTryOnSkinParts()
	return self.data.tryOnSkinParts
end