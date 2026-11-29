vip7k7k = {
	vip_daily_reward = 23001,		--每日礼包
	vip_year_daily_reward = 23002,	--年度礼包
	vip_new_reward = 23003,			--新手礼包
};

function ShowVip7k7kFrame()
	getglobal("Vip7k7kFrame"):Show();
end

----------------------------------------vip特权窗口-----------------------------
function Vip7k7kFrame_OnLoad()
	
end

function Vip7k7kFrame_OnShow()
	getglobal("Vip7k7kBtnTipsPC"):Hide();

	--贵族官网链接
	getglobal("Vip7k7kFrameContRightPanelPartA7k7kVipWebLink"):SetText(GetS(5214),106,73,44);

	--设置字体
	getglobal("Vip7k7kFrameContTitleBarText2"):SetText(GetS(5210), 98, 65, 48);

	--刷新奖励列表
	Update7k7kVipRewards();
end

function Vip7k7kFrame_OnHide()
	
end

function Vip7k7kFrame_OnUpdate()

end


function Vip7k7kFrameCloseBtn_OnClick()
	getglobal("Vip7k7kFrame"):Hide();
end

--开通/续费贵族
function Vip7k7kFrameChargeBtn_OnClick()
	--贵族会员充值页面
	SdkManager:BrowserShowWebpage("http://pay.web.7k7k.com/gzhy");
end

--帮助按钮
function Vip7k7kFrameQuestionMarkBtn_OnClick()
	getglobal("Vip7k7kHelpTips"):Show();
	--queueEventReport("Vip_OpenVipQQHelpTips");
end

--帮助提醒
function Vip7k7kHelpTips_OnClick()
	getglobal("Vip7k7kHelpTips"):Hide();
end

--vip按钮提示
function Vip7k7kBtnTipsPC_OnShow()
	-- if getglobal("MiniLobbyFrame"):IsShown() then
	if IsMiniLobbyShown() then --mark by hfb for new minilobby
		-- getglobal("Vip7k7kBtnTipsPC"):SetPoint("topright", "MiniLobbyFrameTop7k7kBlueVipBtn", "center", 0, 0);
		LayoutMiniLobby7k7kTips() --mark by hfb for new minilobby
	elseif getglobal("GongNengFrame"):IsShown() then
		getglobal("Vip7k7kBtnTipsPC"):SetPoint("topright", "GongNengFrame7k7kBlueVipBtn", "center", 0, 0);
	end
end

