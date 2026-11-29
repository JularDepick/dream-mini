--刷新lobby界面
function RefreshLobbyFrameForEdu()
	if not isEducationalVersion then
		return;
	end

	VehicleMgr:loadPhysicsPartsConnectInfo()

	getglobal("GongNengFrameScreenshotBtn"):Hide()
	getglobal("GongNengFrameMenuArrow"):Hide()
	getglobal("GongNengFrameSettingBtn"):Hide()
	--getglobal("PlayShortcut"):Hide();
	--getglobal("PlayMainFrameBackpack"):Hide()
	getglobal("PcGuideKeySightMode"):Hide()
	GetInst("UIManager"):Close("ToolModeFrame");
	--getglobal("GongNengFrameTriggerRunTimeInfo"):Hide();
	
	ClientMgr:setGameData("autojump",1);
	if not ClientMgr:isMobile() then
		ClientMgr:setGameData("view_distance", 4);
	end

	getglobal("AccRideCallBtn"):Hide();

	MiniCode = class.MiniCode.new();
	MiniCode:setVisible_noticeboard(false)

	local wdesc = AccountManager:getCurWorldDesc();
	local mapOwnerUin = wdesc and wdesc.realowneruin or nil;
	local uin = AccountManager:getUin()	

	if CurWorld and CurWorld:isGameMakerMode() and ClientMgr and not ClientMgr:isMobile() and mapOwnerUin and uin and uin == mapOwnerUin then
		getglobal("GongNengFrameRuleSetGNBtn"):Show()
		getglobal("GongNengFrameModelLibBtn"):Show()
		getglobal("GongNengFramePluginLibBtn"):Show();
		getglobal("GongNengFrameDeveloperStoreBtn"):Show()
		getglobal("GongNengFrameModelLibBtn"):SetPoint("right", "GongNengFrameRuleSetGNBtn", "left", -7, 0);
		getglobal("GongNengFramePluginLibBtn"):SetPoint("right", "GongNengFrameModelLibBtn", "left", -7, 0);
		getglobal("GongNengFrameDeveloperStoreBtn"):SetPoint("right", "GongNengFramePluginLibBtn", "left", -7, 0);

		--校园版
		if IsEduToB() then
			getglobal("GongNengFramePluginLibBtn"):Hide();
			getglobal("GongNengFrameDeveloperStoreBtn"):Hide();

			if not MCodeMgr:getRule(-5) then
				getglobal("GongNengFrameRuleSetGNBtn"):Hide()
				getglobal("GongNengFrameModelLibBtn"):Hide()				
			end
		end
	else
		getglobal("GongNengFrameRuleSetGNBtn"):Hide()
		getglobal("GongNengFrameModelLibBtn"):Hide()
		getglobal("GongNengFramePluginLibBtn"):Hide();
		getglobal("GongNengFrameDeveloperStoreBtn"):Hide();
	end

	getglobal("DevToolsTabTypeBoxDevEditTrigger"):Hide()
	getglobal("DevToolsTabTypeBoxScript"):Hide()
	getglobal("DevToolsRuleConverBtn"):Hide()

	ClientMgr:setGameData("physxparam",0);--不显示地图稳定度
end

--是否是B端
function IsEduToB()
	if not isEducationalVersion then
		return false;
	end

	return MCodeMgr:getChannel() == 1000 or (MCodeMgr:getChannel() >=800 and MCodeMgr:getChannel() <= 899) 	
end

--战斗结束界面关闭按钮
function BattleEndFrameCloseBtn_OnClick_Edu()
	if isEducationalVersion then
		getglobal("BattleFrame"):Hide();
		getglobal("BattleEndFrame"):Hide();
		getglobal("BattleEndFrameSpectatorModeBtn"):Hide();
		HideUI2GoMainMenu();

		local result = {0};
		MCodeMgr:miniCodeCallBack(-22, JSON:encode(result));
	end
end

