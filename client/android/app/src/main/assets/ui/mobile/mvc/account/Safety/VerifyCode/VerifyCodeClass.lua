VerifyCode = {
	CheckType = {
		PHONE_SENDCHECK = 1,	--手机号校验
		EMAIL_SENDCHECK = 2,    --邮箱校验
	}
}

--[[
	callback界面关闭回调
	... 回调参数
]]
function PhoneVerifyCodeCheckFrame(callback, ...)
	if gIsSingleGame then return end
	
	--海外暂时没有此功能
	if IsOverseasVer() or isAbroadEvn() then 
		return
	end

	local hasBindedPhone = AccountManager:hasBindedPhone();
	if 1 ~= hasBindedPhone then
		return
	end

	GetInst("UIManager"):Open("VerifyCode")
	GetInst("UIManager"):GetCtrl("VerifyCode"):SetCheckType(VerifyCode.CheckType.PHONE_SENDCHECK)
	GetInst("UIManager"):GetCtrl("VerifyCode"):Refresh()
	GetInst("UIManager"):GetCtrl("VerifyCode"):SetCallBack(callback, ...)
end

--[[
	海外 邮箱校验
]]
function OverseasVerifyCodeCheckFrame()
	if gIsSingleGame then return end
	
	--海外暂时没有此功能
	if IsOverseasVer() or isAbroadEvn() or ClientMgr:getApiId() == 999 then 
		local hasBindedEmail = AccountManager:hasBindedEmail();
		if 1 ~= hasBindedEmail then
			return
		end

		GetInst("UIManager"):Open("VerifyCode")
		GetInst("UIManager"):GetCtrl("VerifyCode"):SetCheckType(VerifyCode.CheckType.EMAIL_SENDCHECK)
		GetInst("UIManager"):GetCtrl("VerifyCode"):Refresh()
		GetInst("UIManager"):GetCtrl("VerifyCode"):SetCallBack()
	end
end

