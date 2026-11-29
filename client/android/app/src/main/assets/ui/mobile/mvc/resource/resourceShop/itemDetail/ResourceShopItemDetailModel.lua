--声明
local ResourceShopItemDetailModel = Class("ResourceShopItemDetailModel",ClassList["UIBaseModel"])

--创建
function ResourceShopItemDetailModel:Create(param)
	return ClassList["ResourceShopItemDetailModel"].new(param)
end

--初始化
function ResourceShopItemDetailModel:Init()
	self:Reset()
end

--清理数据
function ResourceShopItemDetailModel:Reset()
	self.data.showType = self.define.showType.none
	self.data.createType = self.define.createType.none
	self.data.itemInfo = 
	{
		src_list = "",
		bq1 = "",
		bq2 = "",
		bq3 = "",
		type = "1",
		open = "1",
		name = "",
		desc = "",
		thumb_index = "0",
	}
	self.data.tempSelectTagIds = {}
	self.data.otherData = {}
end

--组织数据
function ResourceShopItemDetailModel:OrganizeData()
	--清理一次文件夹
	ResetResShopZipDir()
	--设置传入的参数
	local incomingParam = self:GetIncomingParam()
	if incomingParam then
		if incomingParam.showType then 
			self:SetShowType(incomingParam.showType)
		end 
		if incomingParam.createType then 
			self:SetCreateType(incomingParam.createType)
		end
		if incomingParam.otherData then
			self:SetOtherData(incomingParam.otherData)
		end
		if incomingParam.itemInfo then 
			self:SetItemInfo(incomingParam.itemInfo)
			local selfUin = AccountManager:getUin() 
			--是否已关注
			if selfUin == incomingParam.itemInfo.uin then 
				self:SetItemInfoByKey("isConcerned",true)
			else
				if CanFollowPlayer(incomingParam.itemInfo.uin) then 
					self:SetItemInfoByKey("isConcerned",false)
				else
					self:SetItemInfoByKey("isConcerned",true)
				end 
			end
			--点赞状态
			self:SetItemInfoByKey("prizeStatus",incomingParam.itemInfo.prizeStatus or 0) 
			--是否已收藏
			local isCollected = GetInst("ResourceService"):GoodsIsSelfCollection(incomingParam.itemInfo.uin .. "_" .. incomingParam.itemInfo.id) 
			self:SetItemInfoByKey("isCollected",isCollected)
			--资源的下载状态
			local resDownloadStates = {}
			-- local reslist = GetInst("ResourceService"):GetSkuResourceInfo(incomingParam.itemInfo.uin .. "_" .. incomingParam.itemInfo.id,2)
			local reslist = GetInst("ResourceService"):GetSkuResourceInfo(incomingParam.itemInfo.uin .. "_" .. incomingParam.itemInfo.id) --扩展插件包
			local states = GetInst("ResourceDataManager"):CheckResLocalStatus(reslist)
			for i = 1,#incomingParam.itemInfo.list_detail do 
				local aResourceId = incomingParam.itemInfo.list_detail[i].id 
				if not string.find(aResourceId,"_") then 
					resDownloadStates[incomingParam.itemInfo.uin .. "_" .. aResourceId] = SkuDownloadStatus.Download
				else
					resDownloadStates[aResourceId] = SkuDownloadStatus.Download
				end 
			end 
			for k,v in pairs(states) do 
				if not string.find(k,"_") then 
					resDownloadStates[incomingParam.itemInfo.uin .. "_" .. k] = SkuDownloadStatus.AlreadyDownload
				else
					resDownloadStates[k] = SkuDownloadStatus.AlreadyDownload
				end 
			end 
			self:SetItemInfoByKey("resDownloadStates",resDownloadStates)
		end
	end 
end

--设置显示类型
function ResourceShopItemDetailModel:SetShowType(showType)
	self.data.showType = showType
	self.define.curShowType = showType
end

--获取显示类型
function ResourceShopItemDetailModel:GetShowType()
	return self.data.showType
end

--设置创建类型
function ResourceShopItemDetailModel:SetCreateType(createType)
	self.data.createType = createType
end

--获取创建类型
function ResourceShopItemDetailModel:GetCreateType()
	return self.data.createType
end

--设置其他数据
function ResourceShopItemDetailModel:SetOtherData(otherData)
	self.data.otherData = otherData
end

--获取其他数据
function ResourceShopItemDetailModel:GetOtherData()
	return self.data.otherData
end

--设置商品信息
function ResourceShopItemDetailModel:SetItemInfo(itemInfo)
	self.data.itemInfo = copy_table(itemInfo)
end

--根据KEY值设置商品信息
function ResourceShopItemDetailModel:SetItemInfoByKey(key,value)
	self.data.itemInfo[key] = value
end

--获取商品信息
function ResourceShopItemDetailModel:GetItemInfo()
	return self.data.itemInfo
end

--清理临时选中的标签ID
function ResourceShopItemDetailModel:ClearTempSelectTagIds()
	self.data.tempSelectTagIds = {}
end

--添加临时选中的标签ID
function ResourceShopItemDetailModel:AddTempSelectTagId(tagId)
	for i=1, self.define.maxTagNum do
		if not self.data.tempSelectTagIds[i] or self.data.tempSelectTagIds[i] == 0 then
			self.data.tempSelectTagIds[i] = tagId
			break
		end
	end
end

--删除临时选中的标签ID
function ResourceShopItemDetailModel:DelTempSelectTagId(tagId)
	local key = 0
	for k,v in pairs(self.data.tempSelectTagIds) do 
		if v == tagId then
			key = k 
			break 
		end 
	end
	if key ~= 0 then
		table.remove(self.data.tempSelectTagIds,key)
	end 
end

--标签ID是否在临时标签中
function ResourceShopItemDetailModel:IsTagIdInTempTagIds(tagId)
	local isIn = false 
	for k,v in pairs(self.data.tempSelectTagIds) do 
		if v == tagId then 
			isIn = true 
			break 
		end 
	end
	return isIn
end

--获取当前选中的临时标签个数
function ResourceShopItemDetailModel:GetTempSelectTagCount()
	local count = 0
	for k,v in pairs(self.data.tempSelectTagIds) do
		if v > 0 then
			count = count + 1
		end
	end
	return count
end

--获取临时选中的标签集合
function ResourceShopItemDetailModel:GetTempSelectTagIds()
	return self.data.tempSelectTagIds
end