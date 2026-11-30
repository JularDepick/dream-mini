
--[[ 可替换凭据常量, 见 ui/mobile/replacableConstants/ReplacableConstants.lua ]]
local ReplacableConstants = require("res/ui/mobile/replacableConstants/ReplacableConstants")

vip = {
	blue_daily_reward = 21001,
	bluedeluxe_daily_reward = 21010,
	blueyear_daily_reward = 21011,
	blue_newcomer_reward = 21012,

	yellow_daily_reward = 22001,
	yellowdeluxe_daily_reward = 22010,
	yellowyear_daily_reward = 22011,
	yellow_newcomer_reward = 22012,

	vipqqframeHaveShowed = false,
	isRequestingRewardList = false,
	loadLoopFrameCountdown = 5,

	hasFetchedRewardList = false,

	lastReportTime = -1,
	queuedEventReports = {},

	--QQVip
	qqvip_daily_reward = 24001,
	qqvip_newcomer_reward = 24010,
	QQUserInfo = {};
	isQQVip = false,
	isRemindOpenVip = false,
};

function ShowVipQQFrame()

	if IsShouQChannel(ClientMgr:getApiId()) then
		getglobal("SuperVipQQFrame"):Show();
	else 
		getglobal("VipQQFrame"):Show();
	end

	local firstTimeShowFrame = (not vip.vipqqframeHaveShowed);
	vip.vipqqframeHaveShowed = true;

	--拉一次奖励数据：因为登陆拉取时有可能奖励服务器尚未收到account server发来的蓝钻信息
	if (not vip.hasFetchedRewardList) and (not vip.isRequestingRewardList) then	
		Log("request get reward_list");
		ActivityMainCtrl:RequestWelfareRewardData()
		vip.isRequestingRewardList = true;
		ShowLoadLoopFrame(true);
	end

	if firstTimeShowFrame then
		--发送统计数据, 每次客户端启动只能发一次
		local uin = AccountManager:getUin();
		if uin and uin >= 1000  then
			local k = "Vip_OpenVipQQFrame";
			local v = "1";
			local http_req_url = g_http_root.."miniw/php_cmd?act=report&"..http_getS1().."&k="..k.."&v="..v;
			ns_http.func.rpc(http_req_url);
		else
			Log("can not get uin="..(uin or "nil"));
		end
	end
end

function isBlueVip(vipinfo)
	return vipinfo.vipType==VIP_QQ_BLUE or vipinfo.vipType==VIP_QQ_BLUEDELUXE or vipinfo.vipType==VIP_QQ_BLUE_YEARLY or vipinfo.vipType==VIP_QQ_BLUEDELUXE_YEARLY;
end
function isBlueYearVip(vipinfo)
	return vipinfo.vipType==VIP_QQ_BLUE_YEARLY or vipinfo.vipType==VIP_QQ_BLUEDELUXE_YEARLY;
end
function isBlueDeluxeVip(vipinfo)
	return vipinfo.vipType==VIP_QQ_BLUEDELUXE or vipinfo.vipType==VIP_QQ_BLUEDELUXE_YEARLY;
end

function isYellowVip(vipinfo)
	return vipinfo.vipType==VIP_QQ_YELLOW or vipinfo.vipType==VIP_QQ_YELLOWDELUXE or vipinfo.vipType==VIP_QQ_YELLOW_YEARLY or vipinfo.vipType==VIP_QQ_YELLOWDELUXE_YEARLY;
end
function isYellowYearVip(vipinfo)
	return vipinfo.vipType==VIP_QQ_YELLOW_YEARLY or vipinfo.vipType==VIP_QQ_YELLOWDELUXE_YEARLY;
end
function isYellowDeluxeVip(vipinfo)
	return vipinfo.vipType==VIP_QQ_YELLOWDELUXE or vipinfo.vipType==VIP_QQ_YELLOWDELUXE_YEARLY;
end

-- 0=不能领取，1=可以领取，2=已经领取
function getVipRewardStat(reward_id)
	local r = ns_ma.reward_list[reward_id];
	if r~=nil and r.stat~=nil then
		Log("reward state["..reward_id.."] = "..r.stat);
		return r.stat;
	else
		return 0;
	end
end

function takeVipReward(reward_id, total_reward_items)
	Log("takeVipReward: "..tostring(reward_id).."  state="..tostring(getVipRewardStat(reward_id)));

	if reward_id == nil or reward_id <= 0 then
		Log("takeVipReward failed! reward_id invalid");
		return false;
	end

	local detail = getVipRewardDetail(reward_id);
	if detail == nil then
		Log("takeVipReward failed! reward detail not found");
		return false;
	end

	if getVipRewardStat(reward_id)==1 then
		local result = AccountManager:getAccountData():notifyServerReceiveAward(reward_id);
		if result == 0 then
			--ShowGameTips(GetS(3717), 5);
			ClientMgr:playSound2D("sounds/ui/info/book_seriesunlock.ogg", 1);

			--将这个任务设置为已经领取
			ns_ma.reward_list[reward_id].stat = 2;  --已经领取

			--显示领取成功界面
			if detail.gift~=nil then
				for k,v in pairs(detail.gift) do
					table.insert(total_reward_items, {id=v.id, num=v.num});
				end
			end

			return true;
		else
			--ShowGameTips(GetS(3718), 5);
			Log("takeVipReward failed! ret=" .. (result or "nil") );
			return false;
		end

	else
		Log("takeVipReward failed! reward state invalid");
		return false;
	end

	return false;
end

function getVipRewardDetail(reward_id)
	
	Log( "call getVipRewardDetail" )

	if  reward_id==nil then
		Log( "reward_id = nil" )
		return nil;
	end

	local node;

	local apiId = ClientMgr:getApiId();
	if isQQGame() then  --qq大厅渠道

		if reward_id >= vip.blue_daily_reward and reward_id < vip.blue_daily_reward + 7 then
			node = ns_ma.server_qq_blue[1];
		else
			node = ns_ma.server_qq_blue[2];
		end

	elseif apiId==109 then  --qq空间渠道

		if reward_id >= vip.yellow_daily_reward and reward_id < vip.yellow_daily_reward + 7 then
			node = ns_ma.server_qq_yellow[1];
		else
			node = ns_ma.server_qq_yellow[2];
		end

	elseif apiId == 122 then
		--LLTODO:7k7k礼包
		Log("getVipRewardDetail : (7k7k)")
		node = ns_ma.server_7k7k[1];
	elseif IsShouQChannel(apiId) then
		Log("getVipRewardDetail : (ShouQ)")
		node = ns_ma.server_qq_member[1];
	end

	if node==nil then
		return nil;
	end

	for k,v in pairs(node) do
		if v~=nil and v.id == reward_id then
			return v;
		end
	end

	return nil;
