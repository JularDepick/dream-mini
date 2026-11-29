--声明
local AccountManageModel = Class("AccountManageModel",ClassList["UIBaseModel"])

--创建
function AccountManageModel:Create(param)
	return ClassList["AccountManageModel"].new(param)
end

--初始化
function AccountManageModel:Init()
	self.data.ShowType = self.define.ShowType.LoginAccountManage
	self.data.MiniAccount = ""
end

--获取当前界面的显示类型
function AccountManageModel:GetShowType()
	return self.data.ShowType
end

--设置界面的显示类型
function AccountManageModel:SetShowType(showType)
	if showType and self.data.ShowType ~= showType then
		self.data.ShowType = showType
	end
end


--获取当前账号uin
function AccountManageModel:GetMiniAccount()
	return self.data.MiniAccount
end

--设置当前账号uin
function AccountManageModel:SetMiniAccount(uin)
	if uin and self.data.MiniAccount ~= uin then
		self.data.MiniAccount = uin
	end
end