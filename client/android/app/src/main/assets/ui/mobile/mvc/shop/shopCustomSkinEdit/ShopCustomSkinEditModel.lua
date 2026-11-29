--声明
local ShopCustomSkinEditModel = Class("ShopCustomSkinEditModel",ClassList["UIBaseModel"])

--创建
function ShopCustomSkinEditModel:Create(param)
	return ClassList["ShopCustomSkinEditModel"].new(param)
end

--初始化
function ShopCustomSkinEditModel:Init()
	--当前编辑类型
	self.data.curEditType = self.define.editType.normal 
	--打开过的标签页
	self.data.tabOpenList = {}
	--当前页签类型
	self.data.curTabType = self.define.tabType.dress
	--部件数据列表
	self.data.skinPartDefs = {}
	self.data.skinPartTypeDefs = {}
	--当前穿戴信息
	self.data.seatInfo = {}
	self.data.defaultSeatInfo = {}
	--当前部件页签类型
	self.data.curPartTabType = self.define.dress.partTypes[1].index
	--当前部件索引
	self.data.curPartIndex = 0
	--当前色块索引
	self.data.curColorBlockIndex = 0
	--当前色块颜色
	self.data.curColorBlockHSB = nil 
	--当前动画页签类型
	self.data.curAnimTabType = 0
	--当前风格页签类型
	self.data.curStyleTabType = 0
	--左侧面板是否显示
	self.data.isShowUI = true 
	--风格参数列表
	self:InitStyleParamList()
	--风格修改状态
	self.data.styleModifying = false 
	--角色旋转参数
	self:InitActorRotateParam()
	--定制库 部件更改状态记录  用于数据上报
	self.data.partsChangeType = {parts=false, color=false, style=false}
	--是否在操作拖拽条
	self.data.isDragColorBar = false  
end

--初始化角色旋转参数
function ShopCustomSkinEditModel:InitActorRotateParam()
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

--初始化风格参数列表
function ShopCustomSkinEditModel:InitStyleParamList()
	self.data.styleParamList = {}

	local barValue = self.define.style.barValue
	local styleCount = DefMgr:getARStyleDefSize()
	for i = 1,styleCount - 1 do
		local param = DefMgr:getARStyleDef(i)
		local organizedParam = {}
		organizedParam.id = i 
		organizedParam.hue = math.floor(param.Hue * barValue.base) / barValue.base * barValue.halfBase + barValue.offset1
		organizedParam.saturability = math.floor(param.Saturability * barValue.base) / barValue.base * barValue.halfBase + barValue.offset1
		organizedParam.lightness = math.floor(param.Lightness * barValue.base) / barValue.base * barValue.halfBase + barValue.offset1
		organizedParam.sharpen = math.floor(param.Sharpen * barValue.base) / barValue.base * barValue.offset2
		organizedParam.solid = math.floor(param.Solid * barValue.base) / barValue.base
		organizedParam.tinting = math.floor((param.Tinting + 1) * barValue.base) / barValue.base
		self.data.styleParamList[i] = organizedParam
	end 
end

--获取是否在操作拖拽条
function ShopCustomSkinEditModel:GetIsDragColorBar()
	return self.data.isDragColorBar
end

--设置是否在操作拖拽条
function ShopCustomSkinEditModel:SetIsDragColorBar(isDragColorBar)
	self.data.isDragColorBar = isDragColorBar
end

--获取当前编辑类型
function ShopCustomSkinEditModel:GetCurEditType()
	return self.data.curEditType
end

--设置当前编辑类型
function ShopCustomSkinEditModel:SetCurEditType(editType)
	self.data.curEditType = editType
end

--添加页签到打开列表
function ShopCustomSkinEditModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function ShopCustomSkinEditModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function ShopCustomSkinEditModel:GetTabOpenList()
	return self.data.tabOpenList
end

--获取当前页签类型
function ShopCustomSkinEditModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function ShopCustomSkinEditModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--获取左侧面板是否被隐藏
function ShopCustomSkinEditModel:GetIsShowUI()
	return self.data.isShowUI
end

--设置左侧面板是否被隐藏
function ShopCustomSkinEditModel:SetIsShowUI(isShow)
	self.data.isShowUI = isShow
end

