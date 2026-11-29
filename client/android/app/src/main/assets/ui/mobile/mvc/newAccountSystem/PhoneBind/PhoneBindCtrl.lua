--声明
local PhoneBindCtrl = Class("PhoneBindCtrl", ClassList["UIBaseCtrl"])

--创建
function PhoneBindCtrl:Create(param)
	return ClassList["PhoneBindCtrl"].new(param)
end

--初始化
function PhoneBindCtrl:Init(param)
	self.define.ShowType = {Phone = "Phone", Email = "Email"}
	self.define.BindType = {Bind = "Bind", UnBind = "UnBind"} -- Bind:绑定 UnBind:解绑
end

--启动
function PhoneBindCtrl:Start()
	
end

--刷新
function PhoneBindCtrl:Refresh()
	standReportEvent("26", "MAIL_BIND_POPUP_TOP" , "-", "view")
end

--重置 
function PhoneBindCtrl:Reset()

end

-- 更新界面状态按钮
function PhoneBindCtrl:ShowUI(showType, bindType)
	self.model:SetShowType(showType)
	self.model:SetBindType(bindType)
	self.view:UpdateUI(showType, bindType)
	if showType == "Email" and bindType == "Bind" then

	elseif showType == "Phone" and bindType == "Bind" then
		standReportEvent("44", "PHONE_BIND_POPUP", "-", "view")
		standReportEvent("44", "PHONE_BIND_POPUP", "Close", "view")
		standReportEvent("44", "PHONE_BIND_POPUP", "Return", "view")
		standReportEvent("44", "PHONE_BIND_POPUP", "VerificationCode", "view")
		standReportEvent("44", "PHONE_BIND_POPUP", "BindButton", "view")
	end
end

---------------------------------------------------按钮点击事件--------------------------------------------

-- 关闭按钮
function PhoneBindCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
	if self.model.data.ShowType  == "Phone" and self.model.data.BindType  == "Bind" then
		standReportEvent("44", "PHONE_BIND_POPUP", "Close", "click")
	elseif self.model.data.ShowType == "Email" and self.model.data.BindType == "Bind" then
		standReportEvent("26", "MAIL_BIND_POPUP_TOP" , "close", "click")
	end
end

-- 返回上一界面按钮
function PhoneBindCtrl:ReturnBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
	if self.model.data.ShowType  == "Phone" and self.model.data.BindType  == "Bind" then
		standReportEvent("44", "PHONE_BIND_POPUP", "Return", "click")
	elseif self.model.data.ShowType == "Email" and self.model.data.BindType == "Bind" then
		standReportEvent("26", "MAIL_BIND_POPUP_TOP" , "close", "click")
	end
	
end

--发送验证码按钮
function PhoneBindCtrl:RequestVCBtn_OnClick()

	local showType = self.model:GetShowType()
	local bindType = self.model:GetBindType()
	local bind = bindType == self.define.BindType.UnBind and 2 or 1

	if self.model.data.ShowType  == "Phone" and self.model.data.BindType  == "Bind" then
		standReportEvent("44", "PHONE_BIND_POPUP", "VerificationCode", "click")
	end
	-- 绑定/解绑手机
	if showType == self.define.ShowType.Phone then
		local mobile = ""
		if bind == 1 then
			mobile = self.view:GetPhoneEdit():GetText() or ""
		else
			mobile = self.view.UnBindPhone
		end
		if CheckMobileValid(mobile) then
			
			--手机绑定/解绑（传参：1绑定 2解绑）
			local result = AccountManager:requestMobileVerificationCode(mobile, bind)		
			print("PhoneBindCtrl/RequestVCBtn_OnClick phone = , bind = , result = ", mobile, bind, result)

			if result == ErrorCode.OK then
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

	-- 绑定/解绑邮箱
	else 
		local email = ""
		if bind == 1 then
			email = self.view:GetEmailEdit():GetText() or ""
		else
			email = self.view.UnBindMail
		end
		if CheckEmailValid(email) then
			
			--邮箱绑定/解绑（传参：1绑定 2解绑）
			local result = AccountManager:requestEmailVerificationCode(email, bind)
			print("PhoneBindCtrl/RequestVCBtn_OnClick email = , bind = , result = ", email, bind, result)
			
			if result == ErrorCode.OK then
				self.view:GetRequestVCBtn():Disable()
				self.view:GetVCBtnNormal():SetGray(true)
				ShowGameTipsWithoutFilter(GetS(3431), 3)
				self:CoolTimeUpdate()
			else
				ShowGameTips(GetS(t_ErrorCodeToString[result]), 3);
			end
		else
			ShowGameTips(GetS(6087), 3);
		end
	end
