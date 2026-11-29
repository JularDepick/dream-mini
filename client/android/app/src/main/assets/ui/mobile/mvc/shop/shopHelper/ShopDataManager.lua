--声明
local ShopDataManager = Class("ShopDataManager")

--实例
local instance = nil

--获取实例
function ShopDataManager:GetInst()
	if instance == nil then 
		instance = ClassList["ShopDataManager"].instance()
	end 
	return instance
end

--初始化
function ShopDataManager:Init()
	self.data = {}
	self.define = {}
	--皮肤类型
	self.define.skinType = 
	{
		none = 0,
		skin = 1,
		customSkin = 2,
	}
	--作者UIN
	self.define.authorUin = 1000 
	--愿望单容量
	self.define.wishList = 
	{
		maxNum = 30,
		alreadyExistTips = 9281,
	}
	--普通皮肤限时出售TAG
	self.define.skinLimitSaleTag = 1
	--普通皮肤热卖TAG
	self.define.skinHotSaleTag = 2
	--普通皮肤特惠TAG
	self.define.skinSpecialPriceTag = 3
	--普通皮肤典藏TAG
	self.define.skinCollectionTag = 4
	--普通皮肤经典TAG
	self.define.skinClassicTag = 5
	--基础皮肤部件ID集合
	self.define.basePartIdList = {1,2,3,4,5,7} 
	--定制皮肤出售状态
	self.define.skinPartSaleState = 
	{
		inSale = 0,
		waitForSale = 1,
		overSale = 2,
	}
	--定制皮肤限时出售TAG
	self.define.skinPartLimitSaleTag = 1
	--定制皮肤特惠TAG
	self.define.skinPartSpecialPriceTag = 3 
	--定制皮肤限时体验TAG 
	self.define.skinPartExperienceTag = 4
	--定制皮肤热卖TAG
	self.define.skinPartHotSaleTag = 5
	--定制皮肤活动获得TAG
	self.define.skinPartActivityGetTag = 6
	--定制皮肤限购TAG
	self.define.skinPartLimitBuyTag = 7
	--定制皮肤的坑位定义
	self.define.skinSeatDef = 
	{
		normalSeatMaxNum = 20,
		arSeatMaxNum = 5,
		baseIndex = 1000,
		seatType = 
		{
			normal = 1,
			ar = 2,
		}
	}
	--定制皮肤部件历史记录最大个数
	self.define.skinPartHistoryMaxCount = 90
	--排序基数
	self.define.sortBase1 = 1000000
	self.define.sortBase2 = 10000
	self.define.sortBase3 = 100
	--碎片ID
    self.define.fragmentId = 24806
end

--初始化数据
function ShopDataManager:InitData()
    self:InitAvatarVIP()
	self:InitSkinDefs()
	self:InitSkinPartDefs()
    self:InitSkinSeatInfos()
end

--是否为基础皮肤部件
function ShopDataManager:IsBasePart(partId)
	if partId then 
		for i = 1,#self.define.basePartIdList do 
			if self.define.basePartIdList[i] == partId then 
				return true 
			end  
		end 
		return false 
	else
		return false 
	end 
end

--初始化皮肤信息列表
function ShopDataManager:InitSkinDefs()
	self.data.skinDefs = {}
	local skinNum = DefMgr:getRoleSkinNum()
	for i = 1,skinNum do 
		local skinDef = DefMgr:getRoleSkinByIndex(i - 1)
		local isShow = AccountManager:skin_can_show(skinDef.ID)
		if isShow then 
			table.insert(self.data.skinDefs,skinDef)
		end 
	end 
	--建立索引关系
	self:LinkSkinDefs()
end

--皮肤信息列表建立索引关系
function ShopDataManager:LinkSkinDefs()
	self.data.skinIndexs = {}
	for i = 1,#self.data.skinDefs do 
		local aDef = self.data.skinDefs[i]
		self.data.skinIndexs[aDef.ID] = i 
	end 
end

--获取皮肤信息列表
function ShopDataManager:GetSkinDefs()
	return self.data.skinDefs
end

