--声明
local BasicSettingsCtrl = Class("BasicSettingsCtrl",ClassList["UIBaseCtrl"])

--创建
function BasicSettingsCtrl:Create(param)
	return ClassList["BasicSettingsCtrl"].new(param)
end

--初始化
function BasicSettingsCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	self.define.selectTypeEnum = 
	{
		none = 0,
		type1 = 1,
		type2 = 2,
	}

	--视角锁定滑动条, 初始化
	self.define.CurWatch = 0     --当前视角索引:1, 2, 3, 4, 5, 6, 7, 8. 同optionIdList., 这个只用于初始化, 0表示初始化.
	self.define.WatchList = {	24, --1. 主视角
								25, --2. 背视角
								26, --3. 正视角
								27, --4. 锁定主视角
								28, --5. 锁定背视角
								29, --6. 锁定正视角
								78, --7. 锁定俯视角
								88, --8. 锁定自定义视角
								95, --9. 背视角2
								96, --10. 锁定背视角2
	}

end

--启动
function BasicSettingsCtrl:Start()
	self:InitSwitchBtnsCallback();
	self.view:InitLinesName(self.model:GetLinesData())
end

--刷新
function BasicSettingsCtrl:Refresh()
	self.view:InitSwitchBtns(self.model:GetSwitchBtns())
	self.view:InitSliders(self.model:GetSlidersData())
	self.view:InitTickBtns(self.model:GetTickBtnsData())
	--初始化视角
	self.view:WatchSetTickBtnInit()
	self.view:InitTab(self.model:GetSelectTabIndex(),self.model:GetLeftTabsInfo())
end

--重置
function BasicSettingsCtrl:Reset()
	--将选择的页签重置
	self.model:SetSelectTimes(0)
end 

--消息处理
function BasicSettingsCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end


--点击切换页签
function BasicSettingsCtrl:tabBtnClicked()
	local index = this:GetClientID()
	if (index == 7) then
		GetInst("UIManager"):Open("StartSetting");
		return;
	end
	self.model:SetSelectTabIndex(index)
	self.view:UpdateSelectTab(index,self.model:GetLeftTabsInfo())
end

--点击关闭按钮
function BasicSettingsCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end


