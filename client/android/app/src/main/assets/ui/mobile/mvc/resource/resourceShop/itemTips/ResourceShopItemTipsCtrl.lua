--声明
local ResourceShopItemTipsCtrl = Class("ResourceShopItemTipsCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopItemTipsCtrl:Create(param)
	return ClassList["ResourceShopItemTipsCtrl"].new(param)
end

--初始化
function ResourceShopItemTipsCtrl:Init()

end

--启动
function ResourceShopItemTipsCtrl:Start()

end

--刷新
function ResourceShopItemTipsCtrl:Refresh()
	
end

--显示
function ResourceShopItemTipsCtrl:Show()

end

--重置
function ResourceShopItemTipsCtrl:Reset()
	
end

function ResourceShopItemTipsCtrl:setTipsInfo(data, parent)
	self.view:UpdateUI(data, parent)
end

function ResourceShopItemTipsCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end