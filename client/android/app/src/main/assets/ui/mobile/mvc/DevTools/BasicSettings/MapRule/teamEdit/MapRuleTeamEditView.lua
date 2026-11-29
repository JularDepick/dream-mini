--声明
local MapRuleTeamEditView =  Class("MapRuleTeamEditView",ClassList["UIBaseView"])
--创建
function MapRuleTeamEditView:Create(param)
	return ClassList["MapRuleTeamEditView"].new(param)
end


function MapRuleTeamEditView:SetListItemCheck(id)
	local preName = "MapRuleTeamEditTeamListItem"..id.."Check";
	getglobal(preName.."Tick"):Show();
end

function MapRuleTeamEditView:SetListItemUnCheck(id)
	local preName = "MapRuleTeamEditTeamListItem"..id.."Check";
	getglobal(preName.."Tick"):Hide();
end

function MapRuleTeamEditView:SetAllUnCheck()
	for index = 2, self.define.listMax do
		self:SetListItemUnCheck(index);
	end
	self:SetListItemCheck(1);
end

function MapRuleTeamEditView:SetListItemTeamName(id, name)
	local preName = "MapRuleTeamEditTeamListItem"..id;
	getglobal(preName.."TeamNameText"):SetText(name);
end

function MapRuleTeamEditView:SetListItemMaxPeople(id, num)
	local preName = "MapRuleTeamEditTeamListItem"..id;
	getglobal(preName.."MaxNumText"):SetText(num);
end

function MapRuleTeamEditView:SetTotalMaxText(num)
	local color
	if num >= 40 then
		color = "#cff0000"
	else
		color = "#c00ff00"
	end
	getglobal("MapRuleTeamEditListTitleLimit"):SetText(GetS(34150, color..num.."#n"))
end

function MapRuleTeamEditView:SetTeamsMaxText(data)
	for teamId = 1, self.define.listMax do
		getglobal("MapRuleTeamEditTeamListItem"..teamId.."MaxNumText"):SetText(data[teamId].maxPeople)
	end
end