--根据皮肤ID获取皮肤信息
function ShopDataManager:GetSkinDefById(id)
	if self.data.skinIndexs and self.data.skinIndexs[id] then
		local skinIndex = self.data.skinIndexs[id]
		local skinDef = self.data.skinDefs[skinIndex]

		return skinDef
	end

	return nil;
end

--初始化定制皮肤部件信息列表
function ShopDataManager:InitSkinPartDefs()
	self.data.skinPartDefs = {}
	self.data.skinPartIndexs = {}
	if AccountManager.avatar_official_skin_cfg_list then
		self.data.skinPartDefs = copy_table(AccountManager:avatar_official_skin_cfg_list())
		--建立索引关系
		self:LinkSkinPartDefs()
		--部件信息列表排序
		self:SortSkinPartDefs()
		--清理部件服务端信息
		self:ClearSkinPartServerData()
	end
end

--过滤定制皮肤部件信息列表
function ShopDataManager:FilterSkinPartDefs()
	local tmpSkinPartDefs = {}
	for i = 1,#self.data.skinPartDefs do 
		local aSkinPartDef = self.data.skinPartDefs[i]
		if self:SkinPartIsCanShow(aSkinPartDef.ModelID) then
			table.insert(tmpSkinPartDefs,aSkinPartDef)
		end 
	end 
	self.data.skinPartDefs = tmpSkinPartDefs
end

--部件是否可以显示在列表中
function ShopDataManager:SkinPartIsCanShow(partId)
	if partId then 
		-- if self:IsBasePart(partId) then 
		-- 	--基础部件不显示
		-- 	return false
		-- else
			local partDef = self:GetSkinPartDefById(partId)
			if partDef then
				if partDef.Tag == self.define.skinPartLimitSaleTag or partDef.Tag == self.define.skinPartSpecialPriceTag
				or partDef.Tag == self.define.skinPartExperienceTag then
					--限时，特惠，体验中的显示
					return true 
				else
					if partDef.ownedTime == 0 then 
						if partDef.Tag == self.define.skinPartLimitBuyTag then
							--未拥有的限购部件不显示
							return false 
						else
							if self:GetSkinPartSaleState(partId) == self.define.skinPartSaleState.inSale then 
								--未拥有的且在售卖时间段内的显示
								return true 
							else
								--未拥有的且不在售卖时间段内的不显示
								return false 
							end 
						end 
					else
						if self:GetSkinPartIsPassLimitTime(partId) == 0 then 
							--拥有的部件显示
							return true
						else
							--拥有但过了使用期限的部件显示
							return true 
						end 
					end 
				end 
			else
				return false 
			end 
		-- end 
	else
		return false 
	end
end

--部件信息列表建立索引关系
function ShopDataManager:LinkSkinPartDefs()
	self.data.skinPartIndexs = {}
	for i = 1,#self.data.skinPartDefs do
		local aDef = self.data.skinPartDefs[i] 
		self.data.skinPartIndexs[aDef.Uin .. "_" .. aDef.ModelID] = i 
	end 
end

--清理部件服务端信息
function ShopDataManager:ClearSkinPartServerData()
	if self.data.skinPartDefs then
		for i = 1,#self.data.skinPartDefs do
			local aDef = self.data.skinPartDefs[i] 
			aDef.serverData = nil 
			aDef.ownedTime = 0
			aDef.serverTag = 0
		end 
	end 
end

