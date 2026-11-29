--声明
local DeveloperEditTriggerModel = Class("DeveloperEditTriggerModel",ClassList["UIBaseModel"])

--创建
function DeveloperEditTriggerModel:Create(param)
	return ClassList["DeveloperEditTriggerModel"].new(param)
end

--初始化
function DeveloperEditTriggerModel:Init()
	self.data.itemConfig = {}
	self.data.groupDataList = {}
	self.data.stateList = {}
	self.data.openList = {}
	self.data.ItemOrderConfig = {}
	self.data.handleMode = self.define.handleMode.none
	self.data.handleModeParam = {}
	self.data.itemParams = {}
	self.data.debugSwitchState = false;	--false:关 true:开

	-- 局部事件名称对应ID
	self.data.LocalEventTypeID = {
		actorid = 4,	-- 生物 ChildType
        blockid = 5,	-- 方块 ChildType
        itemid = 6,		-- 道具 ChildType
        craftid = 9,	-- 配方 ChildType
        furnaceid = 10,	-- 熔炼 ChildType
        plotid = 11,	-- 剧情 ChildType
        statusid = 8,	-- 状态 ChildType
	}
end

--初始化触发器选项配置表
function DeveloperEditTriggerModel:InitItemConfig()
	self.data.itemConfig = {}
	self.data.itemConfig[self.define.itemConfig.event] = {}
	self.data.itemConfig[self.define.itemConfig.condition] = {}
	self.data.itemConfig[self.define.itemConfig.action] = {}

	local localtrgger = false
	local curtype = self:GetCurType()
	if curtype and curtype.name then
		localtrgger = ScriptSupportCtrl:checkLocalMainType(curtype.name)
	end
	local itemtype = -1
	if self:GetIncomingParam() then
		itemtype = self:GetIncomingParam().Itemtype or -1
	end
	local keyname = nil
	if localtrgger and curtype and curtype["require"] then
		local key, id = next(curtype["require"])
		keyname = key
	end

	local istemplateMap = false
	local worldDesc = AccountManager:getCurWorldDesc()
	-- 仅供学习模板地图的过滤商业触发器
	if worldDesc and worldDesc.TempType then
		istemplateMap = worldDesc.TempType == 1 and (worldDesc.gwid > 0 or worldDesc.pwid > 0)
	end
	local function  CanshowTable(data)
		if data == nil and data.DisplayFilter == nil then return true end
		-- 事件不是类型对应的事件类型(例如 局部触发器中方块插件只显示方块事件)
		if localtrgger and data.Type == self.define.itemConfig.event and (keyname and data.ChildType ~= self.data.LocalEventTypeID[keyname]) then
			return false
		end
		local returnTypeTable = StringSplit(data.DisplayFilter,",")
		if returnTypeTable == nil then return false end
		if localtrgger then  -- 局部触发器过滤
			local ignlist = StringSplit(returnTypeTable[3],"|")
			if itemtype ~= -1 and tonumber(ignlist[1]) ~= 0 then
				for k ,v in pairs(ignlist) do
					if tonumber(v) == itemtype then
						return true
					end
				end
				return false
			else
				return tonumber(returnTypeTable[2]) == 1
			end
		else -- 全局触发器过滤
			if #returnTypeTable >= 4 and istemplateMap then
				return tonumber(returnTypeTable[4]) == 0 -- 如果是模板地图 4号位标记为0 的屏蔽
			end
			return tonumber(returnTypeTable[1]) == 1
		end
		return false
	end

	local function getTypeConfig(typeTable,type,childType)
		local childTypeTable = {}
		local typeBase = type * self.define.itemConfig.itemTypeBase
		local childTypeBase = childType * self.define.itemConfig.itemChildTypeBase
		local startIndex = typeBase + childTypeBase + 1
		local endIndex = startIndex + self.define.itemConfig.itemChildTypeMaxCount
		for i = startIndex,endIndex do 
			local triggerItemDef = ScriptSupportFunc:getTriggerItemDef(i, true)
			if triggerItemDef and CanshowTable(triggerItemDef) then  -- 局部过滤显示触发器
				table.insert(childTypeTable,triggerItemDef)
			else
				-- break
			end 
		end 
		if #childTypeTable ~= 0 then
			typeTable[childType] = childTypeTable
		end 
	end 

	for i = 1,self.define.itemConfig.maxChildType do 
		getTypeConfig(self.data.itemConfig[self.define.itemConfig.event],self.define.itemConfig.event,i)
		getTypeConfig(self.data.itemConfig[self.define.itemConfig.condition],self.define.itemConfig.condition,i)
		getTypeConfig(self.data.itemConfig[self.define.itemConfig.action],self.define.itemConfig.action,i)
	end
end

function DeveloperEditTriggerModel:InitItemOrderConfig()
	--调序数据
	self.data.ItemOrderConfig = {
		fucTypeDefine = {
			none = 0,
			group = 1,
			item = 2,
			option = 3,
		},
		fucType = 0,
		groupIndex = 0,
		itemIndex = 0,
		itemType = 0,
		itemInnerChildIndex = 0,
	};
end

--根据类型获取触发器选项配置
function DeveloperEditTriggerModel:GetItemConfigByType(type,childType)
	if not childType then 
		--返回大类	
		return self.data.itemConfig[type]
	else
		--返回子类
		return self.data.itemConfig[type][childType]
	end 
end

--根据唯一ID获取触发器选项配置
function DeveloperEditTriggerModel:GetItemConfigByID(id)
	local type = math.floor(id / self.define.itemConfig.itemTypeBase)
	local childType = math.floor((id - type * self.define.itemConfig.itemTypeBase) / self.define.itemConfig.itemChildTypeBase)
	local configs = self.data.itemConfig[type][childType]
	for i = 1,#configs do 
		if configs[i].ID == id then 
			return configs[i]
		end 
	end 
	return nil 
end

--组织触发器数据
function DeveloperEditTriggerModel:OrganizeDataList()
	local owid = self:GetCurMapId()
	local curType = self:GetCurType() 
	local defaultGroup = self.define.groupBtnDefine.btnDefaultName.."1"
	self.data.groupDataList = ScriptSupportCtrl:getScriptList(owid,curType, defaultGroup)
	if not self.data.groupDataList or #self.data.groupDataList == 0 then 
		--如果没有任何数据，那么默认给一组，组内数据为空
		self.data.groupDataList = {{}}
	end 

	-- do -- 更新触发器界面当前值，保护不溢出
	-- 	local curGroupIndex = self.data.curGroupIndex or 1
	-- 	local curItemIndex = self.data.curItemIndex or 1
	-- 	self.data.curGroupIndex = nil
	-- 	self.data.curItemIndex = nil
	-- 	local groupSize = #self.data.groupDataList
	-- 	if groupSize > 0 then
	-- 		self.data.curGroupIndex = math.min(curGroupIndex, groupSize)
	-- 	end
	-- 	local list = self.data.curGroupIndex and self.data.groupDataList[self.data.curGroupIndex]
	-- 	local itemSize = list and #list or 0
	-- 	if itemSize > 0 then
	-- 		self.data.curItemIndex = math.min(curItemIndex, itemSize)
	-- 	end
	-- end

	self:OrganizeStateList()

	self:MergeGroupDataDirtyFlag();
