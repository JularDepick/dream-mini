--声明
local DeveloperEditScriptModel = Class("DeveloperEditScriptModel",ClassList["UIBaseModel"])

--创建
function DeveloperEditScriptModel:Create(param)
	return ClassList["DeveloperEditScriptModel"].new(param)
end

--初始化
function DeveloperEditScriptModel:Init()
	self.data.selectGroupIndex = 0
	self.data.selectGroupDataList = {}
	self.data.stateList = {}
	self.data.ItemOrderConfig = {}
	self.data.handleMode = self.define.handleMode.none
	self.data.handleModeParam = {}
	self.data.ClearcoustomMod = false
end

function DeveloperEditScriptModel:InitItemOrderConfig()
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

function DeveloperEditScriptModel:GetClearCoustomMod()
	return self.data.ClearcoustomMod
end

--获取当前选择的组
function DeveloperEditScriptModel:GetSelectGroupIndex()
	return self.data.selectGroupIndex
end

--设置当前选择的组
function DeveloperEditScriptModel:SetSelectGroupIndex(selectGroupIndex)
	self.data.selectGroupIndex = selectGroupIndex
end

--组织选择组的数据
function DeveloperEditScriptModel:OrganizeDataList()
	local owid = self:GetCurMapId()
	local curType = self:GetCurType() 
	self.data.selectGroupDataList = ScriptSupportCtrl:getScriptList(owid,curType,self.define.groupBtnDefine.btnName[1])
	if not self.data.selectGroupDataList or #self.data.selectGroupDataList == 0 then 
		--如果没有任何数据，那么默认给一组，组内数据为空
		self.data.selectGroupDataList = {{}}
	end 
	self:OrganizeStateList()
end

--组织状态数据
function DeveloperEditScriptModel:OrganizeStateList()
	self.data.stateList = {}
	local groupDataCount = #self.data.selectGroupDataList
	for i = 1,groupDataCount do 
		self:OrganizeGroupState(i)
	end 
end

--组织脚本组的状态数据
function DeveloperEditScriptModel:OrganizeGroupState(groupIndex)
	if not self.data.stateList[groupIndex] then
		self.data.stateList[groupIndex] = {}
	end 

	local groupData = self.data.selectGroupDataList[groupIndex]

	for i = 1,#groupData do 
		if not self.data.stateList[groupIndex].param then
			self.data.stateList[groupIndex].param = {}
			
		end 
		self.data.stateList[groupIndex].param[i] = {}

		self:OrganizeItemUseState(groupIndex,i)
	end 
end

--组织脚本的状态数据
function DeveloperEditScriptModel:OrganizeItemUseState(groupIndex,itemIndex)
	local itemData = self.data.selectGroupDataList[groupIndex][itemIndex]
	if itemData.toggle ~= nil then 
		self.data.stateList[groupIndex].param[itemIndex].isUse = itemData.toggle
	else
		self.data.stateList[groupIndex].param[itemIndex].isUse = true 
	end 
end

--获取状态数据
function DeveloperEditScriptModel:GetStateList()
	return self.data.stateList
end

--设置数据使用开关
function DeveloperEditScriptModel:SetUseState(isUse,groupIndex,itemIndex)
	local curType = self:GetCurType()
	local index = {groupidx = groupIndex,dataidx = itemIndex}
	local itemData = ScriptSupportCtrl:getScriptData(curType,index).scriptData

	if groupIndex and itemIndex then 
		self.data.stateList[groupIndex].param[itemIndex].isUse = isUse
		itemData.toggle = isUse
	end 

	local param = {}
	param.scriptData = itemData
	local ret, errorcode = ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end
end

--获取所有组数据
function DeveloperEditScriptModel:GetGroupDataList()
	return self.data.selectGroupDataList
end

--获取调序参数
function DeveloperEditScriptModel:GetItemOrderConfit()
	return self.data.ItemOrderConfig;
end

--获取当前选择组的数据
function DeveloperEditScriptModel:GetSelectGroupData(selectGroupIndex)
	return self.data.selectGroupDataList[selectGroupIndex]
end

--设置当前选择组的数据
function DeveloperEditScriptModel:SetSelectGroupData(selectGroupIndex,selectGroupData)
	self.data.selectGroupDataList[selectGroupIndex] = selectStageData
end

--设置当前操作模式
function DeveloperEditScriptModel:SetHandleMode(handleMode,param)
	self.data.handleMode = handleMode
	self.data.handleModeParam = param
end

--获取当前操作模式
function DeveloperEditScriptModel:GetHandleMode()
	return self.data.handleMode,self.data.handleModeParam
