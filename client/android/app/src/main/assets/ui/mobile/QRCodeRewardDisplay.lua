--[==[
	基于小型DataBinding，结合装饰者模式，
	封装的一套连续展示各种各样的奖励的界面展示逻辑
	可扩展：
	获取足够的皮肤碎片，自动解锁永久皮肤，并展示
	获取足够的坐骑碎片，自动解锁坐骑，并展示
	获取足够的坐骑碎片，自动升级坐骑，并展示
	获取足够的角色碎片，自动解锁角色，并展示
	获取足够的道具碎片，解锁地图内道具
	avatar部件使用皮肤展示框
	2D界面下可在领取提示小框点击使用的道具
	可在领取提示小框点击回收的道具
	新解锁类皮肤
	Created on 2020-04-02 at 11:33:45
]==]
local RewardDisplayFactory = {
	ChameleonUnlockDisplay = nil,
	MiniCoinDisplay = nil,
}
_G.RewardDisplayFactory = RewardDisplayFactory;

local AbsRewardDisplay = {

}
AbsRewardDisplay.__index = AbsRewardDisplay;
function AbsRewardDisplay:construct()

end

function AbsRewardDisplay:show()

end

function AbsRewardDisplay:superConfirm()
	local RewardDisplay = RewardDisplayFactory:unwrap(self)
	if RewardDisplay then
		RewardDisplay:show();
	end
end

function AbsRewardDisplay:onConfirm()
	self:superConfirm();
end

function AbsRewardDisplay:onUpdate()

end

function AbsRewardDisplay:empty()
	return true
end

function AbsRewardDisplay:filterPrintMembers()
	return {
		["m_clsRewardDisplayHolder"] = true,
	}
end

--------------------------------------------------------AbsChameleonUnlockDisplay start----------------------------------------------------------
local AbsChameleonUnlockDisplay = {
	--[[
		从augmentedreality.lua保存
		变色龙flag
		Created on 2019-12-13 at 15:17:06
	]]
	-- ShowQRActiveNewSkin = 0,
}

ClassesCache:insertSuperClass(AbsChameleonUnlockDisplay, AbsRewardDisplay)
function AbsChameleonUnlockDisplay:onRecycle()
	self.m_iSkinId = 0
end

function AbsChameleonUnlockDisplay:construct(iSkinId, bShowUnlockTips)
	self:setSkinId(iSkinId)
	if bShowUnlockTips ~= nil then
		self:setShowUnlockTips(bShowUnlockTips)
	end
end

function AbsChameleonUnlockDisplay:setSkinId(iSkinId)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("setSkinId(): iSkinId = ", iSkinId);
	self.m_iSkinId = iSkinId or 0;
	self.m_bShowUnlockTips = iSkinId == 34
    return self;
end

function AbsChameleonUnlockDisplay:setShowUnlockTips(bShowUnlockTips)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("setSkinId(): iSkinId = ", iSkinId);
	self.m_bShowUnlockTips = bShowUnlockTips;
    return self;
end

function AbsChameleonUnlockDisplay:setSkinItemId(iSkinItemId)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("setSkinItemId(): iSkinItemId = ", iSkinItemId);
	local iSkinId = ItemUseSkinDefTools:getSkinIDByItemID(iSkinItemId)
	-- print("setSkinItemId(): iSkinId = ", iSkinId);
	self:setSkinId(iSkinId)
    return self;
end

function AbsChameleonUnlockDisplay:show()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	RewardDisplayFactory:setChameleonUnlockDisplay(self);
	getglobal("ARUnlockResultFrame"):Show()
	-- print("AbsChameleonUnlockDisplay:show(): ");
	if self.m_bShowUnlockTips then
		self:showTips(20305)
	else
		self:showSkin(self.m_iSkinId)
	end
	-- print("AbsChameleonUnlockDisplay:show(): showSkin");
end

function AbsChameleonUnlockDisplay:onFail(errorCode)
	RewardDisplayFactory:setChameleonUnlockDisplay(self);
	local t_ErrorCodeToString = _G.t_ErrorCodeToString
	local tipsId
	if errorCode == ErrorCode.FAILED then
		tipsId = 4908
	else
		tipsId = t_ErrorCodeToString[errorCode]
	end
	-- print("onResponseARCDKey(): tipsId = " + tipsId);
	if tipsId == nil then 
		tipsId = 4908
	end
	-- print("onResponseARCDKey(): tipsId = " + tipsId);
	self:showTips(tipsId)
	getglobal("ARUnlockResultFrame"):Show()
