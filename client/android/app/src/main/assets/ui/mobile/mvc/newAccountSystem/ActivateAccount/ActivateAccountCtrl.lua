--声明
local ActivateAccountCtrl = Class("ActivateAccountCtrl", ClassList["UIBaseCtrl"])

--创建
function ActivateAccountCtrl:Create(param)
	return ClassList["ActivateAccountCtrl"].new(param)
end

--初始化
function ActivateAccountCtrl:Init(param)
	--"Activate":设置密码 "Email":通过邮件重设密码 "Mobile":通过邮件重设密码
	self.define.ActivateType = {Activate = "Activate", Email = "Email", Mobile="Mobile"}
end

--启动
function ActivateAccountCtrl:Start()
	
end

--刷新
function ActivateAccountCtrl:Refresh()
	
end

--重置 
function ActivateAccountCtrl:Reset()
	self.model:Reset()
	self.view:Reset()
end

-- 从外部传入的数据
function ActivateAccountCtrl:ShowUI(showType, code, uin)
	standReportEvent("27", "PASSWORD_SETTING_POPUP_TOP"	, "-", "view")
	if code then self.model:SetVCCode(code) end
	self.model:SetActivateType(showType)
	self.model:SetCurUin(uin)
	self.view:SetCurUinUI(uin)
end

---------------------------------------------------按钮点击事件--------------------------------------------

-- 关闭按钮
function ActivateAccountCtrl:CloseBtn_OnClick()
	standReportEvent("27", "PASSWORD_SETTING_POPUP_TOP"	, "close", "click")
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

-- 返回上一界面按钮
function ActivateAccountCtrl:ReturnBtn_OnClick()
	standReportEvent("27", "PASSWORD_SETTING_POPUP_TOP"	, "close", "click")
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end

-- 再次校验确定按钮是否可点击
function ActivateAccountCtrl:CheckIsShowOkBtn()

	local password = self.view:GetPasswordText()
	local repassword = self.view:GetRePasswordText()
	
	local result, tipId = self:CheckPasswordStandard(password)
	if result ~= 0 then 
		self.view:SetOkBtnStatus(false)
		return
	end
	result, tipId = self:CheckPasswordStandard(repassword)
	if result ~= 0 then 
		self.view:SetOkBtnStatus(false)
		return
	end

	local question1 = self.model:GetQuePassWordQue(1)
	local question2 = self.model:GetQuePassWordQue(2)
	if question1 == 0 or question2 == 0 then 
		self.view:SetOkBtnStatus(false)
		return
	end

	local answer1 = self.view:GetQuestionPassword(1)
	if #answer1 < 8 or #answer1 > 15 then 
		self.view:SetOkBtnStatus(false)
		return
	end

	local answer2 = self.view:GetQuestionPassword(2)	
	if #answer2 < 8 or #answer2 > 15 then 
		self.view:SetOkBtnStatus(false)
		return
	end

	-- if answer1 ~= DefMgr:filterString(answer1, false) or answer2 ~= DefMgr:filterString(answer2, false) then
	-- 	self.view:SetOkBtnStatus(false)
	-- 	return
	-- end

	self.view:SetOkBtnStatus(true)
end

