--声明
local MapRuleTeamEditCtrl = Class("MapRuleTeamEditCtrl",ClassList["UIBaseCtrl"])

--创建
function MapRuleTeamEditCtrl:Create(param)
	return ClassList["MapRuleTeamEditCtrl"].new(param)
end

--初始化
function MapRuleTeamEditCtrl:Init(param)
	self.define.listMax = 7;
	self.define.listTop = 123;
	self.define.listItemHeight = 88;
	self.define.titleText = { GetS(34146), GetS(34147), GetS(34148), GetS(34149) };
	self.define.teamTag = { GetS(34151), GetS(34152), GetS(34153), GetS(34154), GetS(34155), GetS(34156), GetS(34157) };
	self.define.defaultName = { GetS(34151), GetS(713), GetS(714), GetS(715), GetS(717), GetS(718), GetS(716), };

	self.define.defaultColor = {
		{ r = 255, g = 255, b = 255 },
		{ r = 255, g = 87, b = 69 },
		{ r = 69, g = 139, b = 225 },
		{ r = 37, g = 198, b = 105 },
		{ r = 255, g = 210, b = 0 },
		{ r = 255, g = 128, b = 64 },
		{ r = 163, g = 73, b = 164 },
	};
	self.define.defaultMax = 40;
	self.define.TotalMax   = 40;

	self.define.gallery = 
	{
		{
		--基础设置
			{templateType = BasicSettingTemType.templateType.other, id = 1, ruleId = 999, name = GetS(34148), widgetName = "MapRuleTeamEditSettingPage1SlidingTeamName", pname="MapRuleTeamEditSettingPage1Sliding",
			OnInit = function(self, ctrl, teamId) self.curNameText = ctrl:getTeamName(teamId) end,
			OnChanged = function(self, ctrl, nameText, teamId) self.curNameText = nameText; ctrl:setTeamName(nameText, teamId) end
			},
			{templateType = BasicSettingTemType.templateType.other, id = 2, ruleId = 999, name =  GetS(34147), widgetName = "MapRuleTeamEditSettingPage1SlidingTeamColor", pname="MapRuleTeamEditSettingPage1Sliding"},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 201, ruleId = 999, name = GetS(34149), minValue = 0, maxValue = 40, widgetName = "MapRuleTeamEditSettingPage1SlidingMaxTNumSlider", pname="MapRuleTeamEditSettingPage1Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getTeamPlayerNum(teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setTeamPlayerNum(value, teamId) end
			},
		},
		--权限设置
		{
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = CUSTOM_PERMIT_ENABLE, curState = true, id = 351, name = GetS(34169), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingCustomSwitch",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getCustomFuncState(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setCustomFuncState(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 101, ruleId = 999, name = GetS(34170), widgetName = "MapRuleTeamEditSettingPage2SlidingTitle1", pname="MapRuleTeamEditSettingPage2Sliding"},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_PLACEBLOCK, id = 301, name = GetS(6136), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch1",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_USEITEM, id = 302, name = GetS(6137), posX = 395, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch2",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_DESTROYBLOCK, id = 303, name = GetS(6138), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch3",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_CALLRINDER, id = 304, name = GetS(34125), posX = 395, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch4",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_JUMPTWICE, id = 305, name = GetS(34122), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch5",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_MOVE, id = 306, name = GetS(34123), posX = 395, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch6",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_ATTACK, id = 307, name = GetS(34171), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch7",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_BEATTACKED, id = 308, name = GetS(34172), posX = 395, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch8",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_BEKILLED, id = 309, name = GetS(34173), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch9",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_PICKUP, id = 310, name = GetS(34174), posX = 395, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch10",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = ENABLE_DISCARDITEM, id = 311, name = GetS(34175), posX = 0, widgetName = "MapRuleTeamEditSettingPage2SlidingSwitch11",  pname="MapRuleTeamEditSettingPage2Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getPlayerPermit(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setPlayerPermit(self.ruleId, value, teamId) end},
		},
		--初始属性
		{
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = CUSTOM_ATTRS_ENABLE, curState = true, id = 352, name = GetS(34169), widgetName = "MapRuleTeamEditSettingPage3SlidingCustomSwitch",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getCustomFuncState(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setCustomFuncState(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 102, ruleId = 999, name = GetS(34176), widgetName = "MapRuleTeamEditSettingPage3SlidingTitle1", pname="MapRuleTeamEditSettingPage3Sliding"},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 202, ruleId = PATTR_HP, name =  GetS(34177), minValue = 1, maxValue = 2000, widgetName = "MapRuleTeamEditSettingPage3SlidingHealthSlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 203, ruleId = PATTR_HUNGER, name =  GetS(34178), minValue = 1, maxValue = 2000, widgetName = "MapRuleTeamEditSettingPage3SlidingHungrySlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 103, ruleId = 999, name =  GetS(34179), widgetName = "MapRuleTeamEditSettingPage3SlidingTitle2", pname="MapRuleTeamEditSettingPage3Sliding"},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 204, ruleId = PATTR_ATTACKPHY, name = GetS(34180), minValue = 0, maxValue = 100, widgetName = "MapRuleTeamEditSettingPage3SlidingPhysicalSlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 205, ruleId = PATTR_ATTACKELEM, name =  GetS(34181), minValue = 0, maxValue = 100, widgetName = "MapRuleTeamEditSettingPage3SlidingElementalSlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 104, ruleId = 999, name = GetS(34182), widgetName = "MapRuleTeamEditSettingPage3SlidingTitle3", pname="MapRuleTeamEditSettingPage3Sliding"},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 206, ruleId = PATTR_DEFPHY, name = GetS(34183), minValue = 0, maxValue = 100, widgetName = "MapRuleTeamEditSettingPage3SlidingPhysicalDefenceSlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 207, ruleId = PATTR_DEFELEM, name = GetS(34184), minValue = 0, maxValue = 100, widgetName = "MapRuleTeamEditSettingPage3SlidingElementalDefenceSlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 105, ruleId = 999, name = GetS(34185), widgetName = "MapRuleTeamEditSettingPage3SlidingTitle4", pname="MapRuleTeamEditSettingPage3Sliding"},
			{templateType = BasicSettingTemType.templateType.teamSlider, id = 208, ruleId = PATTR_SPEED, name = GetS(34186), minValue = 1, maxValue = 500, widgetName = "MapRuleTeamEditSettingPage3SlidingMoveSpeedSlider",  pname="MapRuleTeamEditSettingPage3Sliding",
			OnInit = function(self, ctrl, teamId) self.curValue = ctrl:getPlayerBaseAttr(self.ruleId, teamId) end,
			OnChanged = function(self, ctrl, value, teamId) self.curValue = value; ctrl:setPlayerBaseAttr(self.ruleId, value, teamId) end}
		},
		--初始物品
		{
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = CUSTOM_ITEMS_ENABLE, curState = true, id = 353, name = GetS(34169), widgetName = "MapRuleTeamEditSettingPage4SlidingCustomSwitch",  pname="MapRuleTeamEditSettingPage4Sliding", 
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getCustomFuncState(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setCustomFuncState(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 106, ruleId = 999, name = GetS(34136), widgetName = "MapRuleTeamEditSettingPage4SlidingTitle1", pname="MapRuleTeamEditSettingPage4Sliding"},
			{templateType = BasicSettingTemType.templateType.teamEditBtn, id = 31, ruleId = 999, name = GetS(34187), minValue = 0, maxValue = 23, widgetName = "MapRuleTeamEditSettingPage4SlidingShortcutBtn",  pname="MapRuleTeamEditSettingPage4Sliding"},
			{templateType = BasicSettingTemType.templateType.teamEditBtn, id = 32, ruleId = 999, name = GetS(34188), posX = 395, minValue = 0, maxValue = 23, widgetName = "MapRuleTeamEditSettingPage4SlidingbackpackBtn",  pname="MapRuleTeamEditSettingPage4Sliding"},
		},
		--初始外观
		{
			{templateType = BasicSettingTemType.templateType.teamSwitch, ruleId = CUSTOM_MODEL_ENABLE, curState = true, id = 354, name = GetS(34169), widgetName = "MapRuleTeamEditSettingPage5SlidingCustomSwitch",pname="MapRuleTeamEditSettingPage5Sliding",
			OnInit = function(self, ctrl, teamId) self.curState = ctrl:getCustomFuncState(self.ruleId, teamId) return self.curState end,
			OnChanged = function(self, ctrl, value, teamId) self.curState = value; ctrl:setCustomFuncState(self.ruleId, value, teamId) end},
			{templateType = BasicSettingTemType.templateType.teamTitle, id = 107, ruleId = 999, name = GetS(34137), widgetName = "MapRuleTeamEditSettingPage5SlidingTitle1", pname="MapRuleTeamEditSettingPage5Sliding"},
			{templateType = BasicSettingTemType.templateType.other, id = 3, ruleId = 999, name = GetS(4709), widgetName = "MapRuleTeamEditSettingPage5SlidingModelAddBtn", pname="MapRuleTeamEditSettingPage5Sliding"}
		}
	}

	--页面改动数据
	self.define.tempEditData =
	{
		teamName = "",
		switch = {},
		slider = {},
		modelAddParm =
		{
			strModelID = "",
			curScale = 1.0
		}
	}

	self.define.editPageIsShow = false
