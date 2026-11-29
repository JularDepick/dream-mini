--声明
local ShopFriendGiftView = Class("ShopFriendGiftView",ClassList["UIBaseView"])

--创建
function ShopFriendGiftView:Create(param)
	return ClassList["ShopFriendGiftView"].new(param)
end

--初始化
function ShopFriendGiftView:Init(param)
	self.actor = nil
	self.Bestowal = getglobal("ShopFriendGiftBestowal")
	self.BlessingTips = getglobal("ShopFriendGiftBlessingTips")
	self.actorView = self:GetChild("ExhibitionModelView", self.Bestowal)
	self.miniCoinNum = self:GetChild("ExhibitionMiniCoinNum", self.Bestowal)
	self.SearchEdit = getglobal("ShopFriendGiftBestowalFriendSearchEdit")
	self.BlessingSList = self:GetChild("SelectList", self.BlessingTips)
	self.list1 = self:GetChild("1Text", self.BlessingSList)
	self.list2 = self:GetChild("2Text", self.BlessingSList)
	self.list3 = self:GetChild("3Text", self.BlessingSList)

	self.itemNode = self:GetChild("ExhibitionItem", self.Bestowal)
	self.itemIcon = self:GetChild("ExhibitionItemIcon", self.Bestowal)
	self.selectNum = self:GetChild("ExhibitionItemSelectNum", self.Bestowal)
	self.bar = self:GetChild("ExhibitionItemBar", self.Bestowal)

	local btipe = self.define.UIConfig[self.define.FrameType.BLESSINGTIPS].Tips
	self.list1:SetText(btipe[1])
	self.list2:SetText(btipe[2])
	self.list3:SetText(btipe[3])

	local actorViewDef = self.define.ActorView
	self.actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
	self.actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
	actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
	self.actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
end

--刷新
function ShopFriendGiftView:Refresh(frameType)
	if self.define.FrameType.BESTOWAL == frameType then
		self:InitFriendListData()
		self.Bestowal:Show()
	elseif self.define.FrameType.BLESSINGTIPS == frameType then
		self:GetChild("NickName", self.BlessingTips):SetText(GetS(self.define.TipsStr.From, " #c3D4546" .. AccountManager:getNickName()))
		self.BlessingTips:Show()
	end
end

function ShopFriendGiftView:InitFriendListData()
	local list = getglobal("ShopFriendGiftBestowalFriendListBox")
	local listWidth = list:GetRealWidth2()
	local listHeight = list:GetRealHeight2()
	list:initData(listWidth, listHeight, 5, 1)
	print("ShopFriendGiftView:InitFriendListData")
end

--重置
function ShopFriendGiftView:Reset()
end 

function ShopFriendGiftView:Close(actor)
	if actor then
		actor:detachUIModelView(self.actorView, 0)
	end
end

function ShopFriendGiftView:SetActorbody(gtype, gdata, actor)
	if g_enum_comm.FriendGiftType.SKIN == gtype then
		actor:attachUIModelView(self.actorView, 2, false)

		if gdata.Effect ~= nil then 
			self.actorView:playEffect(gdata.Effect,0)
		end

		self.miniCoinNum:SetText(gdata.Price[2])
		self.itemNode:Hide()
	elseif g_enum_comm.FriendGiftType.CUSTOM_SKIN == gtype then
		actor:attachUIModelView(self.actorView, 0, false)
		local miniCoin = 0
		for k, v in pairs(gdata.PartModleList) do
			local modelDef = GetInst("ShopDataManager"):GetSkinPartDefById(v)
			miniCoin = miniCoin + modelDef.Num
		end
		self.miniCoinNum:SetText(miniCoin)
		self.itemNode:Hide()
	elseif g_enum_comm.FriendGiftType.ITEM_SHOP == gtype then
		if gdata then
			SetItemIcon(self.itemIcon, gdata.ID)
			self.miniCoinNum:SetText(gdata.COST)
			self.bar:SetValue(-100)
			self.itemNode:Show()
		end
	end
end

function ShopFriendGiftView:UpdateFriendList(uiobj, info)
	local flobj = uiobj
	local finfo = info
	local nameObj = self:GetChild("NickName", flobj)
	nameObj:SetText(finfo.name)

	local miniNumObj = self:GetChild("MiniNum", flobj)
	miniNumObj:SetText(GetS(self.define.TipsStr.MiniNum, finfo.uin))

	UpdateFriendHead(self:GetChild("HeadIcon", flobj):GetName(), self:GetChild("HeadNormal", flobj):GetName(),  finfo)
end

function ShopFriendGiftView:UpdateBlessingTipsList(index)
	for i=1, 3 do
		if i == index then
			self:GetChild(i .. "Label", self.BlessingSList):Show()
		else
			self:GetChild(i .. "Label", self.BlessingSList):Hide()
		end
	end
end

function ShopFriendGiftView:UpdateBarSelectNum(num,cost)
	self.selectNum:SetText(num)
	self.miniCoinNum:SetText(cost)
end