--声明
local BasicSettingCtrl = Class("BasicSettingCtrl",ClassList["UIBaseCtrl"])

--创建
function BasicSettingCtrl:Create(param)
	return ClassList["BasicSettingCtrl"].new(param)
end

--初始化
function BasicSettingCtrl:Init(param)
	self.define.tabs = 
	{
		{
			name = GetS(34101), --世界设定
			tabs = 
			{
				{name = GetS(34102)}, --时间
				{name = GetS(34103)}, --天气
				{name = GetS(34104)}, --怪物生成
				{name = GetS(34105)}, --重力
				{name = GetS(34106)},  --物理载具
			},
			page="WorldSetting",
			contents = 
			{
				{
					page="WorldSettingTime",
				},
				{
					page="WorldSettingWeather",
				},
				{
					page="WorldSettingMonsterCreate",
				},
				{
					page="WorldSettingGravity",
				},
				{
					page="WorldSettingCarrier",
				},
			}
		},
		{
			name = GetS(34108),--地图规则
			tabs = 
			{
				{name = GetS(34109)},--开局设定
				{name = GetS(34110)},--游戏目标
				{name = GetS(34111)},--队伍设定
			},
			page= "MapRule",
			contents = 
			{
				{
					page = "MapRuleStartSetting", mvc = true,
				},
				{
					page = "MapRuleTarget",
				},
				{
					page= "MapRuleTeamEdit", mvc = true,
				}
			}
		},
		{
			name = GetS(34115),--玩家设定
			tabs = 
			{
				{name = GetS(34116)},--玩家行为
				{name = GetS(34117)},--重生设置
				{name = GetS(34118)},--生命数
			},
			page = "PlayerSetting",
			contents =
			{
				--玩家行为
				{
					page = "PlayerSettingBehavior",
				},
				--重生设置
				{
					page = "PlayerSettingReBorn",
				},
				--生命数
				{
					page = "PlayerSettingLife",
				}
			}
		},
		{
			name = GetS(34131),--显示设定
			tabs = 
			{
				{name = GetS(34132)},--提示设定
				{name = GetS(34133)},--视角设定
			},
			page = "DisplaySetting",
			contents=
			{
				{
					page = "DisplaySettingHint",
				},
				{
					page = "DisplaySettingView",
				},
			},
		},
		{
			name = GetS(34134),--玩家属性
			page = "BasicSettingPlayerAttr";
			tabs = 
			{
				{name = GetS(34135)},--初始属性
				{name = GetS(34136)},--初始物品
				{name = GetS(34137)},--初始外观
				{name = GetS(34138)},--经验模式
			},
			contents =
			{
				{
					page = "BasicSettingPlayerAttr", mvc = true,
				},
				{
					page = "BasicSettingPlayerAttr", mvc = true,
				},
				{
					page = "BasicSettingPlayerAttr", mvc = true,
				},
				{
					page = "BasicSettingPlayerAttr", mvc = true,
				},
			},
		},
	}
	self.define.CallbackMap = {}; -- 保存回调关系
end

--启动
function BasicSettingCtrl:Start()
	--初始化页签内容
	--self.view:InitContents()
end

--重新获取基础设置管理对象
function BasicSettingCtrl:GetSettintManager()
	if WorldMgr then --每次使用的时候再取
		return WorldMgr:getBaseSettingManager()
	end
	return nil
end

--刷新
function BasicSettingCtrl:Refresh()
	BasicSettingArchiveState = false;
	BasicSettingArchivePropState = false;
	--更新Tab显示
	if self.model:GetWorldId() ~= CurWorld:getOWID() then
		self.model:SetLastSelectTab() --重置为默认值，第一个tab与child
		self.model:ResetWorldId()
	end
	local lastSelectTab = self.model:GetLastSelectTab()
	self:UpdateTabs(lastSelectTab.tabIndex, lastSelectTab.childIndex, true)
end

--重置
function BasicSettingCtrl:Reset()
	
	local lastTabIndex,lastChildIndex = self.model:GetTabIndex()
	self:OptTabPage('close', lastTabIndex, lastChildIndex);

	self.model:Reset()

	GetInst("UIManager"):Close("BasicSettingPlayerAttr");
end 