end

function UpdateVipRewardItems(rowUI, reward_id)
	local maxItems = 3;

	local detail = getVipRewardDetail(reward_id);
	if  detail==nil then
		rowUI:Hide();
		return;
	else
		rowUI:Show();
	end

	for i=1,maxItems do
		if HasUIFrame(rowUI:GetName().."Item"..i.."IconBorder") then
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
	
end

function UpdateVipRewards()

	Log("call UpdateVipRewards");

	if vip.isRequestingRewardList then
		vip.isRequestingRewardList = false;
		vip.hasFetchedRewardList = true;
		getglobal("LoadLoopFrame"):Hide();
	end

	local vipinfo = AccountManager:getAccountData():getVipInfo();

	if isQQGame() then  --qq大厅渠道
		UpdateQQBlueVipRewards(vipinfo);
	elseif ClientMgr:getApiId()==109 then --qq空间渠道
		UpdateQQYellowVipRewards(vipinfo);
	elseif IsShouQChannel(ClientMgr:getApiId()) then
		--UpdateQQVipRewards();
		UpdateSuperQQVipRewards();
	end

	GongNengFrameVipBtnRefresh();
end

function UpdateQQBlueVipRewards(vipinfo)

	local availableRewards = 0;
	local alreadyTakenRewardsA = 0;

	--PartA 蓝钻每日领取
	for i=1,7 do
		local row = getglobal("VipQQFrameContLeftPanelPartASlidingRow"..i);
		local reward_id = vip.blue_daily_reward+(i-1);

		row:SetPoint("top", "VipQQFrameContLeftPanelPartASlidingPlane", "top", 0, (i-1)*58);

		getglobal(row:GetName().."VipIcon"):SetTexUV("vip_qq_blue_"..i.."_x34");

		UpdateVipRewardItems(row, reward_id);

		--qq蓝钻
		local rewardstate = getVipRewardStat(reward_id);
		if isBlueVip(vipinfo) and (vipinfo.vipLevel==i) and rewardstate==1 then  --可领取
			availableRewards = availableRewards + 1;
			getglobal(row:GetName().."Bkg"):Show();
			getglobal(row:GetName().."CanTakeStr"):Show();
			getglobal(row:GetName().."CannotTakeStr"):Hide();
		else  --不可领取
			if rewardstate==2 then
				alreadyTakenRewardsA = alreadyTakenRewardsA + 1
			end
			getglobal(row:GetName().."Bkg"):Hide();
			getglobal(row:GetName().."CanTakeStr"):Hide();
			getglobal(row:GetName().."CannotTakeStr"):Hide();  --hide
		end
	end

	--PartB 豪华蓝钻每日领取
	local row = getglobal("VipQQFrameContLeftPanelPartBRow1");
	local reward_id = vip.bluedeluxe_daily_reward;

	UpdateVipRewardItems(row, reward_id);
	getglobal(row:GetName().."VipIcon"):SetTexUV("vip_qq_blue2_0_x34");

	local rewardstate = getVipRewardStat(reward_id);
	if isBlueDeluxeVip(vipinfo) and rewardstate==1 then  --可领取
		availableRewards = availableRewards + 1;
		getglobal(row:GetName().."Bkg"):Show();
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
	else  --不可领取
		if rewardstate==2 then
			alreadyTakenRewardsA = alreadyTakenRewardsA + 1
		end
		getglobal(row:GetName().."Bkg"):Hide();
		getglobal(row:GetName().."CanTakeStr"):Hide();
		getglobal(row:GetName().."CannotTakeStr"):Show();
	end

	--PartC 年费蓝钻每日领取
	local row = getglobal("VipQQFrameContLeftPanelPartCRow1");
	local reward_id = vip.blueyear_daily_reward;

	UpdateVipRewardItems(row, reward_id);
	getglobal(row:GetName().."VipIcon"):SetTexUV("vip_qq_blue_year_x34");

	local rewardstate = getVipRewardStat(reward_id);
	if isBlueYearVip(vipinfo) and rewardstate==1 then  --可领取
		availableRewards = availableRewards + 1;
		getglobal(row:GetName().."Bkg"):Show();
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
	else  --不可领取
		if rewardstate==2 then
			alreadyTakenRewardsA = alreadyTakenRewardsA + 1
		end
		getglobal(row:GetName().."Bkg"):Hide();
		getglobal(row:GetName().."CanTakeStr"):Hide();
		getglobal(row:GetName().."CannotTakeStr"):Show();
	end

	--一键领取按钮
	if availableRewards > 0 then
		getglobal("VipQQFrameContLeftPanelTakeAllBtn"):Enable();
		getglobal("VipQQFrameContLeftPanelTakeAllBtnNormal"):SetGray(false);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));
	else
		getglobal("VipQQFrameContLeftPanelTakeAllBtn"):Disable();
		getglobal("VipQQFrameContLeftPanelTakeAllBtnNormal"):SetGray(true);
		if alreadyTakenRewardsA > 0 then
			getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3720));
		else
			getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));
		end
	end

	--新手礼包
	local row = getglobal("VipQQFrameContRightPanelPartARow1");
	local reward_id = vip.blue_newcomer_reward;

	UpdateVipRewardItems(row, reward_id);

	local rewardstate = getVipRewardStat(reward_id);
	if isBlueVip(vipinfo) and rewardstate==1 then  --可领取
		getglobal(row:GetName().."TakeRewardBtn"):Enable();
		getglobal(row:GetName().."TakeRewardBtnNormal"):SetGray(false);
		getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3710));
	else
		getglobal(row:GetName().."TakeRewardBtn"):Disable();
		getglobal(row:GetName().."TakeRewardBtnNormal"):SetGray(true);
		if rewardstate==2 then
			getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3720));
		else
			getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3710));
		end
	end

	--开通/续费蓝钻
	if isBlueVip(vipinfo) then  --续费
		getglobal("VipQQFrameContChargeBtnNormal"):SetTexUV("gztq_xflz");
		getglobal("VipQQFrameContChargeBtnPushedBG"):SetTexUV("gztq_xflz");
	else  --开通
		getglobal("VipQQFrameContChargeBtnNormal"):SetTexUV("gztq_xflz02");
		getglobal("VipQQFrameContChargeBtnPushedBG"):SetTexUV("gztq_xflz02");
	end
end

