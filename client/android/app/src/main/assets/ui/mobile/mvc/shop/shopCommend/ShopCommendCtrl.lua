--声明
local ShopCommendCtrl = Class("ShopCommendCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopCommendCtrl:Create(param)
	return ClassList["ShopCommendCtrl"].new(param)
end

--初始化
function ShopCommendCtrl:Init(param)
	--界面常量定义
	--选中的角色视图参数
	self.define.selectActorView = 
	{
		cameraWidthFov = 30,
		cameraLookAt = {0,220,-1200,0,128,0},
		actorPosition = {0,25,-320},
		actorScale1 = 1.6,
		actorScale2 = 1.4,
		actorId = 3000,
		actorAnimType = 3,
		actorBodyType = 3,
		actorDefaultSkin =
		{
			{partId = 2,partType = 1},
			{partId = 3,partType = 4},
			{partId = 4,partType = 6},
		},
		actorRotateAngle = -25,
		actorAnimId = 100100,
		actorComparePos1 = 170,
		actorComparePos2 = 410,
		actorComparePos3 = 30,
		actorCompareAngle = 360,
	}
	--角色视图参数
	self.define.actorView = 
	{
		cameraWidthFov1 = 30,
		cameraLookAt1 = {0,220,-1200,0,128,0},
		actorPosition1 = {0,0,-320},
		actorScale1 = 1.9,
		cameraWidthFov2 = 30,
		cameraLookAt2 = {0,220,-1200,0,128,0},
		actorPosition2 = {0,-10,-320},
		actorScale2 = 1.7,
		actorScale3 = 1.6,
	}
	--皮肤类型
	self.define.skinType = 
	{
		none = 0,
		skin = 1,
		customSkin = 2,
		horse = 3,
	}
	--购买皮肤消耗资源类型索引
	self.define.costIndex = 2
	--消耗资源类型
	self.define.costType = 
	{
		none = 0,
		prop_exCoin = 1,
		coin = 2,
		prop = 3,
		bean = 4,
		prop_exBean = 5,
	}
	--标签
	self.define.skinTag = 
	{
		[1] = {pic = "label_shop_time",nameId = 3156},
		[2] = {pic = "label_shop_hot", nameId = 9003},
		[3] = {pic = "label_shop_sale",nameId = 950},
		[4] = {pic = "label_shop_hot", nameId = 20299},
	}
	--部件
	self.define.skinPartTypeNum = 9
	self.define.skinPartType = 
	{	
		none = 0,
		head = 1,
		face = 2,
		mask = 3,
		coat = 4,
		glove = 5,
		pants = 6,
		shoes = 7,
		back = 8,
		footprint = 9,
	}
	--皮肤组的皮肤个数
	self.define.aGroupSkinCount = 4
	--轮播图替换间隔
	self.define.rollingPicInterval = 5
	self.define.rollingPicTime = 2592000
	self.define.rollingPicSeq = 0
	--检查角色穿戴间隔
	self.define.checkTryOnInterval = 0.1
	self.define.checkTryOnTime = 2592000
end

--启动
function ShopCommendCtrl:Start()
	--开始轮播
	self:StartPicRolling()
	--开始检查角色穿戴
	self:StartCheckActorTryOn()
end

--刷新
function ShopCommendCtrl:Refresh()
	--初始化选中角色
	self.view:InitSelectActor()
	--选中第一个轮播图
	self:SelectPic(1)
	--选中第一个皮肤组
	self:SelectGroupSkins(1)
	--选中皮肤组中的第一个皮肤
	self:SelectSkin(1)
end

--重置
function ShopCommendCtrl:Reset()
	
end 

--清除缓存
function ShopCommendCtrl:ClearCache()
	self.model:SetCurGroupIndex(0)
	self.model:SetCurSeatIndex(0)
	self.model:SetCurPicIndex(0)
	self.view:ClearLoaded()
	local footPrint = UIActorBodyManager:getPointBody(2,false)
	footPrint:stopEffectParticle(true)
end

--显示
function ShopCommendCtrl:Show()
	self.view:AttachAllActor()
end

--隐藏
function ShopCommendCtrl:Hide()
	self.view:DetachAllActor()
end

--点击购买按钮
function ShopCommendCtrl:BuyBtnClicked()
	local allGroupSkins = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")
	local curGroupIndex = self.model:GetCurGroupIndex()
	local curSeatIndex = self.model:GetCurSeatIndex()
	local itemSkin = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[curGroupIndex].skins[curSeatIndex] 

	--购买皮肤
	local shopCtrl = self.model:GetIncomingParam().shopCtrl
	shopCtrl:BuySkin(itemSkin.type,itemSkin.id,shopCtrl.define.buySkinType.forever,{tabType=1, uploadType=1, groupIndex=curGroupIndex, seatIndex=curSeatIndex})
end

--点击详情按钮
function ShopCommendCtrl:DetailBtnClicked()
	local allGroupSkins = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")
	local curGroupIndex = self.model:GetCurGroupIndex()
	local curSeatIndex = self.model:GetCurSeatIndex()
	local itemSkin = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[curGroupIndex].skins[curSeatIndex]
	if itemSkin.action then
		global_jump_ui(itemSkin.action)
	else
		if itemSkin.type == self.define.skinType.skin then 
			print("跳转皮肤页")
			GetInst("UIManager"):Open("ShopSkinDisplay",{skinId = itemSkin.id, tabType=1})
		elseif itemSkin.type == self.define.skinType.customSkin then
			print("跳转定制皮肤页")
			ShopJumpTabView(3,0)
			GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):JumpHistoryPartType(itemSkin.id)
		end 
	end 