--点击关闭按钮
function BasicSettingCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击Tab按钮
function BasicSettingCtrl:TabClicked()
	--改变Tab打开状态
	local tabIndex = this:GetClientID()
	local tabOpenState = self.model:GetTabOpenState(tabIndex)
	self.model:SetTabOpenState(tabIndex,not tabOpenState)
	--更新Tab显示
	self:UpdateTabs(tabIndex, 1)
end

--点击Tab子按钮
function BasicSettingCtrl:TabChildClicked()
	--改变Tab的选中状态
	local baseIndex = 100
	local index = this:GetClientID()
	local tabIndex = math.floor(index / baseIndex)
	local tabChildIndex = (index - tabIndex * baseIndex)
	--更新Tab显示
	self:UpdateTabs(tabIndex, tabChildIndex)
end

--更新Tab显示
function BasicSettingCtrl:UpdateTabs(curTabIndex, curTabChildIndex, force)

	self.model:SetLastSelectTab(curTabIndex, curTabChildIndex)

	if curTabChildIndex == nil or curTabChildIndex <= 0 then
		curTabChildIndex = 1;
	end

	local lastTabIndex,lastTabChildIndex = self.model:GetTabIndex()

	--更新内容显示
	--self:UpdateContents()
	local param = {};
	param.tabIndex = curTabIndex;
	param.tabChildIndex = curTabChildIndex;
	--关闭旧页面并打开新页面
	if curTabIndex ~= lastTabIndex then
		self:OptTabPage('close',lastTabIndex,lastTabChildIndex,param);
		self:OptTabPage('open',curTabIndex,curTabChildIndex,param);

		--设置上次打开页面状态
		self.model:SetTabOpenState(lastTabIndex, false);
	else 
		
		if curTabChildIndex ~= lastTabChildIndex or force == true then
			--向页面传递参数
			self:IcommingParamTabPage(lastTabIndex, param);

			self:OptChildPage('close',lastTabIndex,lastTabChildIndex,param);
			self:OptChildPage('open',curTabIndex,curTabChildIndex,param);
		end

	end

	--更新tab显示
	local openStates = self.model:GetTabOpenStates()
	self.view:UpdateTabs(openStates,curTabIndex,curTabChildIndex)

	self.model:SetTabIndex(curTabIndex,curTabChildIndex)
	-- if tabIndex == 5 then
	-- 	local param = {};
	-- 	param.tabChildIndex = tabChildIndex;
	-- 	if IsUIFrameShown("BasicSettingPlayerAttr") then
	-- 		GetInst("UIManager"):Close("BasicSettingPlayerAttr");
	-- 	end
	-- 	GetInst("UIManager"):Open("BasicSettingPlayerAttr", param);
		
	-- elseif tabIndex == 2 and tabChildIndex == 3 then
	-- 		GetInst("UIManager"):Open("BasicSettingTeamEdit");
	-- else

	-- 	if IsUIFrameShown("BasicSettingPlayerAttr") then
	-- 		GetInst("UIManager"):Close("BasicSettingPlayerAttr");
	-- 	end
	-- 	if IsUIFrameShown("BasicSettingTeamEdit") then
	-- 		GetInst("UIManager"):Close("BasicSettingTeamEdit");
	-- 	end
	-- end
end

function BasicSettingCtrl:IcommingParamTabPage(tabIdx, param)
	local tabPage = self:GetTabPage(tabIdx)
	if not tabPage then return end
	local ctrl = GetInst("UIManager"):GetCtrl(tabPage);
	if ctrl then
		ctrl.model:SetIncomingParam(param);
	end
end

function BasicSettingCtrl:OptTabPage(optType, tabIdx, childIdx, param)
	local tabPage = self:GetTabPage(tabIdx)
	if not tabPage then return end

	if optType == 'open' then --Open
		GetInst("UIManager"):Open(tabPage, param);
		getglobal(tabPage):SetPoint("top", "BasicSettingContents", "top", 0, 0);
	else --Close
		GetInst("UIManager"):Close(tabPage, param)
	end

	self:OptChildPage(optType, tabIdx, childIdx, param)
end