end

function MapRuleTeamEditCtrl:CheckClick()
	local id = this:GetParentFrame():GetClientID();
	local MainCtrl = GetInst("UIManager"):GetCtrl("BasicSetting")
	if self.model:IsCheck(id) then
		if id == 1 then
			return;
		end
		self.model:SetItemCheck(id, false);
		self.view:SetListItemUnCheck(id);
		MainCtrl:setTeamEnable(id - 1, false)
		if self.model:CheckEmpty() == true then
			self.model:SetItemCheck(1, true);
			self.view:SetListItemCheck(1);
			MainCtrl:setTeamEnable(0, true)
		end
	else
		if (id ~= 1) then
			self.model:SetItemCheck(id, true);
			MainCtrl:setTeamEnable(id - 1, true)
			self.model:SetItemCheck(1, false);
			MainCtrl:setTeamEnable(0, false)
			self.view:SetListItemUnCheck(1);
			self.view:SetListItemCheck(id);
		else
			self.model:SetAllUnCheck();
			for i = 2, self.define.listMax do
				MainCtrl:setTeamEnable(i - 1, false)
			end
			MainCtrl:setTeamEnable(0 ,true)
			self.view:SetAllUnCheck();
		end
		if MainCtrl:getTeamName(id - 1) == "" then
			MainCtrl:setTeamName(self.define.defaultName[id], id - 1)
		end
	end
	CheckOverLimit(self, MainCtrl, id - 1, self.model:GetTotalLimit())
	CheckNumZero(self, MainCtrl, -2, self.model:GetTotalLimit())
	self.view:SetTotalMaxText(self.model:GetTotalLimit());

	local teamNum = 0
	for i=1, 6 do
		if MainCtrl:getTeamEnable(i) then
			teamNum = teamNum + 1
		end
	end
	CurWorld:setGameRule(12, 8, teamNum) --调整队伍数量