end

--添加脚本
function DeveloperEditScriptModel:AddItem(groupIndex,itemIndex,scriptData, isAddByMove)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	local itemData = {}
	itemData.scriptData = scriptData
	if not itemData.scriptData then 
		itemData.scriptData = 
		{
			title = self.define.itemBtnDefine.defaultName,
			content = "",
		}
	end
	itemData.isAddByMove = isAddByMove
	local group = ScriptSupportCtrl:getScriptGroupData(curType,index)
	if not group then 
		--如果没有组，先添加组
		ScriptSupportCtrl:addScriptGroup(curType,index,self.define.groupBtnDefine.btnDefaultName .. index.groupidx)
	end
	ScriptSupportCtrl:addScriptData(curType,index,itemData)

	self:OrganizeDataList()
end 

--新增一条条目数据
function DeveloperEditScriptModel:AddItemData()
	local curType = self:GetCurType()

	local index = {}
	local curGroupIndex = self:GetSelectGroupIndex()
	local groupData = self:GetSelectGroupData(curGroupIndex)
	index.groupidx = curGroupIndex
	index.dataidx = #groupData + 1

	local itemData = 
	{
		scriptData = 
		{
			title = self.define.itemBtnDefine.defaultName,
			content = "",
		}
	}	
	local group = ScriptSupportCtrl:getScriptGroupData(curType,index)
	if not group then 
		--如果没有组，先添加组
		ScriptSupportCtrl:addScriptGroup(curType,index,self.define.groupBtnDefine.btnNamePrefix .. index.groupidx)
	end
	ScriptSupportCtrl:addScriptData(curType,index,itemData)

	self:OrganizeDataList()
end

--删除一条脚本数据
function DeveloperEditScriptModel:DeleteItem(itemIndex)
	local curType = self:GetCurType()

	local index = {}
	local curGroupIndex = self:GetSelectGroupIndex()
	index.groupidx = curGroupIndex
	index.dataidx = itemIndex
	
	ScriptSupportCtrl:delScriptData(curType,index)

	self:OrganizeDataList()
end

--重命名脚本
function DeveloperEditScriptModel:RenameItem(name,groupIndex,itemIndex)
	local curType = self:GetCurType()
	local index = {groupidx = groupIndex,dataidx = itemIndex}
	local itemData = ScriptSupportCtrl:getScriptData(curType,index).scriptData
	itemData.title = name 
	
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = itemIndex

	local param = {}
	param.scriptData = itemData
	local ret, errorcode = ScriptSupportCtrl:setScriptData(curType,index,param)
	if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
		GetInst("ModsLibPkgManager"):SetPluginModify(true)
	end

	self:OrganizeDataList()
end

--删除脚本组
function DeveloperEditScriptModel:DeleteGroup(groupIndex)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = 0

	ScriptSupportCtrl:delScriptGroup(curType,index)

	self:OrganizeDataList()
	
	self.data.selectGroupIndex = groupIndex
end

--重命名脚本组
function DeveloperEditScriptModel:RenameGroup(name,groupIndex)
	local curType = self:GetCurType()

	local index = {}
	index.groupidx = groupIndex
	index.dataidx = 0

	ScriptSupportCtrl:setScriptGroupName(curType,index,name)

	self:OrganizeDataList()
end

--新增脚本组
function DeveloperEditScriptModel:AddGroup()
	local curType = self:GetCurType()

	local index = {}
	local groupDataList = self:GetGroupDataList()
	local groupCount = #groupDataList
	index.groupidx = groupCount + 1
	index.dataidx = 0

	local group = ScriptSupportCtrl:getScriptGroupData(curType,index)
	if not group then 
		--如果没有组，先添加组
		ScriptSupportCtrl:addScriptGroup(curType,index,self.define.groupBtnDefine.btnNamePrefix .. index.groupidx)
	end

	self:OrganizeDataList()
end

--获取当前脚本类型
function DeveloperEditScriptModel:GetCurType()
	return self.data.curType
end

--获取当前地图ID
function DeveloperEditScriptModel:GetCurMapId()
	return self.data.curMapId
end

-- 设置当前类型
function DeveloperEditScriptModel:SetCurType(curMapId, curType)
	self.data.curMapId = curMapId
	self.data.curType = curType
end

-- 检查类型
-- param : paramMapId : 
function DeveloperEditScriptModel:CheckSameType(paramMapId, paramType)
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

	self.data.ClearcoustomMod = false
	if curType.modpacketid == nil or paramType.modpacketid == nil then
		self.data.ClearcoustomMod = true
	elseif paramType.modpacketid ~= curType.modpacketid then
		self.data.ClearcoustomMod = true
	end

	if not ScriptSupportFunc:DataCompare(curType, paramType) then
		return false
	end

	return true
