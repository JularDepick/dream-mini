F12_RELOAD("ShopPrizeDraw")

--声明
local ShopPrizeDrawCtrl = Class("ShopPrizeDrawCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopPrizeDrawCtrl:Create(param)
	return ClassList["ShopPrizeDrawCtrl"].new(param)
end
--初始化
function ShopPrizeDrawCtrl:Init(param)
	
	--选中的角色视图参数
	self.define.selectActorView = 
	{
		cameraWidthFov = 30,
		cameraLookAt = {10,180,-1200,0,128,0},
		actorPosition = {0,-20,-320},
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
	--视图参数
 	self.define.actorView = 
	{
		cameraWidthFov1 = 30,
		cameraLookAt1 = {0,180,-1200,0,128,0},
		actorPosition1 = {0,-25,-320},
		actorScale1 = 1.9,
		cameraWidthFov2 = 30,
		cameraLookAt2 = {0,220,-1200,0,128,0},
		actorPosition2 = {0,-10,-320},
		actorScale2 = 1.7,
	}
	--皮肤类型
	self.define.skinType = 
	{
		none = 0,
		skin = 1,
		customSkin = 2,
	}

	--定义
	self.define.leftTabBtNum = 3
	self.define.listHeightTrick = 0.75;
	self.define.getListTime = 20;
	--self.define.listMinTop = -234;
	self.define.listItemMax = 3;
	self.define.listBottom = 75;
	self.define.listNum = 2;
	self.define.refreshItem = 30; --当列表滚动这么多距离，就刷新下一个元素
	self.define.initSelected = 1;
	self.define.capsuleListNum = 5;
	self.define.nameIds = {
		unlock = 1,
		list = 30080,
		--货币不足提示
		lackCoin1 = 453,
		lackCoin2 = 456,
	}
	self.define.listConfig = {
		pic = {
			"label_map_orange",
			"label_map_purple",
			"label_map_blue",
			"label_map_green"
		},
		textIds = {
			GetS(30088),
			GetS(30089),
			GetS(30090),
			GetS(30091),
			GetS(30092, 1),
			GetS(30092, 2),
			GetS(30092, 3),
		}
	}

	self.define.prizeType = { --奖励类型：1.皮肤  2.avatar  3.头像框
		SKIN = 1,
		AVATAR = 2,
		HEADFRAME = 3,
	}
	self.define.refreshTime = 60;
	--self.define.scrollMinNum = 4; --列表滚动所需的最小数目
	self.define.oncePull = 20;

	self.define.labelMaxWidth = 92;
	self.define.labelMinWidth = 58;

	self.define.prizeLabeMinlWidth = 87;
	self.define.pullPos = 0;
	self.define.chipShopClcik = false;

	self.define.avatarModelID = 103; -- avatar模型ID
end

function ShopPrizeDrawCtrl:TabBtnClicked()
	local curSelected = this:GetClientID()
	--更新左侧按钮选中
	self:UpdateTabBtSelected(curSelected)
end

-- 检查扭蛋券数量
-- result 0-扭蛋券不足 1-扭蛋券足够 2-自动购买出错
function ShopPrizeDrawCtrl:CheckGamblingLottery(needNum)
    -- 玩家拥有扭蛋券数
    local hasNum = self.model:GetGamblingLotteryCount()

    -- 足够
    if hasNum >= needNum then
		return 1
	end

    -- 自动购买
	if getkv("autoBuyFireworkGambling") == 1 then
        return self:AutoBuyFireworkGambling(needNum - hasNum)

    -- 不足
	else
		return 0
	end
end

-- 自动购买好运烟花获取扭蛋券
-- result 1-自动购买成功 2-自动购买失败
function ShopPrizeDrawCtrl:AutoBuyFireworkGambling(needNum)
    local minicoinNum = AccountManager:getAccountData():getMiniCoin()

    -- 单价
    local price = 20
    -- 购买物品id
    local itemid = 12751

	local needMini = needNum * price
	if minicoinNum >= needMini then
		if AccountManager:getAccountData():notifyServerConvertMiniItem(needMini, itemid) ~= 0 then
			return 2
		end
		--统计消耗迷你币
		-- local name = "兑换迷你豆".."×"..beanNum
		-- StatisticsTools:expenseMiniCoin(name, 1, needMini)
		return 1
	else
		local lackNum = needMini - minicoinNum
		local cost, buyNum = GetPayRealCost(lackNum)
		local text = GetS(453, cost, buyNum)
		StoreMsgBox(6, text, GetS(456), -3, lackNum, needMini, nil, NotEnoughMiniCoinCharge, cost)

		return 2
	end
end

-- 点击扭蛋按钮
function ShopPrizeDrawCtrl:CapsuleToysBtClicked(id)
	local Selected = id or this:GetClientID();
	-- 查看上一轮抽奖是否结束
	if (self.model:GetIsPrizing() == true) then
		return;
	end
	if (self.view:ActivityHasClosed() == true) then
		ShowGameTips(GetS(4037));
		self.view:CapsulePrizeClose();
		return;
    end
    
    -- 需要的扭蛋券数
	local needNum = self.model:GetGoldCost(Selected)
    
    -- 检查扭蛋券数量
    local state = self:CheckGamblingLottery(needNum)
    if state == 0 then
        GetInst("UIManager"):Open("BuyAndGifts", "firework_gambling")
        return
    elseif state > 1 then
        return
    end

    --向服务器发送信息，得到中奖列表
    --关闭奖品页面
    self.view:CapsulePrizeClose();
    self.model:SetUpdateClipCountChange(false);
    local ctrl = self;
    local uinName = AccountManager:getNickName();
    self.model:SetIsPrizing(true);
    threadpool:work(function()	
        ShowLoadLoopFrame(true);
        GetInst("ShopService"):ReqPrizeDraw(Selected, uinName, function(data, sucess)
            if (sucess == true) then
                --只抽一次，只给中间位置赋值
                if (Selected == 1) then
                    ctrl:InsetUserPrize(data[1]);
                    ctrl.view:SetCapsulePrizeListItem(3, data[1],ctrl.model:ListData());
                else
                --抽5次，全赋值
                    for i=1, ctrl.define.capsuleListNum, 1 do
                        ctrl:InsetUserPrize(data[i]);
                        ctrl.view:SetCapsulePrizeListItem(i, data[i], ctrl.model:ListData());
                    end
                end
                --在播放动画.
                ctrl.view:PlayCapsuleToysAnimation(function()
                    ctrl.model:SetUpdateClipCountChange(true);
                    --本轮抽奖结束
                    ctrl.model:SetIsPrizing(false);
                end);
            else
                --抽奖失败
                ctrl.model:SetIsPrizing(false);
            end
            getglobal("LoadLoopFrame"):Hide();
        end)
    end)
end

--购买皮肤迷你币不足弹窗返回
function ShopPrizeDrawCtrl:BuySkinLackCoinCallback(btnName,cost)
    if btnName == "right"then
		NotEnoughMiniCoinCharge(btnName, cost)
    end
end

function ShopPrizeDrawCtrl:UnlockBtClicked()
	if (self.model:GetUnlockDoing() == true) then
		return;
	end
	--向服务器更新用户数据
	local frame = self;
	local selected = self.model:GetLeftTabBtSelected() --点击兑换时所选择的avatar或皮肤
	local itemDef = self.model:GetLeftTabItemByID(selected)
	local itemId = self.model:GetCurItemId()
	local avatarList = _G.ItemUseSkinDef
	if itemDef and itemDef.groupId and itemDef.groupId > 0 then
		itemId = {}
		local group = self.model:GetGroupByID(itemDef.groupId)
		for i=1,#group do
			local partID = avatarList[group[i].itemId].ModelID
			local partDes = GetInst("ShopDataManager"):GetSkinPartDefById(partID)
			if partDes.ownedTime ~= -1 then
				table.insert(itemId,group[i].itemId)
			end
		end
	end
	GetInst("ShopService"):ReqFragmentExchange(itemId, function()
		local id = self.model:GetLeftTabBtSelected() --兑换成功时所选择的avatar或皮肤
		if type(itemId) == "table" and selected == id then --为了防止网络延迟导致按钮兑换按钮刷新出错
			frame.model:SetByKey("unlockAvatar",true)
		end 
		frame.model:SetUpdateClipCountChange(true);
		frame.model:SetUnlockDoing(false);	
	end)
end

function ShopPrizeDrawCtrl:MaskClick()
	self.view:HelpBtHide();
	self.view:MaskHide();
end

--更多按钮回调
function ShopPrizeDrawCtrl:MoreBtClicked()
	self.view:ShopAwardPreviewOpen(self.model:PrizeDrawConfig())
end
--!按钮回调
function ShopPrizeDrawCtrl:HelpBtClicked()
	self.view:CellBtnClicked(self.model:PrizeDrawConfig())
	self.view:MaskShow();
end

--碎片商城回调
function ShopPrizeDrawCtrl:SkinChipShopBtClicked()
	self.define.chipShopClcik = true;
	GetInst("UIManager"):Open("ShopFragMent");
end

--扭蛋券购买回调
function ShopPrizeDrawCtrl:GamblingBtClicked()
    GetInst("UIManager"):Open("BuyAndGifts", "firework_gambling");
end

function ShopPrizeDrawCtrl:SetUpdateClipCountChange(b)
	self.model:SetUpdateClipCountChange(b);
end

function ShopPrizeDrawCtrl:UpdateUnlockBtState(id)
	local UserClipCount = self.model:GetUserClipCount();
	if (UserClipCount == nil) then
		self:UpdateUserClipCount();
		return; --必须return,不然会重复一次后续调用。
	end
	if id == nil then
		id = self.model:GetLeftTabBtSelected() or self.define.initSelected;
	end
	local item = self.model:GetLeftTabItemByID(id)
	print("UpdateUnlockBtState",item)
	if (item and item.itemType and item.itemType == self.define.prizeType.SKIN) or item.skinid then
		self.view:UpdateUnlockBtState(UserClipCount, id, self.model:GetCurItemId(), self.model:GetConvert(self.model:GetCurItemId().."&1"));
	elseif item and item.groupId and item.groupId > 0 then
		local isFresh = self.model:GetByKey("unlockAvatar");
		self.view:UpdateAvatarBtState(UserClipCount,self.model:GetGroupCost(item.groupId), self.model:GetGroupByID(item.groupId),isFresh)
		self.model:SetByKey("unlockAvatar",false)
	end
end

--更新左栏按钮选中状态
function ShopPrizeDrawCtrl:UpdateTabBtSelected(selected, force)
	if (force ~= true and selected == self.model:GetLeftTabBtSelected()) then
		return;
	end
	if (selected == nil) then
		return;
	end
	--selected为nil表示刷新一次，非用户点击
	self.view:UpdateTabBtSelected(selected, self.model:GetLeftTabBtSelected(), self.model:LeftTabConfig(),self.model:GroupConfig());
	self.model:SetLeftTabBtSelected(selected);
	--更新解锁皮肤按钮状态
	self:UpdateUnlockBtState();
end

function ShopPrizeDrawCtrl:ParsePrizeWinnerData(notice)
	--是个字符串,用逗号分隔, 需要解析
	local _, _, name, itemId, num, mini= string.find(notice, "(.+),(.+),(.+),(.+)");
	local node = {};
	node.name 		= name and unescape(name) or "";
	node.itemId 	= itemId and tonumber(itemId) or 0;
	node.itemNum 	= num and tonumber(num) or 0;
	--Log("my_debugPrize"..node.name..node.itemId);
	return node;
end

--插入玩家自己的中奖信息
function ShopPrizeDrawCtrl:InsetUserPrize(config)
	--等于1就放在玩家中奖列表中
	if (self.model:GetLevelByItemId(config.id.."&"..config.num) == 1) then
		self.model:AppendUserPrizeList({itemId = config.id,name= AccountManager:getNickName(),num=config.num});
	end
end

--更新中奖者名单
function ShopPrizeDrawCtrl:UpdatePrizeWinnerList(arg1)
	if self.view:NameListIsShown() == false then
		return;
	end
	--取出所过时间
	local time = self.model:GetWinnerNameListRefreshTime();
	time = time - arg1;
	--时间到了应该要更新列表
	----Log("my_debug:time:"..time)
	if time <= 0 then
		--清空中奖人员数据
		self.model:ClearWinnerList();
		GetInst("ShopService"):ReqPrizeWinnerList(self.define.pullPos, function(data)
			self.define.pullPos = data.pos;
			for i=1, self.define.oncePull, 1 do
				local str = data.notis[i];
				--测试用
				if (str == nil) then
					
					--self.model:AppendListData(self:ParsePrizeWinnerData("就的萨芬,20439,1"));
				else
					self.model:AppendListData(self:ParsePrizeWinnerData(str));
				end
			end
			---Log("my_debugnotice"..data.notis);
			--self.model:AppendListData(self:ParsePrizeWinnerData(data.notice));
		end);
		time = self.define.refreshTime;
	end
--	if (self.model:WinnerListItemCount() > 4) then
		--更新behind list的位置
		local ahead = self.model:GetAheadPrizeWinnerList();
		local behind = self.model:GetBheadPrizeWinnerList();
		local disy = self.model:GetBheadPrizeWinnerListPos() - self.define.listHeightTrick;
		local index = self.model:GetCurWinnerListItemIndex();
		--disy是负值，与阈值比较应取反
		if (-disy >= index*self.define.refreshItem) then
			--如果index > 当前list数目，说明这个list已经到了末尾,要把上一个list放在最下面
			if (index >= self.define.listItemMax) then
				self.view:ClearListText(ahead); -- 清除前一个list所有内容
				self.model:NextList();
				self.model:SetBheadPrizeWinnerListPos(0); --设置为最初
				self.model:SetCurWinnerListItemIndex(0);
			else
				--如果有玩家中奖信息，拿取玩家中奖信息.
				if (self.model:HasUserPrizeData() == true) then
					self.view:UpdatePrizeWinnerListItem(behind, index+1, self.model:GetUserPrizeList());
				else
					self.view:UpdatePrizeWinnerListItem(behind, index+1, self.model:GetNextWinnerListItem());
				end
				self.model:SetCurWinnerListItemIndex(index+1);
				self.view:SetPrizeWinnerListPos(behind, disy);
				self.model:SetBheadPrizeWinnerListPos(disy);
			end
		else
			self.view:SetPrizeWinnerListPos(behind, disy);
			self.model:SetBheadPrizeWinnerListPos(disy);
		end
		
		--更新ahead list位置
		disy = self.model:GetAheadPrizeWinnerListPos() - self.define.listHeightTrick;
		self.view:SetPrizeWinnerListPos(self.model:GetAheadPrizeWinnerList(), disy);
		self.model:SetAheadPrizeWinnerListPos(disy);
--	end
	self.model:SetWinnerNameListRefreshTime(time);
--	end
end

function ShopPrizeDrawCtrl:UpdateUserClipCount(num)
	local count = GetInst("ShopDataManager"):GetFragmentCount();
	if count ~= self.model:GetUserClipCount()then
		self.model:SetUserClipCount(count);
		self:UpdateUnlockBtState();
		self.view:SetUserSkinClipCount(self.model:GetUserClipCount());
		self.model:SetUpdateClipCountChange(false);
		if (self.define.chipShopClcik == true) then
			if (getglobal("ShopFragMent"):IsShown()) then
				getglobal("ShopFragMentTitleFrameNum"):SetText(count);
				GetInst("UIManager"):GetCtrl("ShopFragMent"):UpdateCell(count);
			end
		end
	end
end

function ShopPrizeDrawCtrl:UpdateData()
	self:UpdatePrizeWinnerList(arg1);
	if (self.model:ShouldUpdateClipCount() == true) then
		self:UpdateUserClipCount();
	end
end

function ShopPrizeDrawCtrl:RotateBtnMouseDown()
	self.model:SetSkinAngle(self.view:GetActorView():getRotateAngle());
end

function ShopPrizeDrawCtrl:RotateBtnMouseMove()
	self.view:UpdateSkinDisplayRotate(arg1, arg2, arg3, arg4, self.model:GetSkinAngle());
end

function ShopPrizeDrawCtrl:CapsulePrizeOnClose()
	self.view:CapsulePrizeClose();
end

--avatar详情按钮
function ShopPrizeDrawCtrl:DetailBtnClicked()
	local selected = self.model:GetLeftTabBtSelected()
	local item = self.model:GetLeftTabItemByID(selected)
	local group = self.model:GetGroupByID(item.groupId)
	local groupConvert = self.model:GetGroupConvert(item.groupId)
	self.view:UpdateAcatarDesc(group,groupConvert)
end

function ShopPrizeDrawCtrl:CloseAvatarDesc()
	getglobal("ShopPrizeDrawAvatarDescFrame"):Hide()
end

function ShopPrizeDrawCtrl:UpdateAvatarCell(tableView,index)
	return self.view:UpdateAvatarCell(tableView,index)
end

function ShopPrizeDrawCtrl:GetAvatarCellCount()
	return self.view:GetAvatarCellCount()
end

function ShopPrizeDrawCtrl:GatAvatarCellSize(index)
	return self.view:GatAvatarCellSize(index)
end

-- --启动
function ShopPrizeDrawCtrl:Start()
	getglobal("ShopPrizeDraw"):setUpdateTime(0.05);
	self.view:Show(self.model:FragmentConfig(), self.model:PrizeDrawConfig(),self.model:LeftTabConfig());
	self:UpdateTabBtSelected(self.define.initSelected, true);
	local sstr = self.model:PrizeDrawConfig().Start_time;
	local str = self.model:PrizeDrawConfig().End_time;
	--Log("my_debug str:"..str);
	local startTime = sstr and getTimeByString(sstr) or 0;
	local curTime = AccountManager:getSvrTime();

	if startTime > curTime then
		self.view:StopPrize();
	else
		local endTime = str and getTimeByString(str) or 0;
		local func = function()
			self.view:UpdateCountDown(endTime);
		end

		self.timer_gid = 0;
		self.timer_gid = threadpool:timer(800000, 1, func, nil);
    end

    -- 注册监听事件
    self:RegisterEvent("GIE_POKEDEX_CHANGE")
end

--处理事件监听
function ShopPrizeDrawCtrl:HandleEvent()
    if arg1 == "GIE_POKEDEX_CHANGE" then
        -- 更新扭蛋券数量
		self.view:SetGamblingCount(self.model.GetGamblingLotteryCount())
	end 
end

function ShopPrizeDrawCtrl:Show()
	--刷新获取一次用户碎片数
	self:UpdateUserClipCount();
	--刷新一次模型状态
	self:UpdateTabBtSelected(self.model:GetLeftTabBtSelected(), true);
	--self:UpdateUserClipCount();
    --self:UpdateUnlockBtText(1);
    self.view:SetGamblingCount(self.model.GetGamblingLotteryCount())
end

--刷新
function ShopPrizeDrawCtrl:Refresh()
	--刷新获取一次用户碎片数
	self:UpdateUserClipCount();
	--刷新一次模型状态
    self:UpdateTabBtSelected(self.define.initSelected, true);
    
    self.view:SetGamblingCount(self.model.GetGamblingLotteryCount())
end

--提供给view拿取数据的接口
function ShopPrizeDrawCtrl:GetSkinClipCost(id)
	return self.model:GetSkinClipCost(id);
end
  
function ShopPrizeDrawCtrl:GetItemId(id)
	return self.model:GetItemId(id);
end
--

--本期奖励预览关闭按钮
function ShopPrizeDrawCtrl:ShopAwardPreviewClose()
	self.view:ShopAwardPreviewClose()
end

--本期奖励预览滑动列表
function ShopPrizeDrawCtrl:tableCellAtIndex(tableView,index)
	return self.view:tableCellAtIndex(tableView,index)
end

function ShopPrizeDrawCtrl:numberOfCellsInTableView(tableView)
	return self.view:numberOfCellsInTableView(tableView)
end

function ShopPrizeDrawCtrl:tableCellSizeForIndex(tableView,index)
	return self.view:tableCellSizeForIndex(tableView,index)
end

--隐藏界面
function ShopPrizeDrawCtrl:Hide()
	GetInst("UIManager"):Close("ShopFragMent")
	self:MaskClick()
end

function ShopPrizeDrawCtrl:GetAvatarModelID()
	return self.define.avatarModelID
end