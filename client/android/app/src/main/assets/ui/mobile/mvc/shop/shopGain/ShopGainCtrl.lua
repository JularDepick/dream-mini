--声明
local ShopGainCtrl = Class("ShopGainCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopGainCtrl:Create(param)
	return ClassList["ShopGainCtrl"].new(param)
end

--初始化
function ShopGainCtrl:Init(param)
	--界面常量定义
	self.define.gainType = 
	{
		none = 0,
		--角色
		actor = 1,
		--坐骑
		mount = 2,
		--皮肤
		skin = 3,
		--定制皮肤
		customSkin = 4,
		--二维码相关的皮肤
		qrCodeSkin = 5,
		--广告相关定制皮肤
		adCustomSkin = 6,
	}
	self.define.gainTypeDef = 
	{
		{
			titleId = {908, 909},
			animId = 100108,
			effect = {stopId = 1038,path = "particles/shop_unlock.ent",posX = 0,posY = 80,posZ = 150,effectSizeW = 600,effectSizeH = 360},
			actorScale = 0.95,
			actorViewScale = 0.2,
			sound = "sounds/ui/info/shop_unlock.ogg",
		},
		{
			titleId = {632, 633},
			animId = 100108,
			effect = {stopId = 1038,path = "particles/shop_unlock.ent",posX = 0,posY = 80,posZ = 150,effectSizeW = 600,effectSizeH = 360},
			actorScale = 0.5,
			actorViewScale = 0.2,
			sound = "sounds/ui/info/shop_unlock.ogg",
		},
		{
			titleId = {907,635},
			animId = 100108,
			effect = {stopId = 1038,path = "particles/shop_unlock.ent",posX = 0,posY = 80,posZ = 150,effectSizeW = 600,effectSizeH = 360},
			actorScale = 0.95,
			actorViewScale = 0.2,
			sound = "sounds/ui/info/shop_unlock.ogg",

		},
		{
			titleId = 9256,
			animId = 100108,
			effect = {stopId = 1038,path = "particles/shop_unlock.ent",posX = 0,posY = 80,posZ = 150,effectSizeW = 600,effectSizeH = 360},
			actorScale = 0.95,
			actorViewScale = 0.2,
			sound = "sounds/ui/info/shop_unlock.ogg",
			texPath = "ui/roleicons/avatar_icon1000_%s.png",
		},
	}
	self.define.updateTime = 0.05
	self.define.gainTypeDef[self.define.gainType.qrCodeSkin] = self.define.gainTypeDef[self.define.gainType.skin];
	self.define.gainTypeDef[self.define.gainType.adCustomSkin] = {
		titleId = {9256,635},
		animId = 100108,
		effect = {stopId = 1038,path = "particles/shop_unlock.ent",posX = 0,posY = 80,posZ = 150,effectSizeW = 600,effectSizeH = 360},
		actorScale = 0.95,
		actorViewScale = 0.2,
		sound = "sounds/ui/info/shop_unlock.ogg",
		texPath = "ui/roleicons/avatar_icon1000_%s.png",
	};
end

--启动
function ShopGainCtrl:Start()
	self.view.root:setUpdateTime(self.define.updateTime)
end

--刷新
function ShopGainCtrl:Refresh()
	local param = self.model:GetIncomingParam()
	local gainType = param.gainType
	if gainType == self.define.gainType.actor then 
		self.view:ShowPanel1(param)
	elseif gainType == self.define.gainType.mount then
		self.view:ShowPanel1(param)
	elseif gainType == self.define.gainType.skin then
		self.view:ShowPanel1(param)
	elseif gainType == self.define.gainType.customSkin then
		self.partShowIndex = 1
		self.view:ShowPanel2(param,self.partShowIndex)
	elseif gainType == self.define.gainType.qrCodeSkin then
		self.view:ShowPanel1(param)
	elseif gainType == self.define.gainType.adCustomSkin then
		self.view:ShowPanel3(param)
	end  
end

--重置
function ShopGainCtrl:Reset()
	local param = self.model:GetIncomingParam()
	self.view:ReleaseActor(param)
end 

--更新
function ShopGainCtrl:Update()
	local param = self.model:GetIncomingParam()

	local gainType = param.gainType
	self.view:UpdateActorView(gainType)
end

--点击确认按钮
function ShopGainCtrl:ConfirmBtnClicked()
	local param = self.model:GetIncomingParam()

	local gainType = param.gainType
	if gainType == self.define.gainType.customSkin then 
		self.partShowIndex = self.partShowIndex + 1 
		if self.partShowIndex > #param.id then
			GetInst("UIManager"):Close(self.define.uiName)
		else
			--显示下一个部件
			self.view:ShowPanel2(param,self.partShowIndex)
		end 
	elseif gainType == self.define.gainType.qrCodeSkin then
		local RewardDisplay = param.RewardDisplay;
		GetInst("UIManager"):Close(self.define.uiName)
		RewardDisplay:onConfirm();
		param.RewardDisplay = nil;
	else
		GetInst("UIManager"):Close(self.define.uiName)
	end  
end

--点击分享按钮
function ShopGainCtrl:ShareBtnClicked()
	if not self.view.shareTab or not self.view.shareTab.model then return end

	GetInst("UIManager"):Close(self.define.uiName)
	local ShopCtrl = GetInst("UIManager"):GetCtrl("Shop");
	if not ShopCtrl then
		GetInst("UIManager"):Open("Shop",{entryType = 0, tabType = 8,});
		ShopCtrl = GetInst("UIManager"):GetCtrl("Shop");
	end
	ShopCtrl:PopShareView(self.view.shareTab)
end

function ShopGainCtrl:IsShopGainOpen()
	return self.view.panel1:IsShown()
end