end

--[[
	从augmentedreality.lua保存的旧激活码兑换全局函数，进行内联归类
	Created on 2019-12-13 at 15:20:11
]]
function AbsChameleonUnlockDisplay:showSkin(iSkinId)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("showSkin(): iSkinId = ", iSkinId);
	local skinDef = DefMgr:getRoleSkinDef(iSkinId);
	-- print("showSkin(): skinDef = ", skinDef);
	if skinDef == nil then 
		return 
	end
	
	getglobal("ARUnlockResultFrameSuccessTitle"):Show()
	getglobal("ARUnlockResultFrameSuccessTitleBkg"):Show()
	getglobal("ARUnlockResultFrameSuccessTitle"):SetText(GetS(907, skinDef.Name));
	getglobal("ARUnlockResultFrameSuccessName"):SetText(skinDef.Name);

	local modelview = getglobal("ARUnlockResultFrameSuccessView");
	local SkinViewScale = 1;

	getglobal("ARUnlockResultFrameSuccess"):SetClientUserData(0, iSkinId);
	local player = UIActorBodyManager:getSkinBody(iSkinId,false);
	player:attachUIModelView(modelview);
	player:setScale(0.95*SkinViewScale);
	modelview:playActorAnim(100108,0);
	modelview:stopEffect(1038, 0);
	modelview:addBackgroundEffect("particles/shop_unlock.ent", 0, 80, 150);
	if skinDef.ShowTimeEffect ~= nil then
		modelview:playEffect(skinDef.ShowTimeEffect, 0);
	end
	SkinViewScale = 0.2
	getglobal("ARUnlockResultFrameSuccessEffect"):SetSize(600*SkinViewScale, 360*SkinViewScale);

	getglobal("ARUnlockResultFrameSuccess"):Show()
	getglobal("ARUnlockResultFrameBkg"):Show()
	getglobal("ARUnlockResultFrameFail"):Hide()
	getglobal("ARUnlockResultFrameSuccessConfirmBtn"):Show()
	getglobal("ARUnlockResultFrameSuccessShareBtn"):Show()
	--音效
	ClientMgr:playSound2D("sounds/ui/info/shop_unlock.ogg", 1)
end

--[[
	从augmentedreality.lua保存的旧激活码兑换全局函数，进行内联归类
	Created on 2019-12-13 at 15:20:11
]]
function AbsChameleonUnlockDisplay:showTips( descId )
	local Desc = getglobal("ARUnlockResultFrameFailDesc")
	Desc:SetText(GetS(descId));
	getglobal("ARUnlockResultFrameSuccess"):Hide()
	getglobal("ARUnlockResultFrameFail"):Show()
	getglobal("ARUnlockResultFrameBkg"):Show()
end

--[[
 	确定按钮点击
	从augmentedreality.lua保存的旧激活码兑换全局函数，进行内联归类
	Created on 2019-12-13 at 15:20:11
]]
function AbsChameleonUnlockDisplay:onConfirm()
	local skinModel = getglobal("ARUnlockResultFrameSuccess"):GetClientUserData(0);
	local modelview = getglobal("ARUnlockResultFrameSuccessView");
	local player = UIActorBodyManager:getSkinBody(skinModel, false);
	modelview:stopEffect(1038, 0);
	player:detachUIModelView(modelview);

	getglobal("ARUnlockResultFrame"):Hide()
	self:superConfirm();
    
	if getglobal("ShareOnGetItem"):IsShown() then
		getglobal("ShareOnGetItem"):Hide()
	end
end

