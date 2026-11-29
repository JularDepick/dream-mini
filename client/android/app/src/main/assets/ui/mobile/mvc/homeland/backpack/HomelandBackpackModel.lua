--声明
local HomelandBackpackModel = Class("HomelandBackpackModel",ClassList["UIBaseModel"])

--创建
function HomelandBackpackModel:Create(param)
	return ClassList["HomelandBackpackModel"].new(param)
end

--初始化
function HomelandBackpackModel:Init()
	self.data.curSelectType = 1	--当前选择的背包类型 -- 方块 图纸
	self.data.curSelectSubType = 1 --当前选择的背包类型的子类 --方块（全部 装饰 功能 家具） --图纸暂时还没分
	self.data.curSelectItemIdx = 1 --当前选中的item
    
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	self.data.curBackpackType = backpackTypeEnum.CreateType
    
	--选中显示详情的 数据
	self.data.curShowDetailData = {}

	--缓存满足条件的表格数据
	self.createTypeHomeItemCache = {}

	--当前面板相关数据
	self.data.curListData = {} --当前显示的面板数据
	self.data.isCurListDataDirty = true --当前显示的面板数据是否脏了 脏了之后  就得重新获取一次当前面板数据

	--蓝图的相关数据
	self.data.curBpMaterialData = {}		--当前显示的蓝图材料数据
	self.data.isCurBpMaterialDataDirty = true  --当前显示的蓝图材料数据是否脏了
end

function HomelandBackpackModel:Reset()
	--self.data.curSelectType = 1
	--self.data.curSelectSubType = 1
	self.data.curSelectItemIdx = 1

	self.data.curShowDetailData = {}

	self.data.curListData = {} --当前显示的面板数据
	self.data.isCurListDataDirty = true --当前显示的面板数据是否脏了 脏了之后  就得重新获取一次当前面板数据

	self.data.curBpMaterialData = {}		--当前显示的蓝图材料数据
	self.data.isCurBpMaterialDataDirty = true  --当前显示的蓝图材料数据是否脏了
end

function HomelandBackpackModel:GetCurBackpackType()
	return self.data.curBackpackType
end

function HomelandBackpackModel:SetCurBackpackType(backpackType)
	self.data.curBackpackType = backpackType
end

function HomelandBackpackModel:GetSubTypeIdListByType(backpackType, type, subType)
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	local info = {}
	if backpackType == backpackTypeEnum.CreateType then
		info = self.define.BackpackCreateTypeInfo
	elseif backpackType == backpackTypeEnum.PlayType then
		info = self.define.BackpackPlayTypeInfo
	end

	return info.subTypeIdList[type][subType]
end

function HomelandBackpackModel:GetShowDataFromHomeItemDef(subTypeIdList)
	local retData = {}
	if self.data.curBackpackType ~= GetInst("HomeLandDataManager").define.backpackType.CreateType then
		return retData
	end

	local functionIdCfg = GetInst("HomeLandConfig").define.functionIdCfg

	--表格数据 functionId 为13 14 19的物品
	--subTypeIdList 类型的数据
	for _, subType in pairs(subTypeIdList or {}) do
		if self.createTypeHomeItemCache[subType] then
			--已经找到的 就直接从table中插入就好了
			for k, v in pairs(self.createTypeHomeItemCache[subType] or {}) do
				table.insert(retData, v)
			end
		else
			--没找到缓存的话 
			local homeItemDef = GetInst("HomeLandConfig"):GetHomeItemDefByItemType(subType) --大类直接丢进去 也能直接找到了
			for k, v in pairs(homeItemDef or {}) do
				if GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(v, functionIdCfg.Buy) or
					GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(v, functionIdCfg.Unlock) then
					
					if not self.createTypeHomeItemCache[subType] then
						self.createTypeHomeItemCache[subType] = {}
					end

					table.insert(self.createTypeHomeItemCache[subType], v)
					table.insert(retData, v)
				else
					local find, val1 = GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(v, functionIdCfg.UnLimitUse)
					if find and (val1 == "0" or val1 == "") then
						--无限方块 val1 等于0 or "" 就在背包显示 等于1的话 就不在背包显示
						if not self.createTypeHomeItemCache[subType] then
							self.createTypeHomeItemCache[subType] = {}
						end

						table.insert(self.createTypeHomeItemCache[subType], v)
						table.insert(retData, v)
					end
				end
			end
		end
	end

	return retData