function BasicSettingCtrl:OptChildPage(optType, tabIdx, childIdx, param)
	local childPage = self:GetChildPage(tabIdx, childIdx)
	if not childPage then return end

	local mvc =  self.define.tabs[tabIdx].contents[childIdx].mvc;
	if optType == 'open' then --Open
		if mvc == true then
			GetInst("UIManager"):Open(childPage, param);
		else
			getglobal(childPage):Show();
		end
		--如果子页面为sliding，刷新
		if getglobal(childPage).resetOffsetPos then
			getglobal(childPage):resetOffsetPos();
		end
	else --Close
		if mvc == true then
			GetInst("UIManager"):Close(childPage,param);
		else
			getglobal(childPage):Hide();
		end
	end
end

function BasicSettingCtrl:GetTabPage(tabIdx)
	local curTab = self.define.tabs[tabIdx];
	if not curTab then return end

	return curTab.page;
end

function BasicSettingCtrl:GetChildPage(tabIdx,childIdx)
	local curTab = self.define.tabs[tabIdx];
	if not curTab then return end

	local curCont = curTab.contents and curTab.contents[childIdx];
	if not curCont then return end
		
	return curCont.page
end

--更新内容显示
function BasicSettingCtrl:UpdateContents()
	local tabIndex,tabChildIndex = self.model:GetTabIndex()
	self.view:UpdateContents(tabIndex,tabChildIndex)
end

--操作完UI, 回调到对应的子页面的Ctrl
function BasicSettingCtrl:OnHandleUI(templateType, widgetIndex, curValue)
	local tabIndex, tabChildIndex = self.model:GetTabIndex();
	local page = self:GetTabPage(tabIndex);
	local childPage = self:GetChildPage(tabIndex, tabChildIndex);

	function SendEvent(page)
		local Ctrl = GetInst("UIManager"):GetCtrl(page);
    	if Ctrl then
    		if Ctrl.OnHandleUI then
    			Ctrl:OnHandleUI(templateType, widgetIndex, curValue);
    		end
    	end
	end

	--如果子页面为mvc模式,也传递给子页面
	if childPage then
		local childMvc =  self.define.tabs[tabIndex].contents[tabChildIndex].mvc;
		if childMvc == true then
			SendEvent(childPage);
		end
	end
    if page then
    	SendEvent(page);
    end
end

--滑动条操作滑动
function BasicSettingCtrl:SliderValueChanged()
	local curValue  = this:GetValue();
	local minValue  = this:GetMinValue();
	local maxValue  = this:GetMaxValue();
	local valueStep = this:GetValueStep();
	local ratio    = (curValue - minValue) / (maxValue - minValue);
	local width    = 338;
	local progress = width * ratio;

	local val 	   = self.view:GetChild("RightTxt", this);
	local pro      = self.view:GetChild("Bkg1", this);

	val:SetText(curValue);
	pro:ChangeTexUVWidth(progress);
    pro:SetWidth(progress);

    --回调到对应的子页面的Ctrl
    local index    = this:GetParentFrame():GetClientID();
    self:OnHandleUI(BasicSettingTemType.templateType.slider, index, curValue);
end

--滑动条操作鼠标抬起
function BasicSettingCtrl:SliderOnMouseUp()
	
end

--点击滑动条左右按钮
function BasicSettingCtrl:SliderLeftRightBtnClicked(isRight)
	local parentName = this:GetParentFrame():GetName();
	local bar = getglobal(parentName .. "Bar");
	local curValue  = bar:GetValue();
	local minValue  = bar:GetMinValue();
	local maxValue  = bar:GetMaxValue();
	local valueStep = bar:GetValueStep();

	if isRight then
		curValue = curValue + valueStep;

		if curValue > maxValue then
			return;
		end
	else
		curValue = curValue - valueStep;

		if curValue < minValue then
			return;
		end
	end
	bar:SetValue(curValue);
end