--通用的, 初始化开关按钮事件-------------------------------------------------------
function BasicSettingsCtrl:InitSwitchBtnsCallback()
	local pollutionCallback = function(state, optionId, val) self:PollutionSwitchCallback(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(35,pollutionCallback)

	local limitGameTime = function(state, optionId, val) self:LimitGameTime(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(14,limitGameTime)

	local isReachScoreToWin = function(state, optionId, val) self:IsReachScoreToWin(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(15,isReachScoreToWin)

	local isQuitGameReset = function(state, optionId, val) self:IsQuitGameReset(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(23,isQuitGameReset)

	local isResetRoundMode = function(state, optionId, val) self:IsResetRoundMode(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(43,isResetRoundMode)

	local isLimitLife = function(state, optionId, val) self:IsLimitLife(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(31,isLimitLife)

	local isLoserWatching = function(state, optionId, val) self:IsLoserWatching(state, optionId, val) end
	self.model:SetSwitchBtnsCallback(40,isLoserWatching)
end

--通用，滑动条左边按钮响应事件
function BasicSettingsCtrl:SliderLeftRightBtnClick()
	local sliderLeftRightBtnName = this:GetName();
    local sliders = self.model:GetSlidersData()
	if sliders then
		for i = 1, #sliders do
			local SliderName =sliders[i].btnName;

			if string.find(sliderLeftRightBtnName, SliderName) then
				--找到.
				local oldVal = getglobal(SliderName):GetValue();
				local val = oldVal;

				--修改值
				if string.find(sliderLeftRightBtnName, "LeftBtn") then
					--减
					val = val - 1;
				else
					--加
					val = val + 1;
				end
				--设置值
				getglobal(SliderName):SetValue(val);
				break;
			end
		end
	end
end

--通用,滚动条滚动事件
function BasicSettingsCtrl:SliderValueChanged()
	local SliderName 	= this:GetName();
	local value = getglobal(SliderName):GetValue();
	local sliders = self.model:GetSlidersData()
	if sliders then
		for i = 1, #sliders do
			local btnName = sliders[i].btnName;

			if btnName == SliderName then
				--找到
				local maxvalue = sliders[i].maxvalue;
				local minvalue = sliders[i].minvalue;
				local ruleId = sliders[i].ruleId;
				local optionId = sliders[i].optionId;
				local callback = sliders[i].callback;
				local bkgtype = sliders[i].bkgtype;
				local optionIdList = sliders[i].optionIdList;
				local offset = maxvalue - minvalue;
				local ratio = (value - minvalue)/offset;
				local AllWidth = 338;

				if offset == 1 then
					--只有两个选项的滑动条, 长度比较短
					AllWidth = 193;
				end
				local width   = math.floor(AllWidth * ratio)
				local bkg1 = btnName .. "Bkg1";

				Log("btnName = " .. btnName .. ", optionId = " .. optionId .. ", value = " .. value .. ", offset = " .. offset .. ", ratio = " .. ratio .. ", width = " .. width);

				--设置
				if optionIdList and #optionIdList > 0 then
					--非自定义(例如:1. 视角锁定)
					optionId = optionIdList[value + 1];
					Log("1. optionIdList: optionId = " .. optionId);
					CurWorld:setGameRule(ruleId, optionId, 0);
				else
					--自定义
					Log("1. Don`t Have optionIdList.");

					--重力要特殊处理
					if SliderName == "BasicSettingsWorldSettingBoxBodyForceBar" then
						value = value / 10;
					end

					CurWorld:setGameRule(ruleId, optionId, value);
				end

				--设置进度UI
				getglobal(bkg1):ChangeTexUVWidth(width);
				getglobal(bkg1):SetWidth(width);
				--getglobal(bkg1):Hide();	-- hidden起来, 不需要进度, 只表示选择

				--有回调则调用回调
				-- if callback then
				-- 	Log("Have callback!!!");
				-- 	callback(SliderName);
				-- else
				-- 	Log("Don`t Have callback!!!");
				-- end

				--第一类, 第二类滑动条, 调用不同的回调函数
				if 1 == bkgtype then
					self:SliderValueChangedCallback(SliderName);
				elseif 2 == bkgtype then
					self:SliderValueChangedCallback2(SliderName);
				end

				break;
			end
		end
	end
end

-- 通用, 第一类滑动框滑动回调, 设置右侧数字
function BasicSettingsCtrl:SliderValueChangedCallback(sliderName)
	Log("SliderValueChangedCallback: sliderName = " .. sliderName);

	local value = getglobal(sliderName):GetValue();
	local sliders = self.model:GetSlidersData()
	if sliders then
		for i = 1, #sliders do
			local btnName = sliders[i].btnName;

			if btnName == sliderName then
				--找到
				--local textName = g_NewRuleSetFrameVar.Slider[i].textName;
				local textName = sliderName .. "RightTxt";

				--重力要特殊处理
				if sliderName == "BasicSettingsWorldSettingBoxBodyForceBar" then
					value = value / 10;
				end

				if textName then
					local text = value or "";
					local unitNameID = sliders[i].unitNameID;
					if unitNameID then
						text = text .. GetS(unitNameID);
					end
					getglobal(textName):SetText(text);
				end

				break;
			end
		end
	end
end
--通用, 第二类滑动条回调, 设置底部描述文字
function BasicSettingsCtrl:SliderValueChangedCallback2(sliderName)
	Log("SliderValueChangedCallback2: sliderName = " .. sliderName);
	local value = getglobal(sliderName):GetValue();
	local sliders = self.model:GetSlidersData()
	if sliders then
		for i = 1, #sliders do
			local btnName = sliders[i].btnName;

			if btnName == sliderName then
				--找到
				local minvalue = sliders[i].minvalue;
				local maxvalue = sliders[i].maxvalue;

				--底部文字切换
				local bottomTxts = sliders[i].bottomTxts;
				if bottomTxts and #bottomTxts > 0 then
					local text = GetS(bottomTxts[value + 1]);
					Log("text = " .. text .. ", value = " .. value);
					getglobal(sliderName .. "BottomTxt"):SetText(text);
				end

				break;
			end
		end
	end
end

--通用的, 滑动条点击事件, 第二类活动条才处理--------------------------------------------------------
function  BasicSettingsCtrl:SliderOnMouseUp()
	Log("BasicSettingsCtrl:SliderOnMouseUp():");
	local SliderName 	= this:GetName();
	local value = getglobal(SliderName):GetValue();
	local sliders = self.model:GetSlidersData()
	if sliders then
		for i = 1, #sliders do
			local btnName = sliders[i].btnName;

			if btnName == SliderName and sliders[i].bkgtype == 2 then
				--设置当前时间滑动条位置
				getglobal(btnName):SetValue(value);
				break;
			end
		end
	end
end

--7. 开关按钮事件
function BasicSettingsCtrl:SwitchBtnOnMouseDown()
	Log("SwitchBtnOnMouseDown");


	local switchName 	= this:GetName();
	local state		= 0;
	local bkg 		= getglobal(this:GetName().."Bkg");
	local point 		= getglobal(switchName.."Point");

	if point:GetRealLeft() - bkg:GetRealLeft() > 20  then			--先前状态：开
		state = 0;
	else								--先前状态：关
		state = 1;
	end

	TemplateSwitchBtn_SetState(switchName, state, true);

	--state = 0: 关, state = 1: 开
	Log("state = " .. state);

	local optionId = 2;		--操作id
	local value = 0;		--值

	--1. optionId = 1是, optionId = 2否
	if state == 0 then
		optionId = 2;
	else
		optionId = 1;
	end

	--红点
	local RedTag = nil;
	local switchBtns = self.model:GetSwitchBtns()
	--通用处理
	if switchBtns then
		--特殊处理的一类:
		--1. 视角锁定.
		if switchName == "BasicSettingsDisplaySettingBoxBodyWatchLockBtnSwitch" then
			self:WatchTickClicked(state);
			RedTag = "WatchLock";
		else
			for i = 1, #switchBtns do
				local ruleId = switchBtns[i].ruleId;
				local btnName = switchBtns[i].btnName;

				if btnName == switchName then
					--1. 用按钮名字匹配, 找到该按钮, 设置规则, 注意是/否的规则设置,value都是0, 根据optionId来判断是还是否
					Log("btnName = " .. btnName);
					CurWorld:setGameRule(ruleId, optionId, value);

					--2. 回调
					local callback = switchBtns[i].callback;
					if callback then
						Log("Have callback");
						callback(state, optionId, value);
					end

					--3. 红点
					RedTag = switchBtns[i].RedTag;

					break;
				end
			end
		end
		if RedTag then
			self.view:SetSwitchBtnRedTag(switchName,RedTag)
		end
	end
end

-- 污染设置事件
function BasicSettingsCtrl:PollutionSwitchCallback(state, optionId, val)
	if state == 0 then
		if CurWorld then
			CurWorld:clearGmaeMakerEventScripts();	--清掉吃鸡脚本
		end
	end
	self.view:PollutionInfoIsShow(state, optionId, val)
end

-- 6. 是否限时, 开关按钮回调
function BasicSettingsCtrl:LimitGameTime(state, optionId, val)
	Log("SwitchBtnCallback_IsLimitGameTime:");

	local barName = "BasicSettingsGameGoalBoxBodyGameTime";
	local bar = getglobal(barName);

	--这一行要动态伸缩
	--local overTitle = getglobal("NewRuleSetFramePage3BoxBodyGameTimeCurOverTitle");
	--local myFrame = getglobal("NewRuleSetFramePage3BoxBodyGameTime");
	--local frameWidth = myFrame:GetWidth();
	local overTitle = getglobal("BasicSettingsGameGoalBoxBodyOver");
	local myFrame = getglobal("BasicSettingsGameGoalBoxBodyGameTime");
	local frameWidth = myFrame:GetWidth();
	if state == 0 then
		--关:无限
		bar:Hide();

		--上移
		overTitle:SetPoint("topright", barName .. "Title", "topright", 9, 113);
		myFrame:SetSize(frameWidth, 75);
	else
		--开:限时
		bar:Show();

		--开的时候应该将滑动条的值, 设置到规则.

		--下移
		overTitle:SetPoint("topright", barName .. "Title", "topright", 9, 204);
		myFrame:SetSize(frameWidth, 75);
	end
end
-- 7. 是否需要达成目标分数
function BasicSettingsCtrl:IsReachScoreToWin(state, optionId, val)
	Log("SwitchBtnCallback_IsLCompletePoint:");

	local barName = "BasicSettingsGameGoalBoxBodyPointNeed";
	local bar = getglobal(barName);

	--伸缩
	--local myFrame = getglobal("NewRuleSetFramePage3BoxBodyResetTitle");
	-- local overBottom = getglobal("NewRuleSetFramePage3BoxBodyReset");
	local myFrame = getglobal("BasicSettingsGameGoalBoxBodyPointNeed");
	local frameWidth = myFrame:GetWidth();

	if state == 0 then
		--关:无限
		bar:Hide();


		--上移
		--overBottom:SetPoint("top", barName .. "Title", "top", 129, 387);
		--myFrame:SetSize(frameWidth, 0);

		myFrame:SetSize(frameWidth, 0);
	else
		--开:限时
		bar:Show();

		--下移
		--overBottom:SetPoint("top", barName .. "Title", "top", 1, 800);
		myFrame:SetSize(frameWidth, 70);
	end
end

--10，是否开启退出游戏后重置地图
function BasicSettingsCtrl:IsQuitGameReset(state, optionId, val)

	--得分回合重置开关
	local switch = getglobal("BasicSettingsGameGoalBoxBodyResetRound");
	--重置所需的得分
	local bar = getglobal("BasicSettingsGameGoalBoxBodyResetRoundScore");

	if state == 0 then
		switch:Hide();
		bar:Hide();
	else
		switch:Show();
		local optionId=0;
		local val=0;
		optionId, val = CurWorld:getRuleOptionID(43, optionId, val); --得分重置回合开关
		if val == 0 then
			bar:Hide();
		else
			bar:Show();
		end
	end
end

--11, 是否开启得分重置回合
function BasicSettingsCtrl:IsResetRoundMode(state, optionId, val)
	--重置所需的得分
	local switch = getglobal("BasicSettingsGameGoalBoxBodyResetRound");
	local bar = getglobal("BasicSettingsGameGoalBoxBodyResetRoundScore");
	if state == 0 then
		bar:Hide();
	elseif switch:IsShown() then
		bar:Show();
	end
end

-- 8. 是否限制生命数
function BasicSettingsCtrl:IsLimitLife(state, optionId, val)
	Log("BasicSettingsCtrl:IsLimitLife:");
	--当前生命数
	local lifenumBar =getglobal("BasicSettingsOtherSettingBoxBodyLifeNum");
	local lifenumBarWidth = lifenumBar:GetWidth();
	--队伍公用生命数
	local commonLifeBtn = getglobal("BasicSettingsOtherSettingBoxBodyCommonLifeBtn");
	local commonLifeBtnWidth = commonLifeBtn:GetWidth();
	--观战设置
	local spectatorModeBtn = getglobal("BasicSettingsOtherSettingBoxBodySpectatorModeBtn");
	local SpectatorModeValue =getglobal("BasicSettingsOtherSettingBoxBodySpectatorModeValue");
	local spectatorModeBtnWidth = spectatorModeBtn:GetWidth();
	local SpectatorModeValueWidth = SpectatorModeValue:GetWidth();
	--伸缩
	local myFrame = getglobal("BasicSettingsOtherSettingBoxBodyReliveTitle");
	local frameWidth = myFrame:GetWidth();

	if state == 0 then
		--关:不限
		commonLifeBtn:Hide();
		lifenumBar:Hide();
		spectatorModeBtn:Hide();
		SpectatorModeValue:Hide();

		--上移

		lifenumBar:SetSize(lifenumBarWidth, 0);
		commonLifeBtn:SetSize(commonLifeBtnWidth, 0);
		spectatorModeBtn:SetSize(spectatorModeBtnWidth, 0);
		SpectatorModeValue:SetSize(SpectatorModeValueWidth, 0);
		myFrame:SetSize(frameWidth, 50);
	else
		--开:限制
		commonLifeBtn:Show();
		lifenumBar:Show();
		spectatorModeBtn:Show();
		SpectatorModeValue:Show();

		--下移

		lifenumBar:SetSize(lifenumBarWidth, 70);
		commonLifeBtn:SetSize(commonLifeBtnWidth, 70);
		spectatorModeBtn:SetSize(spectatorModeBtnWidth, 70);
		SpectatorModeValue:SetSize(SpectatorModeValueWidth, 70);
		myFrame:SetSize(frameWidth, 50);
	end
end

-- 9. 是否开始是否失败观战
function BasicSettingsCtrl:IsLoserWatching(state, optionId, val)
	Log("BasicSettingsCtrl:IsLoserWatching:");
	local spectatorModeBtn = getglobal("BasicSettingsOtherSettingBoxBodySpectatorModeBtn");

	local SpectatorModeValue =getglobal("BasicSettingsOtherSettingBoxBodySpectatorModeValue");
	if state == 0 then
		--关:不限
		SpectatorModeValue:Hide();
	elseif spectatorModeBtn:IsShown() then
		--开:限制
		SpectatorModeValue:Show();
	end
end


--点击钩子
function BasicSettingsCtrl:TickBtnClicked()
	local itemUI = this:GetParent();
	local id = this:GetClientID();

	--设置状态
	self.view:SetTickState(itemUI, id);
	local tickBtns = self.model:GetTickBtnsData()
	--设置规则
	if tickBtns then
		for i = 1, #tickBtns do
			if tickBtns[i].btnItemUI == itemUI then
				--找到对应的配置
				print("ok:");
				local node = tickBtns[i];
				local ruleId = node.ruleId;
				local optionId = node.optionIdList[id];

				--设置
				print("ruleId = ", ruleId, ", optionId = ", optionId);
				CurWorld:setGameRule(ruleId, optionId, 0);

				--视角锁定
				if ruleId == 9 then
					local switchName = "BasicSettingsDisplaySettingBoxBodyWatchLockBtnSwitch"
					if id == 5 or id == 6 then
						TemplateSwitchBtn_SetState(switchName,1,true)
						getglobal(switchName):Disable()
					elseif id <= 4 then
						TemplateSwitchBtn_SetState("BasicSettingsDisplaySettingBoxBodyWatchLockBtnSwitch",0,true)
						getglobal(switchName):Enable()
					end
				end

				break;
			end
		end
	end
end


--视角锁定开关按钮点击.
function BasicSettingsCtrl:WatchTickClicked(state)
	Log("WatchSetSwitchBtn_OnClick");

	local ruleId = 9;
	local curOpId = 0;
	local val = 0;
	curOpId, val = CurWorld:getRuleOptionID(ruleId, curOpId, val);


	if state == 1 then
		--锁定
		--对前四个才有效
		if (val + 1) <= 3 then
			curOpId = self.define.WatchList[val + 1 + 3];
		elseif val == 8 then
			curOpId = self.define.WatchList[val + 1 + 1];
		end
	else
		--取消锁定
		if val >= 3 and val <= 5 then
			curOpId = self.define.WatchList[val + 1 - 3];
		elseif val == 9 then
			curOpId = self.define.WatchList[val + 1 - 1];
		end
	end

	CurWorld:setGameRule(ruleId, curOpId, 0);

	Log("value = " .. val .. "optionId = " .. curOpId);
end

function BasicSettingsCtrl:MusicBtnClicked()
	GetInst("UIManager"):GetCtrl("DevTools"):ShowOptionMusic()
end

function BasicSettingsCtrl:PollutionTipBtnClicked()
	local tipFrame = getglobal("BasicSettingsWorldSettingBoxBodyPollutionTipFrame");

	if tipFrame:IsShown() then
		tipFrame:Hide();
	else
		tipFrame:Show();
	end
end