end

--组织触发器完整性数据
function DeveloperEditTriggerModel:OrganizeStateList()
	self.data.stateList = {}
	local groupDataCount = #self.data.groupDataList
	for i = 1,groupDataCount do 
		self:OrganizeGroupState(i)
	end

	--若是在插件包编辑界面修改
	if GetInst("UIManager"):GetCtrl("SingleEditorFrame", "uiCtrlOpenList") then
		local redsign = (not self:GetTriggerCompleted());
		GetInst("ModsLibPkgRedPoint"):SetModRedSignCheck(self.data.curType, redsign)

		local editCtrl = GetInst("UIManager"):GetCtrl("SingleEditorFrame")
		if editCtrl then editCtrl:RefreshRedTag(redsign) end
	end
end

--初始化组数据的'脏'状态
function DeveloperEditTriggerModel:InitGroupDataDirtyFlag(isDirty)
	self.data.groupDataDirtyFlag = {};
	local groupDataCount = #self.data.groupDataList
	for i = 1,groupDataCount do
		self:SetGroupDataDirtyByIndex(i, isDirty);
	end 
end

--重新组织触发器组数据的时候(如增加触发器), 要覆盖状态
function DeveloperEditTriggerModel:MergeGroupDataDirtyFlag(old_groupDataList, new_groupDataList)
	self:InitGroupDataDirtyFlag(true);
	-- if new_groupDataList then
	-- 	for i = 1, #new_groupDataList do
	-- 		if old_groupDataList then
	-- 			if nil ~= old_groupDataList[i].isDirty then
	-- 				new_groupDataList[i].isDirty = old_groupDataList[i].isDirty
	-- 			else
	-- 				new_groupDataList[i].isDirty = true;
	-- 			end
	-- 		end
	-- 	end
	-- end
end

--设置组数据是否有刷新过根据'groupIndex'
function DeveloperEditTriggerModel:SetGroupDataDirtyByIndex(groupIndex, isDirty)
	if groupIndex then
		if self.data.groupDataList and self.data.groupDataList[groupIndex] then
			self.data.groupDataList[groupIndex].isDirty = isDirty;
		end
	end
end

--组织展开列表数据
function DeveloperEditTriggerModel:OrganizeOpenList()
	self.data.openList = {}
	for i = 1,#self.data.groupDataList do 
		self.data.openList[i] = {}
		self.data.openList[i].isOpen = false 
		self.data.openList[i].param = {}

		local groupData = self.data.groupDataList[i]
		for j = 1,#groupData do 
			self.data.openList[i].param[j] = {}
			self.data.openList[i].param[j].param = {}
			for k = 1,self.define.itemConfig.action do 
				self.data.openList[i].param[j].param[k] = {}
				self.data.openList[i].param[j].param[k].isOpen = false 
			end 
		end 
	end 
end

--获取展开列表数据
function DeveloperEditTriggerModel:GetOpenList()
	return self.data.openList
end

--改变展开数据
function DeveloperEditTriggerModel:ChangeOpen(groupIndex,itemIndex,optionIndex,isOpen)
	if groupIndex then 
		if itemIndex and optionIndex then 
			--改变组的展开数据
			if not self.data.openList[groupIndex] then 
				self.data.openList[groupIndex] = {}
				self.data.openList[groupIndex].param = {}
			end 
			if not self.data.openList[groupIndex].param[itemIndex] then 
				self.data.openList[groupIndex].param[itemIndex] = {}
				self.data.openList[groupIndex].param[itemIndex].param = {}
			end 
			if not self.data.openList[groupIndex].param[itemIndex].param[optionIndex] then 
				self.data.openList[groupIndex].param[itemIndex].param[optionIndex] = {}
			end 
			if isOpen ~= nil then 
				self.data.openList[groupIndex].param[itemIndex].param[optionIndex].isOpen = isOpen
			else
				self.data.openList[groupIndex].param[itemIndex].param[optionIndex].isOpen = not self.data.openList[groupIndex].param[itemIndex].param[optionIndex].isOpen
			end 
		else
			--改变选项的展开数据
			if not self.data.openList[groupIndex] then
				self.data.openList[groupIndex] = {}
				self.data.openList[groupIndex].param = {}
			end 
			if isOpen ~= nil then
				self.data.openList[groupIndex].isOpen = isOpen
			else
				self.data.openList[groupIndex].isOpen = not self.data.openList[groupIndex].isOpen 
			end 
		end 
	end 
end

--获取所有组数据
function DeveloperEditTriggerModel:GetGroupDataList()
	return self.data.groupDataList
end

--获取当前类型（传参交互格式）
function DeveloperEditTriggerModel:GetCurType()
	return self.data.curType
end

--设置当前类型
function DeveloperEditTriggerModel:SetCurType(curMapId, curType)
	self.data.curMapId = curMapId
	self.data.curType = curType
end

--获取当前索引（传参交互格式）
function DeveloperEditTriggerModel:GetCurIndex()
	local groupIndex,itemIndex = self:GetCurEditIndex()
	local index = {groupidx = groupIndex,dataidx = itemIndex}
	return index
end

--设置当前编辑的触发器索引
function DeveloperEditTriggerModel:SetCurEditIndex(groupIndex,itemIndex)
	self.data.curGroupIndex = groupIndex
	self.data.curItemIndex = itemIndex
	self:SetGroupDataDirtyByIndex(groupIndex, true);
end

--获取当前编辑的触发器索引
function DeveloperEditTriggerModel:GetCurEditIndex()
	return self.data.curGroupIndex,self.data.curItemIndex
end

--设置当前编辑的触发器内部索引
function DeveloperEditTriggerModel:SetCurEditInnerIndex(innerIndex,innerChildIndex)
	self.data.curInnerIndex = innerIndex
	self.data.curInnerChildIndex = innerChildIndex
end

--获取当前编辑的触发器内部索引
function DeveloperEditTriggerModel:GetCurEditInnerIndex()
	return self.data.curInnerIndex,self.data.curInnerChildIndex
end

--添加触发器组
function DeveloperEditTriggerModel:AddGroup()
	local curType = self:GetCurType()

	local index = {}
	local groupDataList = self:GetGroupDataList()
	local groupCount = #groupDataList
	index.groupidx = groupCount + 1
	index.dataidx = 0

	local group = ScriptSupportCtrl:getScriptGroupData(curType,index)
	if not group then 
		--如果没有组，先添加组
		ScriptSupportCtrl:addScriptGroup(curType,index,self.define.groupBtnDefine.btnDefaultName .. index.groupidx)
	end

	self:OrganizeDataList()
end

