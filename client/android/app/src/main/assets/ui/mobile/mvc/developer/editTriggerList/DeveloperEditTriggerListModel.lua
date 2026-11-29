--声明
local DeveloperEditTriggerListModel = Class("DeveloperEditTriggerListModel",ClassList["UIBaseModel"])

--创建
function DeveloperEditTriggerListModel:Create(param)
	return ClassList["DeveloperEditTriggerListModel"].new(param)
end

--初始化
function DeveloperEditTriggerListModel:Init()
	self:reset();
end

function DeveloperEditTriggerListModel:reset()
	self.data.curTabIndex = 0
	self.data.curOpenModId = 0;
	self.data.openList = {};
	self.data.allTriggers = nil
end

--设置当前选择的页签
function DeveloperEditTriggerListModel:SetCurTabIndex(tabIndex)
	self.data.curTabIndex = tabIndex
end

--获取当前选择的页签
function DeveloperEditTriggerListModel:GetCurTabIndex()
	return self.data.curTabIndex
end


--设置当前选择的选项
function DeveloperEditTriggerListModel:SetCurOptionIndex(optionIndex)
	self.data.curOptionIndex = optionIndex
end

function DeveloperEditTriggerListModel:GetOpenList()
	return self.data.openList;
end

function DeveloperEditTriggerListModel:ChangeOpenList(index)
	if self.data.openList[index] then
		self.data.openList[index] = nil;
	else
		self.data.openList[index] = true;
	end
end

function DeveloperEditTriggerListModel:getTriggerData()
	--全局
	if self.data.allTriggers then
		return self.data.allTriggers;
	end
	if self:getTriggerName() == "game" then
		self.data.allTriggers  = self:getGlobalTriggerData();
	else
		local stype = self:GetIncomingParam().sstype;
		local stypeCopy = copy_table(stype);
		stypeCopy.name = string.gsub(stypeCopy.name,"local","")
		stypeCopy.name = stypeCopy.name.."local"
		self.data.allTriggers = self:getModLocalTriggerData(stypeCopy);
	end
	return self.data.allTriggers;
end

function DeveloperEditTriggerListModel:getGlobalTriggerData()
	local globalTrigger;
	if CurWorld then
		local type = {name='game', require=nil, scripttype=2}
		globalTrigger = ScriptSupportCtrl:getScriptList(CurWorld:getOWID(), type);
	end

	if not globalTrigger or #globalTrigger== 0 then 
		--如果没有任何数据，那么默认给一组，组内数据为空
		globalTrigger = {{}}
	end 
	return globalTrigger;
end

function DeveloperEditTriggerListModel:getModLocalTriggerData(pstype)

	local localTrigger = nil;

	if  CurWorld then
		localTrigger = ScriptSupportCtrl:getScriptList(CurWorld:getOWID(), pstype);
	end

	if (not localTrigger) or (#localTrigger== 0) then 
		--如果没有任何数据，那么默认给一组，组内数据为空
		localTrigger = {{}}
	end 

	return localTrigger;
end

function DeveloperEditTriggerListModel:isLocalTrgger()
	local typename = self:GetIncomingParam().sstype.name
	return ScriptSupportCtrl:checkLocalMainType(typename)
end

function DeveloperEditTriggerListModel:getMobTrggierInfo()
	return self:GetIncomingParam().sstype.require or {}
end

function DeveloperEditTriggerListModel:getTriggerName()
	return self:GetIncomingParam().sstype.name or ""
end