--战斗结束界面OnShow
function BattleEndFrameOnShow_Edu()
	if not isEducationalVersion then
		return;
	end

	getglobal("BattleEndFrameShareBtn"):Hide();
	-- getglobal("BattleEndFrameReopen"):Hide();
	getglobal("BattleEndFrameScoreboardBtn"):Hide();
	getglobal("BattleEndFrameCloseBtn"):Hide();--教育版任何情况都不显示 “离开”按钮。
	if _G.MiniCodeGuanQiaFrame then
		_G.MiniCodeGuanQiaFrame = false;
		--不显示皇冠动画
		getglobal("BattleEndFrameView"):deleteBackgroundEffect("particles/Ribbon.ent");
		getglobal("BattleEndFrameView"):deleteBackgroundEffect("particles/Ribbon_h.ent");
	else
		getglobal("BattleEndFrameView"):setActorPosition(0, -15, 500, 0)
	end
end

--死亡界面,只在B端生效
function BattleDeathFrameOnShow_Edu()
	if not isEducationalVersion then
		return;
	end

	if not IsEduToB() then
		return;
	end

	getglobal("DeathFrameTombstone"):Hide();
	getglobal("DeathFrameCause"):Hide();
	getglobal("DeathFrameWarningTips"):Hide();
	getglobal("DeathFrameContinueBtn"):Hide();
	getglobal("DeathFrameRBtnMessage"):Hide();

	getglobal("DeathFrameReviveBtn"):SetPoint("center", "DeathFrame", "center", 0, 0);
	getglobal("DeathFrameReviveBtnText"):SetText("再试一次");
end

--设置界面OnShow
function SettingFrameOnShow_Edu()
	if not isEducationalVersion then
		return;
	end

	getglobal("SetMenuFrameLeftSetFrameRecordSwitchBtn"):Hide();
	getglobal("ScreenShotFrameLock"):Hide();
	getglobal("SetMenuFrameFeedBackBtn"):Hide();

	getglobal("SetMenuFrameLeftSetFrameCreateRoomBtnNormal"):SetGray(true);
	getglobal("SetMenuFrameLeftSetFrameCreateRoomBtn"):Disable();

	getglobal("SetMenuFrameLeftSetFrameChangeGameModeBtnNormal"):SetGray(true);
	getglobal("SetMenuFrameLeftSetFrameChangeGameModeBtn"):Disable();

	getglobal("SetMenuFrameFeedBackBtn2"):Show();
	getglobal("SetMenuFrameFeedBackBtn2Normal"):SetGray(true);
	getglobal("SetMenuFrameFeedBackBtn2"):Disable();

	getglobal("SetMenuFrameGameSetBtnNormal"):SetGray(true);
	getglobal("SetMenuFrameGameSetBtn"):Disable();

	getglobal("SetMenuFrameInformBtnNormal"):SetGray(true);
	getglobal("SetMenuFrameInformBtn"):Disable();
	
	HideWebView_Edu();
end

--教育版不显示的tip
function IsTipTextForbiddenByEdu(text)
	if not isEducationalVersion then
		return false;
	end

	if text == GetS(3752) or text == GetS(771) or text == GetS(100235) or text == GetS(3690) 
		or text == GetS(3691) or text == GetS(3692) or text == GetS(3693)  or text == GetS(21595) then 
		return true;
	else
		return false;
	end
end

function HideWebView_Edu()
	if isEducationalVersion then
		if not ClientMgr:isPC() and MCodeMgr then
			local tParam = {0, "hide_webview"}
			MCodeMgr:miniCodeCallBack(-1001, JSON:encode(tParam));
		end
	end	
end

function ShowWebView_Edu()
	if isEducationalVersion then
		if not ClientMgr:isPC() and MCodeMgr then
			local tParam = {0, "show_webview"}
			MCodeMgr:miniCodeCallBack(-1001, JSON:encode(tParam));
		end
	end	
end

--是否是游客模式
function IsEduTouristMode()
	if isEducationalVersion and CurMainPlayer:getUin() == 1 then
		return true;
	else
		return false
	end
end

