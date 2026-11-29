--声明
local DeveloperEditTriggerVarLibView = Class("DeveloperEditTriggerVarLibView", ClassList["UIBaseView"])

--创建
function DeveloperEditTriggerVarLibView:Create(param)
	return ClassList["DeveloperEditTriggerVarLibView"].new(param)
end

--初始化
function DeveloperEditTriggerVarLibView:Init()
	-- 没有变量的提示
	self.emptyTip = getglobal("DeveloperEditTriggerVarLibCenterEmptyText")

	self.tabInfo = { --Tab全局变量/个人变量
		{uiName="DeveloperEditTriggerVarLibTopTypeBtn1", nameID = 3449}, 
		{uiName="DeveloperEditTriggerVarLibTopTypeBtn2", nameID = 3451},
	}
	self.tabsList = { --List全局变量/个人变量
		getglobal("DeveloperEditTriggerVarLibCenterType1List"),
		getglobal("DeveloperEditTriggerVarLibCenterType2List"),
	}

	self.newvarBox = getglobal("DeveloperTriggerNewVarBox")
	self.varSetMenu = getglobal("DevTriggerVarLibSetupMenu");

	self.cellList = {}
	for i = 1,#self.tabsList do
		local typeCellList = {}
		self.cellList[i] = typeCellList
	end

	self.setupMenuFrameBkg = getglobal("DevTriggerVarLibSetupMenuListBkg");
	self.varTypeListBox = getglobal("DeveloperTriggerVarListBox");
	self.varTypeListTitleName = getglobal("DeveloperTriggerVarListBoxTitleName");
	self.newVarSelTypeBtn = getglobal("DeveloperTriggerNewVarBoxSelectType");
	self.newVarSelTypeBtnNor = getglobal("DeveloperTriggerNewVarBoxSelectTypeNormal");
	self.newVarSelTypeName = getglobal("DeveloperTriggerNewVarBoxSelectTypeName");
	self.newVarNameEdit = getglobal("DeveloperTriggerNewVarBoxNameEdit");
	self.newVarDefEdit1 = getglobal("DeveloperTriggerNewVarBoxDefEdit");
	self.newVarDefEdit1Bkg = getglobal("DeveloperTriggerNewVarBoxDefEditBkg");
	self.newVarDefEdit2 = getglobal("DeveloperTriggerNewVarBoxDefEdit2");
	self.newVarDefEdit2Bkg = getglobal("DeveloperTriggerNewVarBoxDefEdit2Bkg");
	self.newVarDefEdit3 = getglobal("DeveloperTriggerNewVarBoxDefEdit3");
	self.newVarDefEdit3Bkg = getglobal("DeveloperTriggerNewVarBoxDefEdit3Bkg");
	self.newVarDefSelect = getglobal("DeveloperTriggerNewVarBoxDefSelect");
	self.newVarDefSelectNor = getglobal("DeveloperTriggerNewVarBoxDefSelectNormal");
	self.newVarDefSelectName = getglobal("DeveloperTriggerNewVarBoxDefSelectName");
	self.newVarDefSwitch = getglobal("DeveloperTriggerNewVarBoxDefSwitch");
	self.newVarDefSwitchPoint = getglobal("DeveloperTriggerNewVarBoxDefSwitchPoint");
	self.newVarDefSwithcOffName = getglobal("DeveloperTriggerNewVarBoxDefSwitchName");
	self.newVarResetDef = getglobal("DeveloperTriggerNewVarBoxValueReset");
	self.newVarCloudSwitch = getglobal("DeveloperTriggerNewVarBoxCloudSwitch")
	self.newVarCloudTips = getglobal("DeveloperTriggerNewVarBoxCloudTips")

	self.newVarDefSwitchState = false;
end

function DeveloperEditTriggerVarLibView:UpdateTabName(isEditModPacket)
	if isEditModPacket then
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1Name"):SetText(GetS(16616))
	else
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1Name"):SetText(GetS(15000))
	end
	
	getglobal("DeveloperEditTriggerVarLibTopTypeBtn2Name"):SetText(GetS(15001))
end

--更新页签时刷新
function DeveloperEditTriggerVarLibView:UpdateTab(selTab, isEmpty)
	if selTab == 1 then
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1OnBkg"):Show()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1OffBkg"):Hide()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn2OnBkg"):Hide()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn2OffBkg"):Show()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1Name"):SetTextColor(255,135,26)
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn2Name"):SetTextColor(142,135,120)
	else
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1OnBkg"):Hide()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1OffBkg"):Show()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn2OnBkg"):Show()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn2OffBkg"):Hide()
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn1Name"):SetTextColor(142,135,120)
		getglobal("DeveloperEditTriggerVarLibTopTypeBtn2Name"):SetTextColor(255,135,26)
	end