--[[
 	分享按钮点击
	从augmentedreality.lua保存的旧激活码兑换全局函数，进行内联归类
	Created on 2019-12-13 at 15:20:11
]]
function AbsChameleonUnlockDisplay:onShareBtnClick()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("onShareBtnClick(): ");
	local skinModel = getglobal("ARUnlockResultFrameSuccess"):GetClientUserData(0);
	-- print("onShareBtnClick(): skinModel = ", skinModel);
	local tShareParams = {};
	tShareParams.shareType = t_share_data.ShareType.CHAMELEON;
	tShareParams.skinId = skinModel;
	-- print("onShareBtnClick(): tShareParams = ", tShareParams);
	t_share_data:SetMiniShareParameters(tShareParams, self);
	-- print("onShareBtnClick(): set share");
	
	SetShareScene("skin", skinModel)
	-- print("onShareBtnClick(): set share scene");
	ShareToDynamic:SetActionParameter(2); --设置游戏内动态分享的跳转参数
	-- print("onShareBtnClick(): set action param");

	getglobal("ARUnlockResultFrameBkg"):Hide()
	getglobal("ShareOnGetItem"):Show();
	if getglobal("ARUnlockResultFrameSuccess"):IsShown() then
		getglobal("ARUnlockResultFrameSuccessTitle"):Hide()
		getglobal("ARUnlockResultFrameSuccessTitleBkg"):Hide()
		getglobal("ARUnlockResultFrameSuccessConfirmBtn"):Hide()
		getglobal("ARUnlockResultFrameSuccessShareBtn"):Hide()
	end
	local skinDef = DefMgr:getRoleSkinDef(skinModel);
	print("onShareBtnClick(): getmetatable(skinDef) = ", getmetatable(skinDef));
	getglobal("ShareOnGetItemShareTitleTitle1"):SetText(skinDef.Desc);
	if not (ClientMgr.isPC and ClientMgr:isPC()) then 
		-- print("onShareBtnClick(): skinDef = ", skinDef);
		-- 深度链接
		local shareUrl = GetBaseShareUrl() .. "&type=skin&i=" .. tostring(skinModel);
		-- print("onShareBtnClick(): shareUrl = ", shareUrl);
		
		local shareContent = GetS(1503, skinDef.Name);
		-- print("onShareBtnClick(): shareContent = ", shareContent);
		StartShareOnGetItem('skin', self.m_iSkinId, shareUrl,"", shareContent);
		-- print("onShareBtnClick(): StartShareOnGetItem");
		-- getglobal("ShareOnGetItem"):SetFrameStrataInt(5);
		-- getglobal("ARUnlockResultFrame"):AddLevelRecursive(1)
	else
		MiniwShare("", "");
	end
end

--[[
 	确定按钮点击
	从augmentedreality.lua保存的旧激活码兑换全局函数，进行内联归类
	Created on 2019-12-13 at 15:20:11
]]
function AbsChameleonUnlockDisplay:onTipsBtnClick()
	if self.m_bShowUnlockTips then 
		self:showSkin(self.m_iSkinId)
		getglobal("ARUnlockResultFrame"):Show()
	else
        getglobal("ARUnlockResultFrame"):Hide()
        self:superConfirm();
	end
end

--------------------------------------------------------AbsChameleonUnlockDisplay end----------------------------------------------------------
--------------------------------------------------------AbsItemDisplay start----------------------------------------------------------
local AbsItemDisplay = {

}
ClassesCache:insertSuperClass(AbsItemDisplay, AbsRewardDisplay)
function AbsItemDisplay:onRecycle()
    self.m_szTitle = GetS(3160);
	self.m_szItemDesc = "";
	self.m_aItemList = {};
end

function AbsItemDisplay:construct(itemId, itemNum, szTitle, szItemDesc)
    self:addItem(itemId, itemNum)
        :setTitle(szTitle)
        :setItemDesc(szItemDesc)
end

