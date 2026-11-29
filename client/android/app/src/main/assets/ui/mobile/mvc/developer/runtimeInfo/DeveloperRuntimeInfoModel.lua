--声明
local DeveloperRuntimeInfoModel = Class("DeveloperRuntimeInfoModel",ClassList["UIBaseModel"])

--创建
function DeveloperRuntimeInfoModel:Create(param)
	return ClassList["DeveloperRuntimeInfoModel"].new(param)
end

local deep_copy --{{{
deep_copy = function(obj, b_tpl)
    if type(obj) == 'table' then
        if obj.__cls__ == 'class' then
        elseif (type(obj.get) == 'function' or type(obj.set) == 'function' or obj.pre or obj.post) and not b_tpl  then
        else
            local ret = {}
            for k, v in pairs(obj) do
                if b_tpl then 
                    if k ~= 'trace' and k ~= 'pre' and k ~= 'post' then ret[k] = deep_copy(v) end 
                else
                    ret[k] = deep_copy(v)
                end 
            end
            return ret
        end
    elseif type(obj) == 'number' or type(obj) == 'string' or type(obj) == 'boolean' then
        return obj
    end
end

--初始化
function DeveloperRuntimeInfoModel:Init()
	print("DeveloperRuntimeInfoModel:Init:");
	--存档id
	self.data.owid = 0;

	--组数据
	self.data.groupDataList = {};

	--调试信息
	self.data.infoDataList = {};

	--变量数据
	-- self.data.varDataList = {
	-- 	--测试数据
	-- 	--界面上显示: playerName .. '的' .. key .. '值:' .. value, 例:张三的计时器1值:1
	-- 	{
	-- 		playerName = nil,			--玩家名字, nil表示全局变量
	-- 		key = '五子棋玩家组',			--变量名字
	-- 		value = {'HK', '熊大',},		--变量值, table或string, 是table就拼起来
	-- 	},
	-- 	{
	-- 		playerName = '张三',
	-- 		key = "计时器值1",
	-- 		value = '1',
	-- 	},
	-- };

	--组折叠状态
	self.data.groupFoldList = {
		--[[
		true,
		true,
		...
		]]
	};
	
	--开关状态
	self.data.groupTickList = {
		--[[
		{
			groupTick = true,
			childTickList = {
					true,
					true,
					...
			},
		},
		{},
		]]
	};

	--触发器筛选
	self.data.TriggerFilter = {
		tickState = true,
		groupList = {
			--[[
			{	--组1
				tickState = true,
				itemList = {
					{	--触发器1
						tickState = true,
					},
					{	--触发器2

					}
				},
			},
			{	--组2
			},
		]]
		},
	};

	--当前选择的触发器条目
	self.data.CurSelectedIndex = {
		modix = 0;	--当前选择的插件库
		groupIndex = 0;	--触发器组索引
		childIndex = 0;	--触发器节点索引
	};

	--调试信息'InfoList'折叠状态
	self.data.InfoFoldList = {
		--[[
		--唯一id: triggerid + index * 1000	= 	折叠状态:true:折叠, false:展开
		[triggerid + index * 1000]			= 	true,
		...
		]]
	};

	--触发器筛选总开关状态(默认勾选)
	self.data.FilterTickState = true;

	--当前标签索引
	self.data.curLabelIndex = 1;

	--脚本日志打印界面
	self.data.scriptLogFrame = {};
	self.data.scriptLogFrame.tickState = true;	--勾子总开关
	self.data.scriptLogFrame.tagTickList = {};	--tag勾子状态
	self.data.scriptLogFrame.tagList = {};		--tag列表

	self:ReSet();
end

--重置
function DeveloperRuntimeInfoModel:ReSet()
	
end

--加载触发器列表
function DeveloperRuntimeInfoModel:SetGroupData(groupData)
	print("DeveloperRuntimeInfoModel:SetGroupData:");
	print(groupData);
	self.data.groupDataList = groupData;
end

function DeveloperRuntimeInfoModel:GetGroupData()
	return self.data.groupDataList;
end

--判读是否需要清理状态
function DeveloperRuntimeInfoModel:CheckIsNeededClearState(owid)
	print("CheckIsNeededClearState:owid = ", owid);
	if self.data.owid == owid then
		return false;
	else
		self.data.owid = owid;
		self:ClearGroupFoldState();
		return true;
	end
end

--组织触发器数据
function DeveloperRuntimeInfoModel:OrganizeDataList()
	print("DeveloperRuntimeInfoModel:OrganizeDataList:");
	--测试
	-- local owid = self.data.owid;
	-- local curType = {name = "game",scripttype = 2};
	-- local defaultGroup = {};
	-- self.data.groupDataList = ScriptSupportCtrl:getScriptList(owid, curType, defaultGroup)
	-- if not self.data.groupDataList or #self.data.groupDataList == 0 then 
	-- 	--如果没有任何数据，那么默认给一组，组内数据为空
	-- 	self.data.groupDataList = {{}}
	-- end

	--触发器组信息
	self.data.groupDataList = {};
	local configarray = ScriptSupportDebug:getTriggerConfigArray();
	print(configarray);
	if not configarray or #configarray == 0 then
		self.data.groupDataList = {{}};
	else
		--类型列表
		local canshow = true
		for i = 1, #configarray do
			canshow = false
			local classData = deep_copy(configarray[i])
			if #classData > 0 then -- 过滤没有触发器组的插件
				for j = #classData,1,-1 do -- 过滤没有触发器的触发器组
					if #classData[j] == 0 then
						table.remove(classData,j)
					end
				end
				if #classData > 0 then canshow = true end
			end
			if canshow then -- 必须含有具体触发器
				table.insert(self.data.groupDataList, classData)
			end
		end
	end
end

--加载调试信息数据
function DeveloperRuntimeInfoModel:OrganizeInfoDataList()
	print("OrganizeInfoDataList:");
	--测试
	--[[
	ScriptSupportDebug:Test();

	self.data.infoDataList = {};
	local count = ScriptSupportDebug:getLogTotal();

	local index = 1;
	for i = 1, #(self.data.groupDataList) do
		for j = 1, #(self.data.groupDataList[i]) do
			if index <= count then
				local node = ScriptSupportDebug:getLogData(index);
				index = index + 1;
				if node then
					local temp = deep_copy(node);
					temp.triggerid = self.data.groupDataList[i][j].triggerid;
					table.insert( self.data.infoDataList, temp);
				end
			end
		end
	end
	]]
	self.data.infoDataList = {};
	local count = ScriptSupportDebug:getLogTotal();
	for i = 1, count do
		local node = ScriptSupportDebug:getLogData(i);
		if node then
			local temp = deep_copy(node);
			table.insert( self.data.infoDataList,  temp);
			print(temp);
		end
	end
end

--每次重进游戏, 清理掉状态
function DeveloperRuntimeInfoModel:ClearGroupFoldState()
	self.data.groupFoldList = {};
	self.data.groupTickList = {};
	self.data.InfoFoldList = {};
end

--初始化折叠状态和开关状态
function DeveloperRuntimeInfoModel:InitGroupFoldState()
	for i = 1, #self.data.groupDataList do
		self.data.groupFoldList[i] = {}
		self.data.groupTickList[i] = {}

		for j = 1,#self.data.groupDataList[i] do
			self.data.groupFoldList[i][j] = true
			--勾选状态
			if self.data.groupTickList[i][j] == nil then
				--没有, 当做是新增的, 默认'true':默认全部勾选
				self.data.groupTickList[i][j] = {}
				self.data.groupTickList[i][j].tickState = true
				self.data.groupTickList[i][j].childTickList = {}
			end
			for z = 1,#self.data.groupDataList[i][j] do
				if self.data.groupTickList[i][j].childTickList[z] == nil then
					--新增的默认设为'true':默认全部勾选
					self.data.groupTickList[i][j].childTickList[z] = true
				end
			end
		end
	end

	--初始化选中索引
	self.data.CurSelectedIndex.modix = 0;
	self.data.CurSelectedIndex.groupIndex = 0;
	self.data.CurSelectedIndex.childIndex = 0;
end

--返回折叠状态和勾选状态
function DeveloperRuntimeInfoModel:GetGroupFoldState()
	return self.data.groupFoldList, self.data.groupTickList;
end

--切换折叠状态
function DeveloperRuntimeInfoModel:SwitchGroupFoldState(mobix , groupIndex)
	print("SwitchGroupFoldState:", mobix, groupIndex);
	if self.data.groupFoldList[mobix][groupIndex] then
		self.data.groupFoldList[mobix][groupIndex] = false;
	else
		self.data.groupFoldList[mobix][groupIndex] = true;
	end
end

--切换中间详情条目的折叠状态
--ItemUUID: 点击的条目对应的唯一id(triggerid + 1000 * log_index)
function DeveloperRuntimeInfoModel:SwitchInfoFoldState(ItemUUID)
	--如果是'nil', 说明是默认的(默认展开)
	self.data.InfoFoldList[ItemUUID] = self.data.InfoFoldList[ItemUUID] or false;

	if self.data.InfoFoldList[ItemUUID] then
		self.data.InfoFoldList[ItemUUID] = false;
	else
		self.data.InfoFoldList[ItemUUID] = true;
	end
end

--返回'中间详情条目'的折叠状态
function DeveloperRuntimeInfoModel:GetInfoFoldState()
	return self.data.InfoFoldList;
end

--触发器筛选总开关
function DeveloperRuntimeInfoModel:SwitckTickState()
	if self.data.FilterTickState then
		self.data.FilterTickState = false;
	else
		self.data.FilterTickState = true;
	end

	if self.data.groupTickList then
		for i = 1, #(self.data.groupTickList) do
			for j = 1,#self.data.groupTickList[i] do
				self.data.groupTickList[i][j].tickState = self.data.FilterTickState
				for z = 1, #(self.data.groupTickList[i][j].childTickList) do
					self.data.groupTickList[i][j].childTickList[z] = self.data.FilterTickState
				end
			end
		end
	end
end

function DeveloperRuntimeInfoModel:GetTickState()
	return self.data.FilterTickState;
end

--切换勾选状态
function DeveloperRuntimeInfoModel:SwitchGroupTickState(mobix, groupIndex, childIndex)
	print("SwitchGroupTickState: groupIndex = ", groupIndex, ", childIndex = ", childIndex);
	if childIndex and childIndex > 0 then
		if self.data.groupTickList[mobix][groupIndex].childTickList[childIndex] then
			self.data.groupTickList[mobix][groupIndex].childTickList[childIndex] = false;
		else
			self.data.groupTickList[mobix][groupIndex].childTickList[childIndex] = true;
		end
	else
		if groupIndex and groupIndex > 0 then
			if self.data.groupTickList[mobix][groupIndex].tickState then
				self.data.groupTickList[mobix][groupIndex].tickState = false;
			else
				self.data.groupTickList[mobix][groupIndex].tickState = true;
			end

			if self.data.groupTickList[mobix][groupIndex].childTickList then
				for i = 1, #(self.data.groupTickList[mobix][groupIndex].childTickList) do
					self.data.groupTickList[mobix][groupIndex].childTickList[i] = self.data.groupTickList[mobix][groupIndex].tickState;
				end
			end
		end
	end
end

--设置当前选中的触发器条目
function DeveloperRuntimeInfoModel:SetCurSelectedIndex(modix,groupIndex, childIndex)
	print("SetCurSelectedIndex: groupIndex = ", groupIndex, ", childIndex = ", childIndex);
	if childIndex and childIndex > 0 then
		
		self.data.CurSelectedIndex.modix = modix;
		self.data.CurSelectedIndex.groupIndex = groupIndex;
		self.data.CurSelectedIndex.childIndex = childIndex;
	end
end

--返回值是一个{};
function DeveloperRuntimeInfoModel:GetCurSelectedIndex(groupIndex, childIndex)
	return self.data.CurSelectedIndex;
end

--获取调试信息
function DeveloperRuntimeInfoModel:GetInfoData()
	return self.data.infoDataList;
end

--获取变量信息
function DeveloperRuntimeInfoModel:GetVarData()
	local vals = {}
	local icount = ModMgr:getMapModCount()
	for i = 1,icount do
		local modpaket = ModMgr:getMapModDescByIndex(i-1)
		if modpaket and modpaket.uuid and modpaket.modenable then
			local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(modpaket.uuid)
			if SSLibVar then
				local data =  SSLibVar:GetRunData()
				if data and #data > 0 then
					for i = 1 ,#data do table.insert(vals,data[i]) end
				end
			end
		end
	end
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns()
	if SSLibVar then
		local data =  SSLibVar:GetRunData()
		if data and #data > 0 then
			for i = 1 ,#data do table.insert(vals,data[i]) end
		end
	end
	return vals
end

--设置标签状态
function DeveloperRuntimeInfoModel:SetLabelState(curIndex)
	self.data.curLabelIndex = curIndex;
end

--获取标签状态
function DeveloperRuntimeInfoModel:GetLabelState(curIndex)
	return self.data.curLabelIndex;
end

---------------------------------脚本日志界面---------------------------------
--组织tagList
function DeveloperRuntimeInfoModel:OrganizeTagList()
	self.data.scriptLogFrame.tagList = scriptprintDataMgr:GetTagList();

	for i = 1, #(self.data.scriptLogFrame.tagList) do
		-- local tag = self.data.scriptLogFrame.tagList[i];

		if nil == self.data.scriptLogFrame.tagTickList[i] then
			--新tag, 默认勾选
			self.data.scriptLogFrame.tagTickList[i] = true;
		end
	end
end

--获取tagList
function DeveloperRuntimeInfoModel:GetTagList()
	return self.data.scriptLogFrame.tagList;
end

--获取tagTickList
function DeveloperRuntimeInfoModel:GetTagTickList()
	return self.data.scriptLogFrame.tagTickList;
end

--获取总开关状态
function DeveloperRuntimeInfoModel:GetScriptFilterState()
	return self.data.scriptLogFrame.tickState;
end

function DeveloperRuntimeInfoModel:SetScriptFilterState(bTick)
	self.data.scriptLogFrame.tickState = bTick;

	for i = 1, #(self.data.scriptLogFrame.tagTickList) do
		self.data.scriptLogFrame.tagTickList[i] = bTick;
	end
end

function DeveloperRuntimeInfoModel:SetTagTickState(index, bTick)
	self.data.scriptLogFrame.tagTickList[index] = bTick;
end

function DeveloperRuntimeInfoModel:GetTagTickState(index)
	return self.data.scriptLogFrame.tagTickList[index];
end

--获取处于勾选状态的tag列表
function DeveloperRuntimeInfoModel:GetEnabledTagList()
	local tagList = {};

	for i = 1, #(self.data.scriptLogFrame.tagList) do
		if self.data.scriptLogFrame.tagTickList[i] then
			table.insert(tagList, self.data.scriptLogFrame.tagList[i]);
		end
	end

	return tagList;
end

--获取筛选后的打印日志
function DeveloperRuntimeInfoModel:GetLogString()
	local tagList = self:GetEnabledTagList();
	local tickState = self.data.scriptLogFrame.tickState;
	local datastring = "";
	local line = 0;

	print("DeveloperRuntimeInfoModel:GetLogString:");
	print(tagList);

	if tickState and tagList then
		datastring, line = scriptprintDataMgr:GetLogString(tagList);
	else
		datastring = "";
		line = 0;
	end

	return datastring, line;
end