end

--勾选队伍总人数是否超过总限制
function CheckOverLimit(self, MainCtrl, teamId, totalLimit)
	if totalLimit <= self.define.TotalMax then
		return
	end
	local lastNum = self.model:GetItemData(teamId + 1).maxPeople - (totalLimit - self.define.TotalMax) --减去超额人数,剩余允许人数
	self.model:SetItemMaxPeople(teamId + 1, lastNum)
	MainCtrl:setTeamPlayerNum(lastNum, teamId)
	self.view:SetTeamsMaxText(self.model:GetData())
	ShowGameTipsWithoutFilter(GetS(34228, lastNum), 3)
end

--勾选人数防止为0 (teamId == -2 表示不在队伍编辑页面)
function CheckNumZero(self, MainCtrl, teamId, totalLimit)
	if teamId == -2 then
		if totalLimit > 0 then
			return
		end
	elseif totalLimit - self.model:GetItemData(teamId).maxPeople + self.define.tempEditData.slider[201] > 0 then	--检查 队伍编辑 页面人数改动后是否总人数为0
		return
	end
	local tempTeamId = 0
	while self.model:IsCheck(tempTeamId + 1)~=true do
		tempTeamId = tempTeamId + 1
	end
	if teamId == tempTeamId + 1 then
		self.define.tempEditData.slider[201] = 1
	end
	self.model:SetItemMaxPeople(tempTeamId + 1, 1)
	MainCtrl:setTeamPlayerNum(1, tempTeamId) --最少一人
	self.view:SetTeamsMaxText(self.model:GetData())