function UpdateQQYellowVipRewards(vipinfo)

	local availableRewards = 0;
	local alreadyTakenRewardsA = 0;

	--PartA 黄钻每日领取
	for i=1,7 do
		local row = getglobal("VipQQFrameContLeftPanelPartASlidingRow"..i);
		local reward_id = vip.yellow_daily_reward+(i-1);

		row:SetPoint("topleft", "VipQQFrameContLeftPanelPartASlidingPlane", "topleft", 0, (i-1)*58);

		getglobal(row:GetName().."VipIcon"):SetTexUV("vip_qq_yellow_"..i.."_x34");

		UpdateVipRewardItems(row, reward_id);

		--qq黄钻
		local rewardstate = getVipRewardStat(reward_id);
		if isYellowVip(vipinfo) and (vipinfo.vipLevel==i) and rewardstate==1 then  --可领取
			availableRewards = availableRewards + 1;
			getglobal(row:GetName().."Bkg"):Show();
			getglobal(row:GetName().."CanTakeStr"):Show();
			getglobal(row:GetName().."CannotTakeStr"):Hide();
		else  --不可领取
			if rewardstate==2 then
				alreadyTakenRewardsA = alreadyTakenRewardsA + 1
			end
			getglobal(row:GetName().."Bkg"):Hide();
			getglobal(row:GetName().."CanTakeStr"):Hide();
			getglobal(row:GetName().."CannotTakeStr"):Hide();  --hide
		end
	end

	--PartB 豪华黄钻每日领取
	local row = getglobal("VipQQFrameContLeftPanelPartBRow1");
	local reward_id = vip.yellowdeluxe_daily_reward;

	UpdateVipRewardItems(row, reward_id);
	getglobal(row:GetName().."VipIcon"):SetTexUV("vip_qq_yellow2_0_x34");

	local rewardstate = getVipRewardStat(reward_id);
	if isYellowDeluxeVip(vipinfo) and rewardstate==1 then  --可领取
		availableRewards = availableRewards + 1;
		getglobal(row:GetName().."Bkg"):Show();
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
	else  --不可领取
		if rewardstate==2 then
			alreadyTakenRewardsA = alreadyTakenRewardsA + 1
		end
		getglobal(row:GetName().."Bkg"):Hide();
		getglobal(row:GetName().."CanTakeStr"):Hide();
		getglobal(row:GetName().."CannotTakeStr"):Show();
	end

	--PartC 年费黄钻每日领取
	local row = getglobal("VipQQFrameContLeftPanelPartCRow1");
	local reward_id = vip.yellowyear_daily_reward;

	UpdateVipRewardItems(row, reward_id);
	getglobal(row:GetName().."VipIcon"):SetTexUV("vip_qq_yellow_year_x34");

	local rewardstate = getVipRewardStat(reward_id);
	if isYellowYearVip(vipinfo) and rewardstate==1 then  --可领取
		availableRewards = availableRewards + 1;
		getglobal(row:GetName().."Bkg"):Show();
		getglobal(row:GetName().."CanTakeStr"):Show();
		getglobal(row:GetName().."CannotTakeStr"):Hide();
	else  --不可领取
		if rewardstate==2 then
			alreadyTakenRewardsA = alreadyTakenRewardsA + 1
		end
		getglobal(row:GetName().."Bkg"):Hide();
		getglobal(row:GetName().."CanTakeStr"):Hide();
		getglobal(row:GetName().."CannotTakeStr"):Show();
	end

	--一键领取按钮
	if availableRewards > 0 then
		getglobal("VipQQFrameContLeftPanelTakeAllBtn"):Enable();
		getglobal("VipQQFrameContLeftPanelTakeAllBtnBkg"):SetGray(false);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetGray(false);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));
	else
		getglobal("VipQQFrameContLeftPanelTakeAllBtn"):Disable();
		getglobal("VipQQFrameContLeftPanelTakeAllBtnBkg"):SetGray(true);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetGray(true);
		if alreadyTakenRewardsA > 0 then
			getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3720));
		else
			getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));
		end
	end

	--新手礼包
	local row = getglobal("VipQQFrameContRightPanelPartARow1");
	local reward_id = vip.yellow_newcomer_reward;

	UpdateVipRewardItems(row, reward_id);

	local rewardstate = getVipRewardStat(reward_id);
	if isYellowVip(vipinfo) and rewardstate==1 then  --可领取
		getglobal(row:GetName().."TakeRewardBtn"):Enable();
		getglobal(row:GetName().."TakeRewardBtnNormal"):SetGray(false);
		getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3710));
	else
		getglobal(row:GetName().."TakeRewardBtn"):Disable();
		getglobal(row:GetName().."TakeRewardBtnNormal"):SetGray(true);
		if rewardstate==2 then
			getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3720));
		else
			getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3710));
		end
	end

	--开通/续费黄钻
	if isYellowVip(vipinfo) then  --续费
		getglobal("VipQQFrameContChargeBtnNormal"):SetTexUV("gztq_xfhz");
		getglobal("VipQQFrameContChargeBtnPushedBG"):SetTexUV("gztq_xfhz");
	else  --开通
		getglobal("VipQQFrameContChargeBtnNormal"):SetTexUV("gztq_xfhz02");
		getglobal("VipQQFrameContChargeBtnPushedBG"):SetTexUV("gztq_xfhz02");
	end
end