end

--更新页签时刷新
function DeveloperEditTriggerVarLibView:UpdateList(config,selTab,dataList,typeList,clickId)
	print("UpdateList=====>>>", selTab,dataList,typeList,clickId)
	local yPos = 0 --y轴坐标
	if #typeList == 0 then
		self.emptyTip:Show() 
		self.tabsList[selTab]:Hide()
	else
		self.emptyTip:Hide() 
		self.tabsList[selTab]:Show()
	end

	local groupParent = self.tabsList[selTab]
	local parentName = self.tabsList[selTab]:GetName()
	local template_name = "DevTriggerVarLibGroupTemplate";
	local typename = "Button";
	self:resetAllItems(selTab)
	for idx = 1, #typeList do
	--for idx = 1, 200 do
		local typeId = typeList[idx].typeId
		local groupItemName =  parentName .. "Group" .. typeId;
		local groupItem = nil
		local groupItemData = {}
		if not HasUIFrame(groupItemName) then
			groupItem = UIFrameMgr:CreateFrameByTemplate(typename,groupItemName,template_name,parentName)
			groupItemData.isOpen = 0
			groupItemData.uiItem = groupItem
			groupItemData.subItems = {}
			table.insert(self.cellList[selTab],groupItemData);
		else
			groupItem = getglobal(groupItemName)
			for f_index = 1,#self.cellList[selTab] do
				local tmpGroup = self.cellList[selTab][f_index]
				local c_id = tmpGroup.uiItem:GetClientID()
				if c_id == typeId then
					groupItemData = tmpGroup
					break
				end
			end
		end

		if clickId == typeId then
			local itemIcon = self:GetChild("Icon",groupItem)
			local curAngle = itemIcon:GetAngle()
			if curAngle == -90 then
				itemIcon:SetAngle(0)
				groupItemData.isOpen = 1
			else
				itemIcon:SetAngle(-90)
				groupItemData.isOpen = 0
			end
		end

		local scrollPanelName = parentName .. "Plane"
		groupItem:SetPoint("topleft", scrollPanelName, "topleft", config.offsetX, yPos)
		self:GetChild("Name",groupItem):SetText(typeList[idx].typeName)
		groupItem:SetClientID(typeId)
		groupItem:Show()

		yPos = yPos + config.itemHeight

		--二级列表显示

		local item_parent = groupItemData.uiItem
		local item_parentName = item_parent:GetName()
		local item_template_name = "DevTriggerVarLibItemTemplate";
		local item_typename = "Button";
		local items_table = dataList[typeList[idx].typeId] or {}
		local chrild_y = config.itemHeight
		print("----typeList[idx].typeId---" .. typeList[idx].typeId)
		
		--打开的Group显示
		if groupItemData.isOpen == 1 then
			for item_idx = 1, #items_table do
				local valueItemName = groupItemName .. "Item" .. item_idx
				local valueItem = nil
				local valueItemData = {}
				if not HasUIFrame(valueItemName) then
					valueItem = UIFrameMgr:CreateFrameByTemplate(item_typename,valueItemName,item_template_name,item_parentName)
					valueItemData.uiItem = valueItem
					table.insert(groupItemData.subItems,valueItemData)
				else
					valueItem = getglobal(valueItemName)
				end

				local isCloudVar = items_table[item_idx].iscloud; 
				if isCloudVar then 
					self:GetChild("CloudTag",valueItem):Show()
				else
					self:GetChild("CloudTag",valueItem):Hide()
				end 

				valueItem:SetPoint("topleft", item_parentName, "topleft", config.offsetX, chrild_y)
				self:GetChild("Name",valueItem):SetText(items_table[item_idx].name)
				valueItem:SetClientID(item_idx)
				valueItem:Show()
				chrild_y = chrild_y + config.sItemHeight
			end
			yPos = yPos + chrild_y
			yPos = yPos - config.itemHeight
		else
			--关闭Group之后的显示
			for item_idx = 1, #items_table do
				local valueItemName = groupItemName .. "Item" .. item_idx
				local valueItem = nil
				if HasUIFrame(valueItemName) then
					valueItem = getglobal(valueItemName)
					if valueItem:IsShown() then
						valueItem:Hide()
					end
				end
			end
		end
	end
	local ui_plane 	= getglobal(parentName.."Plane");
	ui_plane:SetHeight(math.max(530, yPos));
