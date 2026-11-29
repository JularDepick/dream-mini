--声明
local QQWeChatLoginPCCtrl = Class("QQWeChatLoginPCCtrl",ClassList["UIBaseCtrl"])

--创建
function QQWeChatLoginPCCtrl:Create(param)
    return ClassList["QQWeChatLoginPCCtrl"].new(param)
end

--初始化
function QQWeChatLoginPCCtrl:Init(param)
    self.canUseCef3 = ClientMgr:IsCef3CanUse()
end

function QQWeChatLoginPCCtrl:Reset()
    self.view:HideWebFrame()
end

function QQWeChatLoginPCCtrl:Start()
    if not GetInst("BrowserReferenceHandle"):HasInitCefBrowser() then
        GetInst("BrowserReferenceHandle"):InitCefBrowser()
    end
end

function QQWeChatLoginPCCtrl:Refresh()
    if not self.canUseCef3 then
        return
    end
    local isQQLoginType,opType,opMethod = self.model:IsQQPageUI()
    if not GetInst("BrowserReferenceHandle"):HasInitCefBrowser() then
        GetInst("BrowserReferenceHandle"):InitCefBrowser()
    else
        if isQQLoginType == 1 then
            self.view:ShowQQLoginPage(self.model.define.QQLoginUrl,opType,opMethod)
        else
            self.view:ShowWeChatLoginPage(self.model.define.WeChatLoginUrl,opType,opMethod)
        end
    end
end

function QQWeChatLoginPCCtrl:OnBrowserCreated()
    if not self.canUseCef3 then
        self.canUseCef3 = true
    end
    local isQQLoginType,opType,opMethod = self.model:IsQQPageUI()
    if isQQLoginType == 1 then
        self.view:ShowQQLoginPage(self.model.define.QQLoginUrl,opType,opMethod)
    else
        self.view:ShowWeChatLoginPage(self.model.define.WeChatLoginUrl,opType,opMethod)
    end
end

function QQWeChatLoginPCCtrl:Close_OnClick()
    self.view.webFrame:Hide()
    GetInst("UIManager"):Close(self.define.uiName)
end