function UpdateQQVipRewards()
	local availableRewards = 0;
	local alreadyTakenRewardsA = 0;

	--PartA QQ会员每日领取
	for i=1,7 do
		local row = getglobal("VipQQFrameContLeftPanelPartASlidingRow"..i);
		local reward_id = vip.qqvip_daily_reward+(i-1);

		row:SetPoint("topleft", "VipQQFrameContLeftPanelPartASlidingPlane", "topleft", 0, (i-1)*58);

		getglobal(row:GetName().."VipIcon"):SetTexUV("qq_vip");

		UpdateVipRewardItems(row, reward_id);

		--qq会员
		local rewardstate = getVipRewardStat(reward_id);
		if vip.isQQVip and rewardstate==1 then  --可领取
			availableRewards = availableRewards + 1;
			getglobal(row:GetName().."Bkg"):Show();
			getglobal(row:GetName().."CanTakeStr"):Show();
			getglobal(row:GetName().."CannotTakeStr"):Hide();
		else  --不可领取
			if rewardstate==2 then
				alreadyTakenRewardsA = alreadyTakenRewardsA + 1
			end
			getglobal(row:GetName().."Bkg"):Hide();
			getglobal(row:GetName().."CanTakeStr"):Hide();
			if alreadyTakenRewardsA > 0 then
				getglobal(row:GetName().."CannotTakeStr"):Hide();
			else
				getglobal(row:GetName().."CannotTakeStr"):Show();  --hide
			end
		end
	end

	getglobal("VipQQFrameContLeftPanelPartB"):Hide();
	getglobal("VipQQFrameContLeftPanelPartC"):Hide();

	--一键领取按钮
	if availableRewards > 0 then
		getglobal("VipQQFrameContLeftPanelTakeAllBtn"):Enable();
		getglobal("VipQQFrameContLeftPanelTakeAllBtnBkg"):SetGray(false);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetGray(false);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));
	else
		getglobal("VipQQFrameContLeftPanelTakeAllBtn"):Disable();
		getglobal("VipQQFrameContLeftPanelTakeAllBtnBkg"):SetGray(true);
		getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetGray(true);
		if alreadyTakenRewardsA > 0 then
			getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3720));
		else
			getglobal("VipQQFrameContLeftPanelTakeAllBtnText"):SetText(GetS(3708));
		end
	end

	--新手礼包
	local row = getglobal("VipQQFrameContRightPanelPartARow1");
	local reward_id = vip.qqvip_newcomer_reward;

	UpdateVipRewardItems(row, reward_id);

	local rewardstate = getVipRewardStat(reward_id);

	if vip.isQQVip and rewardstate==1 then  --可领取
		getglobal(row:GetName().."TakeRewardBtn"):Enable();
		getglobal(row:GetName().."TakeRewardBtnNormal"):SetGray(false);
		getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3710));
	else
		getglobal(row:GetName().."TakeRewardBtn"):Disable();
		getglobal(row:GetName().."TakeRewardBtnNormal"):SetGray(true);
		if rewardstate==2 then
			getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3720));
		else
			getglobal(row:GetName().."TakeRewardBtnText"):SetText(GetS(3710));
		end
	end
end

function UpdateSuperQQVipRewards()
	local availableRewards = 0;
	local alreadyTakenRewardsA = 0;

	--PartA QQ会员每日领取
	for i=1,7 do
		--local row = getglobal("VipQQFrameContLeftPanelPartASlidingRow"..i);
		local row=getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelPartAGiftList");
		local reward_id = vip.qqvip_daily_reward+0;
		--row:SetPoint("topleft", "VipQQFrameContLeftPanelPartASlidingPlane", "topleft", 0, (i-1)*58);

		--getglobal(row:GetName().."VipIcon"):SetTexUV("qq_vip");

		UpdateVipRewardItems(row, reward_id);

		--qq会员
		local rewardstate = getVipRewardStat(reward_id);
		if vip.isQQVip and rewardstate==1 then  --可领取
			availableRewards = availableRewards + 1;
			--getglobal(row:GetName().."Bkg"):Show();
			--getglobal(row:GetName().."CanTakeStr"):Show();
			--getglobal(row:GetName().."CannotTakeStr"):Hide();
		else  --不可领取
			if rewardstate==2 then
				alreadyTakenRewardsA = alreadyTakenRewardsA + 1
			end
			--getglobal(row:GetName().."Bkg"):Hide();
			--getglobal(row:GetName().."CanTakeStr"):Hide();
	--		if alreadyTakenRewardsA > 0 then
				--getglobal(row:GetName().."CannotTakeStr"):Hide();
			--else
				--getglobal(row:GetName().."CannotTakeStr"):Show();  --hide
			--end
		end
	end

	--getglobal("VipQQFrameContLeftPanelPartB"):Hide();
	--getglobal("VipQQFrameContLeftPanelPartC"):Hide();

	--一键领取按钮
	if availableRewards > 0 then
		getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtn"):Enable();
		getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtnNormal"):SetGray(false);
		--getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetGray(false);
		getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtnText"):SetText(GetS(3028));
	else
		getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtn"):Disable();
		getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtnNormal"):SetGray(true);
		--getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetGray(true);
		if alreadyTakenRewardsA > 0 then
			getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtnText"):SetText(GetS(3720));
		else
			getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtnText"):SetText(GetS(3028));
		end
	end

	--新手礼包
	--local row = getglobal("VipQQFrameContRightPanelPartARow1");
	local row = getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelPartARow1");
	local reward_id = vip.qqvip_newcomer_reward;

	UpdateVipRewardItems(row, reward_id);

	local rewardstate = getVipRewardStat(reward_id);

	if vip.isQQVip and rewardstate==1 then  --可领取
		getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtn"):Enable();
		getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtnNormal"):SetGray(false);
		getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtnText"):SetText(GetS(3028));
	else
		getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtn"):Disable();
		getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtnNormal"):SetGray(true);
		if rewardstate==2 then
			getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtnText"):SetText(GetS(3720));
		else
			getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtnText"):SetText(GetS(3028));
		end
	end


end


function VipQQFrame_OnLoad()
	
end

function SuperVipQQFrame_OnLoad()
	local roleview = getglobal("SuperVipQQFrameContDisplayModelRoleView");
	roleview:setCameraWidthFov(30);
	roleview:setCameraLookAt(0, 220, -1200, 0, 128, 0);
	roleview:setActorPosition(0, 50, -320);
end

--周六提醒用户开通vip
function StarThreadpoolRemindOpenVip()
	local remindTime = AccountManager:getNoviceGuideStateInt("openqqvip");
	if remindTime == 0 or not AccountManager:isSameDay(remindTime, AccountManager:getSvrTime()) then	--没有提醒过或者跟提醒的日期不是同一天
		Log("kekeke StarThreadpoolRemindOpenVip false");
		vip.isRemindOpenVip = false;
	else
		Log("kekeke StarThreadpoolRemindOpenVip true");
		vip.isRemindOpenVip = true;
	end
	
	threadpool:work(function()
		while not vip.isRemindOpenVip do
			RemindOpenVipRedTag();
			threadpool:wait(300);
		end
	end)
end

function RemindOpenVipRedTag()
	local curTime = AccountManager:getSvrTime();
	local whatDay = tonumber(os.date("%w", curTime)); 
	Log("kekeke StarThreadpoolRemindOpenVip whatDay:"..whatDay);
	if whatDay == 6 then	--周六
		if vip.isQQVip then		
			-- getglobal("MiniLobbyFrameTopQQVipBtnRedTag"):Hide();
			HideMiniLobbyQQVipBtnRedTag(); --mark by hfb for new minilobby
			getglobal("VipQQFrameContQQVipChargeBtnRedTag"):Hide();
		else
			Log("kekeke StarThreadpoolRemindOpenVip MiniLobbyFrameTopQQVipBtnRedTag");
			if not getglobal("VipQQFrame"):IsShown() then
				-- getglobal("MiniLobbyFrameTopQQVipBtnRedTag"):Show();
				ShowMiniLobbyQQVipBtnRedTag(); --mark by hfb for new minilobby
			end
			getglobal("VipQQFrameContQQVipChargeBtnRedTag"):Show();

			vip.isRemindOpenVip = true;
			AccountManager:setNoviceGuideStateInt("openqqvip", curTime)
		end
	end
