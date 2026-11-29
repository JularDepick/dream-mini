--声明
local DevToolsCtrl = Class("DevToolsCtrl",ClassList["UIBaseCtrl"])

--创建
function DevToolsCtrl:Create(param)
	return ClassList["DevToolsCtrl"].new(param)
end

--初始化
function DevToolsCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	self.define.selectTypeEnum = 
	{
		none = 0,
		type1 = 1,
		type2 = 2,
	}
	--二级弹框配置类型 0:推荐设置 1: 背景音乐
	self.define.boxType = 0
	--背景音乐选项
	self.define.musicList = {9, 49, 50, 51, 52, 53, 54, 55, 56, 48};

	self.define.TeamModeNameId = {GetS(34160), GetS(34161), GetS(34162), GetS(34163)} --队伍分配方式
end

--启动
function DevToolsCtrl:Start()
	print("第一次打开界面需要处理的工作")
	--注册消息通知
	self:RegisterEvent("GIE_LEAVE_WORLD")
	--将外部传入的参数按自己的格式要求存入model里
	self.model:SetTitles(self.model:GetIncomingParam())
	UITemplateBaseFuncMgr:registerFunc("DevToolsCloseBtn",function () self:CloseBtnClicked() end)

    self:UIInit()
	HideAllFrame("DevTools", true);

	-- 初始化调试按钮界面
	ScriptSupportDebug:setDebugOnOff(not ScriptSupportDebug:getDebugOnOff())
	getglobal("DevToolsDETriggerDebugFrameDebugBtnDesc"):SetText(GetS(15450))--设置调试开关文字为测试
	self:DebugBtnClick()
end

function DevToolsCtrl:UIInit()

	for i = 1, 3 do
       local tabBtnInfo = self.model:LeftTabBtnInfo(i)
		self.view:SetLeftTab(i,tabBtnInfo.nameId,tabBtnInfo.name)
	end
    
end

function DevToolsCtrl:SelectLeftTab(index)

	for i = 1, 3 do
	   local tabBtnInfo = self.model:LeftTabBtnInfo(i)
	   if i == index then
		   self.view:SelectLeftTab(i,tabBtnInfo.name)
	   else
		   self.view:DeselectLeftTab(i,tabBtnInfo.name)
	   end
	end

	if index == 1 then
		GetInst("UIManager"):Open("BasicSetting")
		self.view:SetBasicSettingsBtns(false)
	else
		GetInst("UIManager"):Close("BasicSetting")
		self.view:SetBasicSettingsBtns(true)
	end
	DeveloperSwitchTab(1,index)

end

function DevToolsCtrl:leftTabBtnClicked(tab)
	local index = tab or this:GetClientID()
	self:SelectLeftTab(index)
	self.model:SetLeftTabBtnsIndex(index)
end

--刷新
function DevToolsCtrl:Refresh()
	HideAllFrame("DevTools", true);
	local index = self.model:GetLeftTabBtnsIndex()
	if index == 0 then
		self:SelectLeftTab(1)
	else
		self:SelectLeftTab(index)
	end
	--编辑设置红点, editmode
	if not AccountManager:getNoviceGuideState("editmode") then
		AccountManager:setNoviceGuideState("editmode", true);
		getglobal("GongNengFrameRuleSetGNBtnRedTag"):Hide();
	end

end

--重置
function DevToolsCtrl:Reset()
	--将选择的页签重置
	self.model:SetSelectTimes(0)
	SaveCurWorldArchivePropSetting();
end 

--消息处理
function DevToolsCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end


--点击关闭按钮
function DevToolsCtrl:CloseBtnClicked()
	ShowMainFrame();
	ClientCurGame:setOperateUI(false);
	if CurMainPlayer and not CurMainPlayer:isSightMode() then
		CurMainPlayer:setSightMode(true);
		if getglobal("PcGuideKeySightMode"):IsShown() then
			getglobal("PcGuideKeySightMode"):Hide()
		end
	end
	self:Close();
	ShowWebView_Edu();
end

function DevToolsCtrl:Close()
	GetInst("UIManager"):Close("BasicSetting")
	CloseDeveloperEditScriptWindow()
	CloseDeveloperEditTriggerWindow()
	GetInst("UIManager"):Close(self.define.uiName)
	getglobal("DevToolsDETriggerDebugFrame"):Hide();
	DeveloperGlobalSwitchTab = true