--点击开关按钮
function BasicSettingCtrl:SwitchBtnOnMouseDown()
	--log("SwitchBtnOnMouseDown");
	local switchName 	= this:GetName();
	local state		= 0;
	local bkg 		= getglobal(this:GetName().."Bkg");
	local point 		= getglobal(switchName.."Point");

	-- local name = this:GetName();
	-- if name == "StartSettingIntroduceEditContentBodyImageCtrlSwitch" or 
	-- 	name == "StartSettingIntroduceEditContentBodyTextCtrlSwitch" then
	-- 	self.view:SetStartSettingSwitchState(name);
	-- end

	--当前开关状态
	local state = TemplateSwitchBtn_GetState(switchName);

	--切换状态
	if state == 0 then
		state = 1;
	else
		state = 0;
	end
	TemplateSwitchBtn_SetState(switchName, state, true);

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
	local tabIndex,tabChildIndex = self.model:GetTabIndex()
	local contents = self.define.tabs[tabIndex].contents[tabChildIndex]
	--通用处理
	if contents then
		--特殊处理的一类:
		--1. 视角锁定.
		if switchName == "BasicSettingContentsSlidingGroup4Item2WatchLockSwitchSwitch" then
			self:WatchTickClicked(state);
			RedTag = "WatchLock";
		else
			for i = 1, #contents do
				local ruleId = contents[i].ruleId;
				local btnName = "BasicSettingContentsSlidingGroup"..tabIndex.."Item"..tabChildIndex..contents[i].widgetName.."Switch"

				if btnName == switchName then
					--1. 用按钮名字匹配, 找到该按钮, 设置规则, 注意是/否的规则设置,value都是0, 根据optionId来判断是还是否
					--log("btnName = " .. btnName);
					CurWorld:setGameRule(ruleId, optionId, value);

					--2. 回调
					local callback = contents[i].callback;
					if callback then
						--log("Have callback");
						callback(state, optionId, value);
					end

					--3. 红点
					RedTag = contents[i].RedTag;

					break;
				end
			end
		end
		if RedTag then
			BasicSetting_SetSwitchBtnRedTag(switchName,RedTag)
		end
	end
	UIFrameMgr:UpdateChangedFrames()

	--回调到对应的子页面的Ctrl
    local index    = this:GetParentFrame():GetClientID();
    self:OnHandleUI(BasicSettingTemType.templateType.switch, index, state);

end

--点击按钮类型的选项按钮
function BasicSettingCtrl:BtnOptionChoiceClicked()
	
end

--点击按钮类型的选项按钮
function BasicSettingCtrl:OptionBtnClicked()
	local itemUI = this:GetParent();
	local id = this:GetClientID();
	local tabIndex,tabChildIndex = self.model:GetTabIndex()

	local index = this:GetParentFrame():GetClientID();
	self:OnHandleUI(BasicSettingTemType.templateType.optionChoice, index, id);
	
	--设置状态
	BasicSetting_SetTickState(itemUI, id);

	--设置规则
	local contents = self.define.tabs[tabIndex].contents[tabChildIndex]
	local optionBtns = {}
	local content = {}
	if contents then
		for i = 1, #contents do
			local optionUIName = "BasicSettingContentsSlidingGroup"..tabIndex.."Item"..tabChildIndex..contents[i].widgetName
			if itemUI == optionUIName then
				print("ok:");
				optionBtns = contents[i].optionIds
				content = contents[i]
				local ruleId = content.ruleId;
				local optionId = optionBtns[id];

				--设置
				print("ruleId = ", ruleId, ", optionId = ", optionId);
				CurWorld:setGameRule(ruleId, optionId, 0);

				--视角锁定
				if ruleId == 9 then
					local switchName = "DisplaySettingViewSwitch1Switch"
					if id == 5 or id == 6 then
						TemplateSwitchBtn_SetState(switchName,1,true)
						getglobal(switchName):Disable()
					elseif id <= 4 then
						TemplateSwitchBtn_SetState("DisplaySettingViewSwitch1Switch",0,true)
						getglobal(switchName):Enable()
					end
				end
				break;
			end
		end
	end
end

--点击格子类型的按钮
function BasicSettingCtrl:GridButtonOnClick()

end

--格子选择模板点击
function BasicSettingCtrl:SelectorOnClick()
	--回调到对应的子页面的Ctrl
    local index    = this:GetParentFrame():GetClientID();
    self:OnHandleUI(BasicSettingTemType.templateType.selector, index, 0);
end

--编辑按钮模板点击
function BasicSettingCtrl:EditBtnOnClick()
	--回调到对应的子页面的Ctrl
    local index    = this:GetParentFrame():GetClientID();
    self:OnHandleUI(BasicSettingTemType.templateType.editBtn, index, nil);
end

