--声明
local TemplateCtrl = Class("TemplateCtrl",ClassList["UIBaseCtrl"])

--创建
function TemplateCtrl:Create(param)
	return ClassList["TemplateCtrl"].new(param)
end

--初始化
function TemplateCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	self.define.selectTypeEnum = 
	{
		none = 0,
		type1 = 1,
		type2 = 2,
	}
end

--启动
function TemplateCtrl:Start()
	print("第一次打开界面需要处理的工作")
	--注册消息通知
	self:RegisterEvent("GIE_LEAVE_WORLD")
	--将外部传入的参数按自己的格式要求存入model里
	self.model:SetTitles(self.model:GetIncomingParam())
	--调度页面逻辑
	self:SelectType(self.define.selectTypeEnum.type1)
end

--刷新
function TemplateCtrl:Refresh()
	print("每次打开界面需要处理的工作")
end

--重置
function TemplateCtrl:Reset()
	--将选择的页签重置
	self.model:SetSelectTimes(0)
end 

--消息处理
function TemplateCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--选择页签
function TemplateCtrl:SelectType(chooseType)
	--1.通过model类的自定义方法获得数据
	local curSelectType = self.model:GetSelectType() or self.define.selectTypeEnum.none
	if curSelectType ~= chooseType then 
		--2.通过model基类方法获得数据
		local exampleData = self.model:GetByKey("exampleData")
		--3.更改model的数据
		self.model:SetSelectType(chooseType)
		self.model:SetSelectTimes(self.model:GetSelectTimes() + 1)
		--4.切换到页签1，根据数据刷新UI页面
		self.view:UpdateSelectType(chooseType)
		self.view:UpdatePanel(chooseType,exampleData)
	end 
end

--点击切换页签
function TemplateCtrl:TypeBtnClicked()
	local index = this:GetClientID()
	self:SelectType(index)
end

--点击关闭按钮
function TemplateCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end