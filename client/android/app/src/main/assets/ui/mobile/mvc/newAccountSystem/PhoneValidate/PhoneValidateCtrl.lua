--声明
local PhoneValidateCtrl = Class("PhoneValidateCtrl", ClassList["UIBaseCtrl"])

--创建
function PhoneValidateCtrl:Create(param)
	return ClassList["PhoneValidateCtrl"].new(param)
end

--初始化
function PhoneValidateCtrl:Init(param)
	self.define.ShowType = {Phone = "Phone", Email = "Email"}

	-- Forget:验证方式（手动输入账号） Modify:修改密码（自动获取已绑定的账号）
	self.define.ValidateType = {Forget = "Forget", Modify = "Modify"} 
end

--启动
function PhoneValidateCtrl:Start()
	
end

--刷新
function PhoneValidateCtrl:Refresh()
	
end

--重置 
function PhoneValidateCtrl:Reset()

end

-- 更新界面状态按钮
function PhoneValidateCtrl:ShowUI(showType, validateType)
	self.model:SetShowType(showType)
	self.model:SetValidateType(validateType)
	self.view:UpdateUI(showType, validateType)
end

---------------------------------------------------按钮点击事件--------------------------------------------

-- 关闭按钮
function PhoneValidateCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

-- 返回上一界面按钮
function PhoneValidateCtrl:ReturnBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end

--发送验证码按钮
function PhoneValidateCtrl:RequestVCBtn_OnClick()

	local showType = self.model:GetShowType()
	local validateType = self.model:GetValidateType()

	-- 手机
	if showType == self.define.ShowType.Phone then

		local mobile = self.view:GetPhoneEdit():GetText() or ""   -- 手机验证，获取玩家手动输入的手机号
		-- if validateType == self.define.ValidateType.Modify then  
		-- 	mobile = AccountSafetyManage:GetBindingPhone() or ""  -- 修改密码，自动获取已绑定的手机号			
		-- end
		
		if CheckMobileValid(mobile) then
			local result, uin = 0, 0
			result, uin = AccountManager:requestMobileCodeResetPassword(mobile)  -- 请求发送验证码	
			-- print("PhoneValidateCtrl/RequestVCBtn_OnClick phone = , result = , uin = ", mobile, result, uin)

			if result == 0 then
				self.model:SetValidateResetUin_Phone(uin)
				self.view:GetRequestVCBtn():Disable()
				self.view:GetVCBtnNormal():SetGray(true)
				ShowGameTipsWithoutFilter(GetS(3431), 3)
				self:CoolTimeUpdate()
			else
				ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[result]), 3)
			end
		else
			ShowGameTipsWithoutFilter(GetS(3419), 3)
		end

	-- 邮箱
	else 
		local email = self.view:GetEmailEdit():GetText() or ""   -- 邮箱验证，获取玩家手动输入的邮箱号
		-- if validateType == self.define.ValidateType.Modify then  
		-- 	email = AccountSafetyManage:GetBindingEmail() or ""  -- 修改密码，自动获取已绑定的邮箱号
		-- end

		if CheckEmailValid(email) then
			local result, uin = 0, 0
			result, uin = AccountManager:send_email_verify_code(email)  -- 请求发送验证码
			
			if result == ErrorCode.OK then
				self.model:SetValidateResetUin_Email(uin)
				self.view:GetRequestVCBtn():Disable()
				self.view:GetVCBtnNormal():SetGray(true)
				ShowGameTipsWithoutFilter(GetS(3431), 3)
				self:CoolTimeUpdate()
			else
				ShowGameTips(GetS(t_ErrorCodeToString[result]), 3)
			end
		else
			ShowGameTips(GetS(3420), 3)
		end
	end
end

--申请验证码时间限制倒计时
function PhoneValidateCtrl:CoolTimeUpdate()
	local time = 60
	threadpool:work(function ()
		while(time > 0)
		do
			time = time - 1
			self.view:GetVCBtnText():SetText(GetS(3418) .. "(" .. time .. ")")
			threadpool:wait(1)
		end
		self.view:GetVCBtnText():SetText(GetS(3418))
		self.view:GetVCBtnNormal():SetGray(false)
		self.view:GetRequestVCBtn():Enable()
	end)
end

-- 手机/邮箱验证界面切换按钮
function PhoneValidateCtrl:SwitchBtn_OnClick()

	local showType = self.model:GetShowType()
	local validateType = self.model:GetValidateType()
	local phone = AccountSafetyManage:GetBindingPhone()
	local email = AccountSafetyManage:GetBindingEmail()

	if showType == self.define.ShowType.Phone then

		-- 修改密码状态下没有绑定邮箱不跳转 
		if validateType == self.define.ValidateType.Modify and AccountManager:hasBindedEmail() == 0 then			
			ShowGameTipsWithoutFilter(GetS(32126))
			return
		end
		showType = self.define.ShowType.Email

	elseif showType == self.define.ShowType.Email then

		-- 修改密码状态下没有绑定手机号不跳转
		if validateType == self.define.ValidateType.Modify and AccountManager:hasBindedPhone() == 0 then
			ShowGameTipsWithoutFilter(GetS(32125))
			return
		end
		showType = self.define.ShowType.Phone
	end

	self.model:SetShowType(showType, validateType)
	self.view:UpdateUI(showType, validateType)
end

-- 确定按钮，验证码校验
function PhoneValidateCtrl:OKBtn_OnClick()
	local showType = self.model:GetShowType()
	local validateType = self.model:GetValidateType()

	if showType == self.define.ShowType.Phone then

		-- 手机号校验
		local mobile = self.view:GetPhoneEdit():GetText()
		if CheckMobileValid(mobile) then

			-- 验证码校验
			local code = self.view:GetVCEdit():GetText()
			if CheckVCValid(code) then

				-- 服务器校验
				if AccountManager:checkResetPasswordCode(mobile, code) then

					local uin = self.model:GetValidateResetUin_Phone()
					if uin == 0 then
						ShowGameTips(GetS(6217), 3)  -- 验证码已失效
					else			
						ShowGameTips(GetS(3575), 3)  -- 请重新设置密码
						
						-- 跳转到重新设置密码界面
						OpenActivateAccountPanel("Mobile", code, uin)
						GetInst("UIManager"):Close(self.define.uiName)
					end
				else
					ShowGameTips(GetS(3421), 3)  -- 验证码错误
				end

			else
				ShowGameTips(GetS(3421), 3) -- 验证码错误
			end
		else
			ShowGameTipsWithoutFilter(GetS(3419), 3)
		end

	elseif showType == self.define.ShowType.Email then

		-- 邮箱校验
		local email = self.view:GetEmailEdit():GetText()		
		if CheckEmailValid(email) then

			-- 验证码校验
			local code = self.view:GetVCEdit():GetText()
			if CheckVCValid(code) then

				-- 服务器校验
				if AccountManager:check_email_verify_code(email, code) then

					local uin = self.model:GetValidateResetUin_Email()
					if uin == 0 then
						ShowGameTips(GetS(6217), 3)  -- 验证码错误
					else
						ShowGameTips(GetS(3575), 3)  -- 请重新设置密码					
						
						-- 跳转到重新设置密码界面
						OpenActivateAccountPanel("Email", code, uin)
						GetInst("UIManager"):Close(self.define.uiName)
					end
				else
					ShowGameTips(GetS(3421), 3)
				end

			else
				ShowGameTips(GetS(3421), 3)
			end
		else
			ShowGameTips(GetS(6087), 3)
		end
	end
end