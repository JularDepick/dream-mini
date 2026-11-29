--声明
local CommonAccountPlaneModel = Class("CommonAccountPlaneModel",ClassList["UIBaseModel"])

--创建
function CommonAccountPlaneModel:Create(param)
	return ClassList["CommonAccountPlaneModel"].new(param)
end

--初始化
function CommonAccountPlaneModel:Init()
	self.data.ShowType = self.define.ShowType.RrtrieveAccount
end

--获取当前界面的显示类型
function CommonAccountPlaneModel:GetShowType()
	return self.data.ShowType
end

--设置界面的显示类型
function CommonAccountPlaneModel:SetShowType(showType)
	if showType and self.data.ShowType ~= showType then
		self.data.ShowType = showType
	end
end