--部件信息列表排序
function ShopDataManager:SortSkinPartDefs()
	--把推荐页第一组放在最前面，以便最先下载这些资源
	local sortSkinPartDefs = {}
	local groupCommendSkins = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")
	local groupSkin = groupCommendSkins[1].skins
	local insertIds = {}
	local function isInserted(insertIds,insertId)
		for i = 1,#insertIds do 
			local aInsertId = insertIds[i]
			if aInsertId == insertId then
				return true 
			end 
		end 
		return false 
	end 
	for i = 1,#groupSkin do 
		local itemSkin = groupSkin[i]
		if itemSkin.type == self.define.skinType.customSkin then 
			for j = 1,#itemSkin.id do 
				local aPartId = itemSkin.id[j]
				local aPartDef = self:GetSkinPartDefById(aPartId)
				if not isInserted(insertIds,aPartId) then
					table.insert(sortSkinPartDefs,aPartDef)
					table.insert(insertIds,aPartId)
				end 
			end 
		end 
	end 
	--默认排序
	local function calDefaultSortWeight(skinDef1,skinDef2)
		local weight1 = 0 
		local weight2 = 0
		--限时
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef1.ModelID) then 
			weight1 = weight1 + self.define.sortBase1
		end 
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef2.ModelID) then 
			weight2 = weight2 + self.define.sortBase1
		end 
		--热卖
		if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef1.ModelID) then 
			weight1 = weight1 + self.define.sortBase2
		end 
		if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef2.ModelID) then 
			weight2 = weight2 + self.define.sortBase2
		end 
		--Id 
		weight1 = weight1 + skinDef1.ModelID
		weight2 = weight2 + skinDef2.ModelID
		return weight1,weight2
	end 
	local function defaultSortFuc(skinDef1,skinDef2)
		local weight1,weight2 = calDefaultSortWeight(skinDef1,skinDef2)
		return weight1 > weight2
	end 
	-- table.sort(self.data.skinPartDefs,defaultSortFuc)
	--放入剩余的部件
	for i = 1,#self.data.skinPartDefs do 
		local partDef = self.data.skinPartDefs[i]
		local isIn = false  
		for j = 1,#sortSkinPartDefs do 
			local sortPartDef = sortSkinPartDefs[j]
			if partDef.ModelID == sortPartDef.ModelID then 
				isIn = true 
				break 
			end 
		end 
		if not isIn then 
			table.insert(sortSkinPartDefs,partDef)
		end 
	end 
	--使用排序好的部件列表
	self.data.skinPartDefs = sortSkinPartDefs
	--排序后重新建立索引关系
	self:LinkSkinPartDefs()
end

--获取定制皮肤部件信息列表
function ShopDataManager:GetSkinPartDefs()
	return self.data.skinPartDefs
end

--根据部件ID获取定制皮肤部件信息
function ShopDataManager:GetSkinPartDefById(partId)
	local authorUin = self.define.authorUin
	local partDef = {} 
	if type(partId) == "number" then 
		local partIndex = self.data.skinPartIndexs[authorUin .. "_" .. partId]
		partDef = self.data.skinPartDefs[partIndex]
	elseif type(partId) == "table" then 
		for i = 1,#partId do 
			local aId = partId[i]
			local aDef = GetInst("ShopDataManager"):GetSkinPartDefById(aId)
			table.insert(partDef,aDef)
		end 
	end 

	return partDef
end

--根据部件索引获取定制皮肤部件信息
function ShopDataManager:GetSkinPartDefByIndex(partIndex)
	return self.data.skinPartDefs[partIndex]
end

--设置已拥有的定制皮肤部件标记
function ShopDataManager:SetSkinPartOwnedFlag(data)
	for i = 1,#data do 
		local aData = data[i]
		local aAuthorUin = aData.AuthorUin
		local aPartId = aData.ModelID
		local aPartIndex = self.data.skinPartIndexs[aAuthorUin .. "_" .. aPartId]
		if self.data.skinPartDefs[aPartIndex] then 
			self.data.skinPartDefs[aPartIndex].serverData = aData 
			if aData.ExpireTime then
				self.data.skinPartDefs[aPartIndex].ownedTime = aData.ExpireTime 
			end 
			if aData.Tag then
				self.data.skinPartDefs[aPartIndex].serverTag = aData.Tag
			end 
		end 
	end 
	--重置愿望单
	self:InitWishList()
end

--更新已拥有的定制皮肤部件标记
function ShopDataManager:UpdateSkinPartOwnedFlag(partId)
	if partId then 
		threadpool:work(function()
			local partDef = self:GetSkinPartDefById(partId)
			local data = nil 
			if type(partId) == "table" then
				data = partDef
			else
				data = {partDef}
			end 
			local code,data = AccountManager:avatar_skin_info_list(data)
			if code == ErrorCode.OK then
				self:SetSkinPartOwnedFlag(data)
			end 
  		end)
	end 
end

--获取定制皮肤部件是否过了使用期限
function ShopDataManager:GetSkinPartIsExpire(time)
	local isExpire = false 
	if time then
		if time == -1 then 
			--永久使用
			isExpire = false 
		elseif time == 0 then 
			--未拥有
			isExpire = true 
		else
			local serverTime = AccountManager:getSvrTime()
			if time - serverTime >= 0 then 
				--在使用期限内
				isExpire = false
			else
				--已过使用期限
				isExpire = true
			end 
		end
	end 
	return isExpire
end

--获取定制皮肤部件出售状态
function ShopDataManager:GetSkinPartSaleState(partId)
	local saleState = self.define.skinPartSaleState.inSale 
	local partDef = self:GetSkinPartDefById(partId)
	if partDef.BeginTime then
		if partDef.BeginTime == 0 then
			saleState = self.define.skinPartSaleState.inSale
		end

		local serverTime = AccountManager:getSvrTime()
		if partDef.BeginTime > serverTime then
			saleState = self.define.skinPartSaleState.waitForSale 
		else
			if partDef.EndTime and partDef.EndTime ~= 0 and partDef.EndTime < serverTime then
				saleState = self.define.skinPartSaleState.overSale 
			else
				saleState = self.define.skinPartSaleState.inSale
			end
		end
	else
		saleState = self.define.skinPartSaleState.inSale
	end
	return saleState
end

--获取定制皮肤部件是否在限时出售
function ShopDataManager:GetSkinPartIsInLimitSale(partId)
	local isInLimitSale = false 
	local partDef = self:GetSkinPartDefById(partId)
	if partDef.Tag == self.define.skinPartLimitSaleTag and self:GetSkinPartSaleState(partId) == 0 then 
		return true 
	else
		return false 
	end 
end

--获取定制皮肤部件是否已超过限时使用时间
function ShopDataManager:GetSkinPartIsPassLimitTime(partId)
	local partDef = self:GetSkinPartDefById(partId)
	if partDef.ownedTime == -1 then 
		return ErrorCode.OK
	else
		if partDef.serverTag == self.define.skinPartExperienceTag then 
			local leftTime = partDef.ownedTime - AccountManager:getSvrTime()
			if partDef.ownedTime > 0 and leftTime > 0 then 
				return ErrorCode.OK 
			else
				return 1
			end 
		else
			return ErrorCode.OK 
		end 
	end 
end

--获取定制皮肤部件是否在热卖中
function ShopDataManager:GetSkinPartIsHotSale(partId)
	local partDef = self:GetSkinPartDefById(partId)
	if partDef.Tag == self.define.skinPartHotSaleTag then 
		return true 
	else
		return false 
	end 
end

--获取定制皮肤部件是否限制保存
function ShopDataManager:GetSkinPartLimitSaveState(partId)
	local partDef = self:GetSkinPartDefById(partId)
	if partDef.Tag == self.define.skinPartLimitSaleTag and self:GetSkinPartSaleState(partId) ~= 0 then
		return self.define.skinPartLimitSaleTag
	elseif partDef.Tag == self.define.skinPartLimitBuyTag and self:GetSkinPartSaleState(partId) ~= 0 then 
		return self.define.skinPartLimitBuyTag
	elseif partDef.Tag == self.define.skinPartActivityGetTag then
		return self.define.skinPartActivityGetTag
	end
	return 0
end 

--初始化愿望单
function ShopDataManager:InitWishList()
	self.data.wishList = {}
	local wishList = AccountManager:avatar_wish_list()
	for i = 1,#wishList do
		local _, _,partId = string.find(wishList[i],"%d+%.(%d+)")
		if partId then
			local partDef = self:GetSkinPartDefById(tonumber(partId))
			if partDef and partDef.ownedTime == 0 then
				table.insert(self.data.wishList,partDef.ModelID)
			end 
		end
	end
end

--获取愿望单
function ShopDataManager:GetWishList()
	return self.data.wishList
end

--获取愿望单最大容量
function ShopDataManager:GetWishListMaxNum()
	return self.define.wishList.maxNum
end

--获取愿望单当前容量
function ShopDataManager:GetWishListCurNum()
	return #self.data.wishList
end

--添加皮肤部件到愿望单
function ShopDataManager:AddPartToWishList(partId)
	local isIn = self:GetIsPartInWishList(partId)
	if isIn then 
		ShowGameTips(GetS(self.define.wishList.alreadyExistTips))
		return  
	end 

	if partId and not self:IsBasePart(partId) then
		local id = self.define.authorUin .. "." .. partId 
		local code = AccountManager:avatar_wish_add(id)
		if code == ErrorCode.OK then 
			table.insert(self.data.wishList,partId)
		end 
	end 
end

--部件是否在愿望单中
function ShopDataManager:GetIsPartInWishList(partId)
	for i = 1,#self.data.wishList do 
		if self.data.wishList[i] == partId then 
			return true 
		end 
	end 
	return false 
end

--从愿望单删除皮肤部件
function ShopDataManager:DelPartFromWishList(partId,callback)
	if partId and not self:IsBasePart(partId) then
		for i = 1,#self.data.wishList do 
			if self.data.wishList[i] == partId then 
				local id = self.define.authorUin .. "." .. partId
				local code = AccountManager:avatar_wish_rm(id)
				if code == ErrorCode.OK then
					table.remove(self.data.wishList,i)
					if callback then 
						callback()
					end 
					break 
				end 
			end 
		end 
	end 
end

--清空愿望单
function ShopDataManager:ClearWishList()
	self.data.wishList = {}
end

--初始化定制皮肤坑位信息
function ShopDataManager:InitSkinSeatInfos()
	self.data.skinSeatInfos = {}

	--获取当前解锁的坑位列表
	local code1,seatList = AccountManager:avatar_seat_list()
	--获取当前空置的坑位列表
	local code2,emptySeatList = AccountManager:avatar_free_seat_list()
	--获取当前坑位的配置信息
	local seatCfgList = AccountManager:avatar_seat_cfg()

	--初始化普通坑位的信息
	self.data.skinSeatInfos[1] = {}
	for i = 1,self.define.skinSeatDef.normalSeatMaxNum do 
		self.data.skinSeatInfos[1][i] = {id = 0,isOpen = false,isEmpty = false,cfg = nil,def = nil}
	end 

	--初始化AR坑位的信息
	self.data.skinSeatInfos[2] = {}
	for i = 1,self.define.skinSeatDef.arSeatMaxNum do 
		self.data.skinSeatInfos[2][i] = {id = 0,isOpen = false,isEmpty = false,cfg = nil,def = nil}
	end 

	if code1 == ErrorCode.OK and code2 == ErrorCode.OK and seatList ~= nil then
		--初始化坑位解锁信息
		local normalSeatIndex = 0
		local arSeatIndex = 0
		for i = 1,#seatList do 
			if seatList[i] < 1000 then 
				normalSeatIndex = normalSeatIndex + 1
				self.data.skinSeatInfos[1][normalSeatIndex].id = seatList[i]
				self.data.skinSeatInfos[1][normalSeatIndex].isOpen = true 
			else
				arSeatIndex = arSeatIndex + 1
				self.data.skinSeatInfos[2][arSeatIndex].id = seatList[i]
				self.data.skinSeatInfos[2][arSeatIndex].isOpen = true 
			end 
		end 

		--初始化坑位空置信息
		for i = 1,2 do
			local aTypeSeatInfo = self.data.skinSeatInfos[i]
			for j = 1,#aTypeSeatInfo do 
				local aSkinSeatInfo = aTypeSeatInfo[j]
				for k = 1,#emptySeatList do 
					local aEmptyId = emptySeatList[k]
					if aSkinSeatInfo.id == aEmptyId then 
						aSkinSeatInfo.isEmpty = true 
						break 
					end 
				end 
			end 
		end 

		--初始化坑位配置信息
		normalSeatIndex = 0
		arSeatIndex = 0
		for i = 1,#seatCfgList do 
			local aCfg = seatCfgList[i]
			if aCfg.ID and aCfg.SeatType then 
				if aCfg.SeatType == 1 then 
					normalSeatIndex = normalSeatIndex + 1
					self.data.skinSeatInfos[aCfg.SeatType][normalSeatIndex].cfg = aCfg
				elseif aCfg.SeatType == 2 then 
					arSeatIndex = arSeatIndex + 1 
					self.data.skinSeatInfos[aCfg.SeatType][arSeatIndex].cfg = aCfg
				end 
			end 
		end 

		--初始化坑位数据信息
		for i = 1,2 do 
			local aTypeSeatInfo = self.data.skinSeatInfos[i]
			if aTypeSeatInfo then 
				for j = 1,#aTypeSeatInfo do 
					local aSeatInfo = aTypeSeatInfo[j]
					if aSeatInfo.isOpen and not aSeatInfo.isEmpty then 
						--坑位已开启且不是空置的
						local code,seatDef = AccountManager:avatar_seat_info(aSeatInfo.id)
						if code == ErrorCode.OK and seatDef and seatDef.skin and seatDef.status == "used" then 
							local tempSkin = {}
							for k,v in pairs(seatDef.skin) do 
								if self:GetSkinPartIsPassLimitTime(v.ModelID) == 0 then
									--超时数据剔除
									tempSkin[k] = v
								end 
							end 
							if #tempSkin > 0 then
								seatDef.skin = tempSkin
							end 
							aSeatInfo.def = seatDef
						end 
					end 
				end 
			end 
		end 

		self:InitPlayerUsingSeatInfo()
	end 
