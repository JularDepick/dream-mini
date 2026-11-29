
--scriptprintModel:无用
--声明
local scriptprintModel = Class("scriptprintModel",ClassList["UIBaseModel"])

--创建
function scriptprintModel:Create(param)
	return ClassList["scriptprintModel"].new(param)
end

--开关
IsTestScriptPrint = true;

--数据管理
scriptprintDataMgr = {
	scriptprintCtrl = nil,	--外部控制器(旧的)
	triggerscriptCtrl = nil,	--外部控制器(新, 触发器脚本)
	data = {},
};

--初始化:进入存档, 加载脚本的时候调用
function scriptprintDataMgr:Init()
	print('scriptprintDataMgr:Init:');
	self.data = {};
	self.data.LogDataList = {};
	--[[
	示例:
	LogDataList = {
		[1] = {
			content = '你好',	--打印内容
			line	= 1,		--行数
			tag		= "grobal",	--tag:用来筛选, print固定为'grobal'
			timestamp = "18:54:26",	--时间戳
		}
		[2] = {},
		...
	};
	]]

	--日志最大数量
	self.data.maxCount = 8000;

	--当前总行数
	self.data.curLine = 0;

	--暂停状态
	self.data.parseState = false;	--true:暂停中

	--回调
	self.data.AddLogCallback = nil;

	--清空UI上数据
	if self.scriptprintCtrl then
		self.scriptprintCtrl:UpdateList();
	end
end

--取数据
function scriptprintDataMgr:GetLogDataList()
	return self.data.LogDataList;
end

--返回值:ret1:内容 ret2:行数
function scriptprintDataMgr:GetLogString(FilterTagList)
	local ss = '';
	local line = 0;

	local NeedAdd = function(tagList, tag)
		if nil == tagList then
			return true;
		end

		for i = 1, #tagList do
			if tagList[i] == tag then
				return true;
			end
		end

		return false;
	end

	if self.data.LogDataList then
		for i = 1, #(self.data.LogDataList) do
			if NeedAdd(FilterTagList, self.data.LogDataList[i].tag) then
				local timestamp = self.data.LogDataList[i].timestamp or 0;
				-- local time = string.format('#cff8080[%s]#n ', timestamp);
				local time = string.format('[%s]', timestamp);
				local tag = "[" .. self.data.LogDataList[i].tag .. "] ";
				--格式[时间][tag][内容], 如:[18:54:26][global] 你好
				ss = ss .. time .. tag .. self.data.LogDataList[i].content .. '\n';
				line = line + self.data.LogDataList[i].line;

				if self.data.LogDataList[i].line > 1 then
					print(self.data.LogDataList[i].content);
					print('GetLogString:行数:', self.data.LogDataList[i].line);
				end
			end
		end
	end

	return ss, line;
end

--获取tag列表
function scriptprintDataMgr:GetTagList()
	local CanAdd = function(tagList, tag)
		for i = 1, #tagList do
			if tagList[i] == tag then
				return false;
			end
		end

		return true;
	end

	print("scriptprintDataMgr:GetTagList");
	local tagList = {};

	if self.data.LogDataList then
		--'global'放在第一个
		for i = 1, #(self.data.LogDataList) do
			if "global" == self.data.LogDataList[i].tag then
				tagList[1] = "global";
				break;
			end
		end

		for i = 1, #(self.data.LogDataList) do
			if CanAdd(tagList, self.data.LogDataList[i].tag) then
				table.insert(tagList, self.data.LogDataList[i].tag);
			end
		end
	end

	return tagList;
end

--设置外部Ctrl
function scriptprintDataMgr:SetCtrl(ctrl)
	if ctrl then
		self.scriptprintCtrl = ctrl;
	end
end

function scriptprintDataMgr:SetScriptCtrl(ctrl)
	if ctrl then
		self.triggerscriptCtrl = ctrl;
	end
end

--添加一条log
-- 参数:..., 同print的参数
--第一个参数固定为tag, print的tag固定为'global'
function scriptprintDataMgr:AddLog(tag, ...)
	print("scriptprintDataMgr:AddLog:tag = ", tag);
	print(...);
	local a = {...};
	local timestamp = os.date('%H:%M:%S', os.time());
	-- local timestamp = string.format('#cff8080[%s]#n ', time);
	local m = "";

	if nil == tag then
		print("tag is nil:");
		return false;
	end
	
    for i, v in ipairs (a) do 
        if type(v) == 'table' then 
			local ss = table.tostring and table.tostring(v) or tostring(v);
			if #ss > 8000 then ss = string.sub(ss, 1, 8000) end
            m = m .. ss .. ' ';
        else
            local ss = tostring(v);
            if #ss > 8000 then ss = string.sub(ss, 1, 8000) end 
            m = m .. ss .. ' ';
        end 
    end 

	--达到最大行数, 重置数据:保留最新的1/3.
	local reset = false;
	local curCount = #(self.data.LogDataList);
    if curCount > self.data.maxCount then
		print('over:curLine = ', curCount);
		reset = true;
		local startIndex = math.floor(curCount / 3 * 2);
		local newDataList = {};
		local curLine = 0;

		for i = startIndex, curCount do
			local temp = {};
			local node = self.data.LogDataList[i];

			temp.content = node.content;
			temp.line = node.line;
			temp.tag = node.tag;
			temp.timestamp = node.timestamp;
			curLine = curLine + node.line;
			table.insert(newDataList, temp);
		end

		self.data.LogDataList = nil;
		self.data.LogDataList = newDataList;
		self.data.curLine = curLine;
    end

    local node = {};
    node.timestamp = timestamp;
    node.tag = tag;
    node.content = m;
    node.line = 1 + self:GetReturnCount(m);		--行数

    self.data.curLine = self.data.curLine + node.line;
	table.insert(self.data.LogDataList, node);

	--刷新界面
	if self.scriptprintCtrl then
		if reset then
			self.scriptprintCtrl:UpdateList();
		else
			self.scriptprintCtrl:AddLogCallback(m, self.data.curLine);
		end
	end

	--刷新触发器脚本日志界面
	if self.triggerscriptCtrl then
		self.triggerscriptCtrl:UpdateScriptLogFrame();
	end
end

--清理
function scriptprintDataMgr:ClearLog()
	self.data.LogDataList = nil;
	self.data.LogDataList = {};
end

--计算换行符个数
function scriptprintDataMgr:GetReturnCount(text)
	local count = 0;
	local index = 1;

	if text then
		for i = 1, #text do
			local pos = string.find(text, '\n', index);

			if pos and pos > 0 then
				count = count + 1;
				index = pos + 1;
			else
				break;
			end
		end
	end

	return count;

	-- local func = function(text, index)
	-- 	local pos = string.find(text, '\n', index);

	-- 	if pos and pos > 0 then
	-- 		count = count + 1;
	-- 		func(text, pos + 1);
	-- 	end
	-- end

	-- func(text, 1);
	-- return count;
end

--暂停状态
function scriptprintDataMgr:SetParseState(bState)
	self.data.parseState = bState;
end

function scriptprintDataMgr:GetParseState(bState)
	return self.data.parseState;
end