--删除触发器组
function DeveloperEditTriggerModel:DeleteGroup(groupIndex)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = 0

	ScriptSupportCtrl:delScriptGroup(curType,index)
	--[[
	local triggerIds = {} --获取组内触发器ID
	local groupData = self.data.groupDataList[groupIndex]
	for idx = 1, #groupData do --遍历获取triggerid
		local triggerid = groupData[idx].triggerid
		triggerIds[#triggerIds+1] = triggerid
	end
	self:UpdateParams(2, triggerIds, true)
	--]]
	self:OrganizeDataList()

	table.remove(self.data.openList,groupIndex)
end

--重命名触发器组
function DeveloperEditTriggerModel:RenameGroup(name,groupIndex)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = 0

	ScriptSupportCtrl:setScriptGroupName(curType,index,name)

	self:OrganizeDataList()
end

--添加触发器
function DeveloperEditTriggerModel:AddItem(groupIndex,itemIndex,scriptData, isAddByMove)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	local itemData = {}
	itemData.scriptData = scriptData
	if not itemData.scriptData then 
		itemData.scriptData = 
		{
			title = self.define.groupBtnDefine.childDefaultBtnName .. index.dataidx,
			event = {},
			condition = {},
			action = {},
			desc = "",
		}
	end
	itemData.isAddByMove = isAddByMove
	local group = ScriptSupportCtrl:getScriptGroupData(curType,index)
	if not group then 
		--如果没有组，先添加组
		ScriptSupportCtrl:addScriptGroup(curType,index,self.define.groupBtnDefine.btnDefaultName .. index.groupidx)
	end
	ScriptSupportCtrl:addScriptData(curType,index,itemData)
	--[[
	local groupData = self.data.groupDataList[groupIndex]
	if #groupData>0 then --该触发器组存在
		local groupIdx = groupData[1].triggerid --把组内trigger当成gid
		local scriptData = ScriptSupportCtrl:getScriptData(curType,index)
		if scriptData and scriptData.scriptData then
			local itemData = scriptData.scriptData
			local addIdx = itemData.triggerid--新增ID
			self:UpdateParams(1, {groupIdx}, false, addIdx)
		end
	end--]]

	self:OrganizeDataList()
end 

--删除触发器
function DeveloperEditTriggerModel:DeleteItem(groupIndex,itemIndex)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	ScriptSupportCtrl:delScriptData(curType,index)
	--[[
	local groupData = self.data.groupDataList[groupIndex]
	local itemData = groupData[itemIndex]
	local triggerId = itemData.triggerid
	self:UpdateParams(1, {triggerId}, true)
	--]]
	self:OrganizeDataList()
	self:SetGroupDataDirtyByIndex(groupIndex, true);
	
	table.remove(self.data.openList[groupIndex].param,itemIndex)
end

--重命名触发器
function DeveloperEditTriggerModel:RenameItem(name,groupIndex,itemIndex)
	local allGroupData = self:GetGroupDataList()
	local groupData = allGroupData[groupIndex]
	local itemData = groupData[itemIndex]
	itemData.title = name 
	
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	local param = {}
	param.scriptData = itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
	self:OrganizeDataList()
	self:SetGroupDataDirtyByIndex(groupIndex, true);
end

--添加触发器条目数据
function DeveloperEditTriggerModel:AddItemData(itemType,optionID,pos)
	local curType = self:GetCurType()
	local index = self:GetCurIndex()

	local data = self:AddItemDataByID(optionID)
	if itemType == self.define.itemType.event then 
		if not pos then
			table.insert(self.data.itemData.event,data)
		else
			table.insert(self.data.itemData.event,pos,data)
		end 
	elseif itemType == self.define.itemType.condition then 
		if not pos then
			table.insert(self.data.itemData.condition,data)
		else
			table.insert(self.data.itemData.condition,pos,data)
		end 
	elseif itemType == self.define.itemType.action then 
		if not pos then
			table.insert(self.data.itemData.action,data)
		else
			table.insert(self.data.itemData.action,pos,data)
		end 
	end 
	local param = {}
	param.scriptData = self.data.itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
	self:OrganizeDataList()
end

--通过复制添加触发器条目数据
function DeveloperEditTriggerModel:AddItemDataByCopy(groupIndex,itemIndex,itemType,itemData,itemChildData)
	local curType = self:GetCurType() 
	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	if itemType == self.define.itemType.event then 
		table.insert(itemData.event,itemChildData)
	elseif itemType == self.define.itemType.condition then 
		table.insert(itemData.condition,itemChildData)
	elseif itemType == self.define.itemType.action then 
		table.insert(itemData.action,itemChildData)
	end  

	local param = {}
	param.scriptData = itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
	self:OrganizeDataList()
end

--删除触发器条目数据
function DeveloperEditTriggerModel:DeleteItemData(itemType,optionIndex)
	local curType = self:GetCurType()
	local index = self:GetCurIndex()

	local data = self:GetItemDataByType(itemType)
	table.remove(data,optionIndex)

	local param = {}
	param.scriptData = self.data.itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
	self:OrganizeDataList()
end

--通过移动删除触发器条目数据
function DeveloperEditTriggerModel:DeleteItemDataByMove(groupIndex,itemIndex,itemType,optionIndex,itemData)
	local curType = self:GetCurType() 
	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	local data = nil 
	if itemType == self.define.itemType.event then 
		data = itemData.event
	elseif itemType == self.define.itemType.condition then 
		data = itemData.condition
	elseif itemType == self.define.itemType.action then 
		data = itemData.action 
	end  
	table.remove(data,optionIndex)

	local param = {}
	param.scriptData = itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
	self:OrganizeDataList()
end

--获取触发器条目数据
function DeveloperEditTriggerModel:GetItemData()
	local curType = self:GetCurType()
	local index = self:GetCurIndex()

	if index.groupidx and index.dataidx then 
		local data = ScriptSupportCtrl:getScriptData(curType,index)
		self.data.itemData = data.scriptData
	else
		self.data.itemData = {}
		self.data.itemData.title = self.define.groupBtnDefine.childDefaultBtnName
		self.data.itemData.event = {}
		self.data.itemData.condition = {}
		self.data.itemData.action = {}
	end 
	return self.data.itemData
end

--通过类型获取触发器条目数据
function DeveloperEditTriggerModel:GetItemDataByType(itemType,itemData)
	local itemData = itemData or self.data.itemData
	local data = nil 
	if itemType == self.define.itemType.event then 
		data = itemData.event
	elseif itemType == self.define.itemType.condition then 
		data = itemData.condition
	elseif itemType == self.define.itemType.action then 
		data = itemData.action
	end
	return data or {}
end

--设置触发器标题
function DeveloperEditTriggerModel:SetItemDetail(detailText)
	self.data.itemDetail = detailText

	local curType = self:GetCurType()
	local index = self:GetCurIndex()

	self.data.itemData.desc = self.data.itemDetail

	local param = {}
	param.scriptData = self.data.itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
end

--设置触发器条目数据
function DeveloperEditTriggerModel:SetItemData()
	local curType = self:GetCurType()
	local index = self:GetCurIndex()

	local param = {}
	param.scriptData = self.data.itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
end

--设置触发器组数据'上移/下移'
function DeveloperEditTriggerModel:MoveUpDownGroupData(bIsMoveUp, groupIndex)
	local curType = self:GetCurType();
	local index = self:GetCurIndex();
	local indexAfterMove = groupIndex;
	local groupidx1 = groupIndex;
	local groupidx2 = groupIndex;

	if bIsMoveUp then
		indexAfterMove = groupIndex - 1;
	else
		indexAfterMove = groupIndex + 1;
	end

	groupidx2 = indexAfterMove;

	if ScriptSupportCtrl:swapScriptGroupDataByIndex(curType, groupidx1, groupidx2) then
		--调序打开状态
		if self.data.openList and self.data.openList[groupidx1] and self.data.openList[groupidx2] then
			local openList = self.data.openList;
			local tempNode = copy_table(openList[groupidx1]);
			openList[groupidx1] = openList[groupidx2];
			openList[groupidx2] = tempNode;
		end

		--设置调序参数
		local fucType = self.data.ItemOrderConfig.fucTypeDefine.group;
		self:SetOrderConfig(fucType, indexAfterMove, 0, 0, 0);

		--设置索引
		index.groupidx = indexAfterMove;
		self:SetCurEditIndex(index.groupidx, index.dataidx);

		--重新获取一下数据, 因为调序后数据已经改变了
		self:OrganizeDataList();

		return true;
	end

	return false;
end

--指定位置插入触发器组
function DeveloperEditTriggerModel:InsertNewGroup(groupidx, groupName)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupidx
	index.dataidx = 0

	--如果没有组，先添加组
	groupName = groupName or (self.define.groupBtnDefine.btnDefaultName .. index.groupidx)
	ScriptSupportCtrl:addScriptGroup(curType,index, groupName)

	-- 更新索引
	local curGroupIndex,itemIndex = self:GetCurEditIndex()
	if curGroupIndex then
		if groupidx <= curGroupIndex then
			self:SetCurEditIndex(curGroupIndex+1, itemIndex)
		end
	end

	-- 更新openlist
	table.insert(self.data.openList, groupidx, {param = {}})
	self:ChangeOpen(groupidx, nil, nil, false)

	self:OrganizeDataList()
end

-- 移动触发器组到目标位置, 不显示调序按钮等
function DeveloperEditTriggerModel:MoveGroupData(groupIndex, dstGroupIndex)
	local curType = self:GetCurType();
	local indexAfterMove = dstGroupIndex;
	local groupidx1 = groupIndex;
	local groupidx2 = indexAfterMove;

	if ScriptSupportCtrl:swapScriptGroupDataByIndex(curType, groupidx1, groupidx2) then
		--调序打开状态
		if self.data.openList and self.data.openList[groupidx1] and self.data.openList[groupidx2] then
			local openList = self.data.openList;
			local tempNode = copy_table(openList[groupidx1]);
			openList[groupidx1] = openList[groupidx2];
			openList[groupidx2] = tempNode;
		end

		--重新获取一下数据, 因为调序后数据已经改变了
		self:OrganizeDataList();

		return true;
	end

	return false;
end

--设置触发器数据'上移/下移'
function DeveloperEditTriggerModel:MoveUpDownGroupItemData(bIsMoveUp, groupIndex, itemIndex)
	print("MoveUpDownGroupItemData: groupIndex = ", groupIndex, ", itemIndex = ", itemIndex);
	local curType = self:GetCurType();
	local groupDataList = self:GetGroupDataList();

	local indexAfterMove = itemIndex;
	local allGroupData = self:GetGroupDataList();
	local groupData = allGroupData[groupIndex];
	local groupData_copy = copy_table(groupData);

	if bIsMoveUp then
		if itemIndex <= 1 then
			return false;
		end
	else
		if itemIndex >= #groupData then
			return false;
		end
	end

	print("22222:");

	local param = {};
	local index = {};
	index.groupidx = groupIndex;
	index.dataidx = itemIndex;
	if bIsMoveUp then
		indexAfterMove = indexAfterMove - 1;
		param.scriptData = groupData_copy[itemIndex];
		index.dataidx = itemIndex - 1;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
		print("55555:");
		param.scriptData = groupData_copy[itemIndex - 1];
		index.dataidx = itemIndex;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param)
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
	else
		indexAfterMove = indexAfterMove + 1;
		param.scriptData = groupData_copy[itemIndex];
		index.dataidx = itemIndex + 1;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
		print("66666:");
		param.scriptData = groupData_copy[itemIndex + 1];
		index.dataidx = itemIndex;
		ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
	end

	--设置调序参数
	local fucType = self.data.ItemOrderConfig.fucTypeDefine.item;
	self:SetOrderConfig(fucType, groupIndex, indexAfterMove, 0, 0);

	--重新设置索引
	self:SetCurEditIndex(groupIndex, indexAfterMove);

	--重新获取一下数据, 因为调序后数据已经改变了
	self:OrganizeDataList();

	--UI上组数据需要刷新
	self:SetGroupDataDirtyByIndex(groupIndex, true);

	return true;
