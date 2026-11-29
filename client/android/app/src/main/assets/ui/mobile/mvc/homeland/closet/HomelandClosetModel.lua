--声明
local HomelandClosetModel = Class("HomelandClosetModel",ClassList["UIBaseModel"])

--创建
function HomelandClosetModel:Create(param)
	return ClassList["HomelandClosetModel"].new(param)
end

--初始化
function HomelandClosetModel:Init()

	self.data.curTabType = 1

		--部件数据列表
	self.data.skinPartDefs = {}
	self.data.skinPartTypeDefs = {}
		--当前穿戴信息
	self.data.seatInfo = {}
	self.data.defaultSeatInfo = {}

	--打开过的标签页
	self.data.tabOpenList = {}
	self:InitActorRotateParam()
		--定制库 部件更改状态记录  用于数据上报
	self.data.partsChangeType = {parts=false, color=false, style=false}
	-- 别人的衣柜
	self.others = false
end

--重置
function HomelandClosetModel:Reset()

end

function HomelandClosetModel:InitActorRotateParam()
	self.data.actorRotateParam = 
	{
		isDrag = false,
		isRotate = false,
		x = 0,
		y = 0,
		posX = 0,
		posY = 0,
		isVertical = false,
		firstClick = true,
		initModelViewAngle = nil,
	}
end

function HomelandClosetModel:InitSeatInfo()
	local skinPartIDs;
	if self:GetIncomingParam() then
		skinPartIDs = self:GetIncomingParam().skinPartIDs
	end

	if skinPartIDs then
		self.others = true
	end

	local seatInfo
	local seat = GetInst("ShopDataManager"):GetSkinSeatInfo(1)
	if seat then
		seatInfo = deep_copy_table(seat.def)
	end
	if skinPartIDs or not seatInfo then 
		self:SetDefaultSeatInfo(1)
		seatInfo = deep_copy_table(self.data.defaultSeatInfo)
	end 
	self.data.seatInfo = seatInfo
end

function HomelandClosetModel:SetDefaultSeatInfo(seatId, texture, noSkin)
	self.data.defaultSeatInfo = {}
	self.data.defaultSeatInfo.scale = self.define.defaultSeatInfo.scale
	self.data.defaultSeatInfo.skin = (not noSkin) and  self.define.defaultSeatInfo.skin or {}
	self.data.defaultSeatInfo.texture = self.define.defaultSeatInfo.texture
	if self:PathIsEffective(texture) then
		self.data.defaultSeatInfo.texture = {}
		self.data.defaultSeatInfo.texture.Path = self:PathIsEffective(texture);
	end
	self.data.defaultSeatInfo.seatid = seatId or self.define.defaultSeatInfo.seatid
	self.data.defaultSeatInfo.status = self.define.defaultSeatInfo.status
	self.data.defaultSeatInfo.name = self.define.defaultSeatInfo.name
	self.data.defaultSeatInfo.ts = self.define.defaultSeatInfo.ts
end

--组织部件列表数据
function HomelandClosetModel:OrganizeSkinPartDefs()
	self.data.skinPartDefs = {}
	local skinPartIDs;
	if self:GetIncomingParam() then
		skinPartIDs = self:GetIncomingParam().skinPartIDs
	end
	local shopInst = GetInst("ShopDataManager")
	if skinPartIDs then
		for partId, parts in pairs(skinPartIDs) do
			for index, modelID in ipairs(parts) do
				local skinPartDef = shopInst:GetSkinPartDefById(modelID)
				if skinPartDef then
					table.insert(self.data.skinPartDefs, skinPartDef)
				end
			end
		end
		self:SetSkinPartTypeDefs(self.data.curPartSortType)
		return
	end

	local srcSkinPartDefs = GetInst("ShopDataManager"):GetSkinPartDefs()
	for i = 1,#srcSkinPartDefs do 
		if not GetInst("ShopDataManager"):IsBasePart(srcSkinPartDefs[i].ModelID) then
			if self.data.curEditType == self.define.editType.plugin then 
				if srcSkinPartDefs[i].ownedTime == -1 then 
					table.insert(self.data.skinPartDefs,srcSkinPartDefs[i])
				end 
			else
				if srcSkinPartDefs[i].ownedTime == -1 then
					table.insert(self.data.skinPartDefs,srcSkinPartDefs[i])
				else
					local isInsert = true
					local limitState = GetInst("ShopDataManager"):GetSkinPartLimitSaveState(srcSkinPartDefs[i].ModelID)
					if limitState == GetInst("ShopDataManager").define.skinPartLimitSaleTag and srcSkinPartDefs[i].ownedTime ~= -1 then 
						isInsert = false 
					elseif limitState == GetInst("ShopDataManager").define.skinPartActivityGetTag and srcSkinPartDefs[i].ownedTime == 0 then 
						isInsert = false 
					end 
					if isInsert then 
						table.insert(self.data.skinPartDefs,srcSkinPartDefs[i])
					end 
				end 
			end 
		end 
	end 
	--排序
	self:SortSkinPartDefs(self.data.curPartSortType)
