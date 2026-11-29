--声明
local ModsLibEditorItemPartView = Class("ModsLibEditorItemPartView",ClassList["UIBaseView"])

--创建
function ModsLibEditorItemPartView:Create(param)
	return ClassList["ModsLibEditorItemPartView"].new(param)
end

--初始化
function ModsLibEditorItemPartView:Init()
	self.widget = {};
	self.widget.title = self:GetChild("TitleFrameName");
	self.widget.title:SetText("部件编辑");
	self.widget.modelFrame = self:GetChild("Model");
	self.widget.modelView = self:GetChild("View", self.widget.modelFrame);
	self.widget.action = {};
	self.widget.action.frame = self:GetChild("Action");
	self.widget.action.box = self:GetChild("ActionList");
	self.widget.action.itemlist = {};
	self:CreateActionItemList();

	self:GetChild("ToolTop"):UpdateLayout(false);
	for i=1,3 do
		getglobal("ModsLibEditorItemPartToolTopPart"..i.."Name"):SetFontSize(24)
	end

	self.equit_downloadIcon = self:GetChild("ToolCenterModeSelectDownloadIcon");
	self.equit_signTag = self:GetChild("ToolCenterModeSelectSighTag");
end

function ModsLibEditorItemPartView:Refresh()
	self:BindModelView();
	self:InitFuncBtn();
	self:UpdateTitle();
	self:UpdateActionBtnState(1);	--1:站立
end

function ModsLibEditorItemPartView:Reset()
	self:DetachModelView();
end

--绑定模型
function ModsLibEditorItemPartView:BindModelView()
	local rolemodelID = AccountManager:getRoleModel();
	-- local playerBody = UIActorBodyManager:getRoleBody(rolemodelID - 1, true);
	local playerBody = UIActorBodyManager:getPlayerBody(rolemodelID, 0, 0, true, false, "")
	if playerBody then
		playerBody:attachUIModelView(self.widget.modelView);
		self.widget.modelView:setActorPosition(0, 10, 50);
		self.widget.modelView:playActorAnim(100108, 0);
		self.widget.modelView:setRotateAngle(0);
	end
end

function ModsLibEditorItemPartView:DetachModelView()
	local playerBody = self.widget.modelView:getActorbody();
	if playerBody then
		--脱掉装备
		self:takeoffCustomEquip();
		
		playerBody:detachUIModelView(self.widget.modelView);
	end
end

--脱掉装备
function ModsLibEditorItemPartView:takeoffCustomEquip()
	local playerBody = self.widget.modelView:getActorbody();
	if playerBody then
		playerBody:takeoffCustomEquip(self.define.partSlot);
	end
end

--初始化滑动条面板
function ModsLibEditorItemPartView:InitFuncBtn()
	local FuncBtnCfg = self.define.FuncBtnCfg;
	
	for i = 1, self.define.FuncBtnCount do
		local icon = self:GetChild("ToolBottonFunc" .. i .. "Icon");
		local slidername = self:GetChild("ToolBottonSlider" .. i .. "Name");
		local sliderval  = self:GetChild("ToolBottonSlider" .. i .. "Val");

		if icon then
			icon:SetSize(FuncBtnCfg[i].iconW, FuncBtnCfg[i].iconH);
			icon:SetTexUV(FuncBtnCfg[i].icon);
		end

		if slidername then
			slidername:SetTextColor(FuncBtnCfg[i].r, FuncBtnCfg[i].g, FuncBtnCfg[i].b);
			sliderval:SetTextColor(FuncBtnCfg[i].r, FuncBtnCfg[i].g, FuncBtnCfg[i].b);
		end
	end
end

--刷新标题
function ModsLibEditorItemPartView:UpdateTitle()
	--33014:'部件编辑' 33040:'未选择类型'
	local defaultTitle = GetS(33040);
	local txtTitle = GetInst("ModsLibEditorItemPartMgr"):GetCurSlotTypeBtnName() or defaultTitle;

	txtTitle = string.format("%s(%s)", GetS(33014), txtTitle);
	self:GetChild("TitleFrameName"):SetText(txtTitle);
end