end

--设置触发器条目的子条目数据排序: 上移/下移
--bIsMoveUp: true: 上移 false:下移
--itemType: 条目类型(event, condition, action)
--itemInnerChildIndex:点击的子条目索引
function DeveloperEditTriggerModel:MoveUpDownItemData(bIsMoveUp, itemType, itemInnerChildIndex)
	print("DeveloperEditTriggerModel:MoveUpDownItemData:");
	local curType = self:GetCurType();
	local index = self:GetCurIndex();

	local itemData = self.data.itemData;
	print("itemData:");
	print(itemData);

	local itemInnerData = nil 
	if itemType == self.define.itemType.event then
		itemInnerData = itemData.event
	elseif itemType == self.define.itemType.condition then
		itemInnerData = itemData.condition
	elseif itemType == self.define.itemType.action then
		itemInnerData = itemData.action
	end 

	print("itemInnerData:");
	print(itemInnerData);

	local indexAfterMove = itemInnerChildIndex;
	local ret, indexAfterMove = self:OrderData(bIsMoveUp, itemInnerData, itemInnerChildIndex);

	if not ret then
		return false;
	end

	--设置调序参数
	local fucType = self.data.ItemOrderConfig.fucTypeDefine.option;
	local groupIndex = self.data.ItemOrderConfig.groupIndex
	self:SetOrderConfig(fucType, groupIndex, nil, itemType, indexAfterMove);

	local param = {};
	param.scriptData = itemData;
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
	--重新获取一下数据, 因为调序后数据已经改变了
	self:OrganizeDataList();
	
	return true;
end

--调序数据:上移/下移
--参数: bIsMoveUp: 是否是上移 orgData:原始数据, 是一个'table' index:待移动的数据的索引
--返回值: ret1: true/false ret2: 调序后的索引'indexAfterMove'
function DeveloperEditTriggerModel:OrderData(bIsMoveUp, orgData, index)
	local indexAfterMove = index;

	if bIsMoveUp then
		if index <= 1 then
			return false;
		end

		local tempData = copy_table(orgData[index - 1]);
		orgData[index - 1] = orgData[index];
		orgData[index] = tempData;

		indexAfterMove = indexAfterMove - 1;
	else
		if index >= #orgData then
			return false;
		end

		local tempData = copy_table(orgData[index + 1]);
		orgData[index + 1] = orgData[index];
		orgData[index] = tempData;

		indexAfterMove = indexAfterMove + 1;
	end

	return true, indexAfterMove;
end

