--声明
local PcAdvertisementCtrl = Class("PcAdvertisementCtrl",ClassList["UIBaseCtrl"])

--创建
function PcAdvertisementCtrl:Create(param)
	return ClassList["PcAdvertisementCtrl"].new(param)
end

--初始化
function PcAdvertisementCtrl:Init(param)
	self.canUseCef3 = ClientMgr:IsCef3CanUse()
end

--启动
function PcAdvertisementCtrl:Start()
	if not GetInst("BrowserReferenceHandle"):HasInitCefBrowser() then
        GetInst("BrowserReferenceHandle"):InitCefBrowser()
    end
end

--刷新
function PcAdvertisementCtrl:Refresh()
	if not self.canUseCef3 then
        return
	end
	if not GetInst("BrowserReferenceHandle"):HasInitCefBrowser() then
		GetInst("BrowserReferenceHandle"):InitCefBrowser()
	else
		self.param.from = self.model:GetIncomingParam().from
		self.view.webFrame:SetForbidInnerLinkFlag(true)
		self.view:Refresh(self.param.from)
	end
end

--重置
function PcAdvertisementCtrl:Reset()
	if self.param.from == "activity" then
		AccountManager:ad_finish(10)
		StatisticsAD('finish', 10);
	elseif self.param.from == "trigger" then
		PcTriggerAdFinish(106)
	end
end 

--消息处理
function PcAdvertisementCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function PcAdvertisementCtrl:CloseBtnClicked()
	self.view.webFrame:SetForbidInnerLinkFlag(false)
	self.view.webFrame:Hide()
	GetInst("UIManager"):Close(self.define.uiName)
end

function PcAdvertisementCtrl:OnBrowserCreated()
    if not self.canUseCef3 then
        self.canUseCef3 = true
    end
    local from = self.param.from
    self.view:Refresh(from)
end

function PcAdvertisementCtrl:OnFullClickClose()
	local cFrame = this
	if cFrame ~= self.view.webFrame then
		self:CloseBtnClicked()
	end
end