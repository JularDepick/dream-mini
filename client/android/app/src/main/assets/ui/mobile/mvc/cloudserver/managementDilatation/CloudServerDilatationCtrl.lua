--声明
local CloudServerDilatationCtrl = Class("CloudServerDilatationCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerDilatationCtrl:Create(param)
	return ClassList["CloudServerDilatationCtrl"].new(param)
end
--初始化
function CloudServerDilatationCtrl:Init(param)
	self.define.optionOffsetX = 30
	self.define.optionOffsetY = 40
	self.define.optionHeight = 154
	self.define.optionWidth = 124
	self.define.optionNum = 10

end

--启动
function CloudServerDilatationCtrl:Start()
	self:ShowDilatation()
end

--刷新
function CloudServerDilatationCtrl:Refresh()

end

--重置
function CloudServerDilatationCtrl:Reset()

end

--显示界面
function CloudServerDilatationCtrl:ShowDilatation()
	local selfCoinNum = self.model:GetSelfCoinNum()
	local optionListData = self.model:GetDilatationData()
	local selectIndex = self.model:GetCurSelectedIndex()

	self.view:ShowOptionList(selectIndex,optionListData)
	self.view:SetSelfCoinNum(selfCoinNum)

end

--容量选项点击
function CloudServerDilatationCtrl:OptionClicked()
	local id = this:GetClientID()
	local lastSelectIndex = self.model:GetCurSelectedIndex()
	local data = self.model:GetCurSelectedData()

	self.model:SetCurSelectedIndex(id)
	self.view:SetSelectOptionInfo(id,lastSelectIndex,data)
end