--设置调序参数: 即标记哪一个条目需要显示上移/下移按钮.
function DeveloperEditTriggerModel:SetOrderConfig(fucType, groupIndex, itemIndex, itemType, itemInnerChildIndex)
	print("DeveloperEditTriggerModel:SetOrderConfig:");
	local index = self:GetCurIndex() ;
	--index = {groupidx = groupIndex,dataidx = itemIndex}
	self.data.ItemOrderConfig.fucType = fucType;
	self.data.ItemOrderConfig.groupIndex = groupIndex or index.groupidx;
	self.data.ItemOrderConfig.itemIndex = itemIndex or index.dataidx;
	self.data.ItemOrderConfig.itemType = itemType;
	self.data.ItemOrderConfig.itemInnerChildIndex = itemInnerChildIndex;

	print("self.data.ItemOrderConfig:");
	print(self.data.ItemOrderConfig);

	self:SetGroupDataDirtyByIndex(groupIndex, true);
end

function DeveloperEditTriggerModel:SetOrderConfig_FucTypeDef(fucTypeDefine)
	if fucTypeDefine then
		self.data.ItemOrderConfig.fucTypeDefine = fucTypeDefine;
	end
end

--获取调序参数
function DeveloperEditTriggerModel:GetItemOrderConfit()
	return self.data.ItemOrderConfig;
end

--设置当前编辑的子项索引
function DeveloperEditTriggerModel:SetCurItemChildIndex(curItemChildIndex)
	self.data.curItemChildIndex = curItemChildIndex
end

--获取当前编辑的子项索引
function DeveloperEditTriggerModel:GetCurItemChildIndex()
	return self.data.curItemChildIndex
end

--获取当前地图ID
function DeveloperEditTriggerModel:GetCurMapId()
	return self.data.curMapId
end

--根据触发器选项ID添加事件数据
function DeveloperEditTriggerModel:AddItemDataByID(optionID)
    local data = self:AddData(optionID,"TriggerItem")
    return data 
end

--添加数据
function DeveloperEditTriggerModel:AddData(optionID,configName)
	local data = {}
    data.factor = optionID 
    data.param = {}
    data.listen = {}

    local function safeSetParam(data,param,paramIndex)
    	for j = 1,paramIndex - 1 do 
			if not data.param[j] then 
				data.param[j] = {}
			end 
		end
		data.param[paramIndex] = param
    end 

	local isfunc = false
    --默认值
    local config = nil 
    if configName == "TriggerItem" then 
    	config = ScriptSupportFunc:getTriggerItemDef(data.factor)
    else
		config = ScriptSupportFunc:getTriggerFunctionDef(data.factor)
		isfunc = true
	end
	if config then
		for i = 1,self.define.paramMaxCount do 
			local aParam = config["Param" .. i]
			if aParam and aParam ~= ""  then
				aParam = StringSplit(aParam,",")
				if isfunc and aParam[3] then
					table.insert(data.listen,i)
				end
			end
			local aDefaultParam = config["DefaultParam" .. i]
			if aDefaultParam and aDefaultParam ~= "" then 
				aDefaultParam = StringSplit(aDefaultParam,"|")
				local aParamType = tonumber(aParam[1])
				local aDefaultParamType = tonumber(aDefaultParam[1])
				local aDefaultParamValue = aDefaultParam[2]
				if aDefaultParamType == self.define.paramType.input then 
					--输入值默认值
					if aParamType ~= self.define.stringTypeId and aParamType ~= self.define.ColorTypeId then 
						aDefaultParamValue = tonumber(aDefaultParamValue)
					end 
					safeSetParam(data,aDefaultParamValue,i)
				elseif aDefaultParamType == self.define.paramType.lib then 
					--素材库默认值
					local triggerParamDef = DefMgr:getTriggerParamDef(aParamType)
					local useLibrary = triggerParamDef.UseLibrary
					local datas = StringSplit(useLibrary,",")
					local libraryParam = {}
					libraryParam.factor = DeveloperLibraryTypeID
					libraryParam.param = {}
					libraryParam.paramtype = aParamType
					libraryParam.param.factor = tonumber(datas[1])
					libraryParam.param.param = tonumber(aDefaultParamValue)
					safeSetParam(data,libraryParam,i)
				elseif aDefaultParamType == self.define.paramType.fuc then 
					--函数默认值
					local triggerFunctionDef = ScriptSupportFunc:getTriggerFunctionDef(tonumber(aDefaultParamValue))
					local fucParam = self:AddData(triggerFunctionDef.ID,"TriggerFunction")
					if type(fucParam) == 'table' then fucParam.paramtype = aParamType end
					safeSetParam(data,fucParam,i)
				elseif aDefaultParamType == self.define.paramType.enum then 
					--枚举默认值
					local enumParam = {}
					enumParam.factor = DeveloperEnumTypeID
					enumParam.param = tonumber(aDefaultParamValue)
					enumParam.paramtype = aParamType
					safeSetParam(data,enumParam,i)
				elseif aDefaultParamType == self.define.paramType.obj then 
					--对象默认值
					local objParam = {}
					objParam.factor = DeveloperEnumTypeID
					objParam.param = tonumber(aDefaultParamValue)
					objParam.paramtype = aParamType
					safeSetParam(data,objParam,i)
				else
					--其余参数不配置默认值
				end 
			end 
		end
	end
	data.listen = #data.listen > 0 and data.listen or nil
 	return data 
end

--获取数据完整性
function DeveloperEditTriggerModel:GetStateList()
	return self.data.stateList
end

--设置数据完整性
function DeveloperEditTriggerModel:SetCompleteState(isComplete,groupIndex,itemIndex,itemChildIndex,optionIndex)
	if groupIndex then 
		if not itemIndex then 
			self.data.stateList[groupIndex].isComplete = isComplete
		else
			if not itemChildIndex then 
				self.data.stateList[groupIndex].param[itemIndex].isComplete = isComplete
			else
				if not optionIndex then 
					self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].isComplete = isComplete
				else
					self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param[optionIndex].isComplete = isComplete
				end 
			end 
		end 
	end
end

--设置数据参数可用性
function DeveloperEditTriggerModel:SetPaUsefulState(isPaUseful,groupIndex,itemIndex,childIndex,optionIndex)
	local stateGroups = self.data.stateList[groupIndex]

	if optionIndex~= nil then
		local allDoneFlag = true
		local stateChilds = stateGroups.param[itemIndex].param[childIndex]
		stateChilds.param[optionIndex].isPaUseful = isPaUseful

		for idx = 1, #stateChilds.param do --子触发器层
			local flag_compl = stateChilds.param[idx].isPaUseful
			if flag_compl==false then allDoneFlag = false end
		end
		if not allDoneFlag then stateChilds.isPaUseful = false end
	end

	if childIndex ~= nil then
		local allDoneFlag = true
		local stateItems = stateGroups.param[itemIndex]
		stateItems.param[childIndex].isPaUseful = isPaUseful

		for idx = 1, #stateItems.param do --触发器层
			local flag_compl = stateItems.param[idx].isPaUseful
			if flag_compl==false then allDoneFlag = false end
		end
		if not allDoneFlag then stateItems.isPaUseful = false end
	end

	if itemIndex ~= nil then
		local allDoneFlag = true
		stateGroups.param[itemIndex].isPaUseful = isPaUseful

		for idx = 1, #stateGroups.param do --触发器层
			local flag_compl = stateGroups.param[idx].isPaUseful
			if flag_compl==false then allDoneFlag = false end
		end
		if not allDoneFlag then stateGroups.isPaUseful = false end
	end
