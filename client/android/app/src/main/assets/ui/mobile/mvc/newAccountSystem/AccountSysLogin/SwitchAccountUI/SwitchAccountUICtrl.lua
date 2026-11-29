--声明
local SwitchAccountUICtrl = Class("SwitchAccountUICtrl",ClassList["UIBaseCtrl"])

--创建
function SwitchAccountUICtrl:Create(param)
	return ClassList["SwitchAccountUICtrl"].new(param)
end

--初始化
function SwitchAccountUICtrl:Init(param)
	self.define.curDeleteItemIndex = 1
end

--启动
function SwitchAccountUICtrl:Start()
	--print("第一次打开界面需要处理的工作")
	self.view:StartInitList()
end

--刷新
function SwitchAccountUICtrl:Refresh()
	local historyUins,_lastLoginData = self.model:GetAccountHistory()
	if historyUins and next(historyUins) then
		self.view.define.from_delete = 0
		self.view:startRefresh()
		self.view:RefreshCurSelectedItem(historyUins[1])
		self.model:SetCurSelectedAccountRecord(historyUins[1])
		if IsUIFrameShown("LoginScreenFrame") then
			PushReturnEvent(ReturnEventName.AccountManage,{showType="LoginAccountManage"})
		else
			PushReturnEvent(ReturnEventName.AccountManage,{showType="MinilobbyAccountManage"})
		end
	else
		self.model:SetCurSelectedAccountRecord(nil)
		self.view.curSelectedHistoryUinEditView:Hide()
		self.view.historyUinListView:Hide()
		self.view.DeleteHistoryBtn:Hide()
	end
end

--重置
function SwitchAccountUICtrl:Reset()
	if ClientMgr:getApiId() == 303 or ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then
		NewLoginSystem_DestructFacebookAccountInfo()
	end
end 

--消息处理
function SwitchAccountUICtrl:HandleEvent()

end

--点击登录按钮
function SwitchAccountUICtrl:LoginBtn_OnClick()
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "LogIn", "click")
	local historyUins,currentRecord = self.model:GetAccountHistory()
	local curNeedLoginData = self.model:GetCurSelectedAccountRecord()
	if not curNeedLoginData then
		return
	end

	if currentRecord and next(currentRecord) and (currentRecord.Uin == curNeedLoginData.data.Uin) then
		if curNeedLoginData.data.loginType == "Passwd" then
			NewLoginSystem_RequestLoginAccount(curNeedLoginData.data.Uin, curNeedLoginData.data.Passwd, "")
		elseif curNeedLoginData.data.loginType == "question" then
			NewLoginSystem_RequestLoginAccount1(curNeedLoginData.data.Uin,curNeedLoginData.data.question[1],curNeedLoginData.data.question[2],"",true)
		elseif curNeedLoginData.data.loginType == "wechat" then
			GetInst("QQWeChatLoginManager"):QQWeChatLogin()
		elseif curNeedLoginData.data.loginType == "qq" then
			GetInst("QQWeChatLoginManager"):QQWeChatLogin()
		elseif curNeedLoginData.data.loginType == "kuaishou" then
			GetInst("QQWeChatLoginManager"):KuaiShouLogin(nil, nil, nil, AccountManager:getUin())
		elseif curNeedLoginData.data.loginType == "facebook" then
			NewLoginSystem_OverseaFaceBookLogin()
		end
	else
		if curNeedLoginData.data.loginType == "Passwd" then
			NewLoginSystem_RequestLoginAccount(curNeedLoginData.data.Uin, curNeedLoginData.data.Passwd, "")
		elseif curNeedLoginData.data.loginType == "question" then
			NewLoginSystem_RequestLoginAccount1(curNeedLoginData.data.Uin,curNeedLoginData.data.question[1],curNeedLoginData.data.question[2],"",true)
		elseif curNeedLoginData.data.loginType == "wechat" then
			AccountLoginFrameWeChatLogin_OnClick()
		elseif curNeedLoginData.data.loginType == "qq" then
			AccountLoginFrameQQLogin_OnClick()
		elseif curNeedLoginData.data.loginType == "kuaishou" then
			AccountLoginFrameKuaishouLogin_OnClick()
		elseif curNeedLoginData.data.loginType == "facebook" then
			NewLoginSystem_OverseaFaceBookLogin()
		end
	end
	GetInst("UIManager"):Close(self.define.uiName)
	GetInst("UIManager"):Close(ReturnEventName.AccountManage)
	LoginScreenFrameShowLoginBtn()
end

function SwitchAccountUICtrl:HistoryItemSelect_OnClick()
	print("===HistoryItemSelect_OnClick===")
	local cell = this
	local Index = cell:GetClientID() + 1
	local historyUins = self.model:GetAccountHistory()
	if historyUins and next(historyUins) then
		self.model:SetCurSelectedAccountRecord(historyUins[Index])
		self.view:RefreshCurSelectedItem(historyUins[Index])
		self.view:RefreshHistoryListShowOrHide()
		self.view:ResetDropDownIconDir()
	end
end

function SwitchAccountUICtrl:HistoryAccoutDropDown_OnClick()
	print("===HistoryAccoutDropDown_OnClick===")
	local historyUins = self.model:GetAccountHistory()
	self.view:RefreshHistoryUinsList(historyUins)
	self.view:changeDropDownIconDir()
end

function SwitchAccountUICtrl:DeleteBtn_OnClick()
	print("======SwitchAccountUICtrl:DeleteBtn_OnClick=======")
	if self.view.define.from_delete == 0 then
		self.view:InitHistoryUinsList(1)
	else
		self.view:InitHistoryUinsList(0)
	end
	self.view:ChangeDeleteBtnName()
