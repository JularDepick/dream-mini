--声明
local LoginSafetyCtrl = Class("LoginSafetyCtrl", ClassList["UIBaseCtrl"])

--创建
function LoginSafetyCtrl:Create(param)
	return ClassList["LoginSafetyCtrl"].new(param)
end

--初始化
function LoginSafetyCtrl:Init(param)
	self.define.ShowType = {Phone = "Phone", Email = "Email"}

	-- Safety:安全验证 LoginSafety:登陆验证
	self.define.SafetyType = {Safety = "Safety", LoginSafety = "LoginSafety"} 
end

--启动
function LoginSafetyCtrl:Start()
	
end

--刷新
function LoginSafetyCtrl:Refresh()
	
end

--重置 
function LoginSafetyCtrl:Reset()
	local saftyType = self.model:GetSafetyType()
	if saftyType == self.define.SafetyType and isEnterGame then
		isEnterGame = false
	end
end

-- 更新界面状态按钮
function LoginSafetyCtrl:ShowUI(showType, safetyType)
	self.model:SetShowType(showType)
	self.model:SetSafetyType(safetyType)
	self.view:UpdateUI(showType, safetyType)
end

---------------------------------------------------按钮点击事件--------------------------------------------

-- 关闭按钮
function LoginSafetyCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

-- 返回上一界面按钮
function LoginSafetyCtrl:ReturnBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end

--发送验证码按钮
function LoginSafetyCtrl:RequestVCBtn_OnClick()

	local showType = self.model:GetShowType()
	local safetyType = self.model:GetSafetyType()
	local typ = (safetyType == self.define.SafetyType.Safety and 4 or 3)

	-- 手机
	if showType == self.define.ShowType.Phone then

		local mobile = self.view:GetPhoneEdit():GetText() or ""   -- 手机验证，获取玩家手动输入的手机号
		
		if CheckMobileValid(mobile) then	

			local result = AccountManager:requestMobileVerificationCode(mobile, typ)  -- 请求发送验证码	
			print("LoginSafetyCtrl/RequestVCBtn_OnClick phone = , result = , typ = ", mobile, result, typ)

			if result == 0 then
				self.view:GetRequestVCBtn():Disable()
				self.view:GetVCBtnNormal():SetGray(true)
				ShowGameTipsWithoutFilter(GetS(3431), 3)
				self:CoolTimeUpdate()
			elseif result == ErrorCode.PRECHECK_SMS_PHONENUM_BINDED_DIFF then
				ShowGameTips(GetS(3419), 3)
			else
				ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[result]), 3)
			end
		else
			ShowGameTipsWithoutFilter(GetS(3419), 3)
		end

	-- 邮箱
	else 
		local email = self.view:GetEmailEdit():GetText() or ""   -- 邮箱验证，获取玩家手动输入的邮箱号

		if CheckEmailValid(email) then

			local result = AccountManager:requestEmailVerificationCode(email, typ)  -- 请求发送验证码
			print("LoginSafetyCtrl/RequestVCBtn_OnClick email = , result = , typ = ", email, result, typ)
			
			if result == ErrorCode.OK then
				self.view:GetRequestVCBtn():Disable()
				self.view:GetVCBtnNormal():SetGray(true)
				ShowGameTipsWithoutFilter(GetS(3431), 3)
				self:CoolTimeUpdate()
			elseif result == ErrorCode.PRECHECK_SMS_PHONENUM_BINDED_DIFF then
				ShowGameTips(GetS(3420), 3)
			else
				ShowGameTips(GetS(t_ErrorCodeToString[result]), 3)
			end
		else
			ShowGameTips(GetS(3420), 3)
		end
	end
end

--申请验证码时间限制倒计时
function LoginSafetyCtrl:CoolTimeUpdate()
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
function LoginSafetyCtrl:SwitchBtn_OnClick()
	local showType = self.model:GetShowType()
	local safetyType = self.model:GetSafetyType()
	if showType == self.define.ShowType.Phone then	
		showType = self.define.ShowType.Email
	elseif showType == self.define.ShowType.Email then
		showType = self.define.ShowType.Phone
	end
	self.model:SetShowType(showType, safetyType)
	self.view:UpdateUI(showType, safetyType)
end

-- 确定按钮，验证码校验
function LoginSafetyCtrl:OKBtn_OnClick()

	local showType = self.model:GetShowType()
	local safetyType = self.model:GetSafetyType()  
	-- LoginSafety 3：验证登陆 Safety 4：安全验证开关
	local typ = (safetyType == self.define.SafetyType.Safety and 4 or 3)

	if showType == self.define.ShowType.Phone then

		-- 手机号校验
		local mobile = self.view:GetPhoneEdit():GetText()
		if CheckMobileValid(mobile) then

			-- 验证码校验
			local code = self.view:GetVCEdit():GetText()
			if CheckVCValid(code) then

				-- 服务器校验
				local result = AccountManager:requestMobileVerifyCode(mobile, code, typ)				
				if result == ErrorCode.OK then
					print("LoginSafetyCtrl/OKBtn_OnClick phone = , code = , typ = ", mobile, code, typ)
					
					if typ == 3 then -- 3: 验证登陆
						self:CloseBtn_OnClick()
					elseif typ == 4 then -- 4：安全验证开关
						local state = AccountSafetyCheck:GetSwitchState()
						--AccountSafetyCheck:SetSwitchState(state) -- 这个函数不要调用，验证通过后服务器已经修改了状态
						SetSwitchBtnState("AccountBindSafetyCheckSwitch", state and 1 or 0)
						self:ReturnBtn_OnClick()
					end

					AccountSafetyCheck.VCCheckState = LoginSafetyCheck.State.Succeed
				else
					AccountSafetyCheck.VCCheckState = LoginSafetyCheck.State.Failure
				end

			else
				ShowGameTips(GetS(3421), 3) -- 验证码错误
			end

		else
			ShowGameTips(GetS(3419), 3)
		end

	elseif showType == self.define.ShowType.Email then

		-- 邮箱校验
		local email = self.view:GetEmailEdit():GetText()		
		if CheckEmailValid(email) then

			-- 验证码校验
			local code = self.view:GetVCEdit():GetText()
			if CheckVCValid(code) then

				-- 服务器校验
				local result = AccountManager:requestVerifyEmail(email, code, typ)
				if result == ErrorCode.OK then
					print("LoginSafetyCtrl/OKBtn_OnClick phone = , code = , typ = ", mobile, code, typ)

					if typ == 3 then -- 3: 验证登陆
						self:CloseBtn_OnClick()
					elseif typ == 4 then -- 4：安全验证开关
						local state = AccountSafetyCheck:GetSwitchState()
						--AccountSafetyCheck:SetSwitchState(state) -- 这个函数不要调用，验证通过后服务器已经修改了状态
						SetSwitchBtnState("AccountBindSafetyCheckSwitch", state and 1 or 0)
						self:ReturnBtn_OnClick()
					end

					AccountSafetyCheck.VCCheckState = LoginSafetyCheck.State.Succeed
				else
					AccountSafetyCheck.VCCheckState = LoginSafetyCheck.State.Failure
				end

			else
				ShowGameTips(GetS(3421), 3)
			end

		else
			ShowGameTips(GetS(3420), 3)
		end

	end
end