end

--设置数据使用开关
function DeveloperEditTriggerModel:SetUseState(isUse,groupIndex,itemIndex,itemChildIndex,optionIndex)
	local itemData = self.data.groupDataList[groupIndex][itemIndex]
	if groupIndex and itemIndex then 
		if itemChildIndex and optionIndex then
			self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param[optionIndex].isUse = isUse
			local itemChildData = self:GetItemDataByType(itemChildIndex,itemData)
			itemChildData[optionIndex].toggle = isUse

			-- 将事件勾选或取消需重置整个触发器的事件参数
			if itemChildIndex == self.define.itemConfig.event then
				 local ret_cmpl,ret_useful = self:OrganizeItemCompleteState(groupIndex,itemIndex)
				self:SetPaUsefulState(ret_useful, groupIndex, itemIndex)
			end
		else
			self.data.stateList[groupIndex].param[itemIndex].isUse = isUse
			itemData.toggle = isUse
		end 

		--'脏'数据状态
		self:SetGroupDataDirtyByIndex(groupIndex, true);
	end 

	local curType = self:GetCurType()
	local index = {groupidx = groupIndex,dataidx = itemIndex}

	local param = {}
	param.scriptData = itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
end

--数据是否可用
function DeveloperEditTriggerModel:IsDataUse(data)
	if data then 
		if data.toggle ~= nil then
			return data.toggle
		else
			return true 
		end 
	end 
	return false 
end

--数据是否完整
function DeveloperEditTriggerModel:IsDataComplete(data)
	--print('FzData===>>>>', data)
	local curType = self:GetCurType()
	local modpacketid = curType.modpacketid and curType.modpacketid or ""
	local isComplete = false
	local function checkParam(param)
		local completeCount = 0
		for i = 1,#param do 
			local aParam = param[i]
			if type(aParam) ~= "table" then 
				completeCount = completeCount + 1
			else
				if aParam.factor == DeveloperEnumTypeID or aParam.factor == DeveloperScriptTypeID
				or aParam.factor == DeveloperVariableTypeID or aParam.factor == DeveloperObjTypeID 
				or aParam.factor == DeveloperTriggerTypeID or aParam.factor == DeveloperDevGoodsFactorID then 
					completeCount = completeCount + 1
				elseif aParam.factor == DeveloperLibraryTypeID then
					local selecttype = aParam.param.factor -- 选择类型
					local selectID = aParam.param.param -- 选择ID
					if selecttype == 12 then --model
						if ScriptSupportFunc:IsModelDataComplete(selectID) then
							completeCount = completeCount + 1
						end
					else
						local data = nil
						local configName = ""
						local typename = ""
						if selecttype == 1 then
							configName = "itemdef"
							typename = "block"
						elseif selecttype == 9 or selecttype == 2 then -- 选择方块 / 装备 / 道具资源库
							configName = "itemdef"
							typename = "item"
						elseif selecttype == 4 then -- 选择生物库
							configName = "monster"
							typename = "actor"	
						elseif selecttype == 5 then -- 选择状态库
							configName = "buffdef"
							typename = "status"
							selectID = ScriptSupportFunc:Buff2Csvid(selectID) or selectID
						else
							if selectID > 0 then completeCount = completeCount + 1 end  --声音 特效 如果id存在直接+1
						end
						if modpacketid ~= "" then
							local PluginAllocate = SSMgrResource:GetPluginAllocate()
							if PluginAllocate then
								selectID = PluginAllocate:TransfomOrigin2Current(modpacketid,typename, selectID,true)
							end
							data = {IsGetModDef = true }
						end
						local itemdef = ScriptSupportFunc:GetCsvConfig(selectID,configName,data)
						if itemdef then completeCount = completeCount + 1 end
					end
				else
					local childParam = aParam.param
					if childParam and type(childParam) == "table" then
						if #childParam > 0 then
							local childComplete = checkParam(childParam)
							if childComplete then 
								completeCount = completeCount + 1 
							end 
						else
							--空参数，要看它是否真的没有参数，如果确实没有参数，才认为已经完成编辑
							local triggerFunctionDef = ScriptSupportFunc:getTriggerFunctionDef(aParam.factor)
							local hasParam = false
							if triggerFunctionDef then
								for i = 1,self.define.paramMaxCount do 
									if triggerFunctionDef["Param" .. i] ~= nil and triggerFunctionDef["Param" .. i] ~= "" then 
										hasParam = true 
										break 
									end 
								end
							end
							if not hasParam then 
								completeCount = completeCount + 1
							end 
						end 
					end 
				end 
			end 
		end 
		if completeCount == #param then 
			return true 
		else
			return false 
		end 
	end 
	if data and data.factor and data.param then 
		if data.param and type(data.param) ~= "table" then 
			--是完整数据
			isComplete = true 
		else
			local triggerItemDef = ScriptSupportFunc:getTriggerItemDef(data.factor)
			local paramCount = 0
			if triggerItemDef ~= nil then
				for i = 1,self.define.paramMaxCount do 
					local aParam = triggerItemDef["Param" .. i]
					if aParam and aParam ~= "" then 
						paramCount = paramCount + 1
					end 
				end
			end
			if #data.param < paramCount then 
				isComplete = false 
			else
				isComplete = checkParam(data.param)
			end  
		end 
	end 
	return isComplete
end