-- 确定按钮，验证码校验
function ActivateAccountCtrl:OKBtn_OnClick()
	local netState = ClientMgr:getNetworkState()
	if netState ==  0 then
		ShowGameTips(GetS(161), 3)
		return 
	end

	local password = self.model:GetPassWord()
	local IDList = GetQuestionIDList()
	local question1 = self.model:GetQuePassWordQue(1)
	local question2 = self.model:GetQuePassWordQue(2)
	local answer1 = self.model:GetQuePassWordPW(1)	
	local answer2 = self.model:GetQuePassWordPW(2)	

	-- 再次校验
	local result, tipId = self:CheckPasswordStandard(password)
	if result ~= 0 then return end
	if question1 == 0 or question2 == 0 then return end
	if answer1 == "" or answer2 == ""  then return end
	-- if answer1 ~= DefMgr:filterString(answer1, false) or answer2 ~= DefMgr:filterString(answer2, false) then
	-- 	return
	-- end

	-- 用户缓存
	local saveData = {
		Question1 = GetS(IDList[question1]),
		Question2 = GetS(IDList[question2]),
		Answer1 = answer1,
		Answer2 = answer2,
		Password = password
	}
	local question1ID = IDList[question1]
	local question2ID = IDList[question2]

	local uin = self.model:GetCurUin()  -- 获取当前账号
	local activateType = self.model:GetActivateType()
	local activateCode = self.model:GetVCCode()
	if activateType == self.define.ActivateType.Activate then
		activateCode = ""
	end

	uin = getLongUin(uin)
	local result, bindNickName
	if activateType == self.define.ActivateType.Email then
		-- 使用邮件重置密码
        if question1ID ~= 0 and question2ID ~= 0 then 
			print("reset_passwd_by_email0")
            result, bindNickName = AccountManager:reset_passwd_by_email(uin, password, activateCode, {{1, tostring(question1ID), tostring(answer1)}, {2, tostring(question2ID), tostring(answer2)}})
        else
            result, bindNickName = AccountManager:reset_passwd_by_email(uin, password, activateCode)
        end 
    elseif activateType == self.define.ActivateType.Mobile then
        -- 使用手机重置密码
        if question1ID ~= 0 and question2ID ~= 0 then 
			result, bindNickName = AccountManager:bindAccount(uin, password, activateCode, 
				{{1, tostring(question1ID), tostring(answer1)}, {2, tostring(question2ID), tostring(answer2)}})
        else
            result, bindNickName = AccountManager:bindAccount(uin, password, activateCode)
        end
	else
		if AccountManager.auth_set and question1ID ~= 0 and question2ID ~= 0 then
			result = AccountManager:auth_set({
				{0, password},
				{1, tostring(question1ID), tostring(answer1)},
				{2, tostring(question2ID), tostring(answer2)}
				})
			Log("q1"..question1ID.."   "..question2ID)
			getglobal("LobbyFrameAccountBtn"):Hide()
		end
	end
	
	-- result返回结果对应文字ID
	local TextIDList = {3103, 3107, 3108, 3109, 3110, 3111, 3112, 3113}
	local text = ""
	if result == -1 then
		return
	elseif result >= 0 and result <= 7 then
		text = GetS(TextIDList[result + 1])
	else
		--LLTODO:官网PC,110
		if ClientMgr:getApiId() == 110 and AccountManager:isBindAccount() then
			text = GetS(3103)	
			self:CloseBtn_OnClick()
		end
	end
	ShowGameTips(text, 3)

	--{{弹窗, 是否保存密码到本地
	if 0 == result then
		self.model:SetSaveData(saveData)
		if ClientMgr:isPC() then
			--PC端逻辑在保存窗口出来之前就将密码界面隐藏，android则是在保存窗口且截完图再关闭密码框，不然截不到密码。
			self:CloseBtn_OnClick()
			print(" reset  passwd ok  111")
			local function callback(btnName)
				if btnName == "right" then 
					self:SavePassword2File(uin, bindNickName, saveData)
					if uin ~= AccountManager:getUin() then 
						ShowGameTipsWithoutFilter(GetS(32128))
					end 
					--保存修改过密码的迷你号到micro_account.txt给微端判定游客登录后有没有修改密码
					local save_profile_dir = ClientMgr:getDataDir() .. "data/account"
					if save_profile_dir then
						local fileName = "micro_account"
						local content = uin .. "\n"
						local path = save_profile_dir .. "/" .. fileName .. ".txt"
						Log("path = " .. path .. ", content = " .. content)
						local mf = io.open(path,'a')
						if mf then
							Log("----OK----")
							mf:write(content)
							mf:close()
						end
					end
				else
					self:CloseBtn_OnClick()	--截完图在关闭密码框, 不然就截不到密码了.
					--getglobal("MessageBoxFrame"):Hide()
				end 
			end
			MessageBox(24, GetS(9163), callback)
			--getglobal("MessageBoxFrame"):SetClientString( "保存密码到本地" )
		else
			print(" reset  passwd ok 222")
			MessageBox(24, GetS(9164))
			getglobal("MessageBoxFrame"):SetClientString( "保存密码到本地" )
		end
	end
	--}}

	ShowPhtoneBindingAwardFrame()