function Update7k7kVipRewards()
	--0=不能领取，1=可以领取，2=已经领取
	local DailyRewardsState = 0;		--每日礼包状态
	local YearRewardsState = 0;			--年度礼包状态
	local NewRewardsState = 0;			--贵族新手礼包

	--查询领取状态
	if ClientMgr.is7k7kVip and ClientMgr:is7k7kVip() then
		--普通会员
		DailyRewardsState = getVipRewardStat(vip7k7k.vip_daily_reward);
		YearRewardsState = 0;
		NewRewardsState = getVipRewardStat(vip7k7k.vip_new_reward);

		Log("7k7k:(Update7k7kVipRewards)Vip:".."DailyState="..DailyRewardsState..";YearState="..YearRewardsState..";NewState="..NewRewardsState);
	elseif ClientMgr.is7k7kYearVip and ClientMgr:is7k7kYearVip() then
		--年费会员
		--DailyRewardsState = 0;
		--YearRewardsState = 0;
		DailyRewardsState = getVipRewardStat(vip7k7k.vip_daily_reward);
		YearRewardsState = getVipRewardStat(vip7k7k.vip_year_daily_reward);
		NewRewardsState = getVipRewardStat(vip7k7k.vip_new_reward);

		Log("7k7k:(Update7k7kVipRewards)YearVip:".."DailyState="..DailyRewardsState..";YearState="..YearRewardsState..";NewState="..NewRewardsState);
	else
		--LLTEST:
		DailyRewardsState = 0;
		YearRewardsState = 0;
		NewRewardsState = 0;

		Log("7k7k:(Update7k7kVipRewards)Not Vip:".."DailyState="..DailyRewardsState..";YearState="..YearRewardsState..";NewState="..NewRewardsState);
	end

	--每日礼包
	Update7k7kDailyRewards(DailyRewardsState);

	--年度礼包
	Update7k7kYearRewards(YearRewardsState);

	--一键领取按钮
	if DailyRewardsState == 1 or YearRewardsState == 1 then
		--可用
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtn"):Enable();
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnNormal"):SetGray(false);
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnIcon"):SetGray(false);
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));	--一键领取

	else
		--不可用
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtn"):Disable();
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnNormal"):SetGray(true);
		getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnIcon"):SetGray(true);

		if DailyRewardsState == 2 or  YearRewardsState == 2 then
			getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3720));	--已领取
		else
			getglobal("Vip7k7kFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3703));	--不可领取
		end
	end

	--新手贵族礼包
	update7k7kNewVipRewards(NewRewardsState);
end

--1.每日礼包
function Update7k7kDailyRewards(bCanTake)
	local row = getglobal("Vip7k7kFrameContLeftPanelPartARow1");

	--查询礼包列表
	local reward_id = vip7k7k.vip_daily_reward;
	Update7k7kVipRewardItems(row, reward_id);

	--设置item贵族图标
	getglobal(row:GetName().."VipIcon"):SetTexUV("gztq_7k7k_vip01");

	--？提示按钮
	local tipbtn= getglobal(row:GetName().."TipBtn");
	if nil ~= tipbtn and not ClientMgr:is7k7kYearVip() then
		--非年费会员才提醒
		tipbtn:Show();
	end

	--设置是否可领取按钮
	getglobal(row:GetName().."Bkg"):Hide();
	if bCanTake == 1 then
		--可领取
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
	elseif bCanTake == 2 then
		--已领取
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
		getglobal(row:GetName().."CanTakeStr"):SetText(GetS(3720));
	else
		--不可领取
		getglobal(row:GetName().."CannotTakeStr"):Show();
		getglobal(row:GetName().."CanTakeStr"):Hide();
	end
end

--2.年度礼包
function Update7k7kYearRewards(bCanTake)
	local row = getglobal("Vip7k7kFrameContLeftPanelPartBRow1");

	--查询礼包列表
	local reward_id = vip7k7k.vip_year_daily_reward;
	Update7k7kVipRewardItems(row, reward_id);

	--设置item贵族图标
	getglobal(row:GetName().."VipIcon"):SetTexUV("gztq_7k7k_vip02");

	--设置是否可领取按钮
	getglobal(row:GetName().."Bkg"):Hide();
	if bCanTake == 1 then
		--可领取
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
	elseif bCanTake == 2 then
		--已领取
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
		getglobal(row:GetName().."CanTakeStr"):SetText(GetS(3720));
	else
		getglobal(row:GetName().."CanTakeStr"):Hide();
		getglobal(row:GetName().."CannotTakeStr"):Show();
	end
end

--3.贵族新手礼包
function update7k7kNewVipRewards(bCanTake)
	local row = getglobal("Vip7k7kFrameContRightPanelPartARow1");

	--查询礼包列表
	local reward_id = vip7k7k.vip_new_reward;
	Update7k7kVipRewardItems(row, reward_id);

	--设置领取按钮
	getglobal(row:GetName().."TakeRewardBtn".."Text"):SetText(GetS(3710));

	if bCanTake == 1 then
		--领取按钮可用
		getglobal(row:GetName().."TakeRewardBtn"):Enable();
	else
		getglobal(row:GetName().."TakeRewardBtn"):Disable();
		getglobal(row:GetName().."TakeRewardBtn".."Normal"):SetGray(true);
	end
end

--查询礼包列表
function Update7k7kVipRewardItems(rowUI, reward_id)
	local maxItems = 3;

	local detail = get7k7kVipRewardDetail(reward_id);
	if detail == nil then
		return;
	end

	for i=1,maxItems do
		local border = getglobal(rowUI:GetName().."Item"..i.."IconBorder");
		local icon = getglobal(rowUI:GetName().."Item"..i.."Icon");
		local text = getglobal(rowUI:GetName().."Item"..i.."Text");

		if detail.gift~=nil and detail.gift[i]~=nil then
			g_SetItemTexture(icon, detail.gift[i].id);
			text:SetText("X"..detail.gift[i].num);
			border:Show();
			icon:Show();
			text:Show();
		else
			border:Hide();
			icon:Hide();
			text:Hide();
		end
	end
	
end

--礼包详情
function get7k7kVipRewardDetail(reward_id)

	if reward_id==nil then
		return nil;
	end

	local node;

	--7k7k贵族礼包列表
	node = ns_ma.server_7k7k[1];

	if node==nil then
		Log("7k7k:(reward_id="..reward_id..")node为nil:get7k7kVipRewardDetail");
		return nil;
	end

	for k,v in pairs(node) do
		if v~=nil and v.id == reward_id then
			return v;
		end
	end

	Log("7k7k:(get7k7kVipRewardDetail)node.id != reward_id");
	return nil;
end

--跳转7k7k贵族官网首页
function Vip7k7kFrame7k7kVipWebLink_OnClick()
	if (ClientMgr:getApiId() == 122 or ClientMgr:getApiId() == 999) then
		SdkManager:BrowserShowWebpage("http://web.7k7k.com/games/huodong/gzhy/index.php");
	end
end

--一键领取按钮
function Vip7k7kFrameLeftPanelTakeAllBtn_OnClick()
	Log("(Vip7k7kFrameLeftPanelTakeAllBtn_OnClick)7k7k:take all rewards");

	local total_reward_items = {};
	if ClientMgr.is7k7kVip and ClientMgr:is7k7kVip() then
		--普通会员
		if getVipRewardStat(vip7k7k.vip_daily_reward) ==1 then
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip7k7k.vip_daily_reward}) then
				StashIsFullTips();
				return;
			end

			if takeVipReward(vip7k7k.vip_daily_reward, total_reward_items) then
				--StatisticsTools:gameEvent("Vip_Reward_BlueDeluxe_Daily");
			end
		end
	elseif ClientMgr.is7k7kYearVip and ClientMgr:is7k7kYearVip() then
		--年费会员
		if getVipRewardStat(vip7k7k.vip_daily_reward) ==1 then
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip7k7k.vip_daily_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip7k7k.vip_daily_reward, total_reward_items) then
				--StatisticsTools:gameEvent("Vip_Reward_BlueDeluxe_Daily");
			end
		end

		if getVipRewardStat(vip7k7k.vip_year_daily_reward) ==1 then
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip7k7k.vip_year_daily_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip7k7k.vip_year_daily_reward, total_reward_items) then
				--StatisticsTools:gameEvent("Vip_Reward_BlueDeluxe_Daily");
			end
		end
	else
		
	end

	--5215:贵族礼包
	SetGameRewardFrameInfo(GetS(5215), total_reward_items, GetS(3688));

	--LLTEST:
	--if not getglobal("GameRewardFrame"):IsShown() then
	--	getglobal("GameRewardFrame"):Show();
	--end

	--刷新奖励列表
	Update7k7kVipRewards();

	--刷新红点
	Update7k7kvipbtn_redtag();