end

function MapRuleTeamEditCtrl:EditBtClick()
	local id = this:GetParentFrame():GetClientID();
	self.model:SetCurEditId(id);
	self:EditShow();
	if ShowTranslateBtn("map_rule_team_desc", WorldMgr:getWorldId()) then
		ShowTranslateTextState("map_rule_team_desc", WorldMgr:getWorldId())
	end
end

function MapRuleTeamEditCtrl:EditShow()
	self.view:GetSettingFrame():Show()
	self.view:UpdateTabs(1)
	self.view:UpdatePages(1)
	self:InitTempEditData()
	self.view:InitCustomState(self.define.tempEditData)
	self.view:SetWidgets(self.model:CurEditId() - 1,self.define.tempEditData)
	self.view:UpdateModelAddIcon(self.define.tempEditData.modelAddParm.strModelID)
	self.define.editPageIsShow = true
end

function MapRuleTeamEditCtrl:InitTempEditData()
	local teamId = self.model:CurEditId() - 1
	local MainCtrl = GetInst("UIManager"):GetCtrl("BasicSetting")
	for index, widgets in ipairs(self.define.gallery) do
		for i,content in ipairs(widgets) do
			if content.templateType == BasicSettingTemType.templateType.teamSwitch then
				if content.OnInit then
					content:OnInit(MainCtrl, teamId)
					if content.curState then
						self.define.tempEditData.switch[content.id] = 1
					else
						self.define.tempEditData.switch[content.id] = 0
					end
				end
			elseif content.templateType == BasicSettingTemType.templateType.teamSlider then
				if content.OnInit then
					content:OnInit(MainCtrl, teamId)
					if content.id == 201 then
						if self.model:IsCheck(teamId + 1) then
							local tempNum =  self.define.defaultMax - self.model:GetTotalLimit() + content.curValue
							if tempNum == 0 then	--优化滑动条滑块位置
								tempNum = 0.01
							end
							self.view:getTeamNumSlider():SetMaxValue(tempNum)
						else
							self.view:getTeamNumSlider():SetMaxValue(40)
						end
					end
					self.define.tempEditData.slider[content.id] = content.curValue
				end
			elseif content.templateType == BasicSettingTemType.templateType.other then
				if content.id == 1 then
					if content.OnInit then
						content:OnInit(MainCtrl, teamId)
						local text = GetEditorLangShowText(content.curNameText, 
							LangEnum.MapRuleTeamNamePrefix..(teamId + 1)
						)
						self.define.tempEditData.teamName = text
					end
				elseif content.id == 3 then
					self.define.tempEditData.modelAddParm.strModelID = MainCtrl:getPlayerBaseModelID(teamId) or ""
					self.define.tempEditData.modelAddParm.curScale  = MainCtrl:getPlayerBaseModelScale(teamId) or 1
				end
			end
		end
	end
end

function MapRuleTeamEditCtrl:Start()
	self.view:InitList(self.model:GetData());
	self.view:SetTotalMaxText(self.model:GetTotalLimit());
end

function MapRuleTeamEditCtrl:Refresh()
	self.model:CleanData()
	self.model:InitData()
	self.view:InitList(self.model:GetData())
	self.view:UpdateWidget()
end

function MapRuleTeamEditCtrl:TabBtnClick()
	local tabIndex = this:GetClientID()
	self.view:UpdateTabs(tabIndex)
	self.view:UpdatePages(tabIndex)
end

function MapRuleTeamEditCtrl:Close()
	self.view:EditHide();
	self.define.editPageIsShow = false
end

function MapRuleTeamEditCtrl:CloseBtnClicked()
	self:Close()
end

function MapRuleTeamEditCtrl:TeamDistributeBtnClick()
	GetInst("UIManager"):GetCtrl("DevTools"):SelectTeamDistribute()