--组织部件列表数据
function ShopCustomSkinEditModel:OrganizeSkinPartDefs()
	self.data.skinPartDefs = {}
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
function ShopCustomSkinEditModel:SortSkinPartDefs()
	--默认排序
	local function calDefaultSortWeight(skinDef1,skinDef2)
		local weight1 = 0 
		local weight2 = 0
		--拥有
		if skinDef1.ownedTime ~= 0 then 
			weight1 = weight1 + self.define.dress.part.sortBase1
		end 
		if skinDef2.ownedTime ~= 0 then 
			weight2 = weight2 + self.define.dress.part.sortBase1
		end 
		--限时
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef1.ModelID) then 
			weight1 = weight1 + self.define.dress.part.sortBase2
		end 
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(skinDef2.ModelID) then 
			weight2 = weight2 + self.define.dress.part.sortBase2
		end 
		--热卖
		if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef1.ModelID) then 
			weight1 = weight1 + self.define.dress.part.sortBase3
		end 
		if GetInst("ShopDataManager"):GetSkinPartIsHotSale(skinDef2.ModelID) then 
			weight2 = weight2 + self.define.dress.part.sortBase3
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
function ShopCustomSkinEditModel:SetSkinPartTypeDefs()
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
function ShopCustomSkinEditModel:GetSkinPartTypeDefs(partType)
	return self.data.skinPartTypeDefs[partType]
end

--初始化角色穿戴
function ShopCustomSkinEditModel:InitSeatInfo()
	local incomingParam = self:GetIncomingParam()
	local editType = incomingParam.editType 
	local seatId = incomingParam.seatId 
	local texturePath = incomingParam.texturePath
	local seatInfo = {}
	if editType == self.define.editType.normal then 
		--普通定制皮肤
		seatInfo = deep_copy_table(GetInst("ShopDataManager"):GetSkinSeatInfo(seatId).def)
		if not seatInfo then 
			self:SetDefaultSeatInfo(seatId)
			seatInfo = deep_copy_table(self.data.defaultSeatInfo)
		end 
	elseif editType == self.define.editType.ar then 
		--AR定制皮肤
		seatInfo = deep_copy_table(GetInst("ShopDataManager"):GetSkinSeatInfo(seatId).def)
        if not seatInfo then
            self:SetDefaultSeatInfo(seatId, nil, true)
            seatInfo = deep_copy_table(self.data.defaultSeatInfo)
        elseif texturePath then
            if not seatInfo.texture then seatInfo.texture = {} end
            if not seatInfo.texture.Path then seatInfo.texture.Path = texturePath end
            GetInst("ShopDataManager"):SaveSkinSeatInfo(seatId,seatInfo)
            self:SetDefaultSeatInfo(seatId, texturePath, true)
        end
	elseif editType == self.define.editType.arFactory then 
		--AR工厂
		self:SetDefaultSeatInfo(seatId, incomingParam.texturePath, true)
		seatInfo = deep_copy_table(self.data.defaultSeatInfo)
	elseif editType == self.define.editType.plugin then 
		--插件库定制皮肤
		self:SetDefaultSeatInfo(seatId)
		seatInfo = deep_copy_table(self.data.defaultSeatInfo)
	end 

	self.data.seatInfo = seatInfo
	-- print("777777777777777777777777")
	-- for k,v in pairs(self.data.seatInfo) do 
	-- 	print("888888888888888888888888")
	-- 	print(k)
	-- 	if k == "skin" then 
	-- 		for k2,v2 in pairs(v) do 
	-- 			print("9999999999999999999999")
	-- 			print(k2)
	-- 			print(v2)
	-- 		end 
	-- 	else
	-- 		print(v)
	-- 	end 
	-- end 
end

--设置默认坑位信息
function ShopCustomSkinEditModel:SetDefaultSeatInfo(seatId, texture, noSkin)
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

--判断这个路径的贴图是否可用
function ShopCustomSkinEditModel:PathIsEffective(texturepath)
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

--获取坑位信息
function ShopCustomSkinEditModel:GetSeatInfo()
	return self.data.seatInfo
end

--获取角色穿戴需要屏蔽部件的索引
function ShopCustomSkinEditModel:GetShieldPartIndex(shieldPartType)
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
function ShopCustomSkinEditModel:SetTryOnSkinPart(isTryOn,partType,partId)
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

--获取角色穿戴
function ShopCustomSkinEditModel:GetTryOnSkinPart(partType)
	return self.data.seatInfo.skin[partType]
end

--获取角色全部的穿戴
function ShopCustomSkinEditModel:GetTryOnSkinParts()
	return self.data.seatInfo.skin