end

--部件列表数据排序
function HomelandClosetModel:SortSkinPartDefs()
	--默认排序
	local function calDefaultSortWeight(skinDef1,skinDef2)
		local weight1 = 0 
		local weight2 = 0
		--拥有
		if skinDef1.ownedTime ~= 0 then 
			weight1 = weight1 + self.define.custom.part.sortBase1
		end 
		if skinDef2.ownedTime ~= 0 then 
			weight2 = weight2 + self.define.custom.part.sortBase1
		end 
		--限时
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef1.ModelID) then 
			weight1 = weight1 + self.define.custom.part.sortBase2
		end 
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef2.ModelID) then 
			weight2 = weight2 + self.define.custom.part.sortBase2
		end 
		--热卖
		if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef1.ModelID) then 
			weight1 = weight1 + self.define.custom.part.sortBase3
		end 
		if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef2.ModelID) then 
			weight2 = weight2 + self.define.custom.part.sortBase3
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
	table.sort(self.data.skinPartDefs,defaultSortFuc)

	--分组
	self:SetSkinPartTypeDefs()
end

--部件列表数据分组
function HomelandClosetModel:SetSkinPartTypeDefs()
	self.data.skinPartTypeDefs = {}
	--各类型部件
	for i = 1,#self.data.skinPartDefs do 
		local aDef = self.data.skinPartDefs[i]
		if not self.data.skinPartTypeDefs[aDef.Part] then 
			self.data.skinPartTypeDefs[aDef.Part] = {}
		end 
		table.insert(self.data.skinPartTypeDefs[aDef.Part],aDef)
	end 
end

--获取部件数据列表
function HomelandClosetModel:GetSkinPartTypeDefs(partType)
	return self.data.skinPartTypeDefs[partType]
end

--添加页签到打开列表
function HomelandClosetModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function HomelandClosetModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function HomelandClosetModel:GetTabOpenList()
	return self.data.tabOpenList
end

--获取当前页签类型
function HomelandClosetModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function HomelandClosetModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--判断这个路径的贴图是否可用
function HomelandClosetModel:PathIsEffective(texturepath)
	if not texturepath then return nil; end
	local path = nil;
    if texturepath and not string.find(texturepath, "entity/player/player12") then
        if string.find(texturepath, "/") then
            path = texturepath;
        else
            if string.sub(texturepath, string.len(texturepath) - 4, string.len(texturepath)) == ".png_" then
                path = "data/arcamera/" .. texturepath;
            else
                path = "data/arcamera/" .. texturepath .. ".png_";
            end
        end
        if not gFunc_isStdioFileExist(path)  then path = nil; end
    elseif string.find(texturepath, "entity/player/player12") then
        path = texturepath
    end
	return path;
end

--设置当前编辑类型
function HomelandClosetModel:SetCurEditType(editType)
	self.data.curEditType = editType
end

--获取当前编辑类型
function HomelandClosetModel:GetCurEditType()
	return self.data.curEditType
end

--设置当前部件页签类型
function HomelandClosetModel:SetCurPartTabType(partTabType)
	self.data.curPartTabType = partTabType
end

--获取角色全部的穿戴
function HomelandClosetModel:GetTryOnSkinParts()
	return self.data.seatInfo.skin
end

--获取当前部件页签类型
function HomelandClosetModel:GetCurPartTabType()
	return self.data.curPartTabType 
end

--获取坑位信息
function HomelandClosetModel:GetSeatInfo()
	return self.data.seatInfo
end

--获取当前部件索引
function HomelandClosetModel:GetCurPartIndex()
	return self.data.curPartIndex 
end

--设置当前部件索引
function HomelandClosetModel:SetCurPartIndex(partIndex)
	self.data.curPartIndex = partIndex
end

--获取角色穿戴需要屏蔽部件的索引
function HomelandClosetModel:GetShieldPartIndex(shieldPartType)
	if self.data.seatInfo.skin[shieldPartType] then
		local shieldPartId = self.data.seatInfo.skin[shieldPartType].cfg.ModelID
		if shieldPartId then 
			local skinPartTypeDefs = self:GetSkinPartTypeDefs(self:GetCurPartTabType())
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