end

function DeveloperEditTriggerVarLibView:resetAllItems(curTab)
	for g_idx = 1,#self.cellList[curTab] do
		local group_item = self.cellList[curTab][g_idx]
		for i_idx = 1,#group_item.subItems do
			local i_item = group_item.subItems[i_idx]
			i_item.uiItem:Hide()
		end
		group_item.uiItem:Hide()
	end
end

function DeveloperEditTriggerVarLibView:ShowFuncTips(selTab, selType, selIdx, optType)
	optType = optType or 'open' --默认显示
	local tabItem = self.tabsList[selTab]
	local btnObj = self:GetChild("Item"..selType, tabItem)
	if btnObj ~= nil then
		local itemObj = self:GetChild("Child"..selIdx, btnObj)
		if itemObj ~= nil then
			local funcTips = self:GetChild("FuncTips", itemObj)
			if funcTips ~= nil then
				local isShown = funcTips:IsShown()
				if isShown then
					funcTips:Hide()
				else
					funcTips:Show()
				end
			end
		end
	end
end

function DeveloperEditTriggerVarLibView:ShowNewVarBox(isNewVar)
	local isShown = self.newvarBox:IsShown()
	if isShown then
		self.newvarBox:Hide()
	else
		local textNo = isNewVar and 15003 or 15011
		local title = self:GetChild("Title", self.newvarBox)
		if title~=nil then title:SetText(GetS(textNo)) end

		self.newvarBox:Show()
	end
end

--[[设置新建变量界面 默认值窗口显示效果]]
function DeveloperEditTriggerVarLibView:SetNewVarBoxValueFrameEff(type)

end

function DeveloperEditTriggerVarLibView:ShowVarListBox(typeInfo)
	self.varTypeListTitleName:SetText(GetS(15007));
	local varBtnInfo = typeInfo;
	local ShowNum = 0;
	for i=1, #varBtnInfo do
		local btnObj = getglobal("DeveloperTriggerVarListBoxListTypeBtn" .. i);
		if varBtnInfo[i].IsShow then
			ShowNum = ShowNum + 1;
			btnObj:SetPoint("top", "DeveloperTriggerVarListBoxListPlane", "top", 0, 60 * (ShowNum - 1));
			local nameObj = self:GetChild("Name", btnObj);
			nameObj:SetText(DefMgr:getTriggerParamDef(varBtnInfo[i].NameID).Desc);
			btnObj:Show();
		else
			btnObj:Hide();
		end
	end

	self.varTypeListBox:Show();
end

function DeveloperEditTriggerVarLibView:ShowVarTypeList()
	local dropFrame = self:GetChild("DropDownFrame", self.newvarBox)
	if dropFrame ~= nil then
		local isShown = dropFrame:IsShown()
		if isShown then 
			dropFrame:Hide()
		else
			dropFrame:Show()
		end
	end
end

function DeveloperEditTriggerVarLibView:changePanelStateByTab(tabIndex)
	for i = 1,#self.tabsList do
		if tabIndex == i then
			self.tabsList[i]:Show()
		else
			self.tabsList[i]:Hide()
		end
	end
end

--[[
	显示 1-按钮, 2-number只允许数字, 3-string输入字符串, 4-bool开关 
	]]
DeveloperEditTriggerVarLibView.VarValueFrameType = {
	[1] = function(self, value)
		self.newVarDefEdit1:Hide();
		self.newVarDefEdit2:Hide();
		self.newVarDefEdit3:Hide();
		self.newVarDefSelect:Show();
		self.newVarDefSwitch:Hide();
		self.newVarResetDef:Show();

		if value then
			self.newVarResetDef:Enable();
			self.newVarDefSelectNor:SetGray(false);
			self.newVarDefSelect:Enable();
			self.newVarDefSelectName:SetText(value);
		else
			self.newVarResetDef:Disable();
			self.newVarDefSelectNor:SetGray(true);
			self.newVarDefSelect:Disable();
			self.newVarDefSelectName:SetText(GetS(15014));
		end
	end;

	[2] = function(self, value)
		self.newVarDefEdit1:Hide();
		self.newVarDefEdit2:Show();
		self.newVarDefEdit3:Hide();
		self.newVarDefSelect:Hide();
		self.newVarDefSwitch:Hide();
		self.newVarResetDef:Show();

		self.newVarDefEdit2:SetText(value);
		self.newVarResetDef:Enable();
	end;
	
	[3] = function(self, value)
		self.newVarDefEdit1:Hide();
		self.newVarDefEdit2:Hide();
		self.newVarDefEdit3:Show();
		self.newVarDefSelect:Hide();
		self.newVarDefSwitch:Hide();
		self.newVarResetDef:Show();

		self.newVarDefEdit3:SetText(value);
		self.newVarResetDef:Enable();
	end;
	
	[4] = function(self, value)
		self.newVarDefEdit1:Hide();
		self.newVarDefEdit2:Hide();
		self.newVarDefEdit3:Hide();
		self.newVarDefSelect:Hide();
		self.newVarDefSwitch:Show();
		self.newVarResetDef:Show();
		self.newVarDefSwitchState = value;
		self:SetDefSwitch(value);
		self.newVarResetDef:Enable();
	end;
}