function MapRuleTeamEditView:InitList(data)
	-- if (data == nil) then
	-- 	return;
	-- end
	-- if (#data <= 0) then
	-- 	--
	-- 	return;
	-- end
	local preName = "MapRuleTeamEditTeamListItem";

	local height = self.define.listTop;
	for index = 1, self.define.listMax do
		getglobal(preName..index):SetPoint("top", "MapRuleTeamEditContainer", "top", 0, height);
		getglobal(preName..index.."TeamTagText"):SetText(self.define.teamTag[index]);
		local color = self.define.defaultColor[index];
		--check状态
		getglobal(preName..index.."TeamColorBg"):SetColor(color.r, color.g, color.b);
		if (data[index] and data[index].check and data[index].check == true) then
			self:SetListItemCheck(index);
		else
			self:SetListItemUnCheck(index);
		end
		--队伍名
		if (data[index] and data[index].name) then
			self:SetListItemTeamName(index, data[index].name);
		else
			self:SetListItemTeamName(index, self.define.defaultName[index]);
		end
		--最大人数
		if (data[index] and data[index].maxPeople) then
			self:SetListItemMaxPeople(index, data[index].maxPeople);
		else
			self:SetListItemMaxPeople(index, self.define.defaultMax);
		end

		height = height + self.define.listItemHeight;
	end

end

function MapRuleTeamEditView:InitText()
	local preName = "MapRuleTeamEditListTitleText";
	for index, value in ipairs(self.define.titleText) do
		getglobal(preName..index):SetText(value);
	end
	getglobal("MapRuleTeamEditSetingTitleName"):SetText(GetS(34145));
	getglobal("MapRuleTeamEditDistributeTitleName"):SetText(GetS(34158));

	self:UpdateWidget()

	getglobal("MapRuleTeamEditSelectTeamDistributeText"):SetText(GetS(34159));
	getglobal("MapRuleTeamEditSlider"):SetPoint("top", "MapRuleTeamEdit", "top", 0, 0);
	getglobal("MapRuleTeamEditSlider"):Show();
end

--全部队伍所在页面的组件刷新
function MapRuleTeamEditView:UpdateWidget()
	local distributeMode = {GetS(34160), GetS(34161), GetS(34162), GetS(34163)}	--四种不同分配方式
	local modeId = GetInst("UIManager"):GetCtrl("BasicSetting"):getTeamAssignMode() + 1
	getglobal("MapRuleTeamEditSelectTeamDistributeEditBtText"):SetText(distributeMode[modeId])
end


function MapRuleTeamEditView:Init()
	self:InitText();
	self.TabsNum = 5
	--所需组件获取
	self.TeamSettingFrame = getglobal("MapRuleTeamEditSetting")
	self.Tabs = self:GetChild("LeftTabs",self.TeamSettingFrame)
	self.TeamTitle = self:GetChild("BodyTitleName",self.TeamSettingFrame)

	self:InitEditTabs();

	--动态渲染开关
	BasicSetting_InitWidgetsTemplateDynamic(self.define.gallery)
	--BasicSetting_InitWidgetsTemplate(self.define.gallery);

	self.TeamNameEditbox = self:GetChild("Page1SlidingTeamNameEditbox",self.TeamSettingFrame)
	self.TeamColorPic = self:GetChild("Page1SlidingTeamColorPic",self.TeamSettingFrame)
	self.TeamNumSlider = self:GetChild("Page1SlidingMaxTNumSliderBar",self.TeamSettingFrame)
	self.TeamModelAddBtn = self:GetChild("Page5SlidingModelAddBtnAddBtn", self.TeamSettingFrame)
end

-------------------弹窗的一些操作----------------------------

function MapRuleTeamEditView:InitEditTabs()
	local tabsName = {GetS(34164), GetS(34165), GetS(34166), GetS(34167), GetS(34168)}
	for i, text in ipairs(tabsName) do
		self:GetChild("Tab"..i.."Name",self.Tabs):SetText(text)
	end
end

function MapRuleTeamEditView:UpdateTabs(tabIndex)
	for i = 1, self.TabsNum do
		local tab = self:GetChild("Tab"..i, self.Tabs)
		if i == tabIndex then
			self:GetChild("Normal",tab):Hide()
			self:GetChild("Checked",tab):Show()
		else
			self:GetChild("Normal",tab):Show()
			self:GetChild("Checked",tab):Hide()
		end
	end
end

function MapRuleTeamEditView:UpdatePages(tabIndex)
	for i = 1, self.TabsNum do
		local page = self:GetChild("Page"..i, self.TeamSettingFrame)
		self:GetChild("Sliding", page):resetOffsetPos()
		if i == tabIndex then
			page:Show()
			if i == 1 then
				getglobal("MapRuleTeamEditSettingTranslateDesc"):Show();
			else
				getglobal("MapRuleTeamEditSettingTranslateDesc"):Hide();
			end
		else
			page:Hide()
		end
	end
end

function MapRuleTeamEditView:SetWidgets(teamId, tempEditData)
	--设置组件参数
	self.TeamTitle:SetText(self.define.teamTag[teamId + 1])
	self.TeamColorPic:SetColor(self.define.defaultColor[teamId + 1].r,self.define.defaultColor[teamId + 1].g,self.define.defaultColor[teamId + 1].b)
	if self.define.tempEditData.teamName ~= "" then
		self.TeamNameEditbox:SetText(self.define.tempEditData.teamName)
	else
		self.TeamNameEditbox:SetText(self.define.defaultName[teamId + 1])
	end

	for index, widgets in ipairs(self.define.gallery) do
		for i,content in ipairs(widgets) do
			if content.templateType == BasicSettingTemType.templateType.teamSwitch then
				TemplateSwitchBtn_SetState(content.widgetName.."Switch",tempEditData.switch[content.id],true)
			elseif content.templateType == BasicSettingTemType.templateType.teamSlider then
				local sliderWidget = getglobal(content.widgetName.."Bar")
				sliderWidget:SetValue(tempEditData.slider[content.id])
			end
		end
	end
end

function MapRuleTeamEditView:EditHide()
	self.TeamSettingFrame:Hide()
end

function MapRuleTeamEditView:GetSettingFrame()
	return self.TeamSettingFrame
end

--是否开启自定义配置
function MapRuleTeamEditView:SwitchCustomState(widgetIndex, curValue, contents)
	for i, content in ipairs(contents) do
		if content.id ~= widgetIndex then
			SwitchWidgetState(content, curValue==1)
		end
	end
end

function SwitchWidgetState(content, state)
	if state then
		getglobal(content.widgetName):Show()
	else
		getglobal(content.widgetName):Hide()
	end
end

--初始化自定义配置按钮
function MapRuleTeamEditView:InitCustomState(tempEditData)
	for widgetId = 351, 354 do
		self:SwitchCustomState(widgetId, tempEditData.switch[widgetId], self.define.gallery[widgetId - 349])
	end
end

function MapRuleTeamEditView:getTeamNameEditbox()
	return self.TeamNameEditbox:GetText()
end

function MapRuleTeamEditView:getTeamNumSlider()
	return self.TeamNumSlider
end

function MapRuleTeamEditView:UpdateModelAddIcon(strModelID)
	local icon = self:GetChild("Icon", self.TeamModelAddBtn)
	local addIcon = self:GetChild("AddIcon", self.TeamModelAddBtn)
	local _, _, sType, sId = string.find(strModelID, "(%w+)_(%w+)")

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