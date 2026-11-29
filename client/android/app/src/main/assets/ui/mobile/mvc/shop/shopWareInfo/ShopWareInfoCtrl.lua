--声明
local ShopWareInfoCtrl = Class("ShopWareInfoCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopWareInfoCtrl:Create(param)
	return ClassList["ShopWareInfoCtrl"].new(param)
end

--初始化
function ShopWareInfoCtrl:Init(param)
	--界面常量定义
	--按钮'clientID'说明: id = : 1:确认 2:全部回收 3:使用 4:提取 5:全部使用 6:解锁
	--按钮名字id
	self.define.btnConfig = {
		[1] = {nameTxt = GetS(381), 			OnClick = self.ConfirmBtnClick},	--1:确认
		[2] = {nameTxt = GetS(387), 			OnClick = self.AllRecycleBtnClick},	--2:全部回收
		[3] = {nameTxt = GetS(186), 			OnClick = self.UseBtnClick},		--3:使用
		[4] = {nameTxt = GetS(4839), 			OnClick = self.ExtractBtnClick},	--4:提取
		[5] = {nameTxt = GetS(3820)..GetS(186), OnClick = self.AllUseBtnClick},		--5:全部使用
		[6] = {nameTxt = GetS(3033), 			OnClick = self.UnlockBtnClick},		--6:解锁
	};

	--按钮组合定义
	self.define.btnTypeDef = {
		['confirm']				= {1},
		['allrecycle']			= {2},
		['use']					= {3},
		['extract']				= {4},
		['alluse_use']			= {5, 3},
		['allrecycle_unlock']	= {2, 6},
	};

	--临时变量
	--当前按钮类型
	self.curBtnType = 'confirm';
	
	--当前道具数据
	self.itemData = {
		accountItem = {},
		itemDef = {},
		involvedDef = {},
		recycleDef = {},
	};

	--外部参数
	self.param = {};
end

--启动
function ShopWareInfoCtrl:Start()
	
end

--刷新
function ShopWareInfoCtrl:Refresh()
	local param = self.model:GetIncomingParam();
	local btnType, data = self.model:GetBtnType();
	local btnTypeDef = self.define.btnTypeDef[btnType];
	
	self.param = param;
	self.curBtnType = btnType;
	self.itemData = data;
	self.view:UpdateInfo(data, btnTypeDef);
end

--关闭按钮
function ShopWareInfoCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

------------------------------------------功能按钮点击------------------------------------------
function ShopWareInfoCtrl:FuncBtnClick()
	--根据id来确认点击的是什么按钮, 按钮类型参考顶部的'clientID'.
	local id = this:GetClientID();
	print("ShopWareInfoCtrl:FuncBtnClick:");
	print("id = ", id);
	local btnConfig = self.define.btnConfig[id];

	btnConfig.OnClick(self);
end

--功能按钮: 确认
function ShopWareInfoCtrl:ConfirmBtnClick()
	print("ConfirmBtnClick:");
	self:CloseBtnClicked();
end

--功能按钮: 全部回收
function ShopWareInfoCtrl:AllRecycleBtnClick()
	print("AllRecycleBtnClick:");

	--打开回收道具弹框
	self:RecycleFrame_Update();
	self:RecycleFrame_Show(true);
end

--功能按钮: 使用
function ShopWareInfoCtrl:UseBtnClick()
	print("UseBtnClick:");
	self:UseItem(false);
	self:CloseBtnClicked();
end

--功能按钮: 全部使用
function ShopWareInfoCtrl:AllUseBtnClick()
	print("AllUseBtnClick:");
	self:UseItem(true);
	self:CloseBtnClicked();
end

--功能按钮: 解锁
function ShopWareInfoCtrl:UnlockBtnClick()
	print("UnlockBtnClick:");
	self:UnLockItem();
	self:CloseBtnClicked();
end

--功能按钮: 提取
function ShopWareInfoCtrl:ExtractBtnClick()
	print("ExtractBtnClick:");
	self:ExtractItem();
	self:CloseBtnClicked();
end

--功能按钮: 选择奖励内容
function ShopWareInfoCtrl:SelectBtnClick()
	GetInst("UIManager"):Open("ShopGetReward")
end

---------------------------------------回收道具弹框页面-------------------------------------
--打开关闭
function ShopWareInfoCtrl:RecycleFrame_Show(isShow)
	self.view:RecycleFrame_Show(isShow);
end

--刷新界面
function ShopWareInfoCtrl:RecycleFrame_Update()
	print("ShopWareInfoCtrl:RecycleFrame_Update:");
	local recycleDef = self.itemData.recycleDef;

	if recycleDef then
		self.view:RecycleFrame_Update(self.itemData);
	else
		print("recycleDef == nil:");
	end
end

--取消按钮点击
function ShopWareInfoCtrl:RecycleFrame_CancelBtnClick()
	self:RecycleFrame_Show(false);
	self:CloseBtnClicked();
end

--确认回收按钮点击
function ShopWareInfoCtrl:RecycleFrame_ConfirmBtnClick()
	-------------原hook部分-------------
	--self:hook('StoreItemRecycleFrameRightBtn_OnClick();', 'Stash.Recovery.OnClick')
	print("RecycleFrame_ConfirmBtnClick:");
	local itemDef = self.itemData.itemDef;
	local accountItem = self.itemData.accountItem;
	local recycleDef = self.itemData.recycleDef;
	local itemID = itemDef.ID;
	
	if recycleDef then
		local hasNum = accountItem.num;

		if itemDef and itemDef.Quality == 3 then
			print("Quality == 3:");

			local desc1 = GetS(886);	--回收确认
			local desc2 = GetS(3805, itemDef.Name);
			local strType = MessageBoxEx(1, desc1, desc2);
			if strType and strType == 'ok' then
				self:RecycleItem(itemID);
				self:OnUpdateUI();
			end

			print('RecycleFrame_ConfirmBtnClick:over:');
		else
			print("Quality < 3");
			self:RecycleItem(itemID);
			self:OnUpdateUI();
		end
	end

	self:RecycleFrame_Show(false);
	self:CloseBtnClicked();
end

------------------------------------------私有函数------------------------------------------
--使用道具
function ShopWareInfoCtrl:UseItem(isUseAll)
	--参数:isUseAll: true:使用全部 false:使用一个
	local itemDef = self.itemData.itemDef;
	local accountItem = self.itemData.accountItem;
	local itemID = itemDef.ID;

	ShowNoTransparentLoadLoop();

	-------------原hook部分-------------
	if itemDef.Icon and string.sub( itemDef.Icon, 1, 2 ) == "hf" then
		--使用头像框物品
		local function cb_( ret_ )
			if  AccountManager:data_update() == 0 then
				--实名弹框埋点记录场景
				IdentityNameAuthClass:SetStatisticsPopupScene(IdentityNameAuthClass.StatisticsPopupScene.useHeadFrame)

				if  ret_.ret == 0 then
					ShowGameTips( GetS(5296), 3);   --ok
				elseif ret_.ret == 2 then
					ShowGameTips(GetS(5295, (ret_.add or 1) ), 3);	--add minibean
				elseif ret_.ret == 5 then
					ShowGameTips(GetS(5346), 3);	--add time
				else
					ShowGameTips( GetS(3474), 3);	--出错
					num = 0;
				end

				--解锁头像打点
				if not g_heads_frame_config_map then
					g_heads_frame_config_map = loadwwwcache('res.HeadFrameDef');
				end
				if g_heads_frame_config_map[itemID] then
					local timeType = 2;
					if itemDef then
						if g_heads_frame_config_map[itemID].ExpireTimeType == 3 then -- 永久
							timeType = 1;
						end
						statisticsGameEvent(62004, "%d", itemID, "%lls", itemDef.Name, "%d", timeType, "%d", 1);
					end
				end

				--刷新
				self:OnUpdateUI();
			else
				ShowGameTips( GetS(3474), 3);	--出错
			end
		end

		ns_playercenter.func.WWW_try_open_head_frames( itemDef, cb_, isUseAll);
	elseif itemID == 12856 then
		--改名卡
		local callback = function(ret)
			local code, list, cfg = AccountManager:getAccountData():notifyServerUseAccountItem(itemID, 1);
			if code == ErrorCode.OK then
				--刷新
				self:OnUpdateUI();
			else
				ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
			end
		end

		if AccountManager:getUin() > 0 then
			if ClientCurGame:isInGame() then
				ShowGameTips(GetS(125), 3);
			else
				g_ChangeNameCard.callback = callback;
				getglobal("NickModifyFrame"):Show();
			end
        end
    -- 扭蛋券、果实券、活动券使用
    elseif itemID >= 10010 and itemID <= 10012 then
        -- 扭蛋券使用跳转到扭蛋界面
        if itemID == 10010 then
            GetInst("UIManager"):GetCtrl("Shop"):ChangeTab(10)
        -- 果实券和活动券使用跳转到家园界面
        else
			-- MiniLobbyFrameCenterHomeChest_OnClick()
			JumpToHomeChest()--mark by hfb for new minilobby 不要埋点
        end
	-- 使用道具选择礼包
	elseif itemDef.Chip == 5 then
		-- 获取该道具的配置信息
		if ns_shop_config2 and ns_shop_config2.ItemSelect then
			local configData = ns_shop_config2.ItemSelect
			for i = 1, #configData do
				if itemID == configData[i].ItemID then
					local ItemSelectConfig = configData[i]

					-- 版本限制判断
					local checkversion = 0
					if ItemSelectConfig.version_min then
						checkversion = ClientMgr:clientVersionFromStr(ItemSelectConfig.version_min)
					end
					local localversion = ClientMgr:clientVersionFromStr(ClientMgr:clientVersion())
					if localversion < checkversion then
						ShowGameTipsWithoutFilter(GetS(70074))
						break
					end
					
					-- 获取配置信息成功后打开道具选择界面
					local num = isUseAll and accountItem.num or 1
					local param = {ItemID = itemID, ItemNum = num, ItemData = ItemSelectConfig.GenItems or {}}
					GetInst("UIManager"):Open("ShopGetReward", param)
					break
				end				
			end
		end
	else
		local num = isUseAll and accountItem.num or 1;
		local code, list, cfg = AccountManager:getAccountData():notifyServerUseAccountItem(itemID, num);		
		if code == ErrorCode.OK then
			--显示奖励界面
			if list and next(list) ~= nil then
				SetGameRewardFrameInfo(GetS(3160), list, "");
			elseif cfg and next(cfg) ~= nil then
				if cfg.Tag and cfg.Tag == 5 then 
					--TODO 获取坑位成功
					ShowGameTips(GetS(9252), 3);
					local unlockSeatIndex = GetInst("ShopDataManager"):GetUnlockSeatIndex()
					GetInst("ShopDataManager"):UnlockSeat(1,unlockSeatIndex)
					local customSkinLibCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
					if customSkinLibCtrl then 
						customSkinLibCtrl:RefreshForUseItemUnlock()
					end 
				elseif cfg.Tag and cfg.Tag == 8 then --限时坐骑
					local param = {};
					param.gainType = 2
					param.shareType = "ride"
					param.type = 2
					param.model = cfg.RiderID
					param.lv = cfg.RiderLv
					local level = AccountManager:getAccountData():getHorseLevel(tonumber(cfg.RiderID)) 
					if level == -1 then
						param.type = 1
					end
					GetInst("UIManager"):GetCtrl("Shop"):PopGetMountView(param)	
				else
					-- SetRoleSkinShow2UseItem(cfg.ExpireTimeType, cfg.SkinID);
					local param = {};
					param.gainType = 3;
					param.days = cfg.ExpireTimeType;
					param.skinId = cfg.SkinID;
					param.num = num 
					GetInst("UIManager"):GetCtrl("Shop"):PopGetNormalSkinView(param);	
				end
			end

			--刷新
			self:OnUpdateUI();
		else
			ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
		end
	end

	HideNoTransparentLoadLoop();
end

--回收道具
function ShopWareInfoCtrl:RecycleItem(itemID)
	-- local recycleDef = DefMgr:getRecycleDef(itemID);
	local recycleDef = self.itemData.recycleDef;
	local hasNum = AccountManager:getAccountData():getAccountItemNum(itemID);

	if recycleDef then
		local code = AccountManager:getAccountData():notifyServerOpItemReclaim(itemID, hasNum);

		if code == ErrorCode.OK then
			local getText = "";
			local hasGetExp = false
			for i=1, Max_Recycle_Get do
				local GetItemDef = DefMgr:getItemDef(recycleDef.GetID[i-1]);
				if GetItemDef ~= nil and recycleDef.GetID[i-1] > 0 then
					local num = recycleDef.GetNum[i-1] * hasNum;
					ShowGameTips(GetS(3800, GetItemDef.Name, num), 3);
					getText = getText..GetItemDef.Name.."×"..num.."  ";
					if recycleDef.GetID[i-1] == 10001 then
						hasGetExp = true;
					end
				end
			end

			--统计回收事件
			local itemDef = DefMgr:getItemDef(itemID);
			if itemDef then
				StatisticsTools:gameEvent("ItemRecycleEvent", "道具回收", itemDef.Name, "回收获得", getText);
			end
		else	
			ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
		end
	end
end

--解锁道具
function ShopWareInfoCtrl:UnLockItem()
	--原hook部分:self:hook('ExtractPropFrameConfirmBtn_OnClick();', 'Stash.Extract.OnClick')
	local itemID = self.itemData.itemDef.ID;
	local itemDef = DefMgr:getItemDef(itemID);
	local hasNum = AccountManager:getAccountData():getAccountItemNum(itemID);
	local involvedDef = DefMgr:getItemDef(itemDef.InvolvedID);

	if hasNum < involvedDef.ChipNum then				
		local needNum = involvedDef.ChipNum;
		local lackNum = (needNum - hasNum) * involvedDef.ChipPrice;
		local text = GetS(670);
		local replaceDef = DefMgr:getItemDef(involvedDef.ReplaceID);

		if replaceDef ~= nil then
			local lackItemNum = (needNum - hasNum);
			local text = GetS(670, itemDef.Name, lackItemNum, replaceDef.Name);
			-- local result = self.root:get('StoreMsgboxFrame'):StoreMsgBox(7, text, GetS(609), involvedDef.InvolvedID, lackNum, needNum, involvedDef.ReplaceID);
			local result = StoreMessageBoxCtrl:Open(7, text, GetS(609), involvedDef.InvolvedID, lackNum, needNum, involvedDef.ReplaceID ~= 10000 and involvedDef.ReplaceID or nil);
			if result == 'ok' then
				print('unlock item by blend item');
				local hasReplace = AccountManager:getAccountData():getAccountItemNum(involvedDef.ReplaceID);
				if involvedDef.ReplaceID == 10000 then
					hasReplace = AccountManager:getAccountData():getMiniBean();
					--是否满足解锁的条件
					local canUnlock = false;
					if hasReplace >= lackNum then
						canUnlock = true;
					elseif involvedDef.ReplaceID == 10000 then
						local state = CheckMiniBean(lackNum);
						if state == 1 then
							canUnlock = true;
						elseif state > 1 then
							return;
						end
					end

					if canUnlock then
						print('new notifyServerUnlockItem', involvedDef.InvolvedID, involvedDef.ID)
						if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({itemDef.ID}) then
							self:StashIsFullTips();
							return;
						end

						local function sucUnlockItemCallback(ret, userdata)
							local t_GetItems = {{id=involvedDef.ID}};
							SetGameRewardFrameInfo(GetS(4892), t_GetItems, GetS(4891));
							ClientMgr:playSound2D("sounds/ui/info/book_unlock.ogg", 1);

							--刷新界面
							self:OnUpdateUI();

							--统计图鉴解锁事件
							local costName = "道具加"..replaceDef.Name
							StatisticsTools:gameEvent("ItemUnlockEvent", "图鉴解锁", involvedDef.Name, "解锁消耗", costName);
						end

						if IsEnableHomeLand and IsEnableHomeLand() then
							local id = involvedDef.ID
							local isMiniBean = true
							local itemplace = 1 --老图鉴的东西都在账号服
							local costItemList = {}
							if hasNum > 0 then
								table.insert(costItemList, {sid=0,itemId=involvedDef.InvolvedID, num=hasNum})
							end

							table.insert(costItemList, {sid=0,itemId=involvedDef.ReplaceID, num=lackNum})
							GetInst("HomeLandService"):ReqBuildingBagUnlock(id, isMiniBean, itemplace, costItemList, sucUnlockItemCallback)
						else
							ShowNoTransparentLoadLoop();
							local code = AccountManager:getAccountData():notifyServerUnlockItem(involvedDef.InvolvedID, involvedDef.ID);
							if code == ErrorCode.OK then
								sucUnlockItemCallback()
							else
								ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
							end
							HideNoTransparentLoadLoop();
						end
					else
						local text = string.gsub(GetS(702), "@ItemName", replaceDef.Name);
						ShowGameTips(text, 3);
						if involvedDef.ReplaceID == 10000 then --迷你豆
							getglobal("BeanConvertFrame"):Show();
						end
					end
				end
			end
		end
	else	
		if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({itemDef.ID}) then
			self:StashIsFullTips();
			return;
		end	

		local function sucUnlockItemCallback(ret, userdata)
			local t_GetItems = {{id=involvedDef.ID}};	
			ClientMgr:playSound2D("sounds/ui/info/book_unlock.ogg", 1);
			SetGameRewardFrameInfo(GetS(4892), t_GetItems, GetS(4891));

			--更新账号服数据
			if AccountManager.data_update then
				AccountManager:data_update()
			end

			--刷新界面
			self:OnUpdateUI()

			--统计图鉴解锁事件
			StatisticsTools:gameEvent("ItemUnlockEvent", "图鉴解锁", itemDef.Name, "解锁消耗", "道具");
		end

		if IsEnableHomeLand and IsEnableHomeLand() then
			--这里是解锁碎片合成后的东西
			local id = involvedDef.ID
			local isMiniBean = false
			local itemplace = 1 --老图鉴的东西都在账号服
			local costItemList = {}
			table.insert(costItemList, {sid=0,itemId=involvedDef.InvolvedID, num=involvedDef.ChipNum})

			GetInst("HomeLandService"):ReqBuildingBagUnlock(id, isMiniBean, itemplace, costItemList, sucUnlockItemCallback)
		else
			ShowNoTransparentLoadLoop();
			local code = AccountManager:getAccountData():notifyServerUnlockItem(itemDef.ID);
			if code == ErrorCode.OK then
				sucUnlockItemCallback()
			else
				ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
			end
			HideNoTransparentLoadLoop();
		end
	end
end

--提取道具
function ShopWareInfoCtrl:ExtractItem()
	local itemID = self.itemData.itemDef.ID;
	local hasNum = AccountManager:getAccountData():getAccountItemNum(itemID);

	if AccountManager:getAccountData():getAccountItemNum(itemID) > 0 and ClientBackpack:enoughGridForItem(itemID, 1) then
		ShowNoTransparentLoadLoop();
		local code = nil;
		local isHomeLandMap = IsInHomeLandMap and IsInHomeLandMap();
		local data = nil;
		if isHomeLandMap and (self.itemData.itemDef.Chip == 4 or self.itemData.itemDef.Chip == 3) then  --家园地图道具提取,账号服直接跟家园服通讯添加道具到家园背包数据里
			if AccountManager:getAccountData().notifyServerConsumeItem_manor then
				code, data = AccountManager:getAccountData():notifyServerConsumeItem_manor(itemID, 1);
			end
		elseif not isHomeLandMap and (self.itemData.itemDef.Chip == 4 or self.itemData.itemDef.Chip == 2) then	--普通地图道具提取
			code = AccountManager:getAccountData():notifyServerConsumeItem(itemID, 1);
		end

		if code and code == ErrorCode.OK then
			if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then	--单机或者房主
				ClientMgr:testForLogcat(' CurMainPlayer:gainItems ShopWareInfoCtrl:ExtractItem1');
				if CurMainPlayer and ClientCurGame and ClientCurGame:isInGame() then
					CurMainPlayer:gainItems(itemID, 1);
				end 
			else
				print('new extract player');
				if CurMainPlayer  and ClientCurGame and ClientCurGame:isInGame() then 
					CurMainPlayer:takeAccountItemsToHost(itemID, 1);
				end
			end

			ShowGameTips(GetS(132), 3);

			--刷新界面
			self:OnUpdateUI();

			--刷新家园背包数据
			if isHomeLandMap and GetInst("HomeLandDataManager") and data then
				GetInst("HomeLandDataManager"):UpdateBackpackByExtractItem(data);
			end
		else
			if code then
				ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
			else
				ShowGameTips("csv config error or func not exist", 3);
			end
		end
		HideNoTransparentLoadLoop();
	elseif not ClientBackpack:enoughGridForItem(itemID, 1) then
		ShowGameTips(GetS(3678), 3);
	end	
end

--刷新UI
function ShopWareInfoCtrl:OnUpdateUI()
	--刷新详情页

	--刷新迷你豆
	if UpdateMiniBeanChange then
		UpdateMiniBeanChange();
	end

	--刷新仓库
	if self.param and self.param.callback then
		self.param.callback();
	end
end

--仓库已满弹框
function ShopWareInfoCtrl:StashIsFullTips()
	MessageBox(22, GetS(7301));
	getglobal("MessageBoxFrame"):SetClientString( "仓库已满" );
end