end

--转玩法模式
function DevToolsCtrl:TransformGameplayMode()
	CurMainPlayer:changeGameMode(if_open_scene_fallback());
	if CurWorld:isGameMakerRunMode() then
		if CurMainPlayer:getCurToolID() == ITEM_COLORED_GUN or CurMainPlayer:getCurToolID() == ITEM_COLORED_EGG or CurMainPlayer:getCurToolID() == ITEM_COLORED_EGG_SMALL then
			local curOpId=0;
			local val=0;
			curOpId, val = CurWorld:getRuleOptionID(33, curOpId, val);
			if val ~= 0 and CurMainPlayer:getTeam() ~= 0 then
				--切换当前手上tool的颜色为队伍颜色
				CurMainPlayer:setSelectedColor(GetTeamColor(CurMainPlayer:getTeam()))
				SetGunMagazine(0,0)
			end
		end
	end
	self:Close();
end

--恢复默认
function DevToolsCtrl:ReSetBtnClicked()
	MessageBox(5, GetS(754));
	getglobal("MessageBoxFrame"):SetClientString( "是否恢复默认设置" );
end

--推荐
function DevToolsCtrl:RecommendBtnClicked()
	self.define.boxType = 0
	getglobal("DTOptionMusicFrame"):Show();
end

function DevToolsCtrl:ShowOptionMusic()
	self.define.boxType = 1
	getglobal("DTOptionMusicFrame"):Show();
end

function DevToolsCtrl:SelectTeamDistribute()
	self.define.boxType = 2
	getglobal("DTOptionMusicFrame"):Show();
end

--------------------------------------------------------------背景音乐设置窗口（1:推荐 2:音乐 3:队伍分配s）---------------------------------------------------------


function DevToolsCtrl:OptionMusicShow()
	--标题栏
	getglobal("DTOptionMusicFrameTitleFrameName"):SetText(GetS(6140));

	local y = 0;
	local frameTitle = getglobal("DTOptionMusicFrameTitleFrameName");

	if self.define.boxType == 0 then
		--1. 推荐设置,参考,t_RuleModeNameId.
		local RuleModeNameId = {752, 753, 9005};

		frameTitle:SetText(GetS(750));

		--local y = 0;
		for i = 1, 10 do
			local optionObj = getglobal("DTOptionMusicFrameBox" .. i);

			if i <= #RuleModeNameId then
				optionObj:Show();
				optionObj:SetPoint("top", "DTOptionMusicFrameBoxPlane", "top", 0, y);
				y = y + 58;

				local curOpId=0;
				local val=0;
				local ruleId = 25;
				local desc = getglobal("DTOptionMusicFrameBox" .. i .. "Desc");

				desc:SetText(GetS(RuleModeNameId[i]));
			else
				optionObj:Hide();
			end
		end

	elseif self.define.boxType == 1 then
		--2. 背景音乐
		--local y = 0;

		frameTitle:SetText(GetS(6198));

		for i = 1, 10 do
			local optionObj = getglobal("DTOptionMusicFrameBox" .. i);

			if i <= #self.define.musicList then
				optionObj:Show();
				optionObj:SetPoint("top", "DTOptionMusicFrameBoxPlane", "top", 0, y);
				y = y + 58;

				local curOpId=0;
				local val=0;
				local ruleId = 25;
				--curOpId = optionIdList[i];
				local desc = getglobal("DTOptionMusicFrameBox" .. i .. "Desc");
				local gameRuleDef = DefMgr:getGameRuleDef(ruleId);

				if gameRuleDef then
					curOpId, val = CurWorld:getRuleOptionID(ruleId, curOpId, val);
					local optionDef = DefMgr:getRuleOptionDef(gameRuleDef.OptionID[i-1]);

					if optionDef then
						desc:SetText(optionDef.DefaultDesc);
					end
				end
			else
				optionObj:Hide();
			end
		end

		--getglobal("BasicSettingOtherSettingBox"):setDealMsg(false);
	elseif self.define.boxType ==2 then
		--3. 队伍分配机制
		frameTitle:SetText(GetS(34158));

		for i = 1, 10 do
			local optionObj = getglobal("DTOptionMusicFrameBox" .. i)

			if i <= 4 then
				optionObj:Show()
				optionObj:SetPoint("top", "DTOptionMusicFrameBoxPlane", "top", 0, y)
				y = y + 58
				--curOpId = optionIdList[i];
				local desc = getglobal("DTOptionMusicFrameBox" .. i .. "Desc")
				desc:SetText(self.define.TeamModeNameId[i])
			else
				optionObj:Hide()
			end
		end
	end

	--滑动范围
	local planeObj = getglobal("DTOptionMusicFrameBoxPlane");
	local totalHight = 0
	local totalWidth = planeObj:GetWidth();
	if y >= 349 then
		totalHight = y;
	else
		totalHight = 349
	end
	planeObj:SetSize(totalWidth, totalHight);