end

function MapRuleTeamEditCtrl:modelAddBtnClick()
	self:OpenModelSelector()
end

function MapRuleTeamEditCtrl:OnHandleUI(templateType, widgetIndex, curValue)
	if templateType == BasicSettingTemType.templateType.editBtn then
		if widgetIndex == 31 then
			GetInst("UIManager"):Open("BasicSettingItemSetting",{ itemType = 1, teamID=self.model:CurEditId() - 1})
		elseif widgetIndex == 32 then
			GetInst("UIManager"):Open("BasicSettingItemSetting",{ itemType = 0, teamID=self.model:CurEditId() - 1})
		end
	elseif templateType == BasicSettingTemType.templateType.teamSwitch or templateType == BasicSettingTemType.templateType.switch then
		self.define.tempEditData.switch[widgetIndex] = curValue
		if widgetIndex >= 351 and widgetIndex <= 354 then
			self.view:SwitchCustomState(widgetIndex, curValue, self.define.gallery[widgetIndex - 349])
		end
	elseif templateType == BasicSettingTemType.templateType.teamSlider or templateType == BasicSettingTemType.templateType.slider then
		self.define.tempEditData.slider[widgetIndex] = curValue
	end
end

--确认后把组件改动存入
function MapRuleTeamEditCtrl:ConfirmBtnClicked()
	local MainCtrl = GetInst("UIManager"):GetCtrl("BasicSetting")
	local teamId = self.model:CurEditId() - 1
	CheckNumZero(self, MainCtrl, self.model:CurEditId(), self.model:GetTotalLimit())
	for index, widgets in ipairs(self.define.gallery) do
		for i, content in ipairs(widgets) do
			if content.templateType == BasicSettingTemType.templateType.teamSwitch then
				local curValue = self.define.tempEditData.switch[content.id] == 1
				if content.OnChanged then
					content:OnChanged(MainCtrl, curValue, teamId)
				end
			elseif content.templateType == BasicSettingTemType.templateType.teamSlider then
				local curValue = self.define.tempEditData.slider[content.id]
				if content.OnChanged then
					content:OnChanged(MainCtrl, curValue, teamId)
					if content.id == 201 then
						self.model:SetItemMaxPeople(teamId + 1, curValue)
					end
				end
			elseif content.templateType == BasicSettingTemType.templateType.other then
				if content.id == 1 then
					local text = GetEditorLangShowText(content.curNameText, 
							LangEnum.MapRuleTeamNamePrefix..(teamId + 1)
						)
					if text ~= self.view:getTeamNameEditbox() then
						local langDesc = self.model:GetLangDesc()
						langDesc.val = "";
					end
					self.define.tempEditData.teamName = self.view:getTeamNameEditbox()
					if content.OnChanged then
						content:OnChanged(MainCtrl, self.define.tempEditData.teamName, teamId)
					end
				elseif content.id == 3 then
					if self.define.tempEditData.modelAddParm.strModelID ~= "" then
						MainCtrl:setPlayerBaseModel(self.define.tempEditData.modelAddParm.strModelID, self.define.tempEditData.modelAddParm.curScale, teamId)
					end
				end
			end
		end
	end
	self.view:SetTotalMaxText(self.model:GetTotalLimit())
	self.view:SetTeamsMaxText(self.model:GetData())
	self:Refresh()
	self:Close()
end

function MapRuleTeamEditCtrl:OpenModelSelector()
	local OnOkBtnClick = function(strModelID, curScale)
		print("OnOkBtnClick: strModelID = ", strModelID);
		self.define.tempEditData.modelAddParm.strModelID = strModelID
		self.define.tempEditData.modelAddParm.curScale = curScale
		self.view:UpdateModelAddIcon(strModelID)
	end

	local param = {};
	param.OnOkBtnClick = OnOkBtnClick
	param.modelID = self.define.tempEditData.modelAddParm.strModelID
	param.curScale = self.define.tempEditData.modelAddParm.curScale
	GetInst("UIManager"):Open("PlayerModelSelector", param);
end

function MapRuleTeamEditCtrl:getEditPageIsShow()
	return self.define.editPageIsShow
end