--刷新当前部件编辑页面
function ModsLibEditorItemPartView:UpdatePartFrame(curIndex, curPartData)
	--1. tab标签
	TemplateTabBtn3_SetState(self.define.PartTabBtnCfg.infoList, curIndex);

	--2. 模型选择格子
	local itemId = curPartData.RelevantID or 0;
	local modelType = nil;
	local custommodel = nil;

	if curPartData.MeshType then
		if curPartData.MeshType == CUSTOM_GEN_MESH then
			modelType = "custommodel";
			custommodel = curPartData.Model;
		elseif curPartData.MeshType == FULLY_CUSTOM_GEN_MESH then
			modelType = "fullycustommodel";
			custommodel = curPartData.Model;
		elseif curPartData.MeshType == IMPORT_MODEL_GEN_MESH then
			modelType = "importcustommodel";
			custommodel = curPartData.Model;
		end
	end
	self:UpdateModelSelectBtn(itemId, modelType, custommodel);

	--3. 挂载部位
	local txtName = self:GetAnchorNameByAnchorId(curPartData.nAnchorID);
	self:UpdateAnchorBtn(txtName);
	
	--3. 3D轴
	self:bindCoord2Anchor(curPartData.nAnchorID);
end

--根据anchorid获取名字
function ModsLibEditorItemPartView:GetAnchorNameByAnchorId(anchorid)
	for i = 1, #(self.define.AnchorCfg) do
		if anchorid == self.define.AnchorCfg[i].anchorid then
			return self.define.AnchorCfg[i].txtName;
		end
	end

	return "";
end

--刷新模型选择按钮
--[[
	
]]
function ModsLibEditorItemPartView:UpdateModelSelectBtn(itemId, modelType, custommodel)
	local addicon = self:GetChild("ToolCenterModeSelectAddIcon");
	local cellicon = self:GetChild("ToolCenterModeSelectIcon");
	local delbtn = self:GetChild("ToolCenterModeSelectDel");

	if (itemId and itemId > 0) or (custommodel and custommodel ~= "" and modelType) then
		addicon:Hide();
		delbtn:Show();
		cellicon:Show();
		local extraData = {};
		extraData.modelType = modelType;
		extraData.custommodel = custommodel;
		GetInst("ModsLibSelectorMgr"):PublicSetCellIcon(14, cellicon, itemId, nil, extraData);
	else
		addicon:Show();
		delbtn:Hide();
		cellicon:Hide();
	end
	self:UpdateModelSelectBtnTag(itemId, custommodel)
end

--[[
挂载部件:
参数:	slot:穿戴部位[0, 4]
		partIndex:部件索引[0, 2];
]]
function ModsLibEditorItemPartView:putonCustomEquipPart(curPartData, partIndex)
	local playerBody = self.widget.modelView:getActorbody();
	if playerBody then
		local partDef = playerBody:GetUIEquipmentPartDef();

		if partDef then
			local slot = self.define.partSlot;
			GetInst("ModsLibEditorItemPartMgr"):CopyPartData(partDef, curPartData);
			playerBody:putonCustomEquipPart(partDef, slot, partIndex);
		end
	end
end

--刷新挂载部位
function ModsLibEditorItemPartView:UpdateAnchorBtn(txtName)
	local btnname = self:GetChild("ToolCenterAnchorSelectName");

	btnname:SetText(txtName);
end

--func按钮状态刷新
function ModsLibEditorItemPartView:UpdateFuncBtnState(funcBtnIndex)
	for i = 1, self.define.FuncBtnCount do
		local checked = self:GetChild("ToolBottonFunc" .. i .. "Checked");

		if i == funcBtnIndex then
			checked:Show();
			self:setCoordTypeByIndex(i);
		else
			checked:Hide();
		end
	end
end

--滑动条属性
function ModsLibEditorItemPartView:SetSliderAttribute(funcBtnIndex)
	local node = self.define.SliderCfg[funcBtnIndex];

	for i = 1, 3 do
		local bar = self:GetChild("ToolBottonSlider" .. i .. "Bar");
		local name = self:GetChild("ToolBottonSlider" .. i .. "Name");
		bar:SetMinValue(node[i].minvalue);
		bar:SetMaxValue(node[i].maxvalue);
		bar:SetValueStep(node[i].step);
		name:SetText(node[i].txtName);
	end
end

--滑动条状态
function ModsLibEditorItemPartView:UpdateSliderState(index, curValue)
	local barWidth = 204;
	local sliderframe = self:GetChild("ToolBottonSlider" .. index);
	local bar = self:GetChild("ToolBottonSlider" .. index .. "Bar");
	local val = self:GetChild("Val", sliderframe);
	local pro = self:GetChild("BarPro", sliderframe);

	local minvalue = bar:GetMinValue();
	local maxvalue = bar:GetMaxValue();
	local step = bar:GetValueStep();
	-- local curValue = bar:GetValue();	--滑动条的值不要直接从滑动条取, 从model里面拿, model里面小数做了位数保留

	local ratio = (curValue - minvalue) / (maxvalue - minvalue);
	if ratio < 0 then ratio = 0; end
	if ratio > 1 then ratio = 1; end

	local width = math.floor(barWidth * ratio);

	val:SetText(curValue);
	pro:ChangeTexUVWidth(width);
    pro:SetWidth(width);
