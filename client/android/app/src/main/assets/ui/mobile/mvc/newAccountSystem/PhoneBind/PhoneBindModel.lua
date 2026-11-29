--声明
local PhoneBindModel = Class("PhoneBindModel", ClassList["UIBaseModel"])

--创建
function PhoneBindModel:Create(param)
	return ClassList["PhoneBindModel"].new(param)
end

--初始化
function PhoneBindModel:Init(param)
	self.data.ShowType = self.define.ShowType.Phone
	self.data.BindType = self.define.BindType.forget
	
	self:Reset()
end

function PhoneBindModel:Reset()	
	self.data.Uin_Email = 0
	self.data.Uin_Phone = 0
end

-- 当前界面的显示类型：手机(默认)/邮箱
function PhoneBindModel:GetShowType()
	return self.data.ShowType
end

function PhoneBindModel:SetShowType(showType)
	if showType and self.data.ShowType ~= showType then
		self.data.ShowType = showType
	end
end

-- 界面功能类型，修改密码/找回密码
function PhoneBindModel:GetBindType()
	return self.data.BindType
end

function PhoneBindModel:SetBindType(bindType)
	if bindType and self.data.BindType ~= bindType then
		self.data.BindType = bindType
	end
end