end

--旋转相关
function ShopCommendCtrl:RotateBtnMouseDown()
	self.rotateAngle = self.view:GetSelectActorView():getRotateAngle()
end

function ShopCommendCtrl:RotateBtnMouseMove()
	local actorView = self.view:GetSelectActorView()
	local actorViewDef = self.define.selectActorView
	local posX = actorView:getActorPosX()
	local posY = actorView:getActorPosY()
	if arg1 > posX - actorViewDef.actorComparePos1 and arg1 < posX + actorViewDef.actorComparePos1 
	and arg2 > posY - actorViewDef.actorComparePos2 and arg2 < posY + actorViewDef.actorComparePos3 then
		local angle = arg1 - arg3
		if angle > actorViewDef.actorCompareAngle then
			angle = angle - actorViewDef.actorCompareAngle
		end
		if angle < -actorViewDef.actorCompareAngle then
			angle = angle + actorViewDef.actorCompareAngle
		end
		angle = angle + self.rotateAngle
		actorView:setRotateAngle(angle)
	end
end

--开始轮播
function ShopCommendCtrl:StartPicRolling()
	local function changePic()
		if GetInst("UIManager"):GetCtrl("ShopCommend","uiCtrlOpenList") then
			self:TurnRightPic()
		end 
	end
	
	threadpool:delay(self.define.rollingPicInterval,function()
		self.define.rollingPicSeq = threadpool:timer(self.define.rollingPicTime,self.define.rollingPicInterval,changePic,nil)
	end)
end

--点击向左切换轮播图按钮
function ShopCommendCtrl:PicLeftBtnClicked()
	local allRollingSkins = GetInst("ShopConfig"):GetCfgByKey("rollingCommendSkins")
	local curPicIndex = self.model:GetCurPicIndex()
	local selectPicIndex = curPicIndex - 1
	if selectPicIndex < 1 then 
		selectPicIndex = #allRollingSkins
	end 
	self:SelectPic(selectPicIndex)
	self:ResetTime()
end

--点击向右切换轮播图按钮
function ShopCommendCtrl:PicRightBtnClicked()
	self:TurnRightPic();
	self:ResetTime()
end

--向右切换轮播图
function ShopCommendCtrl:TurnRightPic()
	local allRollingSkins = GetInst("ShopConfig"):GetCfgByKey("rollingCommendSkins")
	local curPicIndex = self.model:GetCurPicIndex()
	local selectPicIndex = curPicIndex + 1
	if selectPicIndex > #allRollingSkins then 
		selectPicIndex = 1
	end 
	self:SelectPic(selectPicIndex)
end

--重置计时
function ShopCommendCtrl:ResetTime()
	if self.define.rollingPicSeq > 0 then
		if threadpool.reset then
			threadpool:reset(self.define.rollingPicSeq);
		end
	end
end

--点击轮播图
function ShopCommendCtrl:PicClicked()
	local allRollingSkins = GetInst("ShopConfig"):GetCfgByKey("rollingCommendSkins")
	local curPicIndex = self.model:GetCurPicIndex()
	local rollingSkin = allRollingSkins[curPicIndex]
	if rollingSkin.action then
		global_jump_ui(rollingSkin.action)
	else
		if rollingSkin.type == self.define.skinType.skin then 
			print("跳转皮肤页")
			GetInst("UIManager"):Open("ShopSkinDisplay",{skinId = rollingSkin.id, tabType=1, groupIndex=curPicIndex})
		elseif rollingSkin.type == self.define.skinType.customSkin then
			print("跳转定制皮肤页")
			ShopJumpTabView(3,0)
			GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):JumpHistoryPartType(rollingSkin.id)
		end 
	end 
	statisticsInGameToStr(42011, -1, get_userset_lang(), curPicIndex) --add upload
end

--选中轮播图
function ShopCommendCtrl:SelectPic(picIndex)
	self.model:SetCurPicIndex(picIndex)
	self.view:SetPic(picIndex)
	statisticsInGameToStr(42010, -1, get_userset_lang(), picIndex) --add upload
end

--点击向左切换推荐皮肤组按钮
function ShopCommendCtrl:GroupLeftBtnClicked()
	local allGroupSkins = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")
	local curGroupIndex = self.model:GetCurGroupIndex()
	local selectGroupIndex = curGroupIndex - 1 
	if selectGroupIndex < 1 then 
		selectGroupIndex = #allGroupSkins 
	end 
	self:SelectGroupSkins(selectGroupIndex)
	self:SelectSkinByGroupChange()
