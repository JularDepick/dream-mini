--声明
local BasicSettingPlayerAttrCtrl = Class("BasicSettingPlayerAttrCtrl",ClassList["UIBaseCtrl"])

--创建
function BasicSettingPlayerAttrCtrl:Create(param)
	return ClassList["BasicSettingPlayerAttrCtrl"].new(param)
end

--初始化
function BasicSettingPlayerAttrCtrl:Init(param)
	self.define.templateType = 
	{
		title = 1,
		slider = 2,
		switch = 3,
		optionChoice = 4,
		btnOptionChoice = 5,
		selector = 6,
		editbtn = 7,
		gridButton = 8,
		listview = 9,
	};
	self.define.IconType = {
		{

		},
		{
			UVPath = "ui/mobile/texture0/backpack.xml",
			IconPath = {
				{"icon_hat.Png",GetS(33016)},
				{"icon_cloth.Png",GetS(33017)},
				{"icon_hands.Png",GetS(33018)},
				{"icon_shoes.Png",GetS(33019)},
				{"icon_cloak.Png",GetS(33020)},
			},
		},
 	};
 	
	self.define.templateCfg = {
		[self.define.templateType.title] 			= {typeName = "Title", 				templateName = "BasicSettingTitleTemplate", },
		[self.define.templateType.slider] 			= {typeName = "Slider", 			templateName = "BasicSettingSliderTemplate", },
		[self.define.templateType.switch] 			= {typeName = "Switch", 			templateName = "BasicSettingSwitchTemplate", },
		[self.define.templateType.optionChoice] 	= {typeName = "OptionChoice", 		templateName = "BasicSettingOptionChoiceTemplate", },
		[self.define.templateType.btnOptionChoice] 	= {typeName = "BtnOptionChoice", 	templateName = "BasicSettingBtnOptionChoiceTemplate", },
		[self.define.templateType.selector] 		= {typeName = "Selector", 			templateName = "BasicSettingSelectorTemplate", },
		[self.define.templateType.editbtn] 			= {typeName = "Editbtn", 			templateName = "BasicSettingEditBtnTemplate", },
		[self.define.templateType.gridButton] 		= {typeName = "GirdButton", 		templateName = "BasicSettingGirdTemplate", },
		[self.define.templateType.listview] 		= {typeName = "ListView", 			templateName = "BasicSettingListViewTempLate", },
	};

	self.define.childPage =
	{
		{	--初始属性
			attrList =
			{
				--属性列表
				{
					--1. 线, 基础属性------------------------------------
					templateType = self.define.templateType.title,
					curValue = GetS(34176),
				},

				{
					--2. 滑动条, 生命值
					templateType = self.define.templateType.slider,
					ruleId = PATTR_HP,
					curValue = 100, minValue = 1, maxValue = 2000, defaultValue = 100,
					lefttitleName = GetS(34177),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						--数据设置到规则
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},

				{
					--3. 滑动条, 饥饿度
					templateType = self.define.templateType.slider,
					ruleId = PATTR_HUNGER,
					curValue = 100, minValue = 1, maxValue = 2000, defaultValue = 100,
					lefttitleName = GetS(34178),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},

				{
					--4. 线, 基础属性------------------------------------
					templateType = self.define.templateType.title,
					curValue = GetS(34179),
				},

				{
					--5. 滑动条, 物理攻击
					templateType = self.define.templateType.slider,
					ruleId = PATTR_ATTACKPHY,
					curValue = 0, minValue = 0, maxValue = 100, defaultValue = 0,
					lefttitleName = GetS(34180),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},

				{
					--6. 滑动条, 元素攻击
					templateType = self.define.templateType.slider,
					ruleId = PATTR_ATTACKELEM,
					curValue = 0, minValue = 0, maxValue = 100, defaultValue = 0,
					lefttitleName = GetS(34181),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},

				{
					--7. 线, 防御------------------------------------
					templateType = self.define.templateType.title,
					curValue = GetS(34182),
				},

				{
					--8. 滑动条, 物理防御
					templateType = self.define.templateType.slider,
					ruleId = PATTR_DEFPHY,
					curValue = 0, minValue = 0, maxValue = 100, defaultValue = 0,
					lefttitleName = GetS(34183),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},

				{
					--9. 滑动条, 元素防御
					templateType = self.define.templateType.slider,
					ruleId = PATTR_DEFELEM,
					curValue = 0, minValue = 0, maxValue = 100, defaultValue = 0,
					lefttitleName = GetS(34184),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},

				{
					--10. 线, 移动------------------------------------
					templateType = self.define.templateType.title,
					curValue = GetS(34185),
				},

				{
					--11. 滑动条, 移动速度
					templateType = self.define.templateType.slider,
					ruleId = PATTR_SPEED,
					curValue = 0, minValue = 0, maxValue = 500, defaultValue = 0,
					lefttitleName = GetS(34186),
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
					end,
				},
			},
		},

		{	--初始物品
			attrList = 
			{
				{
					templateType = self.define.templateType.title,
					curValue = GetS(34214),
				},
				{
					templateType = self.define.templateType.gridButton,
					lefttitleName = GetS(34215),
					IconType = 1,
					itemNum = 8,
				},
				{
					templateType = self.define.templateType.listview,
					lefttitleName = GetS(34216),
				},
				{
					templateType = self.define.templateType.title,
					curValue = GetS(34217),
				},
				{
					templateType = self.define.templateType.gridButton,
					lefttitleName =  GetS(34225),
					IconType = 2,
					itemNum = 5,
				},
				
			},
		},

		{	--初始外观
			attrList = {
				{
					--1. 线, 角色初始模型------------------------------------
					templateType = self.define.templateType.title,
					curValue = GetS(34191),
				},

				{
					--2. 开关, 启动自定义模型(这个快关归为权限一类'CUSTOM_MODEL_ENABLE')
					templateType = self.define.templateType.switch,
					ruleId = 1,--'CUSTOM_MODEL_ENABLE'
					bRelevance = "true",
					relevanceKey = "custommodel",
					curValue = 1,
					lefttitleName = GetS(34192),
					LoadValue = function(self, ctrl)
						-- local val = ctrl.BaseSettingMgr:getPlayerBaseAttr(self.ruleId);
						local val = ctrl.BaseSettingMgr:getCustomFuncState(self.ruleId);
						if val == true then
							self.curValue = 1;
						else
							self.curValue = 0;
						end
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						-- ctrl.BaseSettingMgr:setPlayerBaseAttr(self.ruleId, value);
						if value == 1 then
							ctrl.BaseSettingMgr:setCustomFuncState(self.ruleId, true);
						else
							ctrl.BaseSettingMgr:setCustomFuncState(self.ruleId, false);
						end
					end,
				},

				{
					--3. 格子选择, 模型选择
					templateType = self.define.templateType.selector,
					relevanceKey = "custommodel",
					curValue = "",	--模型id
					curScale = 1.0,	--模型大小
					lefttitleName = GetS(34193),
					LoadValue = function(self, ctrl)
						--模型ID
						local strModelID = ctrl.BaseSettingMgr:getPlayerBaseModelID();
						self.curValue = strModelID;

						--模型大小
						self.curScale = ctrl.BaseSettingMgr:getPlayerBaseModelScale();
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
					end,
				},
			},
		},

		{	--经验模式
			attrList = {
				{
					--1. 线, 星星设定------------------------------------
					bDisable = true,
					templateType = self.define.templateType.title,
					curValue = GetS(34194),
				},

				{
					--2. 滑动条, 一颗星星所需经验值
					bDisable = true,
					templateType = self.define.templateType.slider,
					curValue = 100, minValue = 1, maxValue = 1000, defaultValue = 100,
					lefttitleName = "所需经验值",
					ruleId = LEVEL_MODE_STAREXP,
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getLevelModelAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setLevelModelAttr(self.ruleId, value);
					end,
				},

				{
					--3. 滑动条, 星星获取上限
					bDisable = true,
					templateType = self.define.templateType.slider,
					curValue = 999, minValue = 1, maxValue = 999, defaultValue = 999,
					lefttitleName = GetS(34195),
					ruleId = LEVEL_MODE_MAXSTAR,
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getLevelModelAttr(self.ruleId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setLevelModelAttr(self.ruleId, value);
					end,
				},

				{
					--4. 线, 等级模式------------------------------------
					templateType = self.define.templateType.title,
					curValue = GetS(34196),
				},

				{
					--5. 开关, 开启等级模式
					templateType = self.define.templateType.switch,
					curValue = 1,
					lefttitleName = GetS(34197),
					ruleId = LEVEL_MODE_ISOPEN,
					bRelevance = true,	--标识开关的状态会影响其它控件的显示或隐藏
					relevanceKey = "LevelModel",
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getLevelModelAttr(self.ruleId);
						self.curValue = val;
					end,
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setLevelModelAttr(self.ruleId, value);
					end,
				},

				{
					--6. 滑动条, 等级上限
					templateType = self.define.templateType.slider,
					curValue = 50, minValue = 1, maxValue = 50, defaultValue = 50,
					lefttitleName = GetS(34198),
					ruleId = LEVEL_MODE_MAXLEVEL,
					LoadValue = function(self, ctrl)
						local val = ctrl.BaseSettingMgr:getLevelModelAttr(self.ruleId);
						local sType = "";
						local sId = "";
						-- sType, sId = ctrl.BaseSettingMgr:parsePlayerBaseModelID(sType, sId);
						self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
					end,
					relevanceKey = "LevelModel",
					setValue = function(self, ctrl, value)
						self.curValue = value;
						ctrl.BaseSettingMgr:setLevelModelAttr(self.ruleId, value);
					end,
				},

				{
					--7. 编辑按钮, 编辑
					templateType = self.define.templateType.editbtn,
					ruleId = 1,
					curValue = 1, minValue = 1, maxValue = 50,
					lefttitleName = GetS(34199),
					editbtnName = GetS(3529),
					relevanceKey = "LevelModel",
					setValue = function(self, ctrl, value)
						--数据设置到规则
						self.curValue = value;
					end,
				},

				-- {
				-- 	--8. 滑动条, 测试, 当前时间
				-- 	bDisable = true,
				-- 	templateType = self.define.templateType.slider,
				-- 	ruleId = 1,
				-- 	curValue = 0, minValue = 0, maxValue = 23, defaultValue = 7,
				-- 	lefttitleName = "当前时间",
				-- 	LoadValue = function(self, ctrl)
				-- 		local optionId, val = CurWorld:getRuleOptionID(self.ruleId, 0, 0);
				-- 		self.curValue = val >= self.minValue and val <=self.maxValue and val or self.defaultValue;
				-- 	end,
				-- 	setValue = function(self, ctrl, value)
				-- 		--数据设置到规则
				-- 		self.curValue = value;
				-- 		if CurWorld then
				-- 			local optionId = 8;
				-- 			CurWorld:setGameRule(self.ruleId, optionId, value);
				-- 		end
				-- 	end,
				-- },

				-- {
				-- 	--9. 测试, 是否重置
				-- 	bDisable = true,
				-- 	templateType = self.define.templateType.switch,
				-- 	curValue = 1,
				-- 	lefttitleName = "是否重置",
				-- 	ruleId = 23,
				-- 	LoadValue = function(self, ctrl)
				-- 		if CurWorld then
				-- 			local optionId, val = CurWorld:getRuleOptionID(self.ruleId, 0, 0);
				-- 			if optionId == 1 then
				-- 				val = 1;
				-- 			else
				-- 				val = 0;
				-- 			end
				-- 			self.curValue = val;
				-- 		end
				-- 	end,
				-- 	setValue = function(self, ctrl, value)
				-- 		self.curValue = value;
				-- 		local optionId = 1;
				-- 		if CurWorld then
				-- 			if value == 1 then
				-- 				optionId = 1;
				-- 			else
				-- 				optionId = 2;
				-- 			end
				-- 			CurWorld:setGameRule(self.ruleId, optionId, 0);
				-- 		end
				-- 	end,
				-- },
			},
		},
	};

	self.tempdata = {};
	self.define.shortItemMaxCount = 8;
	self.define.BackpackItemMaxCount = 30;
	self.define.EquipCount = 5;
	self.define.backpackList = {};
	self.define.shortCutList = {};
end

--启动
function BasicSettingPlayerAttrCtrl:Start()

end

--刷新
function BasicSettingPlayerAttrCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam();
	local tabChildIndex = incomingParam.tabChildIndex;

	self:UpdateItemList()
	self.BaseSettingMgr = self:getBaseSettingManager();
	self.model:ClearRelevanceFlag();
	self:LoadInitialValue();
	self:ChangeChildPage(tabChildIndex);
	self:UpdateWidgetList();
end

--重置
function BasicSettingPlayerAttrCtrl:Reset()
	
end

--获取规则管理器
function BasicSettingPlayerAttrCtrl:getBaseSettingManager()
	if WorldMgr then
		local BaseSettingMgr = WorldMgr:getBaseSettingManager();
	   	if BaseSettingMgr then
			return BaseSettingMgr;
	   	end
	end

	return nil;
end

--切换子页面
function BasicSettingPlayerAttrCtrl:ChangeChildPage(childpageIndex)
	self.model:SetCurChildPageIndex(childpageIndex);

	local childPage = self.define.childPage[childpageIndex];

	if childPage.bNoWidgetList then

	else
		self:UpdateWidgetList();
	end
end

--根据模板类型获取控件
function BasicSettingPlayerAttrCtrl:GetWidgetByTemplateType(templateType)
	local index = self.model:GetWidgetIndexByTemplateType(templateType);
	local widget = self.view:GetWidgetByTemplateType(templateType, index);

	self.model:SetWidgetIndexByTemplateType(templateType, index + 1);

	return widget;
end

------------------------------------加载初始值------------------------------------
--加载所有规则的初始值
function BasicSettingPlayerAttrCtrl:LoadInitialValue()
	for i = 1, #self.define.childPage do
		for j = 1, #self.define.childPage[i].attrList do
			local attr = self.define.childPage[i].attrList[j];

			if attr.bNoWidgetList then

			else
				self:LoadAttrValue(attr);
			end
		end
	end
end

--加载一条规则的初始值
function BasicSettingPlayerAttrCtrl:LoadAttrValue(attr)
	local ruleId = attr.ruleId;

	if attr.LoadValue then
		attr:LoadValue(self);
	end
end

----------------------------------控件是否需要显示----------------------------------
function BasicSettingPlayerAttrCtrl:CanShowWidget(attr)
	if not attr.bRelevance and attr.relevanceKey then
		if self.model:GetRelevanceFlag(attr.relevanceKey) then
			return true;
		else
			return false;
		end
	end

	--bDisable:禁用, 默认false
	if attr.bDisable then
		return false;
	end

	return true;
end

function BasicSettingPlayerAttrCtrl:SetRelevanceFlag(attr)
	if attr.bRelevance then
		if attr.curValue == 1 then
			self.model:SetRelevanceFlag(attr.relevanceKey, true);
		else
			self.model:SetRelevanceFlag(attr.relevanceKey, false);
		end
	end
end

------------------------------------刷新控件列表------------------------------------
function BasicSettingPlayerAttrCtrl:UpdateWidgetList()
	local curChildPageIndex = self.model:GetCurChildPageIndex();
	local childPageCfg = self.define.childPage[curChildPageIndex];
	local attrList = childPageCfg.attrList;
	local planeName = self.define.uiName .. "ListPlane";
	local y = 0;

	self.view:HideAllAttrWidget();
	self.model:ClearWidgetIndex();

	if attrList then
		for i = 1, #attrList do
			local attr = attrList[i];

			--控件
			local widget = self:GetWidgetByTemplateType(attr.templateType);

			if widget then
				--索引
				widget:Show();
				widget:SetClientID(i);

				--是否显示
				local bCanShow = self:CanShowWidget(attr);

				if bCanShow then
					--加载初始值
					-- self:LoadAttrValue(attr);

					if attr.templateType == self.define.templateType.title then
						self:UpdateTitle(widget, attr);
					elseif attr.templateType == self.define.templateType.slider then
						self:UpdateSlider(widget, attr);
					elseif attr.templateType == self.define.templateType.switch then
						self:UpdateSwitch(widget, attr);
					elseif attr.templateType == self.define.templateType.optionChoice then
						self.view:GetChild("LeftTitle", widget):SetText(attr.lefttitleName);
					elseif attr.templateType == self.define.templateType.selector then
						self:UpdateSelector(widget, attr);
					elseif attr.templateType == self.define.templateType.editbtn then
						self:UpdateEditbtn(widget, attr);
					elseif attr.templateType == self.define.templateType.gridButton then
						self:UpdateGridbtn(widget, attr);
					elseif attr.templateType == self.define.templateType.listview then
						self:UpdateListview(widget, attr);
					end

					if true then
						widget:SetPoint("top", planeName,"top", 0, y);
						y = y + widget:GetHeight();
					end
				else
					widget:Hide();
				end
			end
		end

		y = y + 20;
		y = y > 560 and y or 560;
		getglobal(planeName):SetHeight(y);
	end
end

function BasicSettingPlayerAttrCtrl:UpdateTitle(widget, attr)
	self.view:GetChild("Name", widget):SetText(attr.curValue);
end

function BasicSettingPlayerAttrCtrl:UpdateSlider(widget, attr)
	--左侧名字
	local lefttitle = self.view:GetChild("BarLeftTitle", widget);
	if attr.lefttitleName then
		lefttitle:SetText(attr.lefttitleName);
	end

	--滑动条属性
	local bar = self.view:GetChild("Bar", widget);
	if attr.minValue and attr.maxValue then
		bar:SetMinValue(attr.minValue)
		bar:SetMaxValue(attr.maxValue)
	end

	--当前值
	bar:SetValue(attr.curValue);
end

function BasicSettingPlayerAttrCtrl:UpdateSwitch(widget, attr)
	self.view:GetChild("SwitchTitle", widget):SetText(attr.lefttitleName);

	--关联状态
	self:SetRelevanceFlag(attr);

	--开关状态
	local switchName = self.view:GetChild("Switch", widget):GetName();
	TemplateSwitchBtn_SetState(switchName, attr.curValue, true);
end

function BasicSettingPlayerAttrCtrl:UpdateSelector(widget, attr)
	self.view:GetChild("LeftTitle", widget):SetText(attr.lefttitleName);
	self:UpdateSelectorIcon(widget, attr.curValue);
end

function BasicSettingPlayerAttrCtrl:UpdateSelectorIcon(widget, strModelID)
	local icon = self.view:GetChild("BtnIcon", widget);
	local addIcon = self.view:GetChild("BtnAddIcon", widget);
	local _, _, sType, sId = string.find(strModelID, "(%w+)_(%w+)");

	if strModelID and strModelID ~= "" then
		icon:Show();
		addIcon:Hide();

		if sType == "mob" then
			icon:SetTexture("ui/roleicons/" .. sId .. ".png", true);
		elseif sType == "role" then
			icon:SetTexture("ui/roleicons/" .. sId .. ".png", true);
		elseif sType == "skin" then
			local skinDef = DefMgr:getRoleSkinDef(tonumber(sId));
			icon:SetTexture("ui/roleicons/" .. skinDef.Head .. ".png", true);
		elseif sType == "avator" then
			AvatarSetIconByIDEx(sId, icon);
		elseif sType == "custom" then
			SetModelIcon(icon, sId, ACTOR_MODEL);
		elseif sType == "fullycustom" then
			SetModelIcon(icon, sId, FULLY_ACTOR_MODEL);
		elseif sType == "importmodel" then
			SetModelIcon(icon, sId, IMPORT_ACTOR_MODEL);
		end
	else
		icon:Hide();
		addIcon:Show();
	end
end

function BasicSettingPlayerAttrCtrl:UpdateEditbtn(widget, attr)
	self.view:GetChild("LeftTitle", widget):SetText(attr.lefttitleName);
	self.view:GetChild("BtnName", widget):SetText(attr.editbtnName);
end

function BasicSettingPlayerAttrCtrl:UpdateGridbtn(widget, attr)
	self.view:GetChild("LeftTitle", widget):SetText(attr.lefttitleName);
	self.view:UpdateGridbtn(widget, attr)
end

function BasicSettingPlayerAttrCtrl:UpdateListview(widget, attr)
	self.view:GetChild("LeftTitle", widget):SetText(attr.lefttitleName);
	self.view:UpdateListview(widget, attr)
	if attr.IconType == 1 then
		widget:SetClientID(1)
	elseif attr.IconType == 2 then
		widget:SetClientID(2)
	end
end

------------------------------------控件回调------------------------------------
--被调函数:BasicSettingCtrl:OnValueChanged(),
function BasicSettingPlayerAttrCtrl:OnHandleUI(templateType, widgetIndex, curValue)
	local curChildPageIndex = self.model:GetCurChildPageIndex();
	local attr = self.define.childPage[curChildPageIndex].attrList[widgetIndex];

	if attr then
		local ruleId = attr.ruleId;
		local optionId = attr.optionId

		if 	templateType == self.define.templateType.slider or
			templateType == self.define.templateType.switch then
			-- CurWorld:setGameRule(ruleId, optionId, curValue);
			-- self.BaseSettingMgr:setPlayerBaseAttr(ruleId, curValue);

			if attr.setValue then
				attr:setValue(self, curValue);
			end
		elseif templateType == self.define.templateType.editbtn then
			--打开经验值编辑页面
			self:OpenLevelEditFrame();
		elseif templateType == self.define.templateType.selector then
			--打开格子选择器
			self:OpenModelSelector(attr);
		end

		if templateType == self.define.templateType.switch then
			self:OnHandleSwitch(attr, widgetIndex, curValue);
		end
	end
end

function BasicSettingPlayerAttrCtrl:OnHandleSlider(attr, widgetIndex, curValue)
	
end

function BasicSettingPlayerAttrCtrl:OnHandleSwitch(attr, widgetIndex, curValue)
	self:UpdateWidgetList();
end

function BasicSettingPlayerAttrCtrl:GridButtonOnClick()
	local id = this:GetParentFrame():GetClientID()
	if id == 0 then	
		GetInst("UIManager"):Open("BasicSettingItemSetting",{ itemType = 0,teamID = -1})--背包初始道具
	elseif id == 5 then
		local Type = this:GetClientID()
		GetInst("UIManager"):Open("BasicSettingEquipSetting",{ equipType = Type})--初始装备
	else
		GetInst("UIManager"):Open("BasicSettingItemSetting",{ itemType = 1,teamID = -1})--快捷栏初始道具
	end
	
end

function BasicSettingPlayerAttrCtrl:UpdateShortCutItem()
	self:UpdateItemList()
	self.view:UpdateShortCutBarItem()
end

function BasicSettingPlayerAttrCtrl:UpdateBackpackItem()
	self:UpdateItemList()
	self.view:UpdateBackpackItem()
end

function BasicSettingPlayerAttrCtrl:UpdateItemList()
	local BaseSettingMgr = self:getBaseSettingManager()
	--获取背包道具数据
	for i=1,self.define.BackpackItemMaxCount do
		local index = BACKPACK_START_INDEX + i - 1 
		local itemDef = BaseSettingMgr:getPlayerBaseItem(index)
		if itemDef and itemDef:getID() ~= 0 then
			local id = itemDef:getID()
			local num = itemDef:getNum() 
			self.define.backpackList[i] = itemDef
			self.define.backpackList[i].count = num
			self.define.backpackList[i].ID = id
		end
	end
	--获取快捷栏道具数据
	for i=1,self.define.shortItemMaxCount do
		local index = ClientBackpack:getShortcutStartIndex() + i - 1
		local itemDef = BaseSettingMgr:getPlayerBaseItem(index)
		if itemDef and itemDef:getID() ~= 0 then
			local id = itemDef:getID()
			local num = itemDef:getNum() 
			self.define.shortCutList[i] = itemDef
			self.define.shortCutList[i].count = num
			self.define.shortCutList[i].ID = id
		end
	end
end

function BasicSettingPlayerAttrCtrl:UpdateEquipList()
	self.view:UpdateEquipList()
end

--清除装备
function BasicSettingPlayerAttrCtrl:CancelBtnOnClick()
	local BaseSettingMgr = self:getBaseSettingManager()
	local id = this:GetParentFrame():GetClientID()
	local index = EQUIP_START_INDEX + id -1
	BaseSettingMgr:setPlayerBaseItem(index,0,0)
	self.view:UpdateEquipList()
end

------------------------------------打开等级经验页面------------------------------------
function BasicSettingPlayerAttrCtrl:OpenLevelEditFrame()
	local curChildPageIndex = self.model:GetCurChildPageIndex();
	local maxLevelIndex = 6;
	local attr = self.define.childPage[curChildPageIndex].attrList[maxLevelIndex];
	local curMaxLevel = attr.curValue;
	local param = {};
	
	param.curMaxLevel = curMaxLevel;
	GetInst("UIManager"):Open("ExpValueEdit", param);
end

------------------------------------打开模型格子选择器------------------------------------
function BasicSettingPlayerAttrCtrl:OpenModelSelector(attr)
	local OnOkBtnClick = function(strModelID, curScale)
		print("OnOkBtnClick: strModelID = ", strModelID);
		attr.curValue = strModelID;
		attr.curScale = curScale or 1.0;

		self.BaseSettingMgr:setPlayerBaseModel(strModelID, curScale);

		-- self:UpdateSelectorIcon();
		self:UpdateWidgetList();
	end

	local param = {};
	param.OnOkBtnClick = OnOkBtnClick;
	param.curScale = attr.curScale;
	GetInst("UIManager"):Open("PlayerModelSelector", param);
end