function AbsItemDisplay:showFrame()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsItemDisplay:showFrame(): ");
	local aItemList = self.m_aItemList
	if self:empty() then
		-- print("AbsItemDisplay:showFrame(): empty ");
		self:superConfirm();
		return
	end
    local itemId = aItemList[1].id
    local itemNum = aItemList[1].num
    local szTitle = aItemList[1].title or self.m_szTitle
    local szItemDesc = aItemList[1].desc or self.m_szItemDesc
    local icon = getglobal("GameRewardFrameIcon");
	local iconName = getglobal("GameRewardFrameIconName");
	local uiItemDesc = getglobal("GameRewardFrameItemDesc");
    -- local getBtn = getglobal("GameRewardFrameGetBtn");
    SetItemIcon(icon, itemId);
    UpdateActivityRewardListByItemid(itemId)
    local itemDef = DefMgr:getItemDef(itemId);
    
    local _, _, modelID = string.find(itemDef.Icon,"%p%a+%d+_(%d+)");
    print("UpdateRewardFrame1", itemDef.Type, itemDef.Icon, modelID)
    if itemDef.Type and tonumber(itemDef.Type) and tonumber(itemDef.Type) == 6 and modelID then
        GetInst("ShopDataManager"):UpdateSkinPartOwnedFlag(tonumber(modelID))
    end

    if itemNum then
        iconName:SetText(itemDef.Name.."×"..itemNum);
    else
        iconName:SetText(itemDef.Name);
    end

    if szTitle and type(szTitle) == "string" then
        getglobal("GameRewardFrameTitleName"):SetText(szTitle);
	end

	if szItemDesc and type(szItemDesc) == "string" then
		uiItemDesc:Show();
		uiItemDesc:SetText(szItemDesc);
	else
		uiItemDesc:Hide();
	end

	getglobal("GameRewardFrameGetBtnEffect1"):SetUVAnimation(100, false);
	ClientMgr:playSound2D("sounds/ui/info/book_seriesunlock.ogg", 1);
	
	table.remove(aItemList, 1);
end

function AbsItemDisplay:show()
	self:showFrame();
    ShowGameRewardFrame(self);
end

function AbsItemDisplay:empty()
	local aItemList = self.m_aItemList
	return not aItemList or #aItemList <= 0
end

function AbsItemDisplay:onConfirm()
	local aItemList = self.m_aItemList
	if self:empty() then
		getglobal("GameRewardFrame"):Hide();
		self:superConfirm();
	else
		self:show();
	end
end

function AbsItemDisplay:setItemList(aItemList)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsItemDisplay:setItemList(): ");
	-- print("AbsItemDisplay:setItemList(): aItemList = ", aItemList);
	self.m_aItemList = aItemList
	for i=1, #aItemList do
		self:updateSkinPartOwnedFlag(aItemList[i].id)
		if ItemUseSkinDefTools:isMiniCoin(aItemList[i].id) or ItemUseSkinDefTools:isMiniBean(aItemList[i].id) then
			AccountManager:data_update();
		end
	end
    return self;
end

function AbsItemDisplay:addItem(itemId, itemNum)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	local aItemList = self.m_aItemList
	if not aItemList then
		aItemList = {}
		self.m_aItemList = aItemList
	end
	aItemList[#aItemList + 1] = {
		id = itemId,
		num = itemNum,
	}
	self:updateSkinPartOwnedFlag(itemId)
	-- print("addItem(): update");
    return self;
end

function AbsItemDisplay:setTitle(szTitle)
    self.m_szTitle = szTitle or GetS(3160);
    return self;
end

function AbsItemDisplay:setItemDesc(szItemDesc)
    self.m_szItemDesc = szItemDesc or ""
    return self;
end

function AbsItemDisplay:updateSkinPartOwnedFlag(itemId)
	local avatarModelID = ItemUseSkinDefTools:getAvatarModelIDByItemID(itemId)
	if avatarModelID then 
		GetInst("ShopDataManager"):UpdateSkinPartOwnedFlag(avatarModelID)
	end
end
--------------------------------------------------------AbsItemDisplay end----------------------------------------------------------
--------------------------------------------------------AbsItemListDisplay start----------------------------------------------------------
local AbsItemListDisplay = {

}
ClassesCache:insertSuperClass(AbsItemListDisplay, AbsItemDisplay)
function AbsItemListDisplay:construct(aItemList, szTitle, szItemDesc)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsItemListDisplay:construct(): ");
	-- print("AbsItemListDisplay:construct(): aItemList = ", aItemList);
	-- print("AbsItemListDisplay:construct(): szTitle = ", szTitle);
	-- print("AbsItemListDisplay:construct(): szItemDesc = ", szItemDesc);
    self:setItemList(aItemList)
        :setTitle(szTitle)
        :setItemDesc(szItemDesc)