--触发器子项的选项参数可用性
function DeveloperEditTriggerModel:IsParamCanUse(data, itemParams)
	-- 1、数据不存在,参数有问题,返回false
	if not data or not data.factor then return false end
	
	-- 2、填写参数全部为非事件参数则返回true
	local params = {} --触发器所用参数
	local allParams = TriggerEventAllParams
	local function getParamId(cParam)
		if type(cParam)~='table' then return end
		if type(cParam.param)~='table' then
			for idx = 1, #allParams do
				if cParam.param==allParams[idx] then
					--params[#params+1] = cParam.param
					return cParam.param
				end
			end
		else
			for idx = 1, #cParam.param do
				local subParam = cParam.param[idx]
				local paramVal = getParamId(subParam)
				if paramVal then params[#params+1] = paramVal end
			end
		end
	end
	local paramVal = getParamId(data)
	if paramVal then params[#params+1] = paramVal end
	if #params==0 then return true end
	
	-- 3、没有选择事件参数不做参数检测
	if not itemParams or #itemParams==0 then return true end

	-- 4、存在事件参数,进行匹配
	for idx = 1, #params do
		local isFind = false
		for jdx = 1, #itemParams do
			if params[idx]==itemParams[jdx] then
				isFind = true
			end
		end
		-- 在Event参数中找不到对应参数
		if not isFind then return false end
	end

	return true
end

--获取当前触发器的事件传参
function DeveloperEditTriggerModel:getItemParams(groupIndex, itemIndex, refresh)
	if not groupIndex or not itemIndex then return end
	
	local itemParams = self.data.itemParams
	local citemIdx = itemParams.itemIndex
	local cgroupIdx = itemParams.groupIndex
	-- 数据已存在则直接返回(非刷新情况)
	if groupIndex==cgroupIdx and itemIndex==citemIdx and not refresh then
		return itemParams.data
	end

	-- 获取新的触发器数据
	local type_event = self.define.itemConfig.event
	local itemData = self.data.groupDataList[groupIndex][itemIndex]
	local itemEvents = self:GetItemDataByType(type_event, itemData)
	itemParams.itemIndex = itemIndex
	itemParams.groupIndex = groupIndex
	
	-- 做个安全保护
	if type(itemEvents)~='table' then
		itemParams.data = {}
		return itemParams.data
	end

	local result = {}
	-- 1、当前触发器存在触发事件
	for idx = 1, #itemEvents do
		local toggle = itemEvents[idx].toggle
		local factor = itemEvents[idx].factor
		-- 玩家启用该事件且事件对应的参数表存在
		if (toggle==nil or toggle==true) and factor then
			local itemDef = ScriptSupportFunc:getTriggerItemDef(factor)
			if itemDef and itemDef['Type']==1 then
				local strParams = itemDef['TriggerEventParams']
				local eventParams = StringSplit(strParams, "|")
				if type(eventParams)=='table' then --事件传参可能不存在
					for jdx = 1, #eventParams do --遍历获取事件中的传参
						local param = tonumber(eventParams[jdx])
						if param and param~=0 then table.insert(result, param) end
					end
				end
			end
		end
	end
	
	-- 2、其他触发器的执行触发器动作会产生事件参数
	-- 不是同个触发器里的此处不做校验 --

	itemParams.data = result
	return itemParams.data
end

--触发器数据更新后同步到脚本文件
function DeveloperEditTriggerModel:RefreshData(groupIndex, itemIndex)
	local allGroupData = self:GetGroupDataList()
	local groupData = allGroupData[groupIndex]
	local itemData = groupData[itemIndex]
	
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	local param = {}
	param.scriptData = itemData
	local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
end

--增删触发器或触发器组导致执行触发器这类动作的参数发生变化
function DeveloperEditTriggerModel:UpdateParams(ctype, triggerIds, isDel, addId)
	local groupsData = self.data.groupDataList
	local actType = self.define.itemConfig.action

	-- 更新执行触发器动作的参数
	local function updateParam(params, idx)
		if type(params[idx])~='table' then return end
		if params[idx].factor~=DeveloperTriggerTypeID then return end
		
		local childIds = params[idx].param.param
		local childType = params[idx].param.factor
		-- 删除操作需更新单条和组，新增操作只需更新组
		if tonumber(childType)==1 then --单条触发器
			if not isDel then return end
			for index = 1, #triggerIds do
				if childIds[1]==triggerIds[index] then 
					params[idx] = {}
					return true
				end
			end
		else --触发器组,如果updatas为空则置空
			for wdx = 1, #childIds do --重置该动作
				for index = 1, #triggerIds do
					if triggerIds[index]==childIds[wdx] then
						if not isDel then table.insert(params[idx].param.param, addId) end --新增单条
						if isDel and ctype==1 then table.remove(params[idx].param.param, wdx) end--删除单条
						if isDel and ctype==2 then params[idx] = {} end --删除组
						return true
					end
				end
			end
		end
	end

	for idx = 1, #groupsData do --遍历触发器组
		local groupData = groupsData[idx]
		for jdx = 1, #groupData do --遍历触发器
			local hasChange = false
			local actions = self:GetItemDataByType(actType, groupData[jdx])
			for kdx = 1, #actions do --遍历所有动作
				local params = actions[kdx].param
				local factor = actions[kdx].factor
				for xdx = 1, #params do --遍历动作参数
					-- 是执行触发器或触发器组这类型的动作
					local ret = updateParam(params,xdx)
					if ret then hasChange = true end
				end
			end
			if hasChange then self:RefreshData(idx, jdx) end
		end
	end
end

--触发器子项的选项数据完整性
function DeveloperEditTriggerModel:OrganizeItemChildOptionCompleteState(groupIndex,itemIndex,itemChildIndex,optionIndex)
	if not self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param then
		self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param = {}
	end 
	if not self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param[optionIndex] then
		self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param[optionIndex] = {}
	end 

	local itemChildData = self:GetItemDataByType(itemChildIndex,self.data.groupDataList[groupIndex][itemIndex])
	local optionData = itemChildData[optionIndex]
	local isComplete = self:IsDataComplete(optionData)

	local isPaUseful = true--事件默认为true
	local type_event = self.define.itemConfig.event
	if itemChildIndex ~= type_event then 
		-- 非触发器中的事件要素/需要检测是否有用到不可用的事件参数
		local itemParams = self:getItemParams(groupIndex, itemIndex, true)
		isPaUseful = self:IsParamCanUse(optionData, itemParams)
	end
	
	self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param[optionIndex].isComplete = isComplete
	self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].param[optionIndex].isPaUseful = isPaUseful
	return isComplete, isPaUseful
end

--触发器子项数据完整性
function DeveloperEditTriggerModel:OrganizeItemChildCompleteState(groupIndex,itemIndex,itemChildIndex)
	if not self.data.stateList[groupIndex].param[itemIndex].param then 
		self.data.stateList[groupIndex].param[itemIndex].param = {}
	end 
	if not self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex] then
		self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex] = {}
	end 

	local itemChildData = self:GetItemDataByType(itemChildIndex,self.data.groupDataList[groupIndex][itemIndex])
	local completeCount, usefulCount = 0, 0
	local isComplete, isPaUseful = false, false
	for i = 1,#itemChildData do 
		isComplete, isPaUseful = self:OrganizeItemChildOptionCompleteState(groupIndex,itemIndex,itemChildIndex,i)
		if isPaUseful then usefulCount = usefulCount+1 end
		if isComplete then completeCount = completeCount+1 end
	end

	local isItemComplete, isParamCanUsed = true, true
	if usefulCount ~= #itemChildData then isParamCanUsed = false end
	if completeCount ~= #itemChildData then isItemComplete = false end

	self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].isComplete = isItemComplete
	self.data.stateList[groupIndex].param[itemIndex].param[itemChildIndex].isPaUseful = isParamCanUsed

	return isItemComplete, isParamCanUsed
end

