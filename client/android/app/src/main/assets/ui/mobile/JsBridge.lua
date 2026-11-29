
local JsBridge = {
	m_iCurFuncIndex = 0,
	m_aFuncParams = {

	}, 

	m_aRewardList = {

	},

	m_clsRewardDisplay = nil,
}
_G.JsBridge = JsBridge

--[[
    窗口浏览器跳转游戏内UI时，优先调用  
    Created on 2019-12-23 at 17:39:04
]]
function JsBridge:OnBrowserPause()
	ActivityMainCtrl:AntiActive()
	ClientMgr:setPause(false);
end

--[[
    从PopFunction中调用。在对应UI关闭后，恢复窗口浏览器  
    Created on 2019-12-23 at 17:39:24
]]
function JsBridge:OnBrowserResume()
	gFunc_showWindowBrowserUrl();
	ClientMgr:setPause(true);
end

--[[
]]
function JsBridge:OnBrowserClose()
	if self.m_iCurFuncIndex and self.m_iCurFuncIndex > 0 and self[self.m_iCurFuncIndex] then
		self:CleanFunctionByIndex(self.m_iCurFuncIndex);
		gFunc_closeWindowBrowserUrl();
	end
end

--[[
    外部接口打开充值界面  
    Created on 2019-12-23 at 17:39:54
]]
function JsBridge:OpenStoreFrameMiniCoin()
    self:OnBrowserPause();
	-- MiniLobbyFrameBottomShop_OnClick();
	-- GetInst("UIManager"):GetCtrl("Shop"):ChangeTab(7);
	JumpToMiniCoinRechargeFrame();--mark by hfb for new minilobby 不要埋点
    self:PushFunction(self.OnBrowserResume)
end

--[[
    外部接口 打开迷你工坊 
    Created on 2019-12-23 at 17:40:10
]]
function JsBridge:OpenMiniWorksArchiveInfoFrame(fromowid)
	self:OnBrowserPause();
	-- MiniLobbyFrameCenterMiniWorks_OnClick();
	JumpToMiniWorks();--mark by hfb for new minilobby 不要埋点
    ShowMiniWorksMapDetailByMapID(tonumber(fromowid));
    self:PushFunction(self.OnBrowserResume)
end

--[[
]]
function JsBridge:clearRewardList()
	self.m_aRewardList = {}
end

--[[
]]
function JsBridge:addRewardItem(prop_id, p_number)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("addRewardItem(): type(prop_id) = " + type(prop_id))
	-- print("addRewardItem(): prop_id = " + prop_id)
	-- print("addRewardItem(): p_number = " + p_number)
	-- local aRewardList = self.m_aRewardList
	-- if not aRewardList then
	-- 	aRewardList = {}
	-- 	self.m_aRewardList = aRewardList
	-- end
	-- if #aRewardList >= 7 then
	-- 	return
	-- end
	-- for i=1, #aRewardList do 
	-- 	if aRewardList[i].id == prop_id then
	-- 		local oldNum = aRewardList[i].num or 0
	-- 		aRewardList[i].num = oldNum + p_number
	-- 		return
	-- 	end
	-- end
	-- aRewardList[#aRewardList + 1] = {
	-- 	id = prop_id,
	-- 	num = p_number or 1
	-- }
end

--[[
]]
function JsBridge:isRewardListEmpty()
	return not self.m_aRewardList or #self.m_aRewardList <= 0
end

--[[
    通用压栈函数：
    1.在移动端窗口浏览器隐藏后，回到游戏UI时，将函数压栈。待游戏UI关闭后，调用此函数，恢复窗口浏览器相关功能
    2.打开移动端非窗口浏览器前，压栈。关闭浏览器后，再调用此函数。
    Created on 2019-12-23 at 17:40:28
]]
function JsBridge:PushFunction(func, ...)
	-- local print = Android:Localize(Android.SITUATION.JS_BRIDGE);
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("PushFunction(): func = " + func)
	if not func then
		print("PushFunction(): function nil");
		return
	end
	if type(func) ~= "function" then
		print("PushFunction(): not a function");
		return
	end
	local iNewFuncIndex = self.m_iCurFuncIndex + 1
	self.m_iCurFuncIndex = iNewFuncIndex
	self.m_aFuncParams[iNewFuncIndex] = {...};
	self[iNewFuncIndex] = func;