end


function DevToolsCtrl:OptionMusicCloseBtnClicked()
	getglobal("DTOptionMusicFrame"):Hide();
end

--选择音乐
function DevToolsCtrl:OptionMusicClicked()
	local indexId = this:GetClientID();

	if self.define.boxType == 0 then
		--2. 推荐设置
		CurWorld:resetGameRuleOptions(indexId)
		GetInst("UIManager"):GetCtrl("BasicSetting"):Refresh()
		--getglobal("NewRuleSetFrame"):Hide();
		--getglobal("NewRuleSetFrame"):Show();	--先关闭再开启, 简单实现窗口刷新
	elseif self.define.boxType == 1 then
		--1. 背景音乐
		local indexId = this:GetClientID();
		local ruleId = 25;
		local curOpId = self.define.musicList[indexId];

		CurWorld:setGameRule(ruleId, curOpId, 0);
		self:SetMusicBtnName();
	else
		--3. 队伍分配
		-- assignModeId 为 顺序、随机、不分配、自由选择 四种分配方式
		local assignModeId = {TEAM_ASSIGN_BYORDER, TEAM_ASSIGN_RANDOM, TEAM_ASSIGN_NOALLOC, TEAM_ASSIGN_BYFREE}
		GetInst("UIManager"):GetCtrl("BasicSetting"):setTeamAssignMode(assignModeId[indexId])
		getglobal("MapRuleTeamEditSelectTeamDistributeEditBtText"):SetText(self.define.TeamModeNameId[indexId])
	end
	getglobal("DTOptionMusicFrame"):Hide();
end

function DevToolsCtrl:SetMusicBtnName()
	Log("SetMusicBtnName:");
	local NameObj = getglobal("MapRuleStartSettingMusicBtnTitle");
	local curOpId=0;
	local val=0;
	local ruleId = 25;

	local gameRuleDef = DefMgr:getGameRuleDef(ruleId);

	if gameRuleDef then
		curOpId, val = CurWorld:getRuleOptionID(ruleId, curOpId, val);

		local optionDef = DefMgr:getRuleOptionDef(curOpId);
		if optionDef then
			NameObj:SetText(optionDef.DefaultDesc);
		end
	end
end


-------------------------------------调试相关-------------------------------------
--调试开关点击
function DevToolsCtrl:DebugBtnClick()
	local bopen = not ScriptSupportDebug:getDebugOnOff()
	ScriptSupportDebug:setDebugOnOff(bopen)

	local debugBtn_Point = getglobal("DevToolsDETriggerDebugFrameDebugBtnPoint");
	local debugBtn_BkgOff = getglobal("DevToolsDETriggerDebugFrameDebugBtnBkgOff");
	local debugBtn_Bkg = getglobal("DevToolsDETriggerDebugFrameDebugBtnBkg");
	if bopen then			--开
        debugBtn_Point:SetPoint("right", "DevToolsDETriggerDebugFrameDebugBtn", "right", 0, 0);
        debugBtn_BkgOff:Hide();
        debugBtn_Bkg:Show();
	else									--关
        debugBtn_Point:SetPoint("left", "DevToolsDETriggerDebugFrameDebugBtn", "left", 0, 0);
        debugBtn_BkgOff:Show();
        debugBtn_Bkg:Hide();
	end
end

function DevToolsCtrl:DebugInfoBtnClick()
	if CurWorld and CurWorld.getOWID then
		local param = {};
		param.owid = CurWorld:getOWID();
		GetInst("UIManager"):Open("DeveloperRuntimeInfo", param);
	end
end