end

function VipQQFrame_OnShow()
	SetArchiveDealMsg(false);

	getglobal("VipQQBtnTipsPC"):Hide();
	getglobal("VipQQHelpTipsMobile"):Hide();
	getglobal("VipQQFrameContChargeBtn"):Hide();
	getglobal("VipQQFrameContQQVipChargeBtn"):Hide();

	local apiId = ClientMgr:getApiId();	
	if isQQGame() then  --qq大厅渠道

		getglobal("VipQQFrameContHeadTitle"):SetText(GetS(3704));
		getglobal("VipQQFrameContTips"):SetText(GetS(3700));

		getglobal("VipQQFrameContLeftPanelPartATitleText"):SetText(GetS(3705));
		getglobal("VipQQFrameContLeftPanelPartBTitleText"):SetText(GetS(3706));
		getglobal("VipQQFrameContLeftPanelPartCTitleText"):SetText(GetS(3707));
		getglobal("VipQQFrameContRightPanelPartATitleText"):SetText(GetS(3709));

		getglobal("VipQQFrameContRightPanelQQVipWebLink"):SetText(GetS(3701),77,112,117);

		getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetTexUV("gztq_icon02");

		getglobal("VipQQFrameContChargeBtn"):Show();

	elseif apiId==109 then  --qq空间渠道

		getglobal("VipQQFrameContHeadTitle"):SetText(GetS(4044));
		getglobal("VipQQFrameContTips"):SetText(GetS(4042));

		getglobal("VipQQFrameContLeftPanelPartATitleText"):SetText(GetS(4045));
		getglobal("VipQQFrameContLeftPanelPartBTitleText"):SetText(GetS(4046));
		getglobal("VipQQFrameContLeftPanelPartCTitleText"):SetText(GetS(4047));
		getglobal("VipQQFrameContRightPanelPartATitleText"):SetText(GetS(4048));

		getglobal("VipQQFrameContRightPanelQQVipWebLink"):SetText(GetS(4043),77,112,117);

		getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetTexUV("gztq_icon07");

		getglobal("VipQQFrameContChargeBtn"):Show();
	--elseif IsShouQChannel(apiId) then	--接了手Q的渠道
		--getglobal("VipQQFrameContTitleBarText"):SetText(GetS(1161));
		--getglobal("VipQQFrameContTitleBarText2"):SetText(GetS(1162),98,65,48);
		--getglobal("VipQQFrameContLeftPanelPartATitleText"):SetText(GetS(1164));
		--getglobal("VipQQFrameContRightPanelPartATitleText"):SetText(GetS(1165));

		--getglobal("VipQQFrameContQQVipChargeBtn"):Show();

		--getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetTexUV("qq_vip");
	end

	UpdateVipRewards();
end

function SuperVipQQFrame_OnShow()
	SetArchiveDealMsg(false);

	local roleview = getglobal("SuperVipQQFrameContDisplayModelRoleView");
	local player = UIActorBodyManager:getSkinBody(1);

	local skinDef = DefMgr:getRoleSkinDef(1);
	if skinDef then
		local text=getglobal("SuperVipQQFrameContDisplayModelName");
		text:SetText(skinDef.Name .. GetS(3126));
	end
	player:attachUIModelView(roleview, 0, false);
	player:setScale(1.2);	--roleview:setActorScale(1.2, 1.2, 1.2);
	roleview:playActorAnim(100100,0);
	roleview:playEffect(1038, 0);


	getglobal("SuperVipQQFrameContHeadTitle"):SetText(GetS(1161));
	--getglobal("VipQQFrameContTitleBarText2"):SetText(GetS(1162),98,65,48);
	getglobal("SuperVipQQFrameContTakeGiftPanelRightPanelPartATitleText"):SetText(GetS(9054));
	getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelPartATitleText"):SetText(GetS(9051));

	getglobal("SuperVipQQFrameContTakeGiftPanelLeftPanelQQVipChargeBtn"):Show();

	--getglobal("VipQQFrameContLeftPanelTakeAllBtnIcon"):SetTexUV("qq_vip");

	UpdateVipRewards();
end


function VipQQFrame_OnHide()
	if vip.isRequestingRewardList then
		vip.isRequestingRewardList = false;
		getglobal("LoadLoopFrame"):Hide();
	end
	SetArchiveDealMsg(true);
	GongNengFrameVipBtnRefresh();
end

function SuperVipQQFrame_OnHide()
	if vip.isRequestingRewardList then
		vip.isRequestingRewardList = false;
		getglobal("LoadLoopFrame"):Hide();
	end

	local view = getglobal("SuperVipQQFrameContDisplayModelRoleView");
	view:stopEffect(1038, 0);
	local skinBody = UIActorBodyManager:getSkinBody(1);
	if skinBody then
		skinBody:detachUIModelView(view);
	end

	SetArchiveDealMsg(true);
	GongNengFrameVipBtnRefresh();
end


function VipQQFrame_OnUpdate()
	if vip.isRequestingRewardList then
		vip.loadLoopFrameCountdown = vip.loadLoopFrameCountdown - arg1;
		if vip.loadLoopFrameCountdown < 0 then
			vip.isRequestingRewardList = false;
			getglobal("LoadLoopFrame"):Hide();
			vip.loadLoopFrameCountdown = 5;
		end
	end
end

function SuperVipQQFrame_OnUpdate()
	if vip.isRequestingRewardList then
		vip.loadLoopFrameCountdown = vip.loadLoopFrameCountdown - arg1;
		if vip.loadLoopFrameCountdown < 0 then
			vip.isRequestingRewardList = false;
			getglobal("LoadLoopFrame"):Hide();
			vip.loadLoopFrameCountdown = 5;
		end
	end
end

function SuperVipQQFrame_OnMouseDown()
	--InitModelViewAngle = getglobal("NewSkinInfoRoleView"):getRotateAngle();
end

