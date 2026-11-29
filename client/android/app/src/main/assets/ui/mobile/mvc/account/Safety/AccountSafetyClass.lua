--[[
explain：该文件主要用于客户端账号安全校验功能
include：账号手机号，邮箱，fb绑定，解绑
		账号实名认证
time：2019.10.18
]]

---------------------------------------------------AccountSafetyUIManage------------------------------------
AccountSafetyUIManage = {
	CheckType = 1,	--1手机号 2邮箱
	SwitchLastClickTime = 0,	--开关点击时间
	SwitchClickInterval = 5, 	--开关点击时间间隔
}    

LoginSafetyCheck = {    --登陆安全验证
    State = {
        Show = 0,   --弹窗已显示还未验证
        Succeed = 1,    --验证成功
        Failure = 2,    --验证失败
        Hide = 3,   --弹窗关闭
    },
}
---------------------------------------------------AccountSafetyManage--------------------------------------
--[[
处理账号相关绑定 解绑功能
]]

--[[]]
AccountSafetyManage = {
}

--[[手机解绑]]
function AccountSafetyManage:RemoveMobileBinding(mobile, vc)
	return AccountManager:requestUnBindingMobile(mobile, vc)
end

--[[邮箱解绑]]
function AccountSafetyManage:RemoveEmailBinding(email, vc)
	return AccountManager:requestUnBindingEmail(email, vc)
end

--[[获取绑定手机号]]
function AccountSafetyManage:GetBindingPhone()
	local phone = AccountManager.account and AccountManager.account.Account and AccountManager.account.Account.Phone or 0
	return phone
end

--[[获取手机绑定状态]]
function AccountSafetyManage:GetBindPhoneState()
	return AccountManager:hasBindedPhone() or 0
end

--[[获取绑定邮箱]]
function AccountSafetyManage:GetBindingEmail()
	local phone = AccountManager.account and AccountManager.account.Account and AccountManager.account.Account.Email or 0
	return phone
end

--[[获取邮箱绑定状态]]
function AccountSafetyManage:GetBindEmailState()
	return AccountManager:hasBindedEmail() or 0
end

-----------------------------------------------AccountSafetyCheck----------------------------------------------
--[[
处理账号安全相关校验
]]
AccountSafetyCheck = {
	FunType = {
		MAP_SHARE = 1,	--地图分享
		FRIEND_CHAR = 2, 	--好友聊天
		GROUPS_CHAR = 3, 	--群组聊天
		INMAP_CHAR = 4, 	--地图中聊天
		MAP_COMMENT = 5, 	--地图评论
		DYNAMIC_PUBLISH = 6, 	--动态发布
		DYNAMIC_COMMENT = 7, 	--动态回复
		MAP_RECOMMEND = 8, 	--地图推荐
		MOOD_PUBLISH = 9,	--心情发布
		RENTSEV_NOTICE = 10, 	--云服公告
		AR_PIC_UPLOAD = 11,		--ar贴图上传
		RENTSEV_NAME = 12,		--云服名称
		RENTSEV_MEMO = 13, 		--云服描述
	},

	CheckFun = {
		IDENTITY_AUTH = 1,	--身份证绑定
		BINDED_PHONE = 2,	--手机
		PHONE_VERIFY_CODE = 3,	--设备校验
	},

	SwitchState = false,
	VCCheckState = 0,
}

function AccountSafetyCheck:IsOpenCertificationCheck()

end

function AccountSafetyCheck:GetSwitchState()
	AccountSafetyCheck.SwitchState = false
	if AccountManager.getloginsafeverify then
		AccountSafetyCheck.SwitchState = AccountManager:getloginsafeverify()
	end
	
	return AccountSafetyCheck.SwitchState
end

function AccountSafetyCheck:SetSwitchState(state)
	local code, state = AccountManager:setloginsafeverify(state)
	if code == 0 then
		AccountSafetyCheck.SwitchState = state
		return true
	end

	return false
end

--[[是否通过实名认证 包含代理认证结果]]
function AccountSafetyCheck:AutonymCheckState()
	--官方认证
	local idcard_info = AccountManager:idcard_info()

	if idcard_info then
		-- 认证通过了
		if type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
	    	return true
	    end
	else
		--[[
			部分渠道不允许游戏收集玩家信息无法弹出游戏内实名弹窗 调用渠道接口获防沉迷结果ClientMgr:getAudit()来进行实名认证  1已实名  2没有实名 0需要防沉迷
		]]
		if ClientMgr:isPC() then
			if ClientMgr:getAudit() ~= 2 then
				return true
			end
		else

		end
	end

    return false
end

--[[是否通过实名认证 仅官方认证结果]]
function AccountSafetyCheck:MiniAutonymCheckState()
	local idcard_info = AccountManager:idcard_info()
	if idcard_info and type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
		-- 认证通过了
		return true, idcard_info.age or 0
	end

    return false
end

--[[实名认证 类型 身份证 军人证]]
function AccountSafetyCheck:GetIdCardType()
	local idcard_info = AccountManager:idcard_info()
	if idcard_info and type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
		-- 认证通过了
		return idcard_info.idcardtype or 0
	end

    return 0
end

--[[实名认证 时间]]
function AccountSafetyCheck:GetAuthTime()
	local idcard_info = AccountManager:idcard_info()
	if idcard_info and type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
		-- 认证通过了
		return idcard_info.authtime or 0
	end

    return 0
end

function AccountSafetyCheck:GetVCCheckState()
	return self.VCCheckState
end