function ShowIdentificationDialog_Edu(ddiRet)
	if not isEducationalVersion then
		return
	end
	local stringId = 21681;
	if ddiRet == ErrorCode.NETWORK_ERROR then
		stringId = 21678;
	end
	MessageBox(4, GetS(stringId), function()
		ShowWebView_Edu()
	end)
end

function InitShortcuts_Edu()
	--local itemlist = {104,505,101,206,207,106,100,123};--迷你世界默认，只在创造模式生效
	local itemlist = {104,100,206,1001,11100,1138,1142,10500};--教育版默认，只在创造模式生效

	for i = 1,8 do 
		CurMainPlayer:getBackPack():addItem(itemlist[i],1)
	end
end

--退出地图时调用，移动端和pc端都需要
function OnLeaveMap()
	if not isEducationalVersion then
		return;
	end

	--战斗结束界面begin
	local view = getglobal("BattleEndFrameView");
	if view then
		for i=1, 6 do
			local body = view:getActorbody(i-1)
			if body then
				body:detachUIModelView(view, i-1);
			end
		end
	end
	if getglobal("BattleFrame") and getglobal("BattleFrame"):IsShown() then
		getglobal("BattleFrame"):Hide();
	end
	if getglobal("BattleEndFrame") and getglobal("BattleEndFrame"):IsShown() then
		getglobal("BattleEndFrame"):Hide();
	end
	if getglobal("BattleEndFrameSpectatorModeBtn") and getglobal("BattleEndFrameSpectatorModeBtn"):IsShown() then
		getglobal("BattleEndFrameSpectatorModeBtn"):Hide();
	end	
	--战斗结束界面end

	HideUI2GoMainMenu();

	ModsLib_OnLeave();
	if getglobal("CreateBackpackFrame")  and getglobal("CreateBackpackFrame"):IsShown() then getglobal("CreateBackpackFrame"):Hide(); end
	if getglobal("ResourceCenter") and getglobal("ResourceCenter"):IsShown() then getglobal("ResourceCenter"):Hide(); end

	--退出地形编辑器界面
	if getglobal("MapEditExitBtn")  and getglobal("MapEditExitBtn"):IsShown() then GetInst("UIManager"):GetCtrl("MapEditBlockLib"):CloseBtnClicked() end

	--TODO，退出载具？
end

--生成新版配角的MonsterDef
function CreateMonsterDef_Edu()
	--迷斯拉 兔妹妹 妮妮 卡卡 鸡 猪 羊 狼 狗 企鹅 熊猫 蜜蜂 萤火虫 劳尔
	--TODO,后期参数过多的话改为字符串 x_x_x的形式
	local copyList = {3837,3837,3837,3837,3400,3402,3403,3407,3408,3409,3417,3418,3419,3837}
	local hasAvatar = {true,true,true,true,false,false,false,false,false,false,false,false,false,true}
	local modelList = {"140004","140001","p8","p2","110003","110002","110029","110010","110010","110022","110017","110056","110057","140065"}
	local ModelTypeList = {20004,20003,10008,10002,0,0,0,0,0,0,0,0,0,0}--暂时不清楚做啥用的

	for i = 1,14 do
		MCodeMgr:createOneMonsterDef(i,copyList[i],modelList[i],ModelTypeList[i],hasAvatar[i]);
	end
end

local offestForEduGuideArrow = -28;
function Edu_OnUpdate()
	if not isEducationalVersion then
		return;
	end

	local frame = getglobal("ToolShortcut2PointArrowForEdu");
	if frame and frame:IsShown() then
		if offestForEduGuideArrow >= 0 then
			offestForEduGuideArrow = -25
		else
			offestForEduGuideArrow = offestForEduGuideArrow + 3;
		end

		frame:SetPoint("bottom", "ToolShortcut2", "top", 0, offestForEduGuideArrow);
	end
end

--屏蔽输入法
function OnGainFocus_MiniCode( ... )
	UIFrameMgr:setCurEditBox(getglobal("ChatInputBox"));
	UIFrameMgr:setCurEditBox(nil);	
end