function SuperVipQQFrame_OnMouseMove()
	--[[
		
		local posX = getglobal("SuperVipQQFrameContDisplayModelRotateView"):getActorPosX();
	local posY = getglobal("SuperVipQQFrameContDisplayModelRotateView"):getActorPosY();

	if arg1 > posX-170 and arg1 < posX+170 and arg2 > posY-410 and arg2 < posY+30 then
		local angle = (arg1 - arg3)*1;

		if angle > 360 then
			angle = angle - 360;
		end
		if angle < -360 then
			angle = angle + 360;
		end

		angle = angle + InitModelViewAngle;	
		getglobal("SuperVipQQFrameContDisplayModelRotateView"):setRotateAngle(angle);
	end
	--]]

end

function VipQQFrameCloseBtn_OnClick()
	getglobal("VipQQFrame"):Hide();
end

function SuperVipQQFrameCloseBtn_OnClick()
	getglobal("SuperVipQQFrame"):Hide();
end

function VipQQHelpTipsMobile_OnClick()
	getglobal("VipQQHelpTipsMobile"):Hide();
end

--是否有未领取的礼包
function VipQQ_CanTakeAnyReward()

	local vipinfo = AccountManager:getAccountData():getVipInfo();

	if isQQGame() then  --qq大厅渠道

		--PartA 蓝钻每日领取
		for i=1,7 do
			if isBlueVip(vipinfo) and (vipinfo.vipLevel==i) and getVipRewardStat(vip.blue_daily_reward+(i-1))==1 then  --可领取
				return true;
			end
		end

		--PartB 豪华蓝钻每日领取
		if isBlueDeluxeVip(vipinfo) and getVipRewardStat(vip.bluedeluxe_daily_reward)==1 then  --可领取
			return true;
		end

		--PartC 年费蓝钻每日领取
		if isBlueYearVip(vipinfo) and getVipRewardStat(vip.blueyear_daily_reward)==1 then  --可领取
			return true;
		end

		--新手礼包
		if isBlueVip(vipinfo) and getVipRewardStat(vip.blue_newcomer_reward)==1 then  --可领取
			return true;
		end

	elseif ClientMgr:getApiId()==109 then --qq空间渠道

		--PartA 黄钻每日领取
		for i=1,7 do
			if isYellowVip(vipinfo) and (vipinfo.vipLevel==i) and getVipRewardStat(vip.yellow_daily_reward+(i-1))==1 then  --可领取
				return true;
			end
		end

		--PartB 豪华黄钻每日领取
		if isYellowDeluxeVip(vipinfo) and getVipRewardStat(vip.yellowdeluxe_daily_reward)==1 then  --可领取
			return true;
		end

		--PartC 年费黄钻每日领取
		if isYellowYearVip(vipinfo) and getVipRewardStat(vip.yellowyear_daily_reward)==1 then  --可领取
			return true;
		end

		--新手礼包
		if isYellowVip(vipinfo) and getVipRewardStat(vip.yellow_newcomer_reward)==1 then  --可领取
			return true;
		end

	end

	return false;
end

--是否有未领取的新手礼包
function VipQQ_CanTakeNewComerReward()
	local vipinfo = AccountManager:getAccountData():getVipInfo();

	if isQQGame() then  --qq大厅渠道

		--新手礼包
		if isBlueVip(vipinfo) and getVipRewardStat(vip.blue_newcomer_reward)==1 then  --可领取
			return true;
		end

	elseif ClientMgr:getApiId()==109 then --qq空间渠道

		--新手礼包
		if isYellowVip(vipinfo) and getVipRewardStat(vip.yellow_newcomer_reward)==1 then  --可领取
			return true;
		end

	end

	return false;
end

