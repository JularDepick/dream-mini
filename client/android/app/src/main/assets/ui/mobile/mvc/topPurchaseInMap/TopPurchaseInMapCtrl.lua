
--声明
local TopPurchaseInMapCtrl = Class("TopPurchaseInMapCtrl",ClassList["UIBaseCtrl"])

--创建
function TopPurchaseInMapCtrl:Create(param)
	return ClassList["TopPurchaseInMapCtrl"].new(param)
end

--初始化
function TopPurchaseInMapCtrl:Init(param)
	self.define.timeOut = 15
	self.define.itemIndex = 0
	self.define.intervalTime = 2

	if not isGetDeveloperPropList() then
		--拉取开发者商店数据
		LoadDeveloperPropList()
	end
end

--启动
function TopPurchaseInMapCtrl:Start()
	self.view.root:setUpdateTime(1.0)
end

--刷新
function TopPurchaseInMapCtrl:Refresh()
	self.define.timeOut = 15
	local param = self.model:GetIncomingParam()

	if not isGetDeveloperPropList() then
		--拉取开发者商店数据
		LoadDeveloperPropList()
	end

	local propData = nil
	if param.itemId and param.itemId > 0 then
		self.define.itemIndex, propData = GetDeveloperStorePropByItemID(param.itemId)
	end

	--推荐语
	local recommend = param.recommend
	self.view:RefreshUI(propData, recommend)
end

--重置
function TopPurchaseInMapCtrl:Reset()

end 

--消息处理
function TopPurchaseInMapCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--消息处理
function TopPurchaseInMapCtrl:ClickIntervalTips()
	if self.m_lastClickTime == nil then self.m_lastClickTime = 0 end
	local nowTime = AccountManager:getSvrTime()
	local time = nowTime - self.m_lastClickTime
	if time < self.define.intervalTime then
		local leftTime = self.define.intervalTime - time
		ShowGameTips(GetS(16350, leftTime))
		return true
	end

	self.m_lastClickTime = nowTime

	return false
end

--点击关闭按钮
function TopPurchaseInMapCtrl:CloseBtnClicked()
	-- GetInst("UIManager"):Close(self.define.uiName)
	GetInst("UIManager"):FadeOut(self.define.uiName, 0.3)
end

--点击广告按钮
function TopPurchaseInMapCtrl:ADBtnClicked()
	--点击间隔
	if self:ClickIntervalTips() then
		return
	end

	local mapId = 0
	local authorUin = 0
	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc()
		mapId = wdesc.fromowid
		authorUin = getFromOwid(wdesc.fromowid)
		if wdesc.fromowid == 0 then
			mapId = wdesc.worldid
			authorUin = AccountManager:getUin()
		end
	end
	if mapId == 0 or authorUin == 0 then return end

	local param = self.model:GetIncomingParam()
	if param.itemId and param.itemId > 0 then
		setCurItemSimpleInfos(authorUin,mapId,param.itemId)
	end

	local param = {propId=self.define.itemIndex, isExtract=true}
	DeveloperStoreItemADBtn_OnClick(param)
	self:CloseBtnClicked()
end

--点击迷你点按钮
function TopPurchaseInMapCtrl:MiniPointBtnClicked()
	--点击间隔
	if self:ClickIntervalTips() then
		return
	end

	local param = {propId=self.define.itemIndex, tid=3, isExtract=true}
	DeveloperStoreBuyItemFrameBuyBtn_OnClick(false, param)
	self:CloseBtnClicked()
end

--点击购买按钮
function TopPurchaseInMapCtrl:BuyBtnClicked()
	--点击间隔
	if self:ClickIntervalTips() then
		return
	end

	local param = {propId=self.define.itemIndex, tid=2, isExtract=true}
	DeveloperStoreBuyItemFrameBuyBtn_OnClick(false, param)
	self:CloseBtnClicked()
end

--更新事件
function TopPurchaseInMapCtrl:OnUpdate()
	self.define.timeOut = self.define.timeOut - 1

	if self.define.timeOut <= 0 then
		self:CloseBtnClicked()
	else
		self.view:SetTimeTxt(self.define.timeOut)
	end
end