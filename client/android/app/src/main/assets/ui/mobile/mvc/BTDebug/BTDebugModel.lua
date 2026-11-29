--声明
local BTDebugModel = Class("BTDebugModel",ClassList["UIBaseModel"])

--创建
function BTDebugModel:Create(param)
	return ClassList["BTDebugModel"].new(param)
end

--初始化
function BTDebugModel:Init()
	self.data.btreeid = 0
end

-- 更新窗口类型
function BTDebugModel:UpdateFrameType()
	local incomingParam = self:GetIncomingParam()
	local btreeid = incomingParam and incomingParam.btreeid
	if self.data.btreeid ~= btreeid then
		self:Clean()
		self.data.btreeid = btreeid
		return true
	end
	return false
end

--清空
function BTDebugModel:Clean()
end

-- 获取显示数据
function BTDebugModel:GetShowData(key)
	local btreeid = self.data.btreeid
	local btree = btreeid and BTManager and BTManager:GetInstance(btreeid)
	if not btree then
		return nil
	end

	local pnode = btree:GetNodeByKey(key)
	if not pnode then
		return nil
	end

	-- 数据处理
	local showdata = {}
	local luadata = pnode:LockLuaData()
	pcall(function()
		if pnode:GetShowData("nodetype", luadata) then
			if luadata:GetType() == BTLuaDataType_String then
				showdata.nodetype = luadata:GetValue_String()
			end
		end
		if pnode:GetShowData("active", luadata) then
			if luadata:GetType() == BTLuaDataType_Bool then
				showdata.active = luadata:GetValue_Bool()
			end
		end
		if pnode:GetShowData("tip", luadata) then
			if luadata:GetType() == BTLuaDataType_String then
				showdata.tip = luadata:GetValue_String()
			end
		end
	end)
	pnode:UnlockLuaData()

	return showdata
end