end

--右侧领取按钮
function Vip7k7kFrameRightPanelTakeRewardBtn_OnClick()
	Log("(Vip7k7kFrameRightPanelTakeRewardBtn_OnClick)7k7k:take daily rewards");

	local total_reward_items = {};

	if ClientMgr.is7k7kVip and ClientMgr:is7k7kVip() or ClientMgr.is7k7kYearVip and ClientMgr:is7k7kYearVip() then
		if getVipRewardStat(vip7k7k.vip_new_reward) == 1 then
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip7k7k.vip_new_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip7k7k.vip_new_reward, total_reward_items) then
				--StatisticsTools:gameEvent("Vip_Reward_BlueDeluxe_Daily");
			end
		end
	end

	--5215:贵族礼包
	SetGameRewardFrameInfo(GetS(5215), total_reward_items, GetS(3688));

	--刷新奖励列表
	Update7k7kVipRewards();

	--刷新红点
	Update7k7kvipbtn_redtag();
end

--显示7k7kvip按钮
function IsShowVip7k7kBtn(vip7k7kbtn)
	if ClientMgr:getApiId() == 122 then		--or ClientMgr:getApiId() == 999
		--是否显示
		local node = ns_ma.server_7k7k;

		if nil == vip7k7kbtn then
			return
		end

		if not vip7k7kbtn:IsShown() then
			if nil ~= node and nil ~= node.show then
				Log("(IsShowVip7k7kBtn)7k7k:node.show == "..node.show);
				if node.show == 1 then
					vip7k7kbtn:Show();
				end
			end
		end

		--刷新红点
		Update7k7kvipbtn_redtag();	
	end
end

--刷新7k7kvip按钮上的红点
function Update7k7kvipbtn_redtag()
	if ClientMgr.is7k7kVip == nil then return end

	local redtag;
	local DailyRewardsState = getVipRewardStat(vip7k7k.vip_daily_reward);
	local YearRewardsState = getVipRewardStat(vip7k7k.vip_year_daily_reward);
	local NewRewardsState = getVipRewardStat(vip7k7k.vip_new_reward);

	if ClientCurGame:isInGame() then
		redtag = getglobal("GongNengFrame7k7kBlueVipBtnRedTag");
	else
		-- redtag = getglobal("MiniLobbyFrameTop7k7kBlueVipBtnRedTag");
		redtag = GetMiniLobby7k7kBlueBipBtnRedTag() --mark by hfb for new minilobby
	end

	if nil ~= redtag then
		if ClientMgr:getApiId() == 122 or ClientMgr:getApiId() == 999 then
			if ClientMgr:is7k7kVip() or ClientMgr:is7k7kYearVip() then
				if DailyRewardsState == 1 or YearRewardsState == 1 or NewRewardsState == 1 then
					--显示红点
					redtag:Show();
				else
					redtag:Hide();
				end
			end		
		end
	end
end

--礼包列表旁边的'?'按钮
function Vip7k7kFrameContLeftPanelTipBtn_OnMouseEnter()
	local tipframe = getglobal("VipQQHelpTipsContentText");

	if tipframe == nil then
		return;
	end

	tipframe:SetText(GetS(5216));

	getglobal("VipQQHelpTips"):Show();
end

function Vip7k7kFrameContLeftPanelTipBtn_OnMouseLeave()
	getglobal("VipQQHelpTips"):Hide();
end

--在名字的前面显示7k7kvip图标
function Set7k7kVipIconBeforName(rich_text, name, r, g, b)
	if ClientMgr.is7k7kVip == nil then return end

	if nil ~= rich_text then
		if ClientMgr:getApiId() == 122 or ClientMgr:getApiId() == 999 then
			if ClientMgr:is7k7kVip() then
				rich_text:SetText("#A211"..name, r, g, b);
			elseif ClientMgr:is7k7kYearVip() then
				rich_text:SetText("#A212"..name, r, g, b);
			else
				rich_text:SetText(name, r, g, b);
			end
		end
	end
end