end

--获取当前部件页签类型
function ShopCustomSkinEditModel:GetCurPartTabType()
	return self.data.curPartTabType 
end

--设置当前部件页签类型
function ShopCustomSkinEditModel:SetCurPartTabType(partTabType)
	self.data.curPartTabType = partTabType
end

--获取当前部件索引
function ShopCustomSkinEditModel:GetCurPartIndex()
	return self.data.curPartIndex 
end

--设置当前部件索引
function ShopCustomSkinEditModel:SetCurPartIndex(partIndex)
	self.data.curPartIndex = partIndex
end

--获取当前部件索引
function ShopCustomSkinEditModel:GetCurColorBlockIndex()
	return self.data.curColorBlockIndex 
end

--设置当前部件索引
function ShopCustomSkinEditModel:SetCurColorBlockIndex(blockIndex)
	self.data.curColorBlockIndex = blockIndex
end

--获取当前色块颜色
function ShopCustomSkinEditModel:GetColorBlockHSB()
	return self.data.curColorBlockHSB  
end

--设置当前色块颜色
function ShopCustomSkinEditModel:SetColorBlockHSB(h,s,b)
	self.data.curColorBlockHSB = {}
	self.data.curColorBlockHSB[1] = h 
	self.data.curColorBlockHSB[2] = s
	self.data.curColorBlockHSB[3] = b
end

--根据颜色类型设置当前色块颜色
function ShopCustomSkinEditModel:SetColorBlockHSBByType(colorType,value)
	self.data.curColorBlockHSB[colorType] = value 
	self:SetPartColor()
end

--设置部件颜色
function ShopCustomSkinEditModel:SetPartColor()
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

--获取当前动画页签类型
function ShopCustomSkinEditModel:GetCurAnimTabType()
	return self.data.curAnimTabType 
end

--设置当前动画页签类型
function ShopCustomSkinEditModel:SetCurAnimTabType(animTabType)
	self.data.curAnimTabType = animTabType
end

--获取当前风格页签类型
function ShopCustomSkinEditModel:GetCurStyleTabType()
	return self.data.curStyleTabType 
end

--设置当前风格页签类型
function ShopCustomSkinEditModel:SetCurStyleTabType(styleTabType)
	self.data.curStyleTabType = styleTabType
end

--获取风格参数
function ShopCustomSkinEditModel:GetStyleParam(styleTabType)
	return self.data.styleParamList[styleTabType]
end

--设置风格参数
function ShopCustomSkinEditModel:SetStyleParam(styleTabType,styleParam)
	self.data.styleParamList[styleTabType] = {}
	for k,v in pairs(styleParam) do 
		self.data.styleParamList[styleTabType][k] = v 
	end 
end

--通过KEY值设置风格参数
function ShopCustomSkinEditModel:SetStyleParamByKey(styleTabType,key,value)
	self.data.styleParamList[styleTabType][key] = value 
end

--复制风格参数到自定义
function ShopCustomSkinEditModel:CopyStyleParamToCustom()
	local curStyleTabType = self:GetCurStyleTabType()
	local srcParam = self:GetStyleParam(curStyleTabType)
	self:SetStyleParam(self.define.style.styleTypes[3].index,srcParam)
end

--设置风格修改状态
function ShopCustomSkinEditModel:SetIsStyleModifying(isModifying)
	self.data.styleModifying = isModifying
end

--获取风格修改状态
function ShopCustomSkinEditModel:GetIsStyleModifying()
	return self.data.styleModifying
end

--通过KEY值设置角色旋转参数
function ShopCustomSkinEditModel:SetActorRotateParamByKey(key,value)
	self.data.actorRotateParam[key] = value	
end

--通过KEY值获取角色旋转参数
function ShopCustomSkinEditModel:GetActorRotateParamByKey(key)
	return self.data.actorRotateParam[key]
end

--获取角色旋转参数
function ShopCustomSkinEditModel:GetActorRotateParam()
	return self.data.actorRotateParam
end

--定制库 部件更改状态记录  用于数据上报
function ShopCustomSkinEditModel:SetPartsChangeType(type, val)
	self.data.partsChangeType[type] = val
end

function ShopCustomSkinEditModel:GetPartsChangeType(type)
	return self.data.partsChangeType[type]
end

function ShopCustomSkinEditModel:ClearPartsChange()
	self.data.partsChangeType = {parts=false, color=false, style=false}
end