end

function HomelandBackpackModel:GetCurShowData()
	if not self.data.isCurListDataDirty then
		return self.data.curListData or {}
	end

	local subTypeIdList = self:GetSubTypeIdListByType(self.data.curBackpackType, self.data.curSelectType, self.data.curSelectSubType)
	local retData = GetInst("HomeLandDataManager"):GetBackpackShowData(subTypeIdList)

	if self.data.curBackpackType == GetInst("HomeLandDataManager").define.backpackType.CreateType then
		if #(self.define.BackpackCreateTypeInfo.subTypeBtnNameList[self.data.curSelectType]) == 0 then
			--通过这种方式 判断是蓝图大类 之前跟策划约定好了 只有蓝图才出现
			table.insert(retData, {showAddFlag = true}) -- 蓝图那边特别适用 判断为空 就显示 + 号
		else
			local retDataFlag = {}
			for k, v in pairs(retData or {}) do
				retDataFlag[v.id] = true
			end

			local list = self:GetShowDataFromHomeItemDef(subTypeIdList)
			for k, v in pairs(list or {}) do
				if not retDataFlag[v.ItemID] then
					local num = 0
					if GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(v, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse) then
						--无限方块 默认拥有1个
						num = 1
					end

					local data = GetInst("HomeLandDataManager"):PackCreateBagData(v.ItemID, num, 0, 0)
					table.insert(retData, data)
					retDataFlag[v.ItemID] = true
				end
			end
		end
	end

	self.data.curListData = retData
	self.data.isCurListDataDirty = false

	return retData
end

function HomelandBackpackModel:GetCurBlueprintMaterialData()
	--不是蓝图
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if self.data.curBackpackType == backpackTypeEnum.CreateType then
		if #(self.define.BackpackCreateTypeInfo.subTypeBtnNameList[self.data.curSelectType]) ~= 0 then
			return {}
		end
	else
		if #(self.define.BackpackPlayTypeInfo.subTypeBtnNameList[self.data.curSelectType]) ~= 0 then
			return {}
		end
	end

	if not self.data.isCurBpMaterialDataDirty then
		return self.data.curBpMaterialData or {}
	end

	-- 通过在蓝图的文件里面读取
	-- todo 获取当前选中的蓝图的材料数据  控制最多29 + more
	local materialData = {}
	local data = self:GetCurShowData() or {}
	local curBlueprintData = data[self.data.curSelectItemIdx]
	if curBlueprintData then
		local find, filePath = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(curBlueprintData.id, GetInst("HomeLandConfig").define.functionIdCfg.Blueprint)
		if find and string.len(filePath) > 0 then
			local totalNum = BluePrintMgr:getMaterialNumByBP(filePath) or 0
			local material = nil
			for i=1, totalNum do
				material = BluePrintMgr:getMaterialInfoByBP(filePath, i-1)
				if material then
					table.insert(materialData, {id=material.itemid, num=material.num})
				end
			end

			--如果总数大于30个 就将30号改变数据 用来显示 更多
			if totalNum > self.define.BlueprintMaterialMaxNum then
				materialData[self.define.BlueprintMaterialMaxNum] = {id=-1, num = 0} --用来显示 ...
			end
		end
	end
	
	self.data.curBpMaterialData = materialData
	self.data.isCurBpMaterialDataDirty = false

	return materialData
end

function HomelandBackpackModel:GetSellGoods()
	local subTypeIdList = self:GetSubTypeIdListByType(self.data.curBackpackType, self.data.curSelectType, self.data.curSelectSubType)
	return GetInst("HomeLandDataManager"):GetBackpackShowData(subTypeIdList)
end