end

--点击向右切换推荐皮肤组按钮
function ShopCommendCtrl:GroupRightBtnClicked()
	local allGroupSkins = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")
	local curGroupIndex = self.model:GetCurGroupIndex()
	local selectGroupIndex = curGroupIndex + 1 
	if selectGroupIndex > #allGroupSkins then 
		selectGroupIndex = 1 
	end 
	self:SelectGroupSkins(selectGroupIndex)
	self:SelectSkinByGroupChange()
end

--选中推荐皮肤组
function ShopCommendCtrl:SelectGroupSkins(groupIndex)
	local curGroupIndex = self.model:GetCurGroupIndex()
	if groupIndex ~= curGroupIndex then
		self.model:SetCurGroupIndex(groupIndex)
		self.view:SetCurGroupIndex(groupIndex)
		local groupSkins = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[groupIndex]
		self.view:ShowGroupSkins(groupSkins,groupIndex)
	end 
end

--点击某个皮肤的价格按钮
function ShopCommendCtrl:PriceBtnClicked()
	local seatIndex = this:GetParentFrame():GetClientID()
	self:SelectSkin(seatIndex)
	self:BuyBtnClicked()
end

--点击某个皮肤
function ShopCommendCtrl:IconBtnClicked()
	local seatIndex = this:GetParentFrame():GetClientID()
	self:SelectSkin(seatIndex)
end

--选中皮肤
function ShopCommendCtrl:SelectSkin(seatIndex,notCheck)
	local curSeatIndex = self.model:GetCurSeatIndex()
	if notCheck or (not notCheck and seatIndex ~= curSeatIndex) then
		self.model:SetCurSeatIndex(seatIndex)
		self.view:SetCurSeatIndex(seatIndex)
		local groupIndex = self.model:GetCurGroupIndex()
		local itemSkin = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[groupIndex].skins[seatIndex]
		self.view:ShowSelectSkin(seatIndex)
		self.view:ShowSelectActor(itemSkin,groupIndex,seatIndex)
		self.isCheckTryOn = true

		statisticsInGameToStr(42016, -1, get_userset_lang(), groupIndex, seatIndex) --add upload
	end  
end

--通过切换皮肤组选中皮肤
function ShopCommendCtrl:SelectSkinByGroupChange()
	local seatIndex = 1
	self:SelectSkin(seatIndex,true)
end

--购买皮肤刷新界面
function ShopCommendCtrl:RefreshForBuySkin()
	local curGroupIndex = self.model:GetCurGroupIndex()
	local curSeatIndex = self.model:GetCurSeatIndex()
	if curGroupIndex and curGroupIndex ~= 0 and curSeatIndex and curSeatIndex ~= 0 then
		for i = 1,self.define.aGroupSkinCount do 
			local itemSkin = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[curGroupIndex].skins[i]
			self.view:UpdateSelectSkin(itemSkin,curGroupIndex,i)
		end 
		local itemSkin = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[curGroupIndex].skins[curSeatIndex]
		self.view:UpdateSelectSkin(itemSkin,curGroupIndex,curSeatIndex,true)
	end 
	--重置一次橱窗显示的皮肤列表
	GetInst("ShopConfig"):InitScreenSkinTags()
end

--使用皮肤刷新界面
function ShopCommendCtrl:RefreshForUseSkin()
	local skinDisplayCtrl = GetInst("UIManager"):GetCtrl("ShopSkinDisplay","uiCtrlOpenList")
	if skinDisplayCtrl then
		GetInst("UIManager"):GetCtrl("ShopSkinDisplay"):RefreshForUseSkin()
	end 
end

function ShopCommendCtrl:StartCheckActorTryOn()
	local function check()
		self:CheckSelectActorTryOn()
	end
	
	threadpool:delay(self.define.checkTryOnInterval,function()
		threadpool:timer(self.define.checkTryOnTime,self.define.checkTryOnInterval,check,nil)
	end)
end

--检查选中角色的穿戴状况
function ShopCommendCtrl:CheckSelectActorTryOn()
	if self.isCheckTryOn then 
		local curGroupIndex = self.model:GetCurGroupIndex()
		local curSeatIndex = self.model:GetCurSeatIndex()
		local itemSkin = GetInst("ShopConfig"):GetCfgByKey("groupCommendSkins")[curGroupIndex].skins[curSeatIndex]
		if itemSkin.type == self.define.skinType.customSkin then 
			local isAllExist = true 
			for i = 1,#itemSkin.id do 
				local aId = itemSkin.id[i]
				if not GetInst("ShopService"):GetLocalPartIsExist(aId) then 
					isAllExist = false 
					break 
				end 
			end 
			if isAllExist then 
				self.isCheckTryOn = false 
				self.view:ShowSelectActorPart(itemSkin,curGroupIndex,curSeatIndex)
			end 
		else
			local footPrint = UIActorBodyManager:getPointBody(2,false)
			footPrint:stopEffectParticle(true)
		end 
	end 
end