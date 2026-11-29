--声明
local PackingCMCreateModel = Class("PackingCMCreateModel",ClassList["UIBaseModel"])

--创建
function PackingCMCreateModel:Create(param)
	return ClassList["PackingCMCreateModel"].new(param)
end

--初始化
function PackingCMCreateModel:Init()
	print("PackingCMCreateModel:Init");
	self.data.createTime = -1;
end

function PackingCMCreateModel:InitData()
	print("PackingCMCreateModel:InitData");
	self.data.createTime = -1;
end

function PackingCMCreateModel:GetCreateTime()
	return self.data.createTime;
end

function PackingCMCreateModel:SetCreateTime(time)
	self.data.createTime = time;
end