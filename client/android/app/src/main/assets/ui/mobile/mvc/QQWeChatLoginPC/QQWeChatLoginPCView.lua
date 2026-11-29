--声明
local QQWeChatLoginPCView = Class("QQWeChatLoginPCView",ClassList["UIBaseView"])

--创建
function QQWeChatLoginPCView:Create(param)
    return ClassList["QQWeChatLoginPCView"].new(param)
end

--初始化
function QQWeChatLoginPCView:Init(param)
    self.webFrame = self:GetChild("QQWebComponent")
    self.closeBtn = self:GetChild("CloseBtn")
    self.titleString = self:GetChild("TitleFrameTitle")
end

function QQWeChatLoginPCView:ShowQQLoginPage(url,op,opmethod)
    if opmethod == "bind" then
        if op == 1 then
            self.titleString:SetText(GetS(22038));
        else
            self.titleString:SetText(GetS(22044));
        end
    elseif opmethod == "login" then
        self.titleString:SetText(GetS(32165));
    end
    self.webFrame:SetUrl(url)
    self.webFrame:Show()
end

function QQWeChatLoginPCView:ShowWeChatLoginPage(url,op,opmethod)
    if opmethod == "bind" then
        if op == 1 then
            self.titleString:SetText(GetS(22039));
        else
            self.titleString:SetText(GetS(22045));
        end
    elseif opmethod == "login" then
        self.titleString:SetText(GetS(32166));
    end
    self.webFrame:SetUrl(url)
    self.webFrame:Show()
end

function QQWeChatLoginPCView:HideWebFrame()
    self.webFrame:Hide()
end