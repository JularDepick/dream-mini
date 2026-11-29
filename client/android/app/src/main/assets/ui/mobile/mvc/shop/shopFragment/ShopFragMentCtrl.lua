--声明
local ShopFragMentCtrl = Class("ShopFragMentCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopFragMentCtrl:Create(param)
	return ClassList["ShopFragMentCtrl"].new(param)
end

--初始化
function ShopFragMentCtrl:Init(param)

end

--启动
function ShopFragMentCtrl:Start()
	local config = self.model:GetByKey("prizeDrawConfig")
	self.view:InitCapsuleToysBt(config)
end

--刷新
function ShopFragMentCtrl:Refresh()
	
	self.view:UpdateView()
end

--重置
function ShopFragMentCtrl:Reset()
	
end 

--碎片商店滑动列表
function ShopFragMentCtrl:UpdatePartCell(tableView,index)
	return self.view:UpdatePartCell(tableView,index)

end

function ShopFragMentCtrl:GetPartCellCount()
	return self.view:GetPartCellCount()
end

function ShopFragMentCtrl:GetPartCellSize(index)
	return self.view:GetPartCellSize(index)
end

--点击关闭按钮
function ShopFragMentCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--兑换按钮点击
function ShopFragMentCtrl:ExchangeBtnClicked()
	local cell = this:GetParentFrame()
	local partIndex = cell:GetClientID() + 1
	self.view:OpenExchangeConfirmationView(partIndex)
	self.model:SetCellIndex(partIndex)
end

--确认兑换界面确认按钮
function ShopFragMentCtrl:ExchangeFinishBtnClicked()
	local partIndex = self.model:GetCellIndex()
	GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):SetUpdateClipCountChange(true);
	self.view:ExchangeFinishBtnClicked(partIndex)
end

--兑换界面关闭按钮
function ShopFragMentCtrl:ExchangeCloseBtn()
	self.view:ExchangeCloseBtn()
end

--兑换成功界面确认按钮
function ShopFragMentCtrl:CloseMessageBtnClicked()
	self.view:CloseMessageBtnClicked()
end

function ShopFragMentCtrl:UpdateCell(count)
	self.view:UpdateCell(count);
end

function ShopFragMentCtrl:CapsuleToysBtClicked()
	local id = this:GetClientID()
	self.view:HideAllUI()
	GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):CapsuleToysBtClicked(id);
end