--设置角色穿戴
function HomelandClosetModel:SetTryOnSkinPart(isTryOn,partType,partId)
	local shieldPartIndexs = {} 
	if isTryOn then
		local aShildPartIndex = self:GetShieldPartIndex(partType) 
		if aShildPartIndex then
			table.insert(shieldPartIndexs,aShildPartIndex)
		end 
		self.data.seatInfo.skin[partType] = nil
		--移除上一次屏蔽本部件的部件
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		for k,v in pairs(self.data.seatInfo.skin) do 
			local shieldTypes = loadstring("return " .. v.cfg.ShieldID)()
			if shieldTypes and #shieldTypes > 0 then 
				for c = 1,#shieldTypes do 
					local aShieldType = shieldTypes[c]
					if aShieldType == partDef.Part then 
						self.data.seatInfo.skin[k] = nil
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
				self.data.seatInfo.skin[aShieldPartType] = nil
			end 
		end 
		self.data.seatInfo.skin[partType] = {cfg = partDef,skin = deep_copy_table(partDef.serverData)}
	else
		if partType and partId then
			self.data.seatInfo.skin[partType] = nil 
		else
			self.data.seatInfo.skin = {}
		end 
	end 
	return shieldPartIndexs
end


--定制库 部件更改状态记录  用于数据上报
function HomelandClosetModel:SetPartsChangeType(type, val)
	self.data.partsChangeType[type] = val
end

--设置当前颜色索引
function HomelandClosetModel:SetCurColorBlockIndex(blockIndex)
	self.data.curColorBlockIndex = blockIndex
end


--获取当前色块颜色
function HomelandClosetModel:GetColorBlockHSB()
	return self.data.curColorBlockHSB  
end

--设置当前色块颜色
function HomelandClosetModel:SetColorBlockHSB(h,s,b)
	self.data.curColorBlockHSB = {}
	self.data.curColorBlockHSB[1] = h 
	self.data.curColorBlockHSB[2] = s
	self.data.curColorBlockHSB[3] = b
end

--根据颜色类型设置当前色块颜色
function HomelandClosetModel:SetColorBlockHSBByType(colorType,value)
	self.data.curColorBlockHSB[colorType] = value 
	self:SetPartColor()
end

--设置部件颜色
function HomelandClosetModel:SetPartColor()
	local tryOnSkinParts = self:GetTryOnSkinParts()
	local partTabType = self:GetCurPartTabType()
	local skinPart = tryOnSkinParts[partTabType]
	local blockIndex = self:GetCurColorBlockIndex()
	if skinPart.skin then
		if not skinPart.skin.Data then 
			skinPart.skin.Data = {}
		end
		if not skinPart.skin.Data.DyeInfo then 
			skinPart.skin.Data.DyeInfo = {}
		end 
		if not skinPart.skin.Data.DyeInfo[blockIndex] then 
			skinPart.skin.Data.DyeInfo[blockIndex] = {}
		end 
		skinPart.skin.Data.DyeInfo[blockIndex][1] = 0
		local partColor = loadstring("return " .. skinPart.cfg.RGBA)()
		if partColor and #partColor > 0 and partColor[self:GetCurColorBlockIndex()] then
			skinPart.skin.Data.DyeInfo[blockIndex][1] = partColor[self:GetCurColorBlockIndex()][1]
		end 
		skinPart.skin.Data.DyeInfo[blockIndex][2] = self.data.curColorBlockHSB[1]
		skinPart.skin.Data.DyeInfo[blockIndex][3] = self.data.curColorBlockHSB[2]
		skinPart.skin.Data.DyeInfo[blockIndex][4] = self.data.curColorBlockHSB[3]
	else
		skinPart.skin = {}
		skinPart.skin.AuthorUin = GetInst("ShopDataManager").define.authorUin
		skinPart.skin.Part = skinPart.cfg.Part
		skinPart.skin.ModelID = skinPart.cfg.ModelID
		skinPart.skin.Data = {}
		skinPart.skin.Data.DyeInfo = {}
		skinPart.skin.Data.DyeInfo[blockIndex] = {}
		skinPart.skin.Data.DyeInfo[blockIndex][1] = 0
		local partColor = loadstring("return " .. skinPart.cfg.RGBA)()
		if partColor and #partColor > 0 and partColor[self:GetCurColorBlockIndex()] then
			skinPart.skin.Data.DyeInfo[blockIndex][1] = partColor[self:GetCurColorBlockIndex()][1]
		end  
		skinPart.skin.Data.DyeInfo[blockIndex][2] = self.data.curColorBlockHSB[1]
		skinPart.skin.Data.DyeInfo[blockIndex][3] = self.data.curColorBlockHSB[2]
		skinPart.skin.Data.DyeInfo[blockIndex][4] = self.data.curColorBlockHSB[3]
	end 
end

--获取是否在操作拖拽条
function HomelandClosetModel:GetIsDragColorBar()
	return self.data.isDragColorBar
end