end
--------------------------------------------------------AbsItemListDisplay end----------------------------------------------------------
--------------------------------------------------------AbsSkinDisplay start----------------------------------------------------------
local AbsSkinDisplay = {

}
ClassesCache:insertSuperClass(AbsSkinDisplay, AbsRewardDisplay)
function AbsSkinDisplay:onRecycle()
    self.m_iSkinId = 0;
    self.m_eExpireTimeType = 3;
end

function AbsSkinDisplay:construct(iSkinId, eExpireTimeType)
    self:setSkinId(iSkinId)
    	:setExpireTimeType(eExpireTimeType)
end

function AbsSkinDisplay:show()
    GetInst("UIManager"):Open("ShopGain",
        {
            gainType = 5, 
            id = self.m_iSkinId, 
            days = self.m_eExpireTimeType,
            RewardDisplay = self,
        }
    );
end

function AbsSkinDisplay:setSkinId(iSkinId)
    self.m_iSkinId = iSkinId;
    return self;
end

--[==[
    1是7天，2是30天，3是永久，4是1天
    Created on 2020-03-30 at 18:00:11
]==]
function AbsSkinDisplay:setExpireTimeType(eExpireTimeType)
    self.m_eExpireTimeType = eExpireTimeType or 3;
    return self;
end

function AbsSkinDisplay:setSkinItemId(iSkinItemId)
    self.m_iSkinId = ItemUseSkinDefTools:getSkinIDByItemID(iSkinItemId);
    return self;
end
--------------------------------------------------------AbsSkinDisplay end----------------------------------------------------------
--------------------------------------------------------AbsMiniCoinDisplay end----------------------------------------------------------
local AbsMiniCoinDisplay = {

}
ClassesCache:insertSuperClass(AbsMiniCoinDisplay, AbsRewardDisplay)
function AbsMiniCoinDisplay:onRecycle()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsMiniCoinDisplay:onRecycle(): ");
	self.m_bHasReceived = false;
	self.m_bReceivedStartTick = 0;
	if self.m_clsItemListDisplay then
		self.m_clsItemListDisplay:onRecycle();
	end
end

function AbsMiniCoinDisplay:construct(aItemList)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsMiniCoinDisplay:construct(): ");
	-- print("AbsMiniCoinDisplay:construct(): aItemList = ", aItemList);
	self.m_bHasReceived = false;
	self.m_bReceivedStartTick = 0;
	if not self.m_clsItemListDisplay then
		self.m_clsItemListDisplay = RewardDisplayFactory:newItemListDisplay(self, nil, aItemList)
		-- print("AbsMiniCoinDisplay:construct(): new");
		-- print("AbsMiniCoinDisplay:construct(): self.m_clsItemListDisplay = ", self.m_clsItemListDisplay);
	else
		self.m_clsItemListDisplay:construct(aItemList)
		-- print("AbsMiniCoinDisplay:construct(): first to construct");
	end
	self.m_clsItemListDisplay:setTitle(GetS(3160))
end

function AbsMiniCoinDisplay:show()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsMiniCoinDisplay:show(): ");
	RewardDisplayFactory:setMiniCoinDisplay(self);
	getglobal("ECommercialMiniCoinRewardFrame"):Show();
	getglobal("ECommercialMiniCoinRewardFrameEffect"):deleteBackgroundEffect("particles/baoxiang.ent");
	getglobal("ECommercialMiniCoinRewardFrameEffect"):addBackgroundEffect("particles/baoxiang.ent", 0, 120, 80);
	self.m_bHasReceived = true;
	self.m_bReceivedStartTick = ClientMgr:getCurTick();
end

--[[
	Created on 2020-03-05 at 20:19:58
]]
function AbsMiniCoinDisplay:onUpdate()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("onUpdate(): self.m_bHasReceived = " + self.m_bHasReceived);
	if self.m_bHasReceived then
		local curTick = ClientMgr:getCurTick();
		-- print("onUpdate(): curTick = ", curTick);
		if curTick - self.m_bReceivedStartTick >= 2000 then
			self.m_bHasReceived = false;
			self:onEffectEnd();
		end
	end
end