end

--保存密码到本地文件
function ActivateAccountCtrl:SavePassword2File(uin, bindNickName, saveData)

	local uin = uin or GetMyUin()
	local nickName = bindNickName or AccountManager:getNickName()
	local saveData = saveData or self.model:GetSaveData()
	local digital_pw=GetS(3073)
	local str_q1=GetS(9027).."1"
	local str_q2=GetS(9027).."2"
	local str_a=GetS(9026)

	Log("SavePassword2File: Password = " .. saveData.Password)
	if ClientMgr:isPC() then
		Log("111")
		local prefix = ClientMgr:GetPCDesktopDir()

		if prefix then
			local fileName = "MiniPassword"
			local title = nickName .. GetS(9167)
			local path = prefix .. "/"  .. fileName .. ".txt"
			local content = title .. "\n" .. GetS(4484) .. ": " 
			.. uin .. "\n" .. digital_pw .. ": " 
			.. saveData.Password.."\n"
			..str_q1..": "..saveData.Question1.."\n"
			..str_a..": "..saveData.Answer1.."\n"
			..str_q2..": "..saveData.Question2.."\n"
			..str_a..": "..saveData.Answer2

			Log("path = " .. path .. ", content = " .. content)

			local ff = io.open(path, 'w+')
		    if ff then 
		    	Log("OK")
		        ff:write(content)
		        ff:close()

	        	--提示保存成功
				MessageBox(4, GetS(9165))
		    end
		end
		
	    self:CloseBtn_OnClick()
	else
		Log("222")
		SetSnapshottypeValue(100)
		SnapshotForShare:requestSaveSnapshot()
	end
end

-- 选中问题按钮
function ActivateAccountCtrl:QuestionTemplate_OnClick()
	local id = this:GetClientID()
	self.model:SetSelectQue(id) -- 选中的问题序号
	
	local curQuestion = self.model:GetCurQuestion() -- 文字密码序号
	self.model:SetQuePassWordQue(curQuestion, id) -- 存储文字密码选中的问题序号
	self.view:UpdateQuestionText(curQuestion, id)

	self.view:SetOkBtnStatus(false)  -- 确认按钮不可点击
end

-- 下拉列表按钮
function ActivateAccountCtrl:QuestionDropDownBtn_OnClick()
	local id = this:GetClientID()
	local fid = id == 1 and 2 or 1
	local selectQue = self.model:GetSelectQue()
	self.view:ShowOrHideQuestionPanel(id, fid, selectQue)
	self.model:SetCurQuestion(id)
end

-- 显示密码设置提示
function ActivateAccountCtrl:PasswordTips_OnShow()
	local parentName = this:GetParent()
	self.view:ShowPasswordTips(parentName)
end

-- 隐藏密码设置提示
function ActivateAccountCtrl:PasswordTips_OnHide()
	self.view:HidePasswordTips()
end