--一键领取
function VipQQFrameLeftPanelTakeAllBtn_OnClick()
	Log("LeftPanel TakeAllBtn_OnClick");

	local vipinfo = AccountManager:getAccountData():getVipInfo();

	local total_reward_items = {};	

	local apiId = ClientMgr:getApiId();
	if isQQGame() then  --qq大厅渠道

		--PartA 蓝钻每日领取
		local blueRewardList={};
		for i=1,7 do
			if isBlueVip(vipinfo) and (vipinfo.vipLevel==i) and getVipRewardStat(vip.blue_daily_reward+(i-1))==1 then  --可领取
				table.insert(blueRewardList,vip.blue_daily_reward + (i-1));
			end
		end
		if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add(blueRewardList) then
			StashIsFullTips();
			return;
		end 

		for i=1,7 do
			if isBlueVip(vipinfo) and (vipinfo.vipLevel==i) and getVipRewardStat(vip.blue_daily_reward+(i-1))==1 then  --可领取
				if takeVipReward(vip.blue_daily_reward + (i-1), total_reward_items) then
					StatisticsTools:gameEvent("Vip_Reward_Blue_Daily", "BlueVipLevel", tostring(vipinfo.vipLevel));
				end
			end
		end

		--PartB 豪华蓝钻每日领取
		if isBlueDeluxeVip(vipinfo) and getVipRewardStat(vip.bluedeluxe_daily_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.bluedeluxe_daily_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.bluedeluxe_daily_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_BlueDeluxe_Daily");
			end
		end

		--PartC 年费蓝钻每日领取
		if isBlueYearVip(vipinfo) and getVipRewardStat(vip.blueyear_daily_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.blueyear_daily_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.blueyear_daily_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_BlueYear_Daily");
			end
		end

		SetGameRewardFrameInfo(GetS(3689), total_reward_items, GetS(3688));

	elseif apiId==109 then --qq空间渠道
		
		--PartA 黄钻每日领取
		local yellowRewardList={};
		for i=1,7 do
			if isYellowVip(vipinfo) and (vipinfo.vipLevel==i) and getVipRewardStat(vip.yellow_daily_reward+(i-1))==1 then  --可领取
				table.insert(yellowRewardList,vip.yellow_daily_reward + (i-1));
			end
		end
		--仓库满了。清理仓库
		if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add(yellowRewardList) then
			StashIsFullTips();
			return;
		end

		for i=1,7 do
			if isYellowVip(vipinfo) and (vipinfo.vipLevel==i) and getVipRewardStat(vip.yellow_daily_reward+(i-1))==1 then  --可领取
				if takeVipReward(vip.yellow_daily_reward + (i-1), total_reward_items) then
					StatisticsTools:gameEvent("Vip_Reward_Blue_Daily", "BlueVipLevel", tostring(vipinfo.vipLevel));
				end
			end
		end

		--PartB 豪华黄钻每日领取
		if isYellowDeluxeVip(vipinfo) and getVipRewardStat(vip.yellowdeluxe_daily_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.yellowdeluxe_daily_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.yellowdeluxe_daily_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_BlueDeluxe_Daily");
			end
		end

		--PartC 年费黄钻每日领取
		if isYellowYearVip(vipinfo) and getVipRewardStat(vip.yellowyear_daily_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.yellowyear_daily_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.yellowyear_daily_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_BlueYear_Daily");
			end
		end

		SetGameRewardFrameInfo(GetS(4049), total_reward_items, GetS(3688));
	elseif IsShouQChannel(apiId) then
		--PartA QQ会员每日领取 
		--仓库满了。清理仓库
		local vipRewardList = {};

		for i=1,7 do
			if vip.isQQVip and getVipRewardStat(vip.qqvip_daily_reward+(i-1))==1 then  --可领取
				table.insert(vipRewardList,vip.qqvip_daily_reward+(i-1));
			end
		end

		if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add(vipRewardList) then
			StashIsFullTips();
			return;
		end

		for i=1,7 do
			if vip.isQQVip and getVipRewardStat(vip.qqvip_daily_reward+(i-1))==1 then  --可领取
				if takeVipReward(vip.qqvip_daily_reward + (i-1), total_reward_items) then
					StatisticsTools:gameEvent("Vip_Reward_QQ_Daily");
				end
			end
		end

		SetGameRewardFrameInfo(GetS(4049), total_reward_items, GetS(3688));
	end

	UpdateVipRewards();
end

--超级QQ一键领取
function SuperVipQQFrameContTakeGiftPanelRightPanelTakeAllBtn_OnClick()
	Log("RightPanel TakeAllBtn_OnClick");

	local vipinfo = AccountManager:getAccountData():getVipInfo();

	local total_reward_items = {};	

	local apiId = ClientMgr:getApiId();
	
	local rewardlist_ = {};
	if IsShouQChannel(apiId) then
		--PartA QQ会员每日领取
		for i=1,7 do
			if vip.isQQVip and getVipRewardStat(vip.qqvip_daily_reward+(i-1))==1 then  --可领取
				table.insert(rewardlist_,vip.qqvip_daily_reward+(i-1));
			end
		end

		if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add(rewardlist_) then
			StashIsFullTips();
			return;
		end
		
		for i=1,7 do
			if vip.isQQVip and getVipRewardStat(vip.qqvip_daily_reward+(i-1))==1 then  --可领取
				if takeVipReward(vip.qqvip_daily_reward + (i-1), total_reward_items) then
					StatisticsTools:gameEvent("Vip_Reward_QQ_Daily");
				end
			end
		end

		SetGameRewardFrameInfo(GetS(4049), total_reward_items, GetS(3688));
	end

	UpdateVipRewards();
end



--领取蓝钻新手礼包
function VipQQFrameRightPanelTakeRewardBtn_OnClick()
	Log("RightPanel TakeRewardBtn_OnClick");

	local vipinfo = AccountManager:getAccountData():getVipInfo();

	local total_reward_items = {};
	local apiId = ClientMgr:getApiId();
	local canTake;
	--新手礼包
	if isBlueVip(vipinfo) then

		if getVipRewardStat(vip.blue_newcomer_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.blue_newcomer_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.blue_newcomer_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_Blue_Newcomer");
			end
		end

	elseif isYellowVip(vipinfo) then

		if getVipRewardStat(vip.yellow_newcomer_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.yellow_newcomer_reward}) then
				StashIsFullTips();
				return;
			end

			if takeVipReward(vip.yellow_newcomer_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_Yellow_Newcomer");
			end
		end
	elseif IsShouQChannel(apiId) and vip.isQQVip then
		if getVipRewardStat(vip.qqvip_newcomer_reward)==1 then  --可领取
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.qqvip_newcomer_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.qqvip_newcomer_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_QQ_Newcomer");
			end
		end
	end

	SetGameRewardFrameInfo(GetS(3689), total_reward_items, GetS(3688));
	
	UpdateVipRewards();
end

function SuperVipQQFrameContTakeGiftPanelLeftPanelTakeRewardBtn_OnClick()
	Log("LeftPanel TakeRewardBtn_OnClick");

	local vipinfo = AccountManager:getAccountData():getVipInfo();

	local total_reward_items = {};
	local apiId = ClientMgr:getApiId();

	--新手礼包
	if IsShouQChannel(apiId) and vip.isQQVip then
		if getVipRewardStat(vip.qqvip_newcomer_reward)==1 then  --可领取
				--仓库已满，清理仓库
			if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({vip.qqvip_newcomer_reward}) then
				StashIsFullTips();
				return;
			end
			if takeVipReward(vip.qqvip_newcomer_reward, total_reward_items) then
				StatisticsTools:gameEvent("Vip_Reward_QQ_Newcomer");
			end
		end
	end

	SetGameRewardFrameInfo(GetS(3689), total_reward_items, GetS(3688));
	
	UpdateVipRewards();
end

--帮助按钮
function VipQQFrameQuestionMarkBtn_OnClick()
	getglobal("VipQQHelpTips"):Show();
	queueEventReport("Vip_OpenVipQQHelpTips");
end

--超级QQ帮助按钮
function SuperVipQQFrameQuestionMarkBtn_OnClick()
	getglobal("VipQQHelpTips"):Show();
	queueEventReport("Vip_OpenVipQQHelpTips");
end

function VipQQHelpTips_OnClick()
	getglobal("VipQQHelpTips"):Hide();
end

--开通/续费蓝钻、QQ会员
IsGamePause = true
function VipQQFrameChargeBtn_OnClick()
	local vipinfo = AccountManager:getAccountData():getVipInfo();

	if isQQGame() then  --qq大厅渠道

		if isBlueVip(vipinfo) then  --续费
			queueEventReport("Vip_BuyBlueVip_XuFei");
			if ClientMgr:getApiId()==47 then
				SdkManager:BrowserShowWebpage("http://minigame.qq.com/plat/social_hall/app_frame/?appid=" .. ReplacableConstants.QQ_APPID_SPACE_VIP .. "&param=openVip_0_0");
			else
				ClientMgr:OpenMyie("Vip_BuyBlueVip_XuFei");
			end
		else  --开通
			queueEventReport("Vip_BuyBlueVip_KaiTong");
			if ClientMgr:getApiId()==47 then
				SdkManager:BrowserShowWebpage("http://minigame.qq.com/plat/social_hall/app_frame/?appid=" .. ReplacableConstants.QQ_APPID_SPACE_VIP .. "&param=openVip_0_0");
			else
				ClientMgr:OpenMyie("Vip_BuyBlueVip_XuFei");
			end
		end

	elseif ClientMgr:getApiId()==109 then  --qq空间渠道

		if isYellowVip(vipinfo) then  --续费
			queueEventReport("Vip_BuyYellowVip_XuFei");
			ClientMgr:OpenMyie("Vip_BuyYellowVip_XuFei");
		else  --开通
			queueEventReport("Vip_BuyYellowVip_KaiTong");
			ClientMgr:OpenMyie("Vip_BuyYellowVip_XuFei");
		end
	elseif IsShouQChannel(ClientMgr:getApiId()) then
		getglobal("VipQQFrameContQQVipChargeBtnRedTag"):Hide();
		StarThreadWaitOpenQQVip();
	end
end

function SuperVipQQFrameContTakeGiftPanelLeftPanelQQVipChargeBtn_OnClick()
	local vipinfo = AccountManager:getAccountData():getVipInfo();
	if IsShouQChannel(ClientMgr:getApiId()) then
		getglobal("VipQQFrameContQQVipChargeBtnRedTag"):Hide();
		StarThreadWaitOpenQQVip();
	end
end



--等待开通会员结果
function StarThreadWaitOpenQQVip()
	Log("kekeke StarThreadWaitOpenQQVip");
	threadpool:work(function()
		--getglobal("LoadLoopFrame3"):Show();
		IsGamePause = true;
		SdkManager:openQQVip(1, 1);

		while IsGamePause do
			threadpool:wait(2);
		end

		local openId = GetOwnOpenId();
		Log("kekeke StarThreadWaitOpenQQVip openId:"..openId);
		if AccountManager.mobileqq_vip_info then
			for i=1, 10 do
				if AccountManager:mobileqq_vip_info(openId) then	--开通成功
					Log("kekeke mobileqq_vip_info is OK");			
					if vip.isQQVip then		--续费
						ShowGameTips(GetS(1168), 3);
					else					--开通
						ShowGameTips(GetS(1167), 3);
						WWW_ma_qq_member_action(OpenId, "is_qq_member_vip", 1, OnQQVipRewardState);
					end
					vip.isQQVip = true;
					break;
				else
					threadpool:wait(10);
				end
			end
		end

		--getglobal("LoadLoopFrame3"):Hide();
	end)
end

--蓝钻官网链接
function VipQQFrameQQVipWebLink_OnClick()
	if isQQGame() then  --qq大厅渠道
		SdkManager:BrowserShowWebpage("http://gamevip.qq.com/?ADTAG=VIP.WEB.MNSJ");
	elseif ClientMgr:getApiId()==109 then  --qq空间渠道

	end
end

function queueEventReport(name)
	if vip.queuedEventReports[name] == nil then
		vip.queuedEventReports[name] = 0;
	end
	vip.queuedEventReports[name] = vip.queuedEventReports[name] + 1;
	Log("* queueEventReport: "..name.." = "..tostring(vip.queuedEventReports[name]));
end

--上报vip事件
function forceSendEventReports()
	vip.lastReportTime = -1;
	sendEventReports();
end

--上报vip事件
function sendEventReports()
	local time = os.time();
	if time - vip.lastReportTime > 120 then  --限制频率
		vip.lastReportTime = time;

		local uin = AccountManager:getUin();
		if uin and uin >= 1000  then
			for name,value in pairs(vip.queuedEventReports) do
				local http_req_url = g_http_root.."miniw/php_cmd?act=report&"..http_getS1().."&k="..name.."&v="..value;
				ns_http.func.rpc(http_req_url);  --发送http请求
			end
			vip.queuedEventReports = {};
		else
			Log("can not get uin="..(uin or "nil"));
		end
	end
end

function VipQQBtnTipsPC_OnShow()

	-- if getglobal("MiniLobbyFrame"):IsShown() then
	if IsMiniLobbyShown() then --mark by hfb for new minilobby
		getglobal("VipQQBtnTipsPC"):SetPoint("topright", "MiniLobbyFrameTopQQBlueVipBtn", "center", 0, 0);
	elseif getglobal("GongNengFrame"):IsShown() then
		getglobal("VipQQBtnTipsPC"):SetPoint("topright", "GongNengFrameQQBlueVipBtn", "center", 0, 0);
	end

	if isQQGame() then  --qq大厅渠道
		getglobal("VipQQBtnTipsPCText0"):SetText(GetS(3711));
		getglobal("VipQQBtnTipsPCText1"):SetText(GetS(3712));
		getglobal("VipQQBtnTipsPCText2"):SetText(GetS(3713));
		getglobal("VipQQBtnTipsPCText3"):SetText(GetS(3714));
		getglobal("VipQQBtnTipsPCText4"):SetText(GetS(3715));
	elseif ClientMgr:getApiId()==109 then  --qq空间渠道
		getglobal("VipQQBtnTipsPCText0"):SetText(GetS(4041));
		getglobal("VipQQBtnTipsPCText1"):SetText(GetS(4050));
		getglobal("VipQQBtnTipsPCText2"):SetText(GetS(4051));
		getglobal("VipQQBtnTipsPCText3"):SetText(GetS(4052));
		getglobal("VipQQBtnTipsPCText4"):SetText(GetS(4053));
	end
end

function VipQQBtnTipsMobile_OnShow()

	-- if getglobal("MiniLobbyFrame"):IsShown() then
	if IsMiniLobbyShown() then --mark by hfb for new minilobby
		-- getglobal("VipQQHelpTipsMobileCont"):SetPoint("topright", "MiniLobbyFrameTopQQBlueVipBtn", "center", 0, 0);
		LayoutMiniLobbyQQTips(); --mark by hfb for new minilobby
	elseif getglobal("GongNengFrame"):IsShown() then
		getglobal("VipQQHelpTipsMobileCont"):SetPoint("topright", "GongNengFrameQQBlueVipBtn", "center", 0, 0);
	end

	if isQQGame() then  --qq大厅渠道
		getglobal("VipQQHelpTipsMobileContText0"):SetText(GetS(3711));
		getglobal("VipQQHelpTipsMobileContText1"):SetText(GetS(3712));
		getglobal("VipQQHelpTipsMobileContText2"):SetText(GetS(3713));
		getglobal("VipQQHelpTipsMobileContText3"):SetText(GetS(3714));
		getglobal("VipQQHelpTipsMobileContText4"):SetText(GetS(3715));
	elseif ClientMgr:getApiId()==109 then  --qq空间渠道
		getglobal("VipQQHelpTipsMobileContText0"):SetText(GetS(4041));
		getglobal("VipQQHelpTipsMobileContText1"):SetText(GetS(4050));
		getglobal("VipQQHelpTipsMobileContText2"):SetText(GetS(4051));
		getglobal("VipQQHelpTipsMobileContText3"):SetText(GetS(4052));
		getglobal("VipQQHelpTipsMobileContText4"):SetText(GetS(4053));
	end
end