end

--[[
    函数出栈：
    1.移动端非窗口浏览器关闭时，调用
    2.部分从移动端窗口浏览器打开的UI，关闭时调用  
    Created on 2019-12-23 at 17:43:11
]]
function JsBridge:PopFunction()
	-- local print = Android:Localize(Android.SITUATION.JS_BRIDGE);
	--local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("PopFunction(): ")
	local iFuncIndex = self.m_iCurFuncIndex
	print("PopFunction(): iFuncIndex = " + iFuncIndex);
	if iFuncIndex <= 0 then
		print("PopFunction(): no functions");
		return
	end
	local func = self[iFuncIndex];
	if not func then
		print("PopFunction(): function nil");
		return
	end
	self[iFuncIndex] = nil
	print("PopFunction(): func = " + func)

	local funcParams = self.m_aFuncParams[iFuncIndex]
	self.m_aFuncParams[iFuncIndex] = nil
	print("PopFunction(): funcParams = " + funcParams);
	self.m_iCurFuncIndex = iFuncIndex - 1
	if type(func) ~= "function" then 
		print("PopFunction(): not a function");
		return
	end
	if funcParams then
		threadpool:work(func, self, unpack(funcParams))
	else
		threadpool:work(func, self)
	end
end

function JsBridge:CleanFunctionByIndex(index)
	print("JsBridge:CleanFunctionByIndex()")
	if not index or index <= 0 then
		print("CleanFunctionByIndex(): index error");
		return
	end
	local func = self[index];
	if func then
		self[index] = nil;
	end
end

function JsBridge:ExtractDefinedItem(hasItemIds, mItemNums)
	--local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("ExtractDefinedItem(): ")
	-- print("ExtractDefinedItem(): hasItemIds = " + hasItemIds);
	-- print("ExtractDefinedItem(): mItemNums = " + mItemNums);
	-- -- 请求服务器，刷新仓库物品
	threadpool:work(AccountManager.notify_data_update, AccountManager);
	threadpool:wait(2)
	print("ExtractDefinedItem(): 2 seconds later after notify_data_update");

	-- self:OnPostExtractDefinedItemOnPC(hasItemIds);

	if not hasItemIds then
		hasItemIds = {}
	end

	if not mItemNums then
		self:OnPostExtractDefinedItemOnPC(hasItemIds);
		return
	end

	if ClientMgr:isPC() then
		self:OnPostExtractDefinedItemOnPC(hasItemIds);
		return
	end
	
	if self:isRewardListEmpty() then
		if IsIosPlatform() then
			self:OnPostExtractDefinedItemOnPC(hasItemIds);
		else
			threadpool:work(self.OnPostExtractDefinedItemOnPC, self, hasItemIds, mItemNums)
		end
	else
		if IsIosPlatform() then
			self:OnPostExtractDefinedItemOnMobile(hasItemIds, mItemNums);
		else
			threadpool:work(self.OnPostExtractDefinedItemOnMobile, self, hasItemIds, mItemNums)
		end
	end
end

