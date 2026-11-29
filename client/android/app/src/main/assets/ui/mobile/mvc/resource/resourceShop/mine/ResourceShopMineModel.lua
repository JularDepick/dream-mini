--声明
local ResourceShopMineModel = Class("ResourceShopMineModel",ClassList["UIBaseModel"])

--创建
function ResourceShopMineModel:Create(param)
	return ClassList["ResourceShopMineModel"].new(param)
end

--初始化
function ResourceShopMineModel:Init()
	self.data.listViews =
	{
		--我的出售
		['Sell'] =
		{
		 	data = {},
			sortData = {},--分类数据
			maxUnlockCount = GetInst("ResourceService"):GetData("shop", "selfSkuMaxNum"),--拥有的坑位数量
		},
		--我的购买
		['Buy'] =
		{
		 	data = {},
			sortData = {},--分类数据
			maxUnlockCount = GetInst("ResourceService"):GetData("shop", "selfSkuMaxNum"),--拥有的坑位数量
		},
		--我的收藏
		['Collect'] =
		{
			data = {},
			sortData = {},--分类数据
			maxUnlockCount = GetInst("ResourceService"):GetData("shop", "selfSkuMaxNum"),--拥有的坑位数量
		},
	}
	--当前页签
	self.data.curPagTag = 'none'
end

--更新我的格子信息
function ResourceShopMineModel:UpdateMineSeatInfo(tag)
	local curTag = tag

	if curTag then
		if curTag == 'none'then curTag = 'Sell' end

		--我的出售坑位
		local datalist = GetInst("ResourceService"):GetData("shop", self.define.listViews[curTag].goodsListValue)
		local selfSkuMaxNum = GetInst("ResourceService"):GetData("shop", self.define.listViews[curTag].goodsMaxNumValue)

		--组织坑位数据
		local goodsData = {}
		if curTag == 'Sell' then
			goodsData = self:OrganizeSellSeatInfo(datalist,selfSkuMaxNum + 1)
		elseif curTag == 'Buy' then
			goodsData = self:OrganizeBuySeatInfo(datalist)
		elseif curTag == 'Collect' then
			goodsData = self:OrganizeCollectSeatInfo(datalist)
		end

		self.data.listViews[curTag].data = {}
		self.data.listViews[curTag].maxUnlockCount = selfSkuMaxNum
		self.data.listViews[curTag].data = goodsData

		self.data.listViews[curTag].sortData = {}

		local count = goodsData.showCount
		for _, v in pairs(self.define.selectType) do
			if v > 0 then
				if not self.data.listViews[curTag].sortData[v] then
					self.data.listViews[curTag].sortData[v] = {}
					self.data.listViews[curTag].sortData[v].data = {}
					self.data.listViews[curTag].sortData[v].showCount = 0
				end
				for i=1, count do
					local data = goodsData[i]
					if data and data.type and (data.type == 0 or data.type == v) then
						table.insert(self.data.listViews[curTag].sortData[v].data, data)
						self.data.listViews[curTag].sortData[v].showCount = self.data.listViews[curTag].sortData[v].showCount + 1
					end
				end
			end
		end
	end
end

--组织我的出售坑位数据
function ResourceShopMineModel:OrganizeSellSeatInfo(datalist, selfSkuMaxNum)
	if not datalist or not selfSkuMaxNum then
		return {}
	end

	local goodsData = {}
	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")

	--记录添加商品或解锁坑位格子个数只能有一个
	local addorUnlockItemNum = 0
	for i = 1, selfSkuMaxNum do
		--初始化空坑位
		goodsData[i] = {isEmpty = true, id = 0}

		if datalist then
			if datalist[i] then
				--正常物品格子
				local id = datalist[i]
				goodsData[i].id = id
				goodsData[i].isEmpty = false
				if skuInfoCache[id] and skuInfoCache[id].type then
					goodsData[i].type = skuInfoCache[id].type
				else
					goodsData[i].type = 0
				end
			elseif addorUnlockItemNum <= 0 then
				if i <= selfSkuMaxNum - 1 then
					--添加商品格子
					goodsData[i].id = -1
					goodsData[i].isEmpty = false
					goodsData[i].type = 0
				else
					--解锁坑位格子
					--goodsData[i].id = -2
					--goodsData[i].isEmpty = false
				end
				addorUnlockItemNum = addorUnlockItemNum + 1
				--可显示的格子数量
				goodsData.showCount = i
			end
		else
			if addorUnlockItemNum <= 0 then
				if i <= selfSkuMaxNum - 1 then
					--添加商品格子
					goodsData[i].id = -1
					goodsData[i].isEmpty = false
					goodsData[i].type = 0
				else
					--解锁坑位格子
					--goodsData[i].id = -2
					--goodsData[i].isEmpty = false
				end
				addorUnlockItemNum = addorUnlockItemNum + 1
				--可显示的格子数量
				goodsData.showCount = i
			end
		end
	end

	if not goodsData.showCount then
		goodsData.showCount = selfSkuMaxNum
	end

	return goodsData