end

-- 更新窗口类型
function DeveloperEditScriptModel:UpdateFrameType()
	local incomingParam = self:GetIncomingParam()
	local paramMapId = incomingParam and incomingParam.curMapId or (CurWorld and CurWorld:getOWID())
	local paramType = incomingParam and incomingParam.curType or self.define.typeGame
	if not self:CheckSameType(paramMapId, paramType) then
		self:SetCurType(paramMapId, paramType)
		return true
	end
	return false
end

--设置组数据是否有刷新过根据'groupIndex'
function DeveloperEditScriptModel:SetGroupDataDirtyByIndex(groupIndex, isDirty)
	if groupIndex then
		if self.data.selectGroupDataList and self.data.selectGroupDataList[groupIndex] then
			self.data.selectGroupDataList[groupIndex].isDirty = isDirty;
		end
	end
end


function DeveloperEditScriptModel:SetOrderConfig_FucTypeDef(fucTypeDefine)
	if fucTypeDefine then
		self.data.ItemOrderConfig.fucTypeDefine = fucTypeDefine;
	end
end
--设置调序参数: 即标记哪一个条目需要显示上移/下移按钮.
function DeveloperEditScriptModel:SetOrderConfig(fucType, groupIndex, itemIndex)
	local index = self:GetSelectGroupIndex() ;
	--index = {groupidx = groupIndex,dataidx = itemIndex}
	self.data.ItemOrderConfig.fucType = fucType;
	self.data.ItemOrderConfig.groupIndex = groupIndex or index;
	self.data.ItemOrderConfig.itemIndex = itemIndex or 0;

	print("self.data.ItemOrderConfig:");
	print(self.data.ItemOrderConfig);

	self:SetGroupDataDirtyByIndex(groupIndex, true);
end

function DeveloperEditScriptModel:MoveUpDownGroupData(bIsMoveUp,groupIndex)
	local curType = self:GetCurType();
	local groupIndex = groupIndex
	local index = {}
	index.groupidx = groupIndex
	index.dataidx = 1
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

		--设置调序参数
		local fucType = self.data.ItemOrderConfig.fucTypeDefine.group;
		self:SetOrderConfig(fucType, indexAfterMove, 0, 0, 0);

		--设置索引
		index.groupidx = indexAfterMove;
		self:SetSelectGroupIndex(index.groupidx);

		--重新获取一下数据, 因为调序后数据已经改变了
		self:OrganizeDataList();

		return true;
	end

	return false;
end

--设置脚本条目的子条目数据排序: 上移/下移
function DeveloperEditScriptModel:MoveUpDownItemData(bIsMoveUp, itemIndex)
	local curType = self:GetCurType()
	local groupIndex = self.data.ItemOrderConfig.groupIndex
	local itemData = ScriptSupportCtrl:getScriptData(curType,index).scriptData

	local curGroupList = self:GetSelectGroupData(groupIndex)
	local indexAfterMove = itemIndex;
	if bIsMoveUp then
		if itemIndex <= 1 then
			return false;
		end
	else
		if itemIndex >= #curGroupList then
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
		param.scriptData = curGroupList[itemIndex];
		index.dataidx = itemIndex - 1;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end

		print("55555:");
		param.scriptData = curGroupList[itemIndex - 1];
		index.dataidx = itemIndex;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
	else
		indexAfterMove = indexAfterMove + 1;
		param.scriptData = curGroupList[itemIndex];
		index.dataidx = itemIndex + 1;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
		print("66666:");
		param.scriptData = curGroupList[itemIndex + 1];
		index.dataidx = itemIndex;
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(curType, index, param);
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
	end

	--设置调序参数
	local fucType = self.data.ItemOrderConfig.fucTypeDefine.item;
	self:SetOrderConfig(fucType, groupIndex, indexAfterMove, 0, 0);

	--重新获取一下数据, 因为调序后数据已经改变了
	self:OrganizeDataList();

	--UI上组数据需要刷新
	self:SetGroupDataDirtyByIndex(groupIndex, true);

	return true;
end

--调序数据:上移/下移
--参数: bIsMoveUp: 是否是上移 orgData:原始数据, 是一个'table' index:待移动的数据的索引
--返回值: ret1: true/false ret2: 调序后的索引'indexAfterMove'
function DeveloperEditScriptModel:OrderData(bIsMoveUp, orgData, index)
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