end

--滑动条设置值
function ModsLibEditorItemPartView:SetSliderCurValue(index, value)
	local bar = self:GetChild("ToolBottonSlider" .. index .. "Bar");

	bar:SetValue(value);
end

--创建动作条目
function ModsLibEditorItemPartView:CreateActionItemList()
	local parentname = "ModsLibEditorItemPartActionList";
	local template = "ModsLibEditorItemPart_ActionItemTemp";
	local y = 0;
	local actionCfg = self.define.actionCfg;

	for i = 1, self.define.ActionItemCount do
		local cellname = parentname .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", cellname, template, parentname);

		if item then
			item:SetClientID(i);
			table.insert(self.widget.action.itemlist, item);

			if i <= #actionCfg then
				item:Show();
				self:GetChild("Name", item):SetText(actionCfg[i].txtName);
			else
				item:Hide();
			end
		end
	end
end

--打开动作页面
function ModsLibEditorItemPartView:OpenActionFrame()
	self:GetChild("Action"):Show();
	self:GetChild("ActionEntry"):SetPoint("left", "ModsLibEditorItemPartAction", "right", -5, 0);
	self.widget.action.box:TileLayout(1, 8);
end

function ModsLibEditorItemPartView:CloseActionFrame()
	self:GetChild("Action"):Hide();
	self:GetChild("ActionEntry"):SetPoint("left", "ModsLibEditorItemPartAction", "left", 0, 0);
end

--播放动作
function ModsLibEditorItemPartView:PlayAction(actionID)
	self.widget.modelView:playActorAnim(100100, 0);
	self.widget.modelView:playActorAnim(actionID, 0);
	-- 两种方法都行
	-- local playerBody = self.widget.modelView:getActorbody();
	-- if playerBody then
	-- 	playerBody:playAnimBySeqId(actionID);
	-- end
end

function ModsLibEditorItemPartView:UpdateActionBtnState(curIndex)
	for i = 1, #self.widget.action.itemlist do
		local item = self.widget.action.itemlist[i];
		local checked = self:GetChild("Checked", item);

		if i == curIndex then
			checked:Show();
		else
			checked:Hide();
		end
	end
end

--------------------------------3D轴--------------------------------
--绑定
function ModsLibEditorItemPartView:bindCoord2Anchor(anchor_id)
	if anchor_id == 1105 then
		anchor_id = 105;
	end

	self.widget.modelView:unbindCoordInteract();
	self.widget.modelView:resetCoord();
	self.widget.modelView:bindCoordInteract2Anchor(0, anchor_id);
end

--刷新
function ModsLibEditorItemPartView:UpdateCoordInteract(coordInfo)
	--参数:coordInfo:坐标信息 {x = 0, y = 0, z = 0, pitch = 0, yaw = 0, roll = 0, scaleX = 1, scaleY = 1, scaleZ = 1}
	self.widget.modelView:setRotationEuler(coordInfo.pitch, coordInfo.yaw, coordInfo.roll);
	self.widget.modelView:setPosition(coordInfo.x, coordInfo.y, coordInfo.z);
	self.widget.modelView:setScale(coordInfo.scaleX, coordInfo.scaleY, coordInfo.scaleZ);
end

--类型
function ModsLibEditorItemPartView:setCoordTypeByIndex(index)
	--index: 1(位置) 2(角度) 3(大小)
	local nType = index;
	self.widget.modelView:setCoordType(nType);
end

--感叹号刷新
function ModsLibEditorItemPartView:UpdateModelSelectBtnTag(itemId, custommodel)
	local signCheck = false
	-- 非地图内的插件包编辑清除感叹号
	if GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg() then
		if itemId and itemId > 0 then
			signCheck = GetInst("ModsLibPkgRedPoint"):CheckModelRedPoint(nil, itemId, nil)
		else
			signCheck = GetInst("ModsLibPkgRedPoint"):IsModelBought(nil, custommodel)
		end
	end
	GetInst("ModsLibPkgManager"):ShowPkgPluginTag(signCheck, self.equit_downloadIcon)
	GetInst("ModsLibPkgManager"):ShowPkgPluginTag(signCheck, self.equit_signTag)
end

