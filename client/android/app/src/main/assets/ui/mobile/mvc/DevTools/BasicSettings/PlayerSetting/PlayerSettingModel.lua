--声明
local PlayerSettingModel = Class("PlayerSettingModel",ClassList["UIBaseModel"])

--创建
function PlayerSettingModel:Create(param)
	return ClassList["PlayerSettingModel"].new(param)
end

--初始化
function PlayerSettingModel:Init(param)
	self.data = {
		currPageIndex = 1, --当前子页面
	}

	self.define = param.define
end

function PlayerSettingModel:SetIncomingParam(param)
	self.data.incomingParam = param
end

function PlayerSettingModel:SetChildIndex(index)
	self.data.currPageIndex = index;
end

function PlayerSettingModel:GetChildIndex()
	return self.data.incomingParam.tabChildIndex
end