--视角锁定开关按钮点击.
function BasicSettingCtrl:WatchTickClicked(state)
	--log("WatchSetSwitchBtn_OnClick");

	local ruleId = 9;
	local curOpId = 0;
	local val = 0;
	curOpId, val = CurWorld:getRuleOptionID(ruleId, curOpId, val);


	if state == 1 then
		--锁定
		--对前四个才有效
		if (val + 1) <= 3 then
			curOpId = BasicSettingTemType.WatchList[val + 1 + 3];
		elseif val == 8 then
			curOpId = BasicSettingTemType.WatchList[val + 1 + 1];
		end
	else
		--取消锁定
		if val >= 3 and val <= 5 then
			curOpId = BasicSettingTemType.WatchList[val + 1 - 3];
		elseif val == 9 then
			curOpId = BasicSettingTemType.WatchList[val + 1 - 1];
		end
	end

	CurWorld:setGameRule(ruleId, curOpId, 0);

	--log("value = " .. val .. "optionId = " .. curOpId);
end


function BasicSettingCtrl:WatchSetTickBtnInit()
	Log("WatchSetSwitchInit")
	local ruleId = 9;
	local optionId = 0;
	local value = 0;
	local state = 0;
	local ret = false;
	local btn = getglobal("DisplaySettingViewSwitch1Switch")

	optionId, value = CurWorld:getRuleOptionID(ruleId, optionId, value);
	Log("optionId = " .. optionId .. "val = " .. value);
	if value < 3 then
	--	if value == 0 then
	--		TemplateSwitchBtn_SetState(btn:GetName(),1,true)
	--	else
			TemplateSwitchBtn_SetState(btn:GetName(),0,true)
	--	end
		btn:Enable()
		value = value + 1;
	elseif value == 8 then
		TemplateSwitchBtn_SetState(btn:GetName(),0,true)
		btn:Enable()
		value = value - 4
	elseif value >= 3 and value < 6 then
		TemplateSwitchBtn_SetState(btn:GetName(),1,true)
		ret = true;
		btn:Enable()
		value = value + 1 - 3
	elseif value == 9 then
		TemplateSwitchBtn_SetState(btn:GetName(),1,true)
		ret = true;
		btn:Enable()
		value = value - 5
	elseif value == 6 or value == 7 then
		TemplateSwitchBtn_SetState(btn:GetName(),1,true)
		ret = true;
		btn:Disable()
		value = value - 1
	end
    BasicSetting_SetTickState("DisplaySettingViewOptionChoice1",value)
	local RedTag = "WatchLock";

	local redtagObj = getglobal(btn:GetName() .. "RedTag");
	redtagObj:Hide();
	if not AccountManager:getNoviceGuideState(RedTag) then
		redtagObj:Show();
	end
	return ret;
end

function BasicSettingCtrl:SwitchTitleOnEnter()
	local tipName = this:GetParentFrame():GetName().."Tips"
	getglobal(tipName):Show()
end

function BasicSettingCtrl:SwitchTitleOnLeave()
	local tipName = this:GetParentFrame():GetName().."Tips"
	getglobal(tipName):Hide()
end

function BasicSettingCtrl:SwitchTitleOnClicked()
	local tipName = this:GetParentFrame():GetName().."Tips" 
	if IsUIFrameShown(tipName) then
		getglobal(tipName):Hide()
	else
		getglobal(tipName):Show()
	end
end

--点击设置文字，显示tip
function BasicSettingCtrl:ShowSetBtnTips()
	GetInst("UIManager"):Open("CommonHelp",{textTitle = GetS(34601),textContent = GetS(34638)})
end

function BasicSettingCtrl:SetBtnOnClick()
	GetInst("UIManager"):Open("MapRulePlayerArchive")
end
-------------------C端交互接口-------------------
function BasicSettingCtrl:getPlayerPermit(optType, teamId)
	teamId = teamId or -1;
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getPlayerPermit(optType, teamId)
	end
	return true
end

function BasicSettingCtrl:setPlayerPermit(optType, optVal, teamId)
	teamId = teamId or -1;
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setPlayerPermit(optType, optVal,teamId)
	end
end


function BasicSettingCtrl:getRuleOptionID(ruleId)
	if CurWorld ~= nil then
		local optionId, _ = 0, 0
		optionId, _ = CurWorld:getRuleOptionID(ruleId,optionId,_)
		return optionId;
	end
	return 1--defult