--[==[
	具体由前端传过来的实际领取的道具。移动端使用
	Created on 2020-04-03 at 10:06:18
]==]
function JsBridge:OnPostExtractDefinedItemOnMobile(hasItemIds, mItemNums)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	local AccountData = AccountManager:getAccountData();
	-- print("OnPostExtractDefinedItemOnMobile(): hasItemIds = " + hasItemIds);
	-- print("OnPostExtractDefinedItemOnMobile(): mItemNums = " + mItemNums);
	local aRewardList = self.m_aRewardList
	print("OnPostExtractDefinedItemOnMobile(): aRewardList = " + aRewardList);
	-- print("OnPostExtractDefinedItemOnMobile(): #aRewardList = " + #aRewardList);
	if not aRewardList then return end
	local RewardDisplay = self.m_clsRewardDisplay
	local itemId, itemNum
	local hasChameleonSkin = false
	local hasWrappedChameleonUnlockDisplay = false
	local env =  ClientMgr:getGameData("game_env");
	RewardDisplay = DecoratorFactory:recycleAll(RewardDisplay)
	-- 可反序
	for i=1, #aRewardList do 
		itemId = aRewardList[i].id
		itemNum = aRewardList[i].num
		print("OnPostExtractDefinedItemOnMobile(): itemId = " + itemId);
		print("OnPostExtractDefinedItemOnMobile(): itemNum = " + itemNum);
		if itemId and hasItemIds[itemId] then
			if ItemUseSkinDefTools:isChameleonSkinItem(itemId) then
				-- 变色龙已自动使用，直接展示，不需请求使用道具接口
				-- 领取的奖励中含嘟嘟或啵啵，需展示变色龙
				if hasWrappedChameleonUnlockDisplay == false and ItemUseSkinDefTools:checkChameleonUnlocked() then
					hasWrappedChameleonUnlockDisplay = true;
					RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay, 34)
					print("OnPostExtractDefinedItemOnMobile(): chameleon unlocked");
				end
				RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay)
				print("OnPostExtractDefinedItemOnMobile(): add chameleon");
				RewardDisplay:setSkinItemId(itemId)
			elseif ItemUseSkinDefTools:isPermanentSkinItem(itemId) then 
				RewardDisplay = RewardDisplayFactory:newSkinDisplay(self, RewardDisplay)
				RewardDisplay:setSkinItemId(itemId)
				print("OnPostExtractDefinedItemOnMobile(): add skin");
			elseif mItemNums[itemId] >= itemNum then
				RewardDisplay = RewardDisplayFactory:newItemDisplay(self, RewardDisplay, itemId, itemNum)
				print("OnPostExtractDefinedItemOnMobile(): add item");
			end
		end	
	end
	self.m_clsRewardDisplay = RewardDisplay
	-- print("OnPostExtractDefinedItemOnMobile(): RewardDisplay = ", RewardDisplay);
	self:clearRewardList();
	if RewardDisplay then
		RewardDisplay:show();
	end
end

--[[
    PC端备用展示
    Created on 2019-12-23 at 17:44:14
]]
function JsBridge:OnPostExtractDefinedItemOnPC(hasItemIds)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	self:clearRewardList();
	print("OnPostExtractDefinedItemOnPC(): hasItemIds = " + hasItemIds);
	local AccountData = AccountManager:getAccountData();
	-- print("OnPostExtractDefinedItemOnPC(): AccountData = " + AccountData)
	if not AccountData or not AccountData.getBagSize or not AccountData.getAccountItem then return end
	local bagSize = AccountData:getBagSize();
	print("OnPostExtractDefinedItemOnPC(): bagSize = " + bagSize)
	local RewardDisplay
	local env =  ClientMgr:getGameData("game_env");
	for i=1, bagSize do 
		local accountItem = AccountData:getAccountItem(i-1);
		-- print("OnPostExtractDefinedItemOnPC(): accountItem = " + accountItem)
		if accountItem and accountItem.itemId and hasItemIds[accountItem.itemId] then
			local itemId = tonumber(accountItem.itemId)
			-- local num = tonumber(accountItem.num)
			print("OnPostExtractDefinedItemOnPC(): itemId = " + itemId)
			-- 使用永久皮肤道具
			if ItemUseSkinDefTools:isPermanentSkinItem(itemId) then 
				RewardDisplay = RewardDisplayFactory:newSkinDisplay(self, RewardDisplay)
				RewardDisplay:setSkinItemId(itemId)
				print("OnPostExtractDefinedItemOnPC(): add skin");
			end
		end
	end
	if RewardDisplay then
		RewardDisplay:show()
	end
end

--[[
    移动端展示官方服房间
    Created on 2020-7-2 at 15:29:14
]]
function JsBridge:OpenRoomsByOwidAndUinRangeOnMobile(owid, uin_range)
	if owid and uin_range and owid ~= "" and  uin_range ~= "" then
		self:OnBrowserPause();
		WebReqOpenRooms(owid, uin_range);
		self:PushFunction(self.OnBrowserResume)
	end
end

--[[
	迷你工坊专题界面
    Created on 2020-8-11 at 19:40:14
]]
function JsBridge:OpenMiniWorksTheme(specId)
	if specId and specId ~= "" then
		specId = tonumber(specId);
		self:OnBrowserPause();
		getglobal("MiniWorksFrame"):Show();
		MiniworksGotoLabel(4); -- 专题
		JumpToTopic(specId);
		self:PushFunction(self.OnBrowserResume);
	end
end