--[[
包括手机  邮箱
海外只有邮箱
没绑定显示绑定
]]
function AccountSafetyCheck:ShowSafetyBindCheck()
	if IsOverseasVer() or isAbroadEvn() then
		if 0 == AccountSafetyManage:GetBindEmailState()  then
			if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
				OpenPhoneBindPanel("Email", "Bind")
			else
				AccountFrameBindingEmailAcountBtn_OnClick()
			end
			return false
		-- elseif 1 == AccountSafetyManage:GetBindEmailState() then	

		end
	elseif 0 == AccountSafetyManage:GetBindPhoneState() then
		ShowPhtoneBindingAwardFrame(false)
		return false
	-- elseif AccountSafetyManage:GetBindPhoneState() and not AccountManager:get_uploadmap_flag() then
	-- 	PhoneVerifyCodeCheckFrame()
	-- 	return false
	end

	return true
end

-----------------------------------------------------------------------------------------------------------
--[[配置的是 是否关闭此功能  默认打开 
	state == false关闭校验	true 打开校验
	]]
function AccountSafetyCheck:CheckFunSwitch(vctype, cfun)	
	local state = true
	--[[海外和国内状态相反]]
	if IsOverseasVer() or isAbroadEvn() then 
		state = false
	end

	local nscnfig = ns_version.safety_funcheck
	if nscnfig then	
		local vcswitch = {
			[self.FunType.MAP_SHARE] = nscnfig.map_share,
			[self.FunType.FRIEND_CHAR] = nscnfig.friend_chat,
			[self.FunType.GROUPS_CHAR] = nscnfig.groups_chat,
			[self.FunType.INMAP_CHAR] = nscnfig.in_map_chat,
			[self.FunType.MAP_COMMENT] = nscnfig.map_comment,
			[self.FunType.DYNAMIC_PUBLISH] = nscnfig.posting,
			[self.FunType.DYNAMIC_COMMENT] = nscnfig.posting_comment,
			[self.FunType.MAP_RECOMMEND] = nscnfig.map_recommend,
			[self.FunType.MOOD_PUBLISH] = nscnfig.mood_publish,
			[self.FunType.RENTSEV_NOTICE] = nscnfig.rent_notice,
			[self.FunType.AR_PIC_UPLOAD] = nscnfig.custom_skin,
			[self.FunType.RENTSEV_NAME] = nscnfig.rent_name,
			[self.FunType.RENTSEV_MEMO] = nscnfig.rent_memo,
		}
		
		local cfswitch = {
			[self.CheckFun.IDENTITY_AUTH] = "card",
			[self.CheckFun.BINDED_PHONE] = "mobile",
			[self.CheckFun.PHONE_VERIFY_CODE] = "mobile",
		}

		if vcswitch[vctype] then
			for i=1, #vcswitch[vctype] do
				local config = vcswitch[vctype][i]
				local st = check_apiid_ver_conditions(config, true)
				print("AccountSafetyCheck:CheckFunSwitch", st, config)
				if st then
					if config.flags and string.find("," .. config.flags .. ",", "," .. cfswitch[cfun] .. ",") then 
						state = true
					else
						state = false
					end
					print("AccountSafetyCheck:CheckFunSwitch2", state)
					break
				end
			end
		end
	end

	return state
end

--[[
	FunType中的功能 增加验证
	是否实名认证
	是否绑定手机
	本设备是否需要进行手机绑定校验
]]
function AccountSafetyCheck:FunCheck(vctype, callback)
	print("AccountSafetyCheck:FunCheck", vctype, callback) 
	if (false == AccountSafetyCheck:MiniAutonymCheckState() or 
		(g_enum_comm.identityauth.idtype.idcard ~= AccountSafetyCheck:GetIdCardType() 
			and 0 ~= AccountSafetyCheck:GetIdCardType())) and 
		self:CheckFunSwitch(vctype, self.CheckFun.IDENTITY_AUTH)
			 then
		print("AccountSafetyCheck:FunCheck1") 
		MessageBox(40, GetS(22036), function(btn)
			if btn == 'left' then 	--绑定
				ShowIdentityNameAuthFrame(true, nil, false, callback)
			end
			--询问实名认证打点
			IdentityNameAuthClass:IdentityNameAuthStatistics(3, {playSelect = (btn == 'left') and 1 or 2})
		end)

		--实名弹框埋点记录场景
		IdentityNameAuthClass:SPSceneByASCFunType(vctype)
		return false
	elseif 1 ~= AccountManager:hasBindedPhone() and self:CheckFunSwitch(vctype, self.CheckFun.BINDED_PHONE) then
		print("AccountSafetyCheck:FunCheck2") 
		MessageBox(39, GetS(3639) .. "#r#n#r#n#c01C210" ..  GetS(10643), function(btn)
			if btn == 'left' then 	--绑定
				ShowPhtoneBindingAwardFrame(false, callback)
			end					
		end)
		return false
	elseif 1 == AccountManager:hasBindedPhone() and 
		AccountManager.get_uploadmap_flag and 
		AccountManager:get_uploadmap_flag() and 
		self:CheckFunSwitch(vctype, self.CheckFun.PHONE_VERIFY_CODE) then
		print("AccountSafetyCheck:FunCheck3") 
		MessageBox(41, GetS(3639) .. "#r#n#r#n#c01C210" ..  GetS(10644), function(btn)
			if btn == 'left' then 	--手机验证
				PhoneVerifyCodeCheckFrame(callback)
			end
		end)
		return false
	end

	return true
end