--触发器数据完整性
function DeveloperEditTriggerModel:OrganizeItemCompleteState(groupIndex,itemIndex)
	local completeCount, usefulCount = 0, 0
	local isComplete, isPaUseful = false, false

	isComplete, isPaUseful = self:OrganizeItemChildCompleteState(groupIndex,itemIndex,self.define.itemConfig.event)
	if isComplete then completeCount = completeCount + 1 end
	if isPaUseful then usefulCount = usefulCount + 1 end
	isComplete, isPaUseful = self:OrganizeItemChildCompleteState(groupIndex,itemIndex,self.define.itemConfig.condition)
	if isComplete then completeCount = completeCount + 1 end
	if isPaUseful then usefulCount = usefulCount + 1 end
	isComplete, isPaUseful = self:OrganizeItemChildCompleteState(groupIndex,itemIndex,self.define.itemConfig.action)
	if isComplete then completeCount = completeCount + 1 end
	if isPaUseful then usefulCount = usefulCount + 1 end

	local isItemComplete, isParamCanUsed = true, true
	if usefulCount ~= 3 then isParamCanUsed = false end
	if completeCount ~= 3 then isItemComplete = false end
	self.data.stateList[groupIndex].param[itemIndex].isComplete = isItemComplete
	self.data.stateList[groupIndex].param[itemIndex].isPaUseful = isParamCanUsed

	local stateList = self.data.stateList[groupIndex]
	-- 如果子选项是有问题的则组选项也有问题
	if not isItemComplete then stateList.isComplete = false end
	if not isParamCanUsed then stateList.isPaUseful = false end

	-- 如果子选项没问题,需检测其他选项是否有问题
	if isItemComplete and isParamCanUsed then
		stateList.isComplete, stateList.isPaUseful = true, true
		for idx = 1, #stateList.param do --获取组内触发器状态
			local itemComplete = stateList.param[idx].isComplete
			local itemPaUseful = stateList.param[idx].isPaUseful
			if itemComplete==false then stateList.isComplete = false end
			if itemPaUseful==false then stateList.isPaUseful = false end
		end
	end
	
	return isItemComplete, isParamCanUsed
end

--触发器数据可用性
function DeveloperEditTriggerModel:OrganizeItemUseState(groupIndex,itemIndex)
	if not self.data.stateList[groupIndex].param[itemIndex].param then 
		self.data.stateList[groupIndex].param[itemIndex].param = {}
	end 
	if not self.data.stateList[groupIndex].param[itemIndex].param[self.define.itemConfig.event] then
		self.data.stateList[groupIndex].param[itemIndex].param[self.define.itemConfig.event] = {}
	end 
	if not self.data.stateList[groupIndex].param[itemIndex].param[self.define.itemConfig.condition] then
		self.data.stateList[groupIndex].param[itemIndex].param[self.define.itemConfig.condition] = {}
	end 
	if not self.data.stateList[groupIndex].param[itemIndex].param[self.define.itemConfig.action] then 
		self.data.stateList[groupIndex].param[itemIndex].param[self.define.itemConfig.action] = {}
	end 

	for i = 1,self.define.itemConfig.action do 
		local itemChildData = self:GetItemDataByType(i,self.data.groupDataList[groupIndex][itemIndex])
		for j = 1,#itemChildData do
			local optionData = itemChildData[j]
			if not self.data.stateList[groupIndex].param[itemIndex].param[i].param then
				self.data.stateList[groupIndex].param[itemIndex].param[i].param = {}
			end 
			if not self.data.stateList[groupIndex].param[itemIndex].param[i].param[j] then
				self.data.stateList[groupIndex].param[itemIndex].param[i].param[j] = {}
			end 
			local isUse = self:IsDataUse(optionData) 
			self.data.stateList[groupIndex].param[itemIndex].param[i].param[j].isUse = isUse
		end 
	end 

	local itemData = self.data.groupDataList[groupIndex][itemIndex]
	if itemData.toggle ~= nil then 
		self.data.stateList[groupIndex].param[itemIndex].isUse = itemData.toggle
	else
		self.data.stateList[groupIndex].param[itemIndex].isUse = true 
	end 
end

--触发器组状态
function DeveloperEditTriggerModel:OrganizeGroupState(groupIndex)
	if not self.data.stateList[groupIndex] then
		self.data.stateList[groupIndex] = {}
	end 

	local groupData = self.data.groupDataList[groupIndex]

	local completeCount, usefulCount = 0, 0
	local isComplete, isPaUseful = false, false
	for i = 1,#groupData do 
		if not self.data.stateList[groupIndex].param then
			self.data.stateList[groupIndex].param = {}
		end 
		self.data.stateList[groupIndex].param[i] = {}

		--检查完整性/参数有效性性
		isComplete, isPaUseful = self:OrganizeItemCompleteState(groupIndex,i)
		if isComplete then 
			completeCount = completeCount + 1
		end
		if isPaUseful then 
			usefulCount = usefulCount + 1
		end

		--检查可用性
		self:OrganizeItemUseState(groupIndex,i)
	end

	if completeCount == #groupData then 
		self.data.stateList[groupIndex].isComplete = true
	else
		self.data.stateList[groupIndex].isComplete = false
	end
	if usefulCount == #groupData then 
		self.data.stateList[groupIndex].isPaUseful = true
	else
		self.data.stateList[groupIndex].isPaUseful = false
	end 
end

--设置当前操作模式
function DeveloperEditTriggerModel:SetHandleMode(handleMode,param)
	self.data.handleMode = handleMode
	self.data.handleModeParam = param
end

--获取当前操作模式
function DeveloperEditTriggerModel:GetHandleMode()
	return self.data.handleMode,self.data.handleModeParam
end

-------------------------调试开关------------------------
function DeveloperEditTriggerModel:SetDebugSwitchState(bState)
	self.data.debugSwitchState = bState;
	ScriptSupportDebug:setDebugOnOff(bState);
end

function DeveloperEditTriggerModel:GetDebugSwitchState()
	-- return self.data.debugSwitchState;
	return ScriptSupportDebug:getDebugOnOff();
end
--------------------------------------------------------

-- 检查类型
-- param : paramMapId : 
function DeveloperEditTriggerModel:CheckSameType(paramMapId, paramType)
	local curMapId = self.data.curMapId
	local curType = self.data.curType

	if not paramMapId or not paramType then
		return false
	end

	if curMapId ~= paramMapId then
		return false
	end
	-- 缓存加载的不是当前类型则重新加载
	local res, name = ScriptSupportSetting:checkLoadedType(paramType)
	if res == false then
		return false
	end
	
	if not ScriptSupportFunc:DataCompare(curType, paramType) then
		return false
	end

	return true
end

-- 更新窗口类型
function DeveloperEditTriggerModel:UpdateFrameType()
	local incomingParam = self:GetIncomingParam()
	local paramMapId = incomingParam and incomingParam.curMapId or (CurWorld and CurWorld:getOWID())
	local paramType = incomingParam and incomingParam.curType or self.define.typeGame
	if not self:CheckSameType(paramMapId, paramType) then
		self:Clean()
		self:SetCurType(paramMapId, paramType)
		return true
	end
	return false
end

--清空
function DeveloperEditTriggerModel:Clean()
	self:SetCurEditIndex(nil,nil)
	self:SetCurEditInnerIndex(nil, nil)
	self:SetOrderConfig(0, 0, 0, 0, 0);
end

--当前触发器是否是数据完整的
function DeveloperEditTriggerModel:GetTriggerCompleted()
	local stateList = self.data.stateList
	if not stateList then return true end
	
	--重新组织数据后只需变量最外层数据即可
	for i = 1, #stateList do
		if not stateList[i].isComplete or not stateList[i].isPaUseful then return false end
	end
	return true
end