end

--组织我的购买坑位数据
function ResourceShopMineModel:OrganizeBuySeatInfo(datalist)
	if not datalist then
		return {}
	end

	local goodsData = {}
	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
	local index = 1
	local tmpList = {}
	for i = 1, (#datalist) + 1 do
		if GetSkuStatus(datalist[i]) ~= SkuStatus.BreakRule then
			local id = datalist[i]
			if id then
				local skuInfo = skuInfoCache[id]
				local uuid = nil
				if skuInfo and skuInfo.type and skuInfo.type == SkuType.plugin and skuInfo.list_detail and skuInfo.list_detail[1] and skuInfo.list_detail[1].uuid then
					uuid = skuInfo.list_detail[1].uuid
				end
				--过滤相同uuid的插件包，只保留最新资源id的插件包
				if uuid and tmpList[uuid] then
					local tmpData = tmpList[uuid]
					if tmpData.rid < skuInfo.id then
						goodsData[tmpData.index] = {isEmpty=false, id=id}
						tmpList[uuid] = {rid=skuInfo.id, index=tmpData.index, skuid=id}
					end
					index = index - 1
				else
					--初始化空坑位
					goodsData[index] = {isEmpty = true, id = 0}
					--正常物品格子
					goodsData[index].id = id
					goodsData[index].isEmpty = false
					if skuInfo and skuInfo.type then
						if uuid then
							tmpList[uuid] = {rid=skuInfo.id, index=index, skuid=id}
						end
						goodsData[index].type = skuInfo.type
					else
						goodsData[index].type = 0
					end
				end
			else
				--可显示的格子数量
				goodsData.showCount = index - 1
				break
			end
			index = index + 1
		end
	end

	return goodsData
end

--组织我的收藏坑位数据
function ResourceShopMineModel:OrganizeCollectSeatInfo(datalist)
	if not datalist then
		return {}
	end

	local goodsData = {}
	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache")
	for i = 1, (#datalist) + 1 do
		if datalist[i] then
			local id = datalist[i]
			--初始化空坑位
			goodsData[i] = {isEmpty = true, id = 0}
			--正常物品格子
			goodsData[i].id = datalist[i]
			goodsData[i].isEmpty = false
			if skuInfoCache[id] and skuInfoCache[id].type then
				goodsData[i].type = skuInfoCache[id].type
			else
				goodsData[i].type = 0
			end
		else
			--可显示的格子数量
			goodsData.showCount = i - 1
			break
		end
	end

	return goodsData
end

--设置当前页签
function ResourceShopMineModel:SetCurTag(tag)
	if tag then
		self.data.curPagTag = tag
	end
end

--获取当前页签
function ResourceShopMineModel:GetCurTag()
	return self.data.curPagTag
end

--根据tag获取列表数据
function ResourceShopMineModel:GetListViewData(tag, isAll)
	if tag and self.data.listViews[tag] then
		if isAll or self.define.curSelectType == self.define.selectType.all then
			return self.data.listViews[tag]
		else
			return self.data.listViews[tag].sortData[self.define.curSelectType]
		end
	end
	return nil
end

--根据tag设置列表数据
function ResourceShopMineModel:SetListViewData(tag, listViewsData)
	if listViewsData and tag and self.data.listViews[tag] then
		self.data.listViews[tag] = listViewsData
	end
end

--索引转换成列表名字
function ResourceShopMineModel:IndexByListName(index)
	for k, v in pairs(self.define.listViews) do
		if v.index == index then
			return k
		end
	end
end