function AbsMiniCoinDisplay:onConfirm()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsMiniCoinDisplay:onConfirm(): ");
	local ItemListDisplay = self.m_clsItemListDisplay;
	-- print("AbsMiniCoinDisplay:onConfirm(): ItemListDisplay = ", ItemListDisplay);
	if ItemListDisplay:empty() then
		-- print("AbsMiniCoinDisplay:onConfirm(): empty");
		getglobal("GameRewardFrame"):Hide();
		-- 商店迷你币
		GameEventQue:postMiniCoinChange();
		-- 大厅迷你币
		-- NewUpdateMiniBeanOrCoin("MiniLobbyFrameTopMiniCoin");
		UpdateMinilobbyMiniCoin() --mark by hfb for new minilobby
		
		self:superConfirm();
	else
		-- print("AbsMiniCoinDisplay:onConfirm(): not empty");
		ItemListDisplay:showFrame();
		ShowGameRewardFrame(self);
	end
end

--[[
	特效结束
	Created on 2020-03-05 at 20:19:47
]]
function AbsMiniCoinDisplay:onEffectEnd()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("AbsMiniCoinDisplay:onEffectEnd(): ");
	-- print("AbsMiniCoinDisplay:onEffectEnd(): self.m_bHasReceived = ", self.m_bHasReceived);
	self.m_bHasReceived = false;
	getglobal("ECommercialMiniCoinRewardFrame"):Hide();
	local ItemListDisplay = self.m_clsItemListDisplay;
	-- print("AbsMiniCoinDisplay:onEffectEnd(): ItemListDisplay = ", ItemListDisplay);
	ItemListDisplay:showFrame();
	-- print("AbsMiniCoinDisplay:onEffectEnd(): showFrame");
	ShowGameRewardFrame(self);
	-- print("AbsMiniCoinDisplay:onEffectEnd(): ShowGameRewardFrame");
end
--------------------------------------------------------AbsMiniCoinDisplay end----------------------------------------------------------
--------------------------------------------------------RewardDisplayFactory start----------------------------------------------------------
function RewardDisplayFactory:unwrap(class)
    local clsRewardDisplayHolder = class.m_clsRewardDisplayHolder;
	local RewardDisplay = clsRewardDisplayHolder.m_clsRewardDisplay;
	RewardDisplay = DecoratorFactory:unwrap(RewardDisplay);
	clsRewardDisplayHolder.m_clsRewardDisplay = RewardDisplay;
    return RewardDisplay;
end

function RewardDisplayFactory:newChameleonUnlockDisplay(clsHolder, clsInner, ...)
    local class, isCache = DecoratorFactory:new("ChameleonUnlockDisplay", clsInner)
	if not isCache then
		ClassesCache:insertSuperClass(class, AbsChameleonUnlockDisplay);
	end
    class:construct(...)
    class.m_clsRewardDisplayHolder = clsHolder
    return class
end

function RewardDisplayFactory:newItemDisplay(clsHolder, clsInner, ...)
    local class, isCache = DecoratorFactory:new("ItemDisplay", clsInner)
	if not isCache then
		ClassesCache:insertSuperClass(class, AbsItemDisplay);
	end
    class:construct(...)
    class.m_clsRewardDisplayHolder = clsHolder
    return class
end

function RewardDisplayFactory:newItemListDisplay(clsHolder, clsInner, ...)
    local class, isCache = DecoratorFactory:new("ItemListDisplay", clsInner)
	if not isCache then
		ClassesCache:insertSuperClass(class, AbsItemListDisplay);
	end
    class:construct(...)
    class.m_clsRewardDisplayHolder = clsHolder
    return class
end

function RewardDisplayFactory:newSkinDisplay(clsHolder, clsInner, ...)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	local class, isCache = DecoratorFactory:new("SkinDisplay", clsInner)
	-- print("newSkinDisplay(): tostring(class) = ", tostring(class));
	-- print("newSkinDisplay(): isCache = ", isCache);
	if not isCache then
		ClassesCache:insertSuperClass(class, AbsSkinDisplay);
	end
	-- print("newSkinDisplay(): {...} = ", {...});
	-- print("newSkinDisplay(): tostring(clsHolder) = ", tostring(clsHolder));
    class:construct(...)
    class.m_clsRewardDisplayHolder = clsHolder
    return class
end