end

function SwitchAccountUICtrl:DeleteItemSelect_OnClick()
	local cell = this:GetParentFrame()
	local Index = cell:GetClientID()+1
	self.define.curDeleteItemIndex = Index
	local historyUins,currentRecord = self.model:GetAccountHistory()
	local history_num = #historyUins
	if self.define.curDeleteItemIndex > history_num then
		print("======occurs error in EnsuredDeletedItemCallBack======")
		return
	end
	local selectUin = historyUins[self.define.curDeleteItemIndex].data.Uin
	if AccountManager and AccountManager.get_local_account then
		local account = AccountManager:get_local_account(selectUin)
		if account and account.mysql and account.mysql.Account and account.mysql.Account.AccountBindTime == 0 then
			ShowGameTipsWithoutFilter(GetS(35574))
			return
		end
	end
	if currentRecord and selectUin == currentRecord.Uin then
		if AccountManager:isLogin() then
			MessageBox(1, GetS(35567))
		else
			MessageBox(1, GetS(35563))
		end
	else
		MessageBox(1, GetS(35563))
	end
	getglobal("MessageBoxFrame"):SetClientString("确定要删除此账号的登录记录");
end

function SwitchAccountUICtrl:EnsuredDeletedItemCallBack()
	-- body
	local historyUins,currentRecord = self.model:GetAccountHistory()
	local history_num = #historyUins
	if self.define.curDeleteItemIndex > history_num then
		print("======occurs error in EnsuredDeletedItemCallBack======")
		return
	end
	local selectUin = historyUins[self.define.curDeleteItemIndex].data.Uin
	local lastSelectedUin = self.model:GetCurSelectedAccountRecord().data.Uin
	if lastSelectedUin == selectUin then
		self.model:SetCurSelectedAccountRecord(nil)
		self.view:RefreshCurSelectedItem(self.model:GetCurSelectedAccountRecord())
	end
	local ret = self.model:RemoveAccountHistoryByUin(selectUin)
	if not ret then
		historyUins = self.model:GetAccountHistory()
		if historyUins and next(historyUins) then
			self.view:RefreshCurSelectedItem(historyUins[1])
			self.model:SetCurSelectedAccountRecord(historyUins[1])
			self.view:RefreshHistoryUinsList(historyUins,1)
			--self.view:changeDropDownIconDir()
		else
			--返回进入游戏页面
			GetInst("UIManager"):Close(self.define.uiName)
			GetInst("UIManager"):Close(ReturnEventName.AccountManage)
			LoginScreenFrameShowLoginBtn()
		end
		return;
	end
	ShowGameTipsWithoutFilter(GetS(3992))
	if currentRecord and selectUin == currentRecord.Uin then
		if AccountManager:isLogin() then
			GetInst("UIManager"):Close(self.define.uiName)
			GetInst("UIManager"):Close(ReturnEventName.AccountManage)
			-- if IsUIFrameShown("MiniLobbyFrame") then 
			-- 	getglobal("MiniLobbyFrame"):Hide();
			-- end
			HideMiniLobby(); --mark by hfb for new minilobby
			if not getglobal("LoginScreenFrame"):IsShown() then
				getglobal("LoginScreenFrame"):Show();
			end
			-- if AccountManager and AccountManager.logout then
			-- 	AccountManager:logout()
			-- end
			-- LoginScreenFrameShowLoginBtn()
			-- isLoadFinish = true
			ClientMgr:gameExit(false)
		else
			GetInst("UIManager"):Close(self.define.uiName)
			GetInst("UIManager"):Close(ReturnEventName.AccountManage)
			LoginScreenFrameShowLoginBtn()
		end
	else
		historyUins = self.model:GetAccountHistory()
		if historyUins and next(historyUins) then
			self.view:RefreshCurSelectedItem(historyUins[1])
			self.model:SetCurSelectedAccountRecord(historyUins[1])
			self.view:RefreshHistoryUinsList(historyUins,1)
			--self.view:changeDropDownIconDir()
		else
			--返回进入游戏页面
			GetInst("UIManager"):Close(self.define.uiName)
			GetInst("UIManager"):Close(ReturnEventName.AccountManage)
			LoginScreenFrameShowLoginBtn()
		end
	end
end

function SwitchAccountUICtrl:UpdateHistoryUinCell(tableView,index)
	local historyUins = self.model:GetAccountHistory()
	return self.view:UpdateHistoryUinCell(historyUins,index)
end

function SwitchAccountUICtrl:GetHistoryUinCellCount()
	local historyUins = self.model:GetAccountHistory()
	if historyUins and next(historyUins) then
		return #historyUins
	else
		return 0
	end
end

function SwitchAccountUICtrl:GatHistoryUinCellSize(index)
	--local colidx = math.mod(index, 3)
	return 0, -3, 266, 69
end

--点击关闭按钮
function SwitchAccountUICtrl:CloseBtnClicked()
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "Close", "click")
	ClearReturnEvent()
	GetInst("UIManager"):Close(self.define.uiName)
end

function SwitchAccountUICtrl:ReturnBtn_OnClick()
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "Return", "click")
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end

function SwitchAccountUICtrl:EnterRouteSelect_OnClick()
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "MoreLogInType", "click")
	GetInst("UIManager"):Open("LoginUI",{from = "switch_account"})
	GetInst("UIManager"):Close(self.define.uiName)
end