function DeveloperEditTriggerVarLibView:SetNewVarValueType(type, value, isCanSetType)
	if isCanSetType then
		self.newVarSelTypeBtn:Enable();
		self.newVarSelTypeBtnNor:SetGray(false);
	else
		self.newVarSelTypeBtn:Disable();
		self.newVarSelTypeBtnNor:SetGray(true);
	end

	print("DeveloperEditTriggerVarLibView:SetNewVarValueType", type, value, isCanSetType)
	self.VarValueFrameType[type](self, value);
end

function DeveloperEditTriggerVarLibView:CloseSetupMenuFrame()
	self.setupMenuFrame:Hide();
end

function DeveloperEditTriggerVarLibView:SetDefSwitch(isOn)
	if isOn then
		self.newVarDefSwitchPoint:SetPoint("right", "DeveloperTriggerNewVarBoxDefSwitch", "right", 0, 0);
		self.newVarDefSwithcOffName:SetText(GetS(21742));
	else
		self.newVarDefSwitchPoint:SetPoint("left", "DeveloperTriggerNewVarBoxDefSwitch", "left", 0, 0);
		self.newVarDefSwithcOffName:SetText(GetS(21743));
	end
end

function DeveloperEditTriggerVarLibView:CloseSetupMenuFrame()
	self.varSetMenu:Hide();
end

function DeveloperEditTriggerVarLibView:SetMenuFrameDialogPosition(parentName,curTab)
	--[[
	local y_offset = self.setupMenuFrameBkg:GetAnchorOffsetY()
	local y_list   = self.tabsList[curTab]:GetAnchorOffsetY()
	local scrollPanelName = self.tabsList[curTab]:GetName() .. "Plane"
	local y_panel  = getglobal(scrollPanelName):GetAnchorOffsetY()
	]]
	self.setupMenuFrameBkg:SetPoint("right",parentName,"right",-67,0)
	self.varSetMenu:Show();
	--print("-----y_offset----" .. y_offset .. "----y_list----" .. y_list .. "---y_panel---" .. y_panel)
end

--刷新云变量标题显示
function DeveloperEditTriggerVarLibView:UpdateCloudVarTitle(tabType)
	if tabType == 1 then 
		self.newVarCloudSwitch:Hide()
	else
		if IsPlayerArchiveEditable() and GetCurWorldRuleOptionVal(48)==1 then
			self.newVarCloudSwitch:Show()
			self:GetChild("Text",self.newVarCloudSwitch):SetText(self.define.cloudVarTitle,0,0,0)
			self:GetChild("BtnTick",self.newVarCloudSwitch):Hide()
		else
			self.newVarCloudSwitch:Hide()
		end 
	end 
end

function DeveloperEditTriggerVarLibView:CloudFlagIsShow()
	return self:GetChild("BtnTick",self.newVarCloudSwitch):IsShown()
end

--刷新上传云变量开关显示
function DeveloperEditTriggerVarLibView:UpdateCloudSwitch(needShow)
	if needShow then
		self:GetChild("BtnTick",self.newVarCloudSwitch):Show()
	else
		self:GetChild("BtnTick",self.newVarCloudSwitch):Hide()
	end
end

--显示云变量提示
function DeveloperEditTriggerVarLibView:ShowCloudTips(isShow)
	if isShow then 
		self.newVarCloudTips:Show()
		self:GetChild("Text",self.newVarCloudTips):SetText(self.define.cloudVarTips)
	else
		self.newVarCloudTips:Hide()
	end 
end