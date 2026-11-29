--声明
local ResourceShopKindSelectCtrl = Class("ResourceShopKindSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopKindSelectCtrl:Create(param)
	return ClassList["ResourceShopKindSelectCtrl"].new(param)
end

--初始化
function ResourceShopKindSelectCtrl:Init()

	--种类
	self.define.kindType = {
		model = 1,   -- 模型
		plugin = 2,  -- 插件包
	}

	--种类配置
	self.define.kinds =
	{
		--模型
		{kind = self.define.kindType.model, pic = "icon_form_resource", nameId = 4709, width = 58, height = 67},
		--插件包
		{kind = self.define.kindType.plugin, pic = "icon_form_pluginpack", nameId = 4058, width = 80, height = 80},
	}

	--种类按钮的起始位置X
	self.define.startX = 200
	--种类之间的间距
	self.define.space = 160
	--当前选择的种类
	self.define.curKind = 1
end

--启动
function ResourceShopKindSelectCtrl:Start()

end

--刷新
function ResourceShopKindSelectCtrl:Refresh()
	
end

--显示
function ResourceShopKindSelectCtrl:Show()

end

--重置
function ResourceShopKindSelectCtrl:Reset()
	
end

function ResourceShopKindSelectCtrl:ClosedClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

function ResourceShopKindSelectCtrl:KindBtnClicked()
	local kind = this:GetClientID()
	self.define.curKind = kind
	self.view:UpdateBtns(kind)
end

function ResourceShopKindSelectCtrl:ConfirmClicked()
	if self.define.curKind == self.define.kindType.model then
		local mineCtrl = GetInst("UIManager"):GetCtrl("ResourceShopMine")
		if mineCtrl then
			mineCtrl:AddItem()
		end
	elseif self.define.curKind == self.define.kindType.plugin then
		GetInst("UIManager"):Open("ResourceShopPluginSelect")
	end

	GetInst("UIManager"):Close(self.define.uiName)
end