end

function BasicSettingCtrl:setRuleOptionID(ruleId, optionId)
	self:setRuleOptionVal(ruleId, optionId, 0.0)
end

function BasicSettingCtrl:getRuleOptionVal(ruleId)
	if CurWorld ~= nil then
		local _, value = 0, 0
		_, value = CurWorld:getRuleOptionID(ruleId,_,value)
		return value;
	end
	return 0.0--defult
end

function BasicSettingCtrl:setRuleOptionVal(ruleId, optionId, value)
	if CurWorld ~= nil then
		CurWorld:setGameRule(ruleId, optionId, value or 0)
	end
end

function BasicSettingCtrl:getRuleOptionIndex(ruleId, options, def)
	def = def or 1;
	if CurWorld ~= nil and options then
		local optionId, _ = 0, 0
		optionId, _ = CurWorld:getRuleOptionID(ruleId,optionId,_)
		for index = 1, #options do
			if optionId == options[index] then
				return index;
			end
		end
	end
	return def--defult
end

function BasicSettingCtrl:setRuleOptionIndex(ruleId, options, selIndex)
	if CurWorld ~= nil and options then
		local optionId = -1;
		if #options>=selIndex then optionId = options[selIndex] end
		CurWorld:setGameRule(ruleId, optionId, 0)
	end
end

function BasicSettingCtrl:getPlayerBaseAttr(ruleId, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getPlayerBaseAttr(ruleId, teamId)
	end
end

function BasicSettingCtrl:setPlayerBaseAttr(ruleId, value, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setPlayerBaseAttr(ruleId, value, teamId)
	end
end

function BasicSettingCtrl:getCustomFuncState(ruleId, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getCustomFuncState(ruleId, teamId)
	end
end

function BasicSettingCtrl:setCustomFuncState(ruleId, value, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setCustomFuncState(ruleId, value, teamId)
	end
end

function BasicSettingCtrl:getTeamEnable(teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getTeamEnable(teamId)
	end
end

function BasicSettingCtrl:setTeamEnable(teamId, value)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setTeamEnable(teamId, value)
	end
end

function BasicSettingCtrl:getTeamName(teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getTeamName(teamId)
	end
end

function BasicSettingCtrl:setTeamName(nameText, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setTeamName(nameText, teamId)
	end
end

function BasicSettingCtrl:getTeamPlayerNum(teamId)
	if not teamId then
		return 40
	end
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getTeamPlayerNum(teamId)
	end
end

function BasicSettingCtrl:setTeamPlayerNum(value, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setTeamPlayerNum(value, teamId)
	end
end

function BasicSettingCtrl:getTeamAssignMode()
	self.baseSetterMgr = self:GetSettintManager()
	if self.baseSetterMgr then
		return self.baseSetterMgr:getTeamAssignMode()
	end
	return TEAM_ASSIGN_BYORDER
end

function BasicSettingCtrl:setTeamAssignMode(modeId)
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setTeamAssignMode(modeId)
	end
end

function BasicSettingCtrl:getTeamCurPlayerNum(teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:getTeamCurPlayerNum(teamId)
	end
end

function BasicSettingCtrl:SetMainPlayerTeam(teamId)
	teamId = teamId or -1
	if CurMainPlayer then CurMainPlayer:setTeam(teamId) end
end

function BasicSettingCtrl:setPlayerBaseModel(modelId, scale, teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setPlayerBaseModel(modelId, scale, teamId)
	end
end

function BasicSettingCtrl:getPlayerBaseModelID(teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getPlayerBaseModelID(teamId)
	end
	return ""
end

function BasicSettingCtrl:getPlayerBaseModelScale(teamId)
	teamId = teamId or -1
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getPlayerBaseModelScale(teamId)
	end
	return 1.0
end

function BasicSettingCtrl:getMapIntroEnable(teamId)
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		return self.baseSetterMgr:getMapIntroEnable()
	end
	return false
end

function BasicSettingCtrl:setMapIntroEnable(enable)
	self.baseSetterMgr = self:GetSettintManager()

	if self.baseSetterMgr then
		self.baseSetterMgr:setMapIntroEnable(enable)
	end
end