function RewardDisplayFactory:newMiniCoinDisplay(clsHolder, clsInner, ...)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	local class, isCache = DecoratorFactory:new("MiniCoinDisplay", clsInner)
	-- print("newMiniCoinDisplay(): tostring(class) = ", tostring(class));
	-- print("newMiniCoinDisplay(): isCache = ", isCache);
	if not isCache then
		ClassesCache:insertSuperClass(class, AbsMiniCoinDisplay);
	end
	-- print("newMiniCoinDisplay(): {...} = ", {...});
    class:construct(...)
    class.m_clsRewardDisplayHolder = clsHolder
    return class
end

-----------------------全局UI事件分发-----------------------
function RewardDisplayFactory:setChameleonUnlockDisplay(ChameleonUnlockDisplay)
	self.ChameleonUnlockDisplay = ChameleonUnlockDisplay
end

function RewardDisplayFactory:setMiniCoinDisplay(MiniCoinDisplay)
	self.MiniCoinDisplay = MiniCoinDisplay
end

function RewardDisplayFactory:onConfirm()
	self.ChameleonUnlockDisplay:onConfirm();
end

function RewardDisplayFactory:onShareBtnClick()
	self.ChameleonUnlockDisplay:onShareBtnClick();
end

function RewardDisplayFactory:onTipsBtnClick()
	self.ChameleonUnlockDisplay:onTipsBtnClick();
end

function RewardDisplayFactory:onUpdate()
	self.MiniCoinDisplay:onUpdate()
end
--------------------------------------------------------RewardDisplayFactory end----------------------------------------------------------
local function cankaodiaoyong()
	local QRCodeScanner = _G.QRCodeScanner;
	local ECommercialMiniCoinParser = QRCodeScanner.ECommercialMiniCoinParser;
	QRCodeScanner.m_clsCurrentParser = ECommercialMiniCoinParser
	local RewardDisplay = ECommercialMiniCoinParser.m_clsRewardDisplay;
	local itemList = {
		{id = 12840, num = 1, title = "为什么",  desc = "是因为"},
		{id = 12841, num = 2, title = "是什么",  desc = "那是"},
		{id = 12842, num = 3, title = "叫什么",  desc = "名为"},
	}
	local itemList2 = {
		{id = 12853, num = 2,},
		{id = 12854, num = 2,},
	}
	RewardDisplay = DecoratorFactory:recycleAll(RewardDisplay);
	ECommercialMiniCoinParser.m_clsRewardDisplay = nil;
	RewardDisplay = RewardDisplayFactory:newSkinDisplay(ECommercialMiniCoinParser, RewardDisplay, 57, 3)
	-- RewardDisplay = RewardDisplayFactory:newItemDisplay(ECommercialMiniCoinParser, RewardDisplay, 10000, 100)
	RewardDisplay = RewardDisplayFactory:newSkinDisplay(ECommercialMiniCoinParser, RewardDisplay, 51, 2)
	-- RewardDisplay = RewardDisplayFactory:newItemDisplay(ECommercialMiniCoinParser, RewardDisplay, 10002, 102)
	RewardDisplay = RewardDisplayFactory:newSkinDisplay(ECommercialMiniCoinParser, RewardDisplay, 53, 1)
	RewardDisplay = RewardDisplayFactory:newSkinDisplay(ECommercialMiniCoinParser, RewardDisplay, 52, 4)
	RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(ECommercialMiniCoinParser, RewardDisplay, 34)
	RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(ECommercialMiniCoinParser, RewardDisplay, 36)
	-- RewardDisplay = RewardDisplayFactory:newMiniCoinDisplay(ECommercialMiniCoinParser, RewardDisplay, itemList2)
	RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(ECommercialMiniCoinParser, RewardDisplay, 35)
	RewardDisplay = RewardDisplayFactory:newItemListDisplay(ECommercialMiniCoinParser, RewardDisplay, itemList)
	-- RewardDisplay = RewardDisplayFactory:newItemDisplay(ECommercialMiniCoinParser, RewardDisplay, 20657, 1)
	ECommercialMiniCoinParser.m_clsRewardDisplay = RewardDisplay;
	-- print("GameContinueBtn_OnClick(): RewardDisplay = " + RewardDisplay);
	RewardDisplay:show();
end