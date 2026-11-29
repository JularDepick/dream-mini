--声明
local TriggerAdInMapModel = Class("TriggerAdInMapModel",ClassList["UIBaseModel"])

--创建
function TriggerAdInMapModel:Create(param)
	return ClassList["TriggerAdInMapModel"].new(param)
end

--初始化
function TriggerAdInMapModel:Init()
    self.data.timeVal = 0
    self.data.timeSwitch = true
end

--接入外部参数
function TriggerAdInMapModel:SetIncomingParam(param)
	self.data.incomingParam = param
end

--获取外部参数
function TriggerAdInMapModel:GetIncomingParam()
	return self.data.incomingParam
end


function TriggerAdInMapModel:GetTimeVal()
	return self.data.timeVal
end

function TriggerAdInMapModel:SetTimeVal(val)
	self.data.timeVal = val
end

function TriggerAdInMapModel:IsTimeSwitchOn()
	return self.data.timeSwitch
end

function TriggerAdInMapModel:SetTimeSwitchOn(switch)
	self.data.timeSwitch = switch
end