end

--申请验证码时间限制倒计时
function PhoneBindCtrl:CoolTimeUpdate()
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

-- 确定按钮，验证码校验
function PhoneBindCtrl:OKBtn_OnClick()
	local showType = self.model:GetShowType()
	local bindType = self.model:GetBindType()
	local bind = bindType == self.define.BindType.UnBind and 2 or 1

	if self.model.data.ShowType  == "Phone" and self.model.data.BindType  == "Bind" then
		standReportEvent("44", "PHONE_BIND_POPUP", "BindButton", "click")
	end

	if showType == self.define.ShowType.Phone then
		local mobile = ""
		if bind == 2 then
			mobile = self.view.UnBindPhone
		else
			mobile = self.view:GetPhoneEdit():GetText()
		end
		if CheckMobileValid(mobile) then

			local code = self.view:GetVCEdit():GetText()	
			if CheckVCValid(code) then

				-- 手机绑定/解绑服务器校验（传参：1绑定 2解绑）
				local result = AccountManager:requestMobileVerifyCode(mobile, code, bind)
				if result == ErrorCode.OK then

					-- 绑定成功/解绑成功
					ShowGameTips(GetS(bind == 2 and 100214 or 3428), 3) 
					
					-- 更新绑定状态
					if AccountManager.data_update then
						AccountManager:data_update()
					end
					
					-- 操作成功直接返回到上级界面
					self:ReturnBtn_OnClick()
					--battlepass任务埋点
					if bind==1 and BattlePassEventReportB then
						BattlePassEventReportB("auth_phone")
					end
				else
					if t_ErrorCodeToString then
						ShowGameTips(GetS(t_ErrorCodeToString[result]), 3)
					else
						ShowGameTips(GetS(3421), 3) -- 验证码错误
					end
				end
			else
				ShowGameTips(GetS(3421), 3) -- 验证码错误
			end
		else
			ShowGameTips(GetS(3419), 3) -- 手机号错误
		end

	elseif showType == self.define.ShowType.Email then

		-- 邮箱绑定/解绑
		local email = ""
		if bind == 2 then
			email = self.view.UnBindMail
		else
			email = self.view:GetEmailEdit():GetText()
		end		
		if CheckEmailValid(email) then

			local code = self.view:GetVCEdit():GetText()
			if CheckVCValid(code) then

				-- 邮箱绑定/解绑服务器校验（传参：1绑定 2解绑）
				local result = AccountManager:requestVerifyEmail(email, code, bind);
				if result == ErrorCode.OK then
					
					 -- 绑定成功/解绑成功
					ShowGameTips(GetS(bind == 2 and 100214 or 3428), 3) 

					-- 更新绑定状态
					if AccountManager.data_update then
						AccountManager:data_update()
					end

					-- 操作成功直接返回到上级界面
					self:ReturnBtn_OnClick()
					--battlepass任务埋点
					if bind==1 and BattlePassEventReportB then
						BattlePassEventReportB("auth_mail")
					end
				else
					if t_ErrorCodeToString then
						ShowGameTips(GetS(t_ErrorCodeToString[result]), 3)
					else
						ShowGameTips(GetS(3421), 3)
					end
				end
			else
				ShowGameTips(GetS(3421), 3)  -- 验证码错误
			end
		else
			ShowGameTips(GetS(3420), 3)  -- 邮箱错误
		end		
	end
end