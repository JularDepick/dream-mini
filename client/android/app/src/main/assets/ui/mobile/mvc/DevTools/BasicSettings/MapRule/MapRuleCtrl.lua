--声明
local MapRuleCtrl = Class("MapRuleCtrl",ClassList["UIBaseCtrl"])

--创建
function MapRuleCtrl:Create(param)
	return ClassList["MapRuleCtrl"].new(param)
end

--初始化
function MapRuleCtrl:Init(param)
	self.mainCtrl = GetInst("UIManager"):GetCtrl("BasicSetting");
	self.define.gallery = {
		{},
		--时间
		{
			pname = "MapRuleTarget",
			{templateType = BasicSettingTemType.templateType.title,name = GetS(6157),widgetName = "MapRuleTargetTitle1", pname= "MapRuleTarget", id = 1},	--游戏时间
			{templateType = BasicSettingTemType.templateType.switch,ruleId = 14,name = GetS(6158),widgetName = "MapRuleTargetSwitch1", pname= "MapRuleTarget",id = 2,
				curState = true,
				OnInit = function(self, ctrl)
					local option = ctrl:getRuleOptionID(self.ruleId);
					self.curState = not (option==2 or option==33); 
					self.CallBack(self); 
				end,
				OnChanged = function(self, ctrl, value) self.curState = value; ctrl:setRuleOptionVal(self.ruleId, value and 1 or 2);self.CallBack(self);  end,
				relativeIds = {3,4},
				CallBack = function(widget)
					if widget.curState == true then
						BasicSetting_ShowRelativeFrame(self.define.gallery[2], widget.relativeIds);
					else
						BasicSetting_CloseRelativeFrame(self.define.gallery[2], widget.relativeIds);
					end
					BasicSetting_UpdateFrame(self.define.gallery[2]);
				end
			},	--是否限时
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 14, optionId = 37, name = GetS(6159),minValue = 1,maxValue = 60,widgetName = "MapRuleTargetSlider1", pname= "MapRuleTarget",id = 3,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--游戏时间
			{templateType = BasicSettingTemType.templateType.optionChoice, ruleId = 22, name = GetS(6160), optionId = 8, optionIds = {75, 76, 77}, optionNames = {GetS(6161), GetS(6162), GetS(6163)}, widgetName = "MapRuleTargetOptionChoice1",pname= "MapRuleTarget", id = 4,
				curIndex = 1,
				OnInit = function(self, ctrl) self.curIndex = ctrl:getRuleOptionIndex(self.ruleId, self.optionIds) end,
				OnChanged = function(self, ctrl, selIndx) self.curIndex = selIndx; ctrl:setRuleOptionIndex(self.ruleId, self.optionIds, selIndx) end,

			},	--时间结束胜利判定

			{templateType = BasicSettingTemType.templateType.title,name = GetS(6164),widgetName = "MapRuleTargetTitle2", pname= "MapRuleTarget",id = 5},	--计分设定
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 16, optionId = 8, name = GetS(6165),minValue = 0,maxValue = 99,widgetName = "MapRuleTargetSlider2", pname= "MapRuleTarget",id = 6,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--战胜玩家得分
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 17, optionId = 8, name = GetS(6166),minValue = 0,maxValue = 99,widgetName = "MapRuleTargetSlider3", pname= "MapRuleTarget",id = 7,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--战胜怪物得分
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 18, optionId = 8, name = GetS(6167),minValue = 0,maxValue = 99,widgetName = "MapRuleTargetSlider4", pname= "MapRuleTarget",id = 8,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--获得星星得分
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 33, optionId = 8, name = GetS(21582),minValue = 0,maxValue = 99,widgetName ="MapRuleTargetSlider5", pname= "MapRuleTarget",id = 9,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--染色得分

			{templateType = BasicSettingTemType.templateType.title,name = GetS(6168),widgetName = "MapRuleTargetTitle3",pname= "MapRuleTarget",id = 10},	--目标分数
			{templateType = BasicSettingTemType.templateType.switch,ruleId = 15,name = GetS(6169),widgetName = "MapRuleTargetSwitch2",pname= "MapRuleTarget",id = 11,
				curState = true,
				OnInit = function(self, ctrl) 
					local option = ctrl:getRuleOptionID(self.ruleId);
					self.curState = not ( option == 2 or option == 61);  
					self.CallBack(self) 
				end,
				OnChanged = function(self, ctrl, value) self.curState = value; ctrl:setRuleOptionVal(self.ruleId, value and 1 or 2)  self.CallBack(self) end,
				relativeIds = {12},
				CallBack = function(widget)
					if widget.curState == true then
						BasicSetting_ShowRelativeFrame(self.define.gallery[2], widget.relativeIds);
					else
						BasicSetting_CloseRelativeFrame(self.define.gallery[2], widget.relativeIds);
					end
					BasicSetting_UpdateFrame(self.define.gallery[2]);
				end
			},	--达到分数获得胜利
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 15, optionId = 8, name = GetS(6170),minValue = 1,maxValue = 999,widgetName = "MapRuleTargetSlider6",pname= "MapRuleTarget",id = 12,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--分数要求

			{templateType = BasicSettingTemType.templateType.title,name = GetS(1346),widgetName = "MapRuleTargetTitle4", pname= "MapRuleTarget",id = 13},	--玩法模式退出后重置
			-- {templateType = BasicSettingTemType.templateType.switch,ruleId = 23,name = GetS(6172),widgetName = "MapRuleTargetSwitch3", pname= "MapRuleTarget",id = 14,
			-- 	curState = true,
			-- 	--OnInit = function(self, ctrl) self.curState = ctrl:getRuleOptionVal(self.ruleId) end,
			-- 	OnChanged = function(self, ctrl, value) self.curState = value; ctrl:setRuleOptionVal(self.ruleId, value and 1 or 2) end,
			-- },	--是否重置
			{templateType = BasicSettingTemType.templateType.switch,ruleId = 43,name = GetS(1346),widgetName = "MapRuleTargetSwitch4",pname= "MapRuleTarget",id = 14,
				curState = true,
				--OnInit = function(self, ctrl) self.curState = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curState = value; ctrl:setRuleOptionVal(self.ruleId, value and 1 or 2) end,
			},	--回合模式
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 44, optionId = 8, name = GetS(1347),minValue = 1,maxValue = 100,widgetName = "MapRuleTargetSlider7",pname= "MapRuleTarget",id = 15,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) self.curValue = value; ctrl:setRuleOptionVal(self.ruleId, self.optionId, value) end,
			},	--达到分数重置位置
			{templateType = BasicSettingTemType.templateType.title,name = GetS(8004),widgetName = "MapRuleTargetTitle5", pname= "MapRuleTarget",id = 16},
			{templateType = BasicSettingTemType.templateType.switch,ruleId = 35,name = GetS(8000),widgetName = "MapRuleTargetSwitch5",pname= "MapRuleTarget",id = 17,
				curState = true,
				OnInit = function(self, ctrl) self.curState = ctrl:getRuleOptionVal(self.ruleId) == 1 self.CallBack(self) end,
				OnChanged = function(self, ctrl, value) self.curState = value; ctrl:setRuleOptionVal(self.ruleId, value and 1 or 2) self.CallBack(self) end,
				relativeIds = {18,19},
				CallBack = function(widget)
					if widget.curState == true then
						BasicSetting_ShowRelativeFrame(self.define.gallery[2], widget.relativeIds);
					else
						BasicSetting_CloseRelativeFrame(self.define.gallery[2], widget.relativeIds);
					end
					if widget.curState == false then
						if CurWorld then
							CurWorld:clearGmaeMakerEventScripts();	--清掉吃鸡脚本
						end
					end
					BasicSetting_UpdateFrame(self.define.gallery[2]);
				end
			},	--开启污染区
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 36, optionId = 8, name = GetS(8001),minValue = 1,maxValue = 100,widgetName = "MapRuleTargetSlider8",pname= "MapRuleTarget",id = 18,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) 
					self.curValue = value; 
					ctrl:setRuleOptionVal(self.ruleId, self.optionId, value)
					getglobal("MapRuleTargetSlider8BarRightTxt"):SetText(value..GetS(8005));
				end,
			},	--安全区半径
			{templateType = BasicSettingTemType.templateType.slider,ruleId = 37, optionId = 8, name = GetS(8002),minValue = 1,maxValue = 600,widgetName = "MapRuleTargetSlider9",pname= "MapRuleTarget",id = 19,
				curValue = 0,
				OnInit = function(self, ctrl) self.curValue = ctrl:getRuleOptionVal(self.ruleId) end,
				OnChanged = function(self, ctrl, value) 
					self.curValue = value; 
					ctrl:setRuleOptionVal(self.ruleId, self.optionId, value);
					getglobal("MapRuleTargetSlider9BarRightTxt"):SetText(value..GetS(559));
				end,
			},	--安全时间
			{templateType = BasicSettingTemType.templateType.title,name = GetS(6172),widgetName = "MapRuleTargetTitle6", pname= "MapRuleTarget",id = 20}, --是否重置
			{templateType = BasicSettingTemType.templateType.optionChoice, ruleId = 23, name = GetS(34634), optionNames = {GetS(34635),GetS(34636)}, id = 21, 
				widgetName = "MapRuleTargetChoice", curIndex = 1,
				OnInit = function(self, ctrl) self.curIndex = ctrl:getRuleOptionVal(self.ruleId) == 1 and 1 or 2 end,
				OnChanged = function(self, ctrl, selIndx) self.curIndex = selIndx; ctrl:setRuleOptionVal(self.ruleId, selIndx) end,
			}, --玩法模式退出后
			{templateType = BasicSettingTemType.templateType.switch,ruleId = 48,name = "#L" .. GetS(34601),widgetName = "MapRuleTargetSwitch6",pname= "MapRuleTarget",id = 22,
				curState = true,tips = GetS(34637),
				OnInit = function(self, ctrl) self.curState = ctrl:getRuleOptionVal(self.ruleId) == 1 self.CallBack(self)  end,
				OnChanged = function(self, ctrl, value) 
					self.curState = value; ctrl:setRuleOptionVal(self.ruleId, value and 1 or 2) self.CallBack(self) 
					BasicSettingArchiveState = true;
				end,
				relativeIds = {23},
				CallBack = function(widget)
					if widget.curState == true then
						BasicSetting_ShowRelativeFrame(self.define.gallery[2], widget.relativeIds);
					else
						BasicSetting_CloseRelativeFrame(self.define.gallery[2], widget.relativeIds);
					end
				end,
			}, -- 保存玩家数据
			{templateType = BasicSettingTemType.templateType.setBtn,name = GetS(34602),widgetName = "MapRuleTargetSetBtn1", pname= "MapRuleTarget",id = 23}, --详细设置
			--详细设置
		},
		{},
	}
	
end

--启动
function MapRuleCtrl:Start()
end

--刷新
function MapRuleCtrl:Refresh()
	--local tableIndex = self.model:GetIncomingParam().childIndex;
	self.view:Init();
end

function MapRuleCtrl:OnHandleUI(templateType, widgetIndex, curValue)
	local childIdx = self.model:GetIncomingParam().tabChildIndex;
	if not childIdx then return end

	local gallery = self.define.gallery[childIdx]
	if not gallery or #gallery==0 then return end

	local content = gallery[widgetIndex]
	if not content then return end
	
	if content.OnChanged then
		if content.templateType == BasicSettingTemType.templateType.switch then
			curValue = curValue==1 and true or false	
		end
		content.OnChanged(content, self.mainCtrl, curValue)
	end
end