-- 密码输入框失去焦点时调用
function ActivateAccountCtrl:PasswordEdit_OnFocusLost()
	local id = this:GetClientID()  -- 1:密码输入框 2:重复密码输入框

	-- 先检测第一个密码输入框格式是否正确
	local pw = self.view:GetPasswordText()
	local result, rule = self:CheckPasswordStandard(pw)
	self.view:SetPasswordRuleText(1, rule) -- 显示提示信息
	if result == 0 then  -- 格式正确
		if id == 1 then
			self.view:SetOkBtnStatus(false)  -- 确认按钮不可点击
			self.view:ShowOrHideRePassworldEdit(true)
			self.model:SetPassWord("")			
		else
			-- 重复密码校验
			local pw2 = self.view:GetRePasswordText()
			if #pw2 < 8 then
				self.view:SetOkBtnStatus(false)  -- 确认按钮不可点击	
				self.view:SetPasswordRuleText(2, 32120) -- 显示提示信息：长度不足
				self.model:SetPassWord("")
			elseif pw2 ~= pw then
				self.view:SetOkBtnStatus(false)  -- 确认按钮不可点击	
				self.view:SetPasswordRuleText(2, 3102) -- 显示提示信息：密码不匹配
				self.model:SetPassWord("")
			elseif pw == pw2 then  -- 密码匹配
				self.model:SetPassWord(pw)
				self.view:SetPasswordRuleText(2)
				self:CheckIsShowOkBtn()  -- 检测确认按钮是否可点击
			end
		end
	else  -- 密码格式错误
		self.view:ShowOrHideRePassworldEdit(false)
		self.model:SetPassWord("")
		self.view:SetOkBtnStatus(false)  -- 确认按钮不可点击	
	end
end

-- 输入框
function ActivateAccountCtrl:PasswordEdit_OnEnterPressed()
	SetCurEditBox("ActivateAccountPassWordRepeatPWEdit")
end
function ActivateAccountCtrl:PasswordEdit_OnTabPressed()
	SetCurEditBox("ActivateAccountPassWordRepeatPWEdit")
end

-- 迷你账号密码格式校验
function ActivateAccountCtrl:CheckPasswordStandard(password)

    local havenum = false
    local haveyinwenb = false
    local haveyinwend = false
    local havefuhao = false
	local havecount = 0
	
    for i = 1, #password do
        local charcode = tonumber(string.byte(password, i, i))
        if charcode >= 48 and charcode <= 57 then
            havenum = true
        elseif (charcode >= 65 and charcode <= 90) then
            haveyinwenb = true
        elseif (charcode >= 97 and charcode <= 122) then 
        	haveyinwend = true
        elseif charcode~= 32 and charcode < 127 then
            havefuhao = true
        else
            havecount = -5
            break
        end
    end

    if havenum then
        havecount = havecount + 1
    end

    if haveyinwenb then
        havecount = havecount + 1
    end
    
    if haveyinwend then
    	havecount = havecount + 1
    end

    if havefuhao then
        havecount = havecount + 1
    end

	if #password <= 0 then
		return 1, 32116
	end

	--少于两种字符类型
	if (havecount < 3 and haveyinwenb and haveyinwend) or havecount < 2 then
		return 2, 32117
	end

	--小于8位
	if #password < 8 then
		return 3, 32117
	end

    --符合条件
	if password and #password >= 8 and #password <= 12 and havecount >= 2 then	  
	    if havecount == 2 then
			return 0, 32118
	    else
			return 0, 32119
	    end
	end
end

-- 问题文字密码输入框失去焦点时调用
function ActivateAccountCtrl:QuestionEdit_OnFocusLost()
	local id = this:GetClientID()  -- 1:文字密码1 2:文字密码2
	local pw = this:GetText()
	
	if #pw >= 8 then	
		self.model:SetQuePassWordPW(id, pw)
		self.view:SetQuestionRuleText(id)
		self:CheckIsShowOkBtn()  -- 检测确认按钮是否可显示
	else
		-- 长度不够
		self.view:SetQuestionRuleText(id, 32120)
		self.view:SetOkBtnStatus(false)  -- 确认按钮不可点击	
	end	
end

-- 问题文字输入框
function ActivateAccountCtrl:QuestionEdit_OnEnterPressed()
	local name = this:GetName()
	SetCurEditBox(name)
end
function ActivateAccountCtrl:QuestionEdit_OnTabPressed()
	local name = this:GetName()
	SetCurEditBox(name)
end