--设置是否在操作拖拽条
function HomelandClosetModel:SetIsDragColorBar(isDragColorBar)
	self.data.isDragColorBar = isDragColorBar
end

--获取当前部件索引
function HomelandClosetModel:GetCurColorBlockIndex()
	return self.data.curColorBlockIndex 
end

--通过KEY值设置角色旋转参数
function HomelandClosetModel:SetActorRotateParamByKey(key,value)
	self.data.actorRotateParam[key] = value	
end

--通过KEY值获取角色旋转参数
function HomelandClosetModel:GetActorRotateParamByKey(key)
	return self.data.actorRotateParam[key]
end

--获取角色旋转参数
function HomelandClosetModel:GetActorRotateParam()
	return self.data.actorRotateParam
end


----------------皮肤page2-------------------------------
--获取拥有皮肤列表
function HomelandClosetModel:InitOwnedSkinListData()
	self.data.skinListData = {}
	local skinIDs;
	if self:GetIncomingParam() then
		skinIDs	= self:GetIncomingParam().skinIDs
	end

	local shopInst = GetInst("ShopDataManager")
	if skinIDs then
		for index, value in ipairs(skinIDs) do
			local skinDef = shopInst:GetSkinDefById(value)
			table.insert(self.data.skinListData, skinDef )
		end
	else
		local skinDefs = GetInst("ShopDataManager"):GetSkinDefs()
		for i = 1, #skinDefs do
			local skinDef = skinDefs[i]
			local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
			if skinTime ~= 0 then 
				table.insert(self.data.skinListData, skinDef )
			end 
		end
	end
end

function HomelandClosetModel:GetOwnedSkinListCount()
	if not self.data.skinListData then
		self:InitOwnedSkinListData()
	end
	return #self.data.skinListData
end

function HomelandClosetModel:GetSkin(index)
	if not self.data.skinListData then
		self:InitOwnedSkinListData()
	end
	return self.data.skinListData[index]
end

function HomelandClosetModel:GetCurSelectSkin()
	if not self.data.skinIndex then
		self.data.skinIndex = 1
		return self:GetSkin(1)
	end
	return self:GetSkin(self.data.skinIndex)
end

function HomelandClosetModel:SetCurSelectSkin(index)
	self.data.skinIndex = index
end

function HomelandClosetModel:GetCurSelectSkinIndex()
	return self.data.skinIndex
end

--获取当前购买轮播橱窗的信息
function HomelandClosetModel:GetCommendAutoPlayUploadInfo()
	return self.data.otherInfo or {} 
end

--设置当前购买轮播橱窗的信息
function HomelandClosetModel:SetCommendAutoPlayUploadInfo(param)
	self.data.otherInfo = param or {}
end

function HomelandClosetModel:GetUnOwnedSkinParts()
    local avatarVIP = GetInst("ShopDataManager"):GetAvatarVIP()
	local skinParts = self:GetTryOnSkinParts()
	local tryOnSkinParts = {}
	for k,v in pairs(skinParts ) do
		local def = v.cfg 
		table.insert(tryOnSkinParts,def) 
	end
    self.data.skinParts = {}
    -- avatar特权专享
    self.data.skinParts[1] = {}
    -- 未拥有
    self.data.skinParts[2] = {}
    -- 已拥有
    self.data.skinParts[3] = {}
	for k,v in pairs(tryOnSkinParts) do 
		if not GetInst("ShopDataManager"):IsBasePart(v.ModelID) then
			if v.ownedTime == 0 then 
                -- 特权专享
                if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.Tag, v.ModelID, v.CostType) then
                    table.insert(self.data.skinParts[1],v)
                -- 未拥有
                else
                    table.insert(self.data.skinParts[2],v)
                end
			else
				--已拥有
				if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(v.ModelID) == 0 then
					table.insert(self.data.skinParts[3],v)
                else
                    -- 特权专享
                    if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.Tag, v.ModelID, v.CostType) then
                        table.insert(self.data.skinParts[1],v)
                    -- 未拥有
                    else
                        table.insert(self.data.skinParts[2],v)
                    end
				end 
			end 
		end
	end 
    local unOwnedSkinParts = {}
    if self.data.skinParts[1] and #self.data.skinParts[1] > 0 then
        for _, v in ipairs(self.data.skinParts[1]) do
            table.insert(unOwnedSkinParts, v)
        end
    end
    if self.data.skinParts[2] and #self.data.skinParts[2] > 0 then
        for _, v in ipairs(self.data.skinParts[2]) do
            table.insert(unOwnedSkinParts, v)
        end
	end
	local unOwnedSkinPartIds = {}
	for i = 1,#unOwnedSkinParts do 
		table.insert(unOwnedSkinPartIds,unOwnedSkinParts[i].ModelID)
	end 
    return unOwnedSkinPartIds
end