-----------------------------------------------------AbsAREngineModel start-----------------------------------------------------
local AbsAREngineModel = {
    data = {
        skinPartDefs = {},
        skinPartTypeDefs = {},
        tryOnSkinParts = {},
        curPartIndex = 1,
        curPartType = 1,
    },
}
_G.AbsAREngineModel = AbsAREngineModel

function AbsAREngineModel:init()
    self.__index = self;
end

function AbsAREngineModel:onGameEvent(arg1)
end

--组织部件列表数据
--[==[
    示例：
    srcSkinPartDefs[i] =  {
        photo = [[avatar_icon1000_587]], 
        serverTag = 0, 
        Sex = 1, 
        BuyTips = [[]], 
        BeginTime = 1579017601, 
        Num = 188, 
        AstringID = 22184, 
        ItemID = 0, 
        Uin = 1000, 
        ownedTime = 0, 
        Desc = [[]], 
        UseItemID = 0, 
        RGBA = [[{{0,201,159,122},{1,167,105,75},{2,249,235,236}}]], 
        Tag = 1, 
        CltVersion = [[0.41.0]], 
        ShieldID = [[]], 
        Name = [[]], 
        Part = 8, 
        ExchangeRate = 0, 
        CloseEnv = [[2,12]], 
        ModelID = 589, 
        Day = 0, 
        EndTime = 1581263999, 
        CostType = 2, 
        Resize = 0, 
        Default = 0
    }   
    Created on 2020-01-18 at 10:59:27
]==]
function AbsAREngineModel:requestOrganizeSkinPartDefs()
    print("requestOrganizeSkinPartDefs(): ");
    local skinPartDefs = self.data.skinPartDefs
    if not skinPartDefs then 
        skinPartDefs = {}
        self.data.skinPartDefs = skinPartDefs
    end
    if #skinPartDefs > 0 then
        return
    end
    local ShopDataManager = GetInst("ShopDataManager")
    local srcSkinPartDefs = ShopDataManager:GetSkinPartDefs()
    print("requestOrganizeSkinPartDefs(): #srcSkinPartDefs = ", #srcSkinPartDefs);
    if not srcSkinPartDefs or #srcSkinPartDefs <= 0 then
        ShopDataManager:InitSkinPartDefs()
        srcSkinPartDefs = ShopDataManager:GetSkinPartDefs()
    end
    print("requestOrganizeSkinPartDefs(): #srcSkinPartDefs = ", #srcSkinPartDefs);
	for i = 1,#srcSkinPartDefs do 
		if not GetInst("ShopDataManager"):IsBasePart(srcSkinPartDefs[i].ModelID) then 
            table.insert(skinPartDefs, srcSkinPartDefs[i])
            -- print("organizeSkinPartDefs(): srcSkinPartDefs = ", srcSkinPartDefs[i]);
		end 
	end 
end

--获取部件分组列表数据
function AbsAREngineModel:requestGetSkinPartTypeDefs(partType)
	-- if partType ~= self.define.searchPartType then
		return self.data.skinPartTypeDefs[partType]
	-- else
	-- 	local searchPartTypeDefs = {}
	-- 	for i = 1,#self.data.skinPartTypeDefs[10] do
	-- 		local aPartDef = self.data.skinPartTypeDefs[10][i]
	-- 		local aPartName = ""
	-- 		if aPartDef.AstringID ~= "" then
	-- 			local itemDef = DefMgr:getItemDef(tonumber(aPartDef.AstringID))	
	-- 			if itemDef then
	-- 				aPartName = itemDef.Name
	-- 			end
	-- 		end
	-- 		if string.find(aPartName,self.searchKey) then 
	-- 			table.insert(searchPartTypeDefs,aPartDef)
	-- 		end 
	-- 	end 
	-- 	return searchPartTypeDefs
	-- end 
end

--部件列表数据分组
function AbsAREngineModel:requestSetSkinPartTypeDefs()
	self.data.skinPartTypeDefs ={}
    --各类型部件
    local skinPartDefs = self.data.skinPartDefs
    print("requestSetSkinPartTypeDefs(): #skinPartDefs = ", #skinPartDefs);
	for i = 1,#skinPartDefs do 
		local aDef = skinPartDefs[i]
		if not self.data.skinPartTypeDefs[aDef.Part] then 
			self.data.skinPartTypeDefs[aDef.Part] = {}
		end 
		table.insert(self.data.skinPartTypeDefs[aDef.Part], aDef)
	end 
	--综合
	self.data.skinPartTypeDefs[10] = skinPartDefs
	--历史
	self:GetPartHistory()
end

--刷新历史记录
function AbsAREngineModel:GetPartHistory()
	self.data.skinPartTypeDefs[11] = {}
	local historyPartDefs = GetInst("ShopDataManager"):GetPartHistory()
    print("GetPartHistory(): #historyPartDefs = ", #historyPartDefs);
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

--获取角色穿戴
function AbsAREngineModel:requestGetTryOnSkinPart(partType)
	return self.data.tryOnSkinParts[partType]
end

--获取角色全部的穿戴
function AbsAREngineModel:requestGetTryOnSkinParts()
	return self.data.tryOnSkinParts
end

--设置当前页签类型
function AbsAREngineModel:requestSetCurPartType(partType)
	self.data.curPartType = partType
end

--获取当前页签类型
function AbsAREngineModel:requestGetCurPartType()
	return self.data.curPartType
end

--设置当前部件索引
function AbsAREngineModel:requestSetCurPartIndex(curPartIndex)
	self.data.curPartIndex = curPartIndex
end

--设置角色穿戴
function AbsAREngineModel:requestSetTryOnSkinPart(isTryOn,partType,partId)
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

--获取角色穿戴需要屏蔽部件的索引
function AbsAREngineModel:GetShieldPartIndex(shieldPartType)
	if self.data.tryOnSkinParts[shieldPartType] then
		local shieldPartId = self.data.tryOnSkinParts[shieldPartType].ModelID
		if shieldPartId then 
			local skinPartTypeDefs = self:requestGetSkinPartTypeDefs(self.data.curPartType)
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
function AbsAREngineModel:requestInitTryOnSkinParts()
	self.data.tryOnSkinParts = {}
	local defaultSkinParts = {
        {partId = 2,partType = 1},
        {partId = 3,partType = 4},
        {partId = 4,partType = 6},
    }
	for i = 1,#defaultSkinParts do
		local partType = defaultSkinParts[i].partType
		local partId = defaultSkinParts[i].partId
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		self.data.tryOnSkinParts[partType] = partDef 
	end 
end