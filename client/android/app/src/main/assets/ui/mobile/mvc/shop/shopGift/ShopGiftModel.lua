--声明
local ShopGiftModel = Class("ShopGiftModel",ClassList["UIBaseModel"])

--创建
function ShopGiftModel:Create(param)
	return ClassList["ShopGiftModel"].new(param)
end

--初始化
function ShopGiftModel:Init()
	self.data.GiftList = {} --礼包列表
	self.data.BuyItemIndex = 0
end

--管理礼包数据
function ShopGiftModel:ManageGiftData(callback)
	local giftList = {}
	if #self.data.GiftList > 0 then
		for i, v in pairs(self.data.GiftList) do
			local data = v
			local isAllOwned = true				--是否已全部拥有
			local discPrice = 0					--折扣价
			for j, k in pairs(data.propData) do
				local isOwned = false
				local itemId = k.propId
				--是否已拥有avatar部件
				if ItemUseSkinDefTools:isAvatarItem(itemId) and ItemUseSkinDefTools:checkAvatarOwned(itemId,true) then
					isOwned = true
					discPrice = discPrice + k.cost * data.discount
				end

				--是否已拥有皮肤且永久
				local skinId = ItemUseSkinDefTools:getSkinIDByItemID(itemId)
				if ItemUseSkinDefTools:checkSkinOwnedByItemId(itemId) and skinId and AccountManager:getAccountData():getSkinTime(skinId) < 0 then
					isOwned = true
					discPrice = discPrice + k.cost * data.discount
				end

				data.propData[j].isOwned = isOwned

				if not isOwned then
					isAllOwned = false
				end
			end

			--是否打折
			if discPrice > 0 then
				data.isDisc = true
				data.discPrice = math.floor(discPrice)
				if data.discPrice > data.price then
					data.discPrice = data.price
				end
			end

			data.isOwned = isAllOwned
			if os.time() > data.beginTime and os.time() < data.endTime then
				if not (data.status and data.status == 1 and data.refreshType == 0) and
						not (data.status and (data.status == 2 or data.status == 3)) then
					table.insert(giftList, data)
				end
			end
		end
	end

	--有标签tag的在前，无标签tag的在后
	local list = {}
	if #giftList > 0 then
		table.sort(giftList, function(a, b) return a.order < b.order end)

		local resList = {}
		for i, v in pairs(giftList) do
			if v.tag > 0 then
				table.insert(list, v)
			else
				table.insert(resList, v)
			end
		end
		for _, v in pairs(resList) do
			table.insert(list, v)
		end
	end

	self.data.GiftList = list
	
	--回调
	if callback then
		callback()
	end
end

--加载礼包数据
function ShopGiftModel:LoadGiftDataList(callback)
	self.data.GiftList = {}

	local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig") or {}
	local giftDataList = giftConfig.giftDataList
	if giftDataList then
		self.data.GiftList = giftDataList
		self:ManageGiftData(callback)
	end
end

--获取礼包数据
function ShopGiftModel:GetGiftDataList()
	return self.data.GiftList
end

--获取礼包信息数据
function ShopGiftModel:GetGiftDataByID(index)
	for i, v in pairs(self.data.GiftList) do
		if index == v.ID then
			return v
		end
	end
	return nil
end

--获取礼包信息数据byindex
function ShopGiftModel:GetGiftDataByIndex(index)
	return self.data.GiftList[index]
end

--获取礼包的key值
function ShopGiftModel:GetGiftKeyByID(index)
	for i, v in pairs(self.data.GiftList) do
		if index == v.ID then
			return i
		end
	end
	return 0
end

--删除礼包信息
function ShopGiftModel:RemoveGiftByIndex(index)
	table.remove(self.data.GiftList, index)
end

--获取道具信息
function ShopGiftModel:GetPropDataByIndex(index)
	if self.data.GiftList[index] and self.data.GiftList[index].propData then
		return self.data.GiftList[index].propData
	else
		return nil
	end
end

--获取购买礼包id
function ShopGiftModel:GetBuyGiftIndex()
	return self.data.BuyGiftIndex
end

--设置购买礼包id
function ShopGiftModel:SetBuyGiftIndex(index)
	self.data.BuyGiftIndex = index
end