-- 声明
local LogoutCtrl = Class("LogoutCtrl", ClassList["UIBaseCtrl"])

-- 创建
function LogoutCtrl:Create(param)
    return ClassList["LogoutCtrl"].new(param)
end

-- 初始化
function LogoutCtrl:Init(param)
    -- 临时数据
    self.data = {};

    --类型
	self.define.templateType = 
	{
		logout = 1,         --普通注销页面
        cause = 2,          --无法注销页面
        verify = 3,         --2次确认验证
    }
    self.define.showDesc_1 = 
	{
		{str = GetS(35532),str1 = GetS(35527), isShow = false},
        {str = GetS(35528),str1 = GetS(35529), isShow = false},
        {str = GetS(35530),str1 = GetS(35531), isShow = false},
    }
    self.define.showDesc_2 = 
	{
		{str = GetS(35532),str1 = GetS(35533), isShow = false},
        {str = GetS(35534),str1 = GetS(35537), isShow = false},
        {str = GetS(35538),str1 = GetS(35539), isShow = false},
    }
    self.define.showTitle = 
	{
        {str = GetS(35503)},
        {str = GetS(35508)},
    }
    self.define.showWarning = 
	{
		{str = GetS(35502), fontSize = 20},
        {str = GetS(35507), fontSize = 28},
        {str = GetS(35502), fontSize = 20},
    }
end

-- 启动
function LogoutCtrl:Start()
   -- self.view:CreateTemplates()
end

-- 重置
function LogoutCtrl:Reset()
  
end

-- 刷新
function LogoutCtrl:Refresh()
    local paramIn = self.model:GetIncomingParam()
    if paramIn and paramIn.frameType then
        self.model:SetByKey("frameType", paramIn.frameType)
    end

    self:ShowPanel(self.model:GetByKey("frameType"))
end

--同意
function LogoutCtrl:GameBtn_OnClick()
    local frameType = self.model:GetByKey("frameType")

    if frameType == self.define.templateType.logout then
        if not self.view:IsAgreeSelect() then
            ShowGameTips(GetS(35525), 3)
            return
        end

        local function resp(ret)
            if not ret then return end
            local toType = self.define.templateType.cause
            local ret1, ret2 = self:CheckIfCanDelete()
            if ret.ret == 0 and ret1 == 0 and #ret2 == 0  then
                toType = self.define.templateType.verify
            end

            if toType == self.define.templateType.cause then
                self.model:SetByKey("checkRet", {ret1=ret1, ret2=ret2, ret3=ret.ret})
            end
            self.model:SetByKey("frameType", toType)
            self.model:SetByKey("isdeveloper", ret.isdeveloper)
            self:ShowPanel(toType)
        end
        ReqDeveloperBalance(resp)
    elseif frameType == self.define.templateType.cause then
        self:CloseBtn_OnClick()
    elseif frameType == self.define.templateType.verify then
        if AccountManager:isBindAccount() then
            if self.model:GetAccountType() == 0 then
                local pwd = self:GetVerifyInfo(0)
                if pwd == '' then
                    ShowGameTips(GetS(3105), 3)
                    return
                end
            else
                local question, answer = self:GetVerifyInfo(1)
                if question == '' then
                    ShowGameTips(GetS(9016), 3)
                    return
                end

                if answer == '' then
                    ShowGameTips(GetS(3271), 3)
                    return
                end
            end
        end

        if not self.view:CheckIfConfirmText() then
            ShowGameTips(GetS(35541), 3)
            return
        end

        if not self.view:IsAgreeSelect() then
            ShowGameTips(GetS(35525), 3)
            return
        end

        local stringId = 35544
        if self.model:GetByKey("isdeveloper") then
            stringId = 35515
        end

        MessageBox(5, GetS(stringId), function(btn)
            if btn == 'left' then
                self:ReqDeleteAccount()
            end
        end)
    end
end

-- 点击关闭按钮
function LogoutCtrl:CloseBtn_OnClick()
    GetInst("UIManager"):Close(self.define.uiName)
    ClearReturnEvent()
end

-- 点击关闭按钮
function LogoutCtrl:ReturnBtn_OnClick()
    GetInst("UIManager"):Close(self.define.uiName)
    PopEventHandle()
end

function LogoutCtrl:ProtocolBtnBtn_OnClick()
     --open_http_link(ns_version.outer_shop.url)
    getglobal("LogoutHelpFrame"):Show();
		--标题
	getglobal("LogoutHelpFrameTitleName"):SetText(GetS(35542));
		--内容
	getglobal("LogoutHelpFrameBoxContent"):SetText(GetS(35543), 61, 69, 70);
end

function LogoutCtrl:AgreementCheckBtn_OnClick()
    self.view:ShowAgree()
end

--检查是否符合注销的条件
function LogoutCtrl:CheckIfCanDelete()
    local account_svr = AccountManager.account and AccountManager.account.Account
    local level_db = AccountManager.account and AccountManager.account.leveldb
    if not account_svr or not level_db then return 1, 1 end
    local ret1 = 0
    local ret2 = {}
    -- 1) 账号处于安全状态：15天内无密码修改记录。（15天内注册的迷你号可不受该限制） ret1: 0表示新账号或者15天内没有修改密码， 1表示有修改
    local nowTime = AccountManager:getSvrTime() or os.time()
    local pwdChangeTime = account_svr.AccountBindTime or 0
    local createTime = account_svr.AccountCreateTime or 0
    local duration = 15*86400
    if nowTime - createTime > duration then
        if nowTime - pwdChangeTime < duration then
            ret1 = 1
        end
    end
    
    --2) 账号已解除绑定：手机、邮箱已解除绑定。 ret2: 无长度表示都没绑定， 1表示绑定了手机， 2表示绑定了邮件，3表示绑定了QQ， 4表示绑定了微信 
    if AccountManager:hasBindedPhone() == 1 then
        table.insert(ret2,1)
    end
    if AccountManager:hasBindedEmail() == 1 then
        table.insert(ret2,2)
    end
    if AccountManager.isbindopenid then
        local hasBindedQQ = AccountManager:isbindopenid("qq");
        local hasBindedWeChat = AccountManager:isbindopenid("wechat");
        if ClientMgr:isPC() then--PC在服务器数据没有更新时，使用本地缓存数据
            if PCBindedResult.platform == "qq" then
                hasBindedQQ = PCBindedResult.bindingOrUnBind
            elseif PCBindedResult.platform == "wechat" then
                hasBindedWeChat = PCBindedResult.bindingOrUnBind
            end
        end
        if hasBindedQQ then
            table.insert(ret2,3)
        end
        if hasBindedWeChat then
            table.insert(ret2,4)
        end
    end

    return ret1, ret2
end

--请求注销账号
function LogoutCtrl:ReqDeleteAccount()
    if AccountManager.write_off then
        local info, uin = nil, AccountManager:getUin()
        if AccountManager:isBindAccount() then
            info = {}
            if self.model:GetAccountType() == 0 then
                info.type = 1
                info.pwd = self:GetVerifyInfo(0)
            else
                info.type = 2
                info.question, info.answer = self:GetVerifyInfo(1)
            end
        end

        local code = AccountManager:write_off(info)
        if code == ErrorCode.OK then
            self:CloseBtn_OnClick()

            local isIos = (ClientMgr:isApple())
            local function func()
                MessageBox(isIos and 14 or 26, GetS(isIos and 35505 or 35518, uin), function(btn)
                    if btn == 'center' then
                        func()
                        ClientMgr:gameExit(false)
                    end
                end)
            end
            func()
        end
    end

    statisticsGameEvent(10021, '%d', 3)    --埋點: 右鍵同意
end

function LogoutCtrl:ShowPanel(frameType)
    if frameType == self.define.templateType.cause then
        self.view:UpdateTemplates(frameType, self.model:GetByKey("checkRet"))
    else
        self.view:UpdateTemplates(frameType)
    end
    self:UpdatePanelInfo()
end

function LogoutCtrl:ClosePanel(frameType)
    self.view:HideTemplateNode(frameType)
end

function LogoutCtrl:LogoutPWSwitchBtn_OnClick()
    local clientID = this:GetClientID()
    local type = 0
    if clientID == 112 then
        type = 0
    elseif clientID == 113 then
        type = 1
    end
    self.model:SetAccountType(type)
    self.view:AccountLoginFrameLayout(type)
end

function LogoutCtrl:StrQuestionTemplate1_OnClick( ... )
    local name = this:GetName()
    self.view:StrQuestionTemplate1_View(name)
end

function LogoutCtrl:AccountLoginFrameStrQDropDown_OnClick( ... )
	self.view:AccountLoginFrameStrQDropDown_View()
end

function LogoutCtrl:UpdatePanelInfo()
    local frameType = self.model:GetByKey("frameType")
    if frameType == 3 then
        self.model:SetAccountType(0)
        self.view:AccountLoginFrameLayout(0)
    end
end

function LogoutCtrl:GetVerifyInfo(verifyType)
    if verifyType == 0 then
        local passwordEdit = self.view:GetPasswordEdit()
        local password = passwordEdit:GetText()
        --如果是密码格式，要读取明文的内容
        if passwordEdit.IsCoderEditMethod and passwordEdit:IsCoderEditMethod() then
            password = passwordEdit:GetPassWord()
        end

        return password
    else
        local question = self.view:GetQ1Content():GetText()
        local answerEdit = self.view:GetStrAnswerEdit()
        local answer = answerEdit:GetText()
        if answerEdit.IsCoderEditMethod and answerEdit:IsCoderEditMethod() then
            answer = answerEdit:GetPassWord()
        end

        local questionID = questionID_switch(question)
        return tostring(questionID), answer
    end
end

function LogoutCtrl:AccountLoginFrameLoginContentPassWordCoderBtn_OnShow()
	TemplateEditBoxCoderBtn_OnShow(getglobal("LogoutNode3AccountPasswordEdit"), this)
end

function LogoutCtrl:AccountLoginFrameLoginContentPassWordCoderBtn_OnClick()
	TemplateEditBoxCoderBtn_OnClick(getglobal("LogoutNode3AccountPasswordEdit"), this)
end

function LogoutCtrl:AccountLoginFrameLoginContentStrAnswerCoderBtn_OnShow()
	TemplateEditBoxCoderBtn_OnShow(getglobal("LogoutNode3AccountStrAnswer"), this)
end
function LogoutCtrl:AccountLoginFrameLoginContentStrAnswerCoderBtn_OnClick()
	TemplateEditBoxCoderBtn_OnClick(getglobal("LogoutNode3AccountStrAnswer"), this)
end