end

--初始化角色当前使用的定制皮肤坑位信息
function ShopDataManager:InitPlayerUsingSeatInfo()
	if not isEducationalVersion then
		threadpool:work(function()
			local seatID = AccountManager:avatar_seat_current()
			if seatID and seatID > 0 then
		        local code,seatInfo = AccountManager:avatar_seat_info(seatID)
		        if code == ErrorCode.OK and seatInfo then
		        	self.data.playerUsingSeatInfo = seatInfo
		        end
		    else
		    	self.data.playerUsingSeatInfo = nil 
		    end
		end)
	end
end

--获取角色当前使用的定制皮肤坑位信息
function ShopDataManager:GetPlayerUsingSeatInfo()
	if not self.data.playerUsingSeatInfo then 
		local seatID = AccountManager:avatar_seat_current()
		if seatID and seatID > 0 then
		    local code,seatInfo = AccountManager:avatar_seat_info(seatID)
		    if code == ErrorCode.OK and seatInfo then
	        	self.data.playerUsingSeatInfo = seatInfo
	        	return self.data.playerUsingSeatInfo
	        end
	    end 
	end 
	return self.data.playerUsingSeatInfo
end

--获取定制皮肤坑位信息
function ShopDataManager:GetSkinSeatInfos()
	return self.data.skinSeatInfos
end

--获取指定坑位定制皮肤坑位信息
function ShopDataManager:GetSkinSeatInfo(seatId)
	local seatType = self:GetSeatTypeById(seatId)
	local skinSeatTypeInfo = self.data.skinSeatInfos[seatType] 
	for i = 1,#skinSeatTypeInfo do 
		local aInfo = skinSeatTypeInfo[i]
		if aInfo.id == seatId then 
			return aInfo
		end 
	end 
end

--获取定制皮肤坑位定义
function ShopDataManager:GetSkinSeatDef()
	return self.define.skinSeatDef
end

--获取定制皮肤坑位个数
function ShopDataManager:GetSkinSeatNum(seatType)
	local useNum = 0 
	local openNum = 0
	local maxNum = 0 
	for i = 1,#self.data.skinSeatInfos[seatType] do 
		local aSeatInfo = self.data.skinSeatInfos[seatType][i]
		if aSeatInfo.isOpen then 
			openNum = openNum + 1 
			if not aSeatInfo.isEmpty then
				useNum = useNum + 1
			end 
		end 
	end 
	if seatType == self.define.skinSeatDef.seatType.normal then 
		maxNum = self.define.skinSeatDef.normalSeatMaxNum
	elseif seatType == self.define.skinSeatDef.seatType.ar then
		maxNum = self.define.skinSeatDef.arSeatMaxNum
	end 
	return useNum,openNum,maxNum
end

--通过坑位类型和索引获取定制皮肤坑位配置信息
function ShopDataManager:GetSkinSeatCfg(seatType,seatIndex)
	local skinSeatInfo = self.data.skinSeatInfos[seatType][seatIndex]
	return skinSeatInfo.cfg
end

--通过坑位类型和索引获取定制皮肤坑位ID
function ShopDataManager:GetSkinSeatId(seatType,seatIndex)
	local skinSeatInfo = self.data.skinSeatInfos[seatType][seatIndex]
	return skinSeatInfo.id
end

--通过坑位ID获取坑位类型
function ShopDataManager:GetSeatTypeById(seatId)
	if seatId < self.define.skinSeatDef.baseIndex then 
		return self.define.skinSeatDef.seatType.normal
	else
		return self.define.skinSeatDef.seatType.ar
	end 
end

--解锁坑位
function ShopDataManager:UnlockSeat(seatType,seatIndex)
	local skinSeatInfo = self.data.skinSeatInfos[seatType][seatIndex]
	skinSeatInfo.id = seatIndex
	skinSeatInfo.isEmpty = true  
	skinSeatInfo.isOpen = true 
end

--获取需要解锁坑位的索引
function ShopDataManager:GetUnlockSeatIndex()
	local index = 1
	local skinSeatTypeInfo = self.data.skinSeatInfos[1] 
	for i = 1,#skinSeatTypeInfo do 
		local aInfo = skinSeatTypeInfo[i]
		if aInfo.isOpen then 
			index = index + 1
		end 
	end 
	return index
end

--清理坑位数据
function ShopDataManager:ClearSkinSeatInfo(seatId)
	local seatType = self:GetSeatTypeById(seatId)
	local skinSeatTypeInfo = self.data.skinSeatInfos[seatType] 
	local deleteInfo = nil
	for i = 1,#skinSeatTypeInfo do 
		local aInfo = skinSeatTypeInfo[i]
		if aInfo.id == seatId then 
			aInfo.def = nil 
			aInfo.isEmpty = true 
			deleteInfo = aInfo
			table.remove(skinSeatTypeInfo,i)
			break
		end 
	end 
	if deleteInfo then 
		table.insert(skinSeatTypeInfo,deleteInfo)
	end 
end

--寻找空置的坑位ID
function ShopDataManager:FindEmptySeatId(seatType)
	local skinSeatTypeInfo = self.data.skinSeatInfos[seatType]
	for i = 1,#skinSeatTypeInfo do 
		local aInfo = skinSeatTypeInfo[i]
		if aInfo.isEmpty then 
			return aInfo.id 
		end 
	end 
end

--添加坑位数据
function ShopDataManager:AddSkinSeatInfo(seatId,seatDef)
	local seatType = self:GetSeatTypeById(seatId)
	local skinSeatTypeInfo = self.data.skinSeatInfos[seatType] 
	for i = 1,#skinSeatTypeInfo do 
		local aInfo = skinSeatTypeInfo[i]
		if aInfo.id == seatId then 
			aInfo.def = seatDef 
			aInfo.isEmpty = false 
		end 
	end 
end

--保存坑位数据
function ShopDataManager:SaveSkinSeatInfo(seatId,seatDef)
	local seatType = self:GetSeatTypeById(seatId)
	local verifyCode = self:VerifySeatInfo(seatId,seatDef)
	if verifyCode == ErrorCode.OK then
		local saveCode = AccountManager:avatar_seat_save(seatId,seatDef)
		if saveCode == ErrorCode.OK then
			self:AddSkinSeatInfo(seatId,seatDef)
			self:InitPlayerUsingSeatInfo()
			return saveCode
		else
			return saveCode
		end
	else
		return verifyCode
	end
end

--检查保存的坑位数据是否正确
function ShopDataManager:VerifySeatInfo(seatId,seatDef)
	return ErrorCode.OK 
end

--将部件添加到历史记录里
function ShopDataManager:AddPartToHistory(partId)
	local uin = AccountManager:getUin()
	local historyPartIds = getkv(uin .. "historyPartIds")
	if not historyPartIds then 
		historyPartIds = {}
	end 
	local historyIndex = 0
	for i = 1,#historyPartIds do 
		local aPartId = historyPartIds[i]
		if aPartId == partId then 
			--有该部件的历史记录
			historyIndex = i 
			break 
		end 
	end 
	if historyIndex ~= 0 then 
		--将该部件历史记录提到最前
		table.remove(historyPartIds,historyIndex)
		table.insert(historyPartIds,partId)
	else
		if #historyPartIds >= self.define.skinPartHistoryMaxCount then
			--超过最大历史记录个数，将首个删除
			table.remove(historyPartIds,1)
		end 
		--添加历史记录
		table.insert(historyPartIds,partId)
	end 
	setkv(uin .. "historyPartIds",historyPartIds)
end

--返回部件历史记录
function ShopDataManager:GetPartHistory()
	local uin = AccountManager:getUin()
	local partIds = getkv(uin .. "historyPartIds") or {}
	local partDefs = {} 
	for i = #partIds,1,-1 do 
		local aPartDef = self:GetSkinPartDefById(partIds[i])
		table.insert(partDefs,aPartDef)
	end 
	return partDefs
end

--获取商城碎片数量
function ShopDataManager:GetFragmentCount()
	return AccountManager:getAccountData():getAccountItemNum(self.define.fragmentId)
end

-- 初始化avatar特权卡信息
function ShopDataManager:InitAvatarVIP()
    local account = AccountManager.account
    -- avatarVIP本身就是一个到期时间
    local avatarVIP = account and account.leveldb and account.leveldb.avatar_pvc
    if avatarVIP and GetInst("ShopConfig"):CheckAvatarVIPInApiidsAndVersion() then
        -- 校验时间
        local curTime = AccountManager:getSvrTime()
        if avatarVIP > curTime then
            self.data.avatarVIP = avatarVIP
        else
            self.data.avatarVIP = nil
        end
    else
        self.data.avatarVIP = nil
    end
end

-- 获取avatar特权卡信息
function ShopDataManager:GetAvatarVIP()
    if self.data.avatarVIP then
        local curTime = AccountManager:getSvrTime()
        if self.data.avatarVIP > curTime then
            return self.data.avatarVIP
        end
    end
    return nil
end

-- 获取avatar特权卡剩余天数
function ShopDataManager:GetAvatarVIPLeftDay()
    -- 剩余天数
    local endTime = self.data.avatarVIP or 0

    -- 一天等于多少秒
    local HOUR24 = 86400
    
    if endTime and endTime >= 0 then
        local curTime = AccountManager:getSvrTime()
        local remainingTime = endTime - curTime
        local day = 0
        
        if remainingTime > HOUR24 then
            day = math.ceil(remainingTime / HOUR24)

            -- 最大只显示999
            if day > 999 then day = 999 end
        else
            day = 1
        end

        return day
    end

    return 0
end

function ShopDataManager:GetOwnedSkins(strLen)
	local skinListData = {}
	skinListData.data = {}
	local skinDefs = self:GetSkinDefs()
	for i = 1, #skinDefs do
		local skinDef = skinDefs[i]
		local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
		if skinTime ~= 0 then 
			table.insert(skinListData.data, skinDef.ID )
		end 
	end
	
	local str = JSON:encode(skinListData)
	local cfgLen = str and str:len()
	if cfgLen >= strLen-1 then return "" end
	return str
end

function ShopDataManager:GetOwnedSkinParts(strLen)
	local skinPartList = {}
	local avatarVIP = self:GetAvatarVIP()
	local serverTime = AccountManager:getSvrTime()
	for k,v in pairs(self.data.skinPartDefs) do 
		if not skinPartList[v.Part] then 
			skinPartList[v.Part] = {}
		end
		if not self:IsBasePart(v.ModelID) then
			if v.ownedTime == 0 then 
                -- 特权专享
                if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.Tag, v.ModelID, v.CostType) then
                    table.insert(skinPartList[v.Part],v.ModelID)
                -- 未拥有
                else
                    --table.insert(self.data.skinParts[2],v.ModelID)
                end
			else
				--已拥有
				if self:GetSkinPartIsPassLimitTime(v.ModelID) == 0 then
					table.insert(skinPartList[v.Part],v.ModelID)
                else
                    -- 特权专享
                    if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.Tag, v.ModelID, v.CostType) then
                        table.insert(skinPartList[v.Part],v.ModelID)
                    -- 未拥有
                    else
                        --table.insert(self.data.skinParts[2],v.ModelID)
                    end
				end 
			end 
		end
	end
	local str = JSON:encode(skinPartList)
	local cfgLen = str and str:len()
	if cfgLen >= strLen-1 then return "" end
	return str;
end