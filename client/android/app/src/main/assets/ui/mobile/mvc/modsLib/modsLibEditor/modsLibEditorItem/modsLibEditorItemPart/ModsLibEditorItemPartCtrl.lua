--声明
local ModsLibEditorItemPartCtrl = Class("ModsLibEditorItemPartCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibEditorItemPartCtrl:Create(param)
	return ClassList["ModsLibEditorItemPartCtrl"].new(param)
end

--初始化
function ModsLibEditorItemPartCtrl:Init(param)
	self.define.maxPartCount = 3;		--最多3个部件
	self.define.partSlot = 4;			--装备格子: 披风(没特殊含义, 随便找个格子)
	self.define.ActionItemCount = 15;	--动作条目数量

	--部件tab按钮
	self.define.PartTabBtnCfg = {
		infoList = {
			preUIName = "ModsLibEditorItemPartToolTopPart",
			normalColor = {186, 210, 210},
			checkedColor = {76, 76, 76},
			{txtName = GetS(33023),},
			{txtName = GetS(33024),},
			{txtName = GetS(33025),},
		},
	};

	--锚点定义
	self.define.AnchorCfg = {
		{txtName = GetS(33032), anchorid = 110},	--左手
		{txtName = GetS(33031), anchorid = 111},	--右手
		{txtName = GetS(33037), anchorid = 102},	--左脚
		{txtName = GetS(33036), anchorid = 103},	--右脚
		{txtName = GetS(33035), anchorid = 112},	--左腿
		{txtName = GetS(33034), anchorid = 113},	--右腿
		{txtName = GetS(33029), anchorid = 105},	--胸部
		{txtName = GetS(33030), anchorid = 1105, y = -25, z = -15, },	--背部(挂点和胸部一样, 角度和位置做了偏移, 在c++中校验, pitch = 90, y = -250, z = -150)
		{txtName = GetS(33028), anchorid = 106},	--头部
		{txtName = GetS(33033), anchorid = 108},	--胯部(2109, anchorid = 109, z=15)

	};

	--动作
	self.define.actionCfg = {
		{txtName = GetS(12515), actionID = 100100};	--站立
		{txtName = GetS(12516), actionID = 100101};	--跑
		{txtName = GetS(12517), actionID = 100102};	--躺下
		{txtName = GetS(12518), actionID = 100103};	--坐下
		{txtName = GetS(12519), actionID = 100104};	--游泳
		{txtName = GetS(12520), actionID = 100105};	--攻击
		{txtName = GetS(12521), actionID = 100106};	--死亡
		{txtName = GetS(12522), actionID = 100107};	--受击
	};

	self.define.FuncBtnCount = 3;

	--滑动条文字颜色
	self.define.FuncBtnCfg = {
		--依次为:1位置 2角度 3大小
		{icon = "ico_bind_move_white",   iconW = 30, iconH = 31, r=72,  g=128, b=213},
		{icon = "ico_bind_rotate_white", iconW = 35, iconH = 31, r=237, g=27,  b=36},
		{icon = "ico_bind_resize_white", iconW = 30, iconH = 31, r=1,  g=154, b=15},
	};

	--滑动条属性
	self.define.SliderCfg = {
		{	--1位置
			{minvalue = -100, maxvalue = 100, defaultvalue=0, step = 1, txtName="X", },
			{minvalue = -100, maxvalue = 100, defaultvalue=0, step = 1, txtName="Y", },
			{minvalue = -100, maxvalue = 100, defaultvalue=0, step = 1, txtName="Z", },
		},
		{	--2角度
			{minvalue = -180, maxvalue = 180, defaultvalue=0, step = 1, txtName="Y", },
			{minvalue = -180, maxvalue = 180, defaultvalue=0, step = 1, txtName="P", },
			{minvalue = -180, maxvalue = 180, defaultvalue=0, step = 1, txtName="R", },
		},
		{	--3大小
			{minvalue = 0.1,  maxvalue = 2,  defaultvalue=1, step = 0.1, txtName="X", },
			{minvalue = 0.1,  maxvalue = 2,  defaultvalue=1, step = 0.1, txtName="Y", },
			{minvalue = 0.1,  maxvalue = 2,  defaultvalue=1, step = 0.1, txtName="Z", },
		},
	};

	--操作类型
	self.define.FuncType = {
		POS = 1,
		ROTATE = 2,
		SCALE = 3,
	};

	--操作状态
	self.define.CoordHandleType = {
		NONE = 1,
		SLIDER_MOVE = 2,
		COORD_MOVE = 3,
	};

	self.data = {};
	self.data.curModelViewAngle = 0;
	self.data.modeviewObj = getglobal("ModsLibEditorItemPartModelView");

	--操作状态
	self.data.curFuncState = self.define.CoordHandleType.NONE;
end

--启动
function ModsLibEditorItemPartCtrl:Start()
	
end

--刷新
--[[
	incomingParam = {
		originalPartList = {};

		OnClose = fucntion(ItemId)

		end
	}
]]
function ModsLibEditorItemPartCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam();
	local originalPartList = incomingParam.originalPartList;

	self.model:StashOriginalPartList(originalPartList);
	self.view:Refresh();
	self:ChangeFrameByIndex(1, true);
	self:UpdateInteractAxis();
end

function ModsLibEditorItemPartCtrl:Reset()
	self.view:Reset();

	--回调, 保存界面数据
	local incomingParam = self.model:GetIncomingParam();
	if incomingParam and incomingParam.OnClose then
		local curPartData = self.model:GetCurEditData();
		incomingParam.OnClose(curPartData);
	end
end

function ModsLibEditorItemPartCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	GetInst("UIManager"):GetCtrl("SingleEditorFrame"):UpdateSighPoint(nil,true)
end

--切换部件页面tab按钮点击
function ModsLibEditorItemPartCtrl:PartTabBtnOnClick()
	local index = this:GetClientID();

	local curIndex = self.model:GetByKey('curPartTabIndex');
	if index == curIndex then
		return;
	end

	self:ChangeFrameByIndex(index);
	self:UpdateInteractAxis();
end

--切换部件编辑页面
function ModsLibEditorItemPartCtrl:ChangeFrameByIndex(index, isInit)
	local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');

	self.model:SetByKey('curPartTabIndex', index);
	self:UpdateCurPartFrame();
	self:ChangeFuncBtn(curFuncBtnIndex);

	--打开界面的时候把3个部件都穿上
	if isInit then
		self:UpdateCurPart();
	end
end

--刷新当前部件页面
function ModsLibEditorItemPartCtrl:UpdateCurPartFrame()
	local curPartTabIndex = self.model:GetByKey('curPartTabIndex');
	local curPartData = self.model:GetCurPartData();

	self.view:UpdatePartFrame(curPartTabIndex, curPartData);
end

--重置按钮点击
function ModsLibEditorItemPartCtrl:ResetBtnOnClick()
	local strType = MessageBoxEx(1, GetS(33042), "");
	if strType and strType == 'ok' then
		local curPartTabIndex = self.model:GetByKey('curPartTabIndex');
		local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');

		self.model:RecoverData(curPartTabIndex);
		self:UpdateCurPartFrame();
		self:UpdateCurPart();
		self:ChangeFuncBtn(curFuncBtnIndex);
		self:UpdateInteractAxis();
	end
end

--------------------------------旋转3d轴/模型--------------------------------
function ModsLibEditorItemPartCtrl:ModelRotateBtn_OnMouseDown()
	self.data.curModelViewAngle = self.data.modeviewObj:getRotateAngle();

	--记录当前位置、角度、大小
	local modelView = self.view.widget.modelView;
	local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');
end

function ModsLibEditorItemPartCtrl:ModelRotateBtn_OnMouseMove()
	local angle = (arg1 - arg3);

	if angle > 360 then angle = angle - 360; end
	if angle < -360 then angle = angle + 360; end

	if arg5 == 0 then
		--旋转模型
		angle = angle + self.data.curModelViewAngle;	
		self.data.modeviewObj:setRotateAngle(angle);
	else
		--旋转3d轴
		local modelView = self.view.widget.modelView;
		local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');
		local curPartData = self.model:GetCurPartData();
		local anchorid = curPartData.nAnchorID;

		self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;

		if curFuncBtnIndex == self.define.FuncType.POS then
			local x, y, z = 0, 0, 0;
			x, y, z = modelView:getPosition(x, y, z);
			-- x = GetInst("ModsLibEditorItemPartMgr"):FormatNumberByType(curFuncBtnIndex, x);
			-- y = GetInst("ModsLibEditorItemPartMgr"):FormatNumberByType(curFuncBtnIndex, y);
			-- z = GetInst("ModsLibEditorItemPartMgr"):FormatNumberByType(curFuncBtnIndex, z);
			-- local CurTran = modelView:getCurTran();
			-- print("ModelRotateBtn_OnMouseMove:", "x = " .. x, ", y = " .. y, ", z = " .. z);
			local coord = {x = x, y = y, z = z};
			coord = self:InteractAxis2PartCoord(anchorid, self.define.FuncType.POS, coord);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(1, coord.x);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(2, coord.y);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(3, coord.z);
		elseif curFuncBtnIndex == self.define.FuncType.ROTATE then
			local pitch, yaw, roll = 0, 0, 0;
			pitch, yaw, roll = modelView:getRotationEuler(pitch, yaw, roll);
			local coord = {yaw = yaw, pitch = pitch, roll = roll};
			coord = self:InteractAxis2PartCoord(anchorid, self.define.FuncType.ROTATE, coord);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(1, coord.yaw);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(2, coord.pitch);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(3, coord.roll);
		elseif curFuncBtnIndex == self.define.FuncType.SCALE then
			local scaleX, scaleY, scaleZ = 1, 1, 1;
			scaleX, scaleY, scaleZ = modelView:getScale(scaleX, scaleY, scaleZ);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(1, scaleX);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(2, scaleY);
			self.data.curFuncState = self.define.CoordHandleType.COORD_MOVE;
			self.view:SetSliderCurValue(3, scaleZ);
		end
	end
end

--------------------------------设置--------------------------------
--模型选择
function ModsLibEditorItemPartCtrl:ModelSelectBtnOnClick()
	-- local SelectorType = 14;
	-- local istemplate = false;
	-- local cellicon = getglobal("ModsLibEditorItemPartToolCenterModeSelectIcon");
	-- local strType, itemID = GetInst("ModsLibSelectorMgr"):OpenSelector(SelectorType, istemplate, cellicon);

	-- if 'ok' == strType then
	-- 	self.model:SetModel(itemID);
	-- 	self.view:UpdateModelSelectBtn(itemID);
	-- end

	--用老的选择器
	SetChooseOriginalFrame('itemmodel');
end

--删除模型
function ModsLibEditorItemPartCtrl:ModelDelBtnOnClick()
	local strType = MessageBoxEx(1, GetS(33058), "");	--确定删除部件吗
	if strType and strType == 'ok' then
		-- self.model:SetModel(0, "", "", 0);
		local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');
		self.model:DeleteCurPart();
		self.view:UpdateModelSelectBtn(0);
		self:ChangeFuncBtn(curFuncBtnIndex);
		self:UpdateCurPart();
		self:UpdateInteractAxis();
	end
end

--[[----------------------------------------------------------------
模型选择暂时用老的: 回调: 'ChooseOriginalFrameOkBtn_OnClick'-->
--点击选中格子:'OriginalGridTemplate_OnClick'
custommodel: 自定义模型文件名
modelType: custommodel / fullycustommodel.
resClass: RES_MODEL_CLASS(总库资源), EQUIP_MODEL_CLASS(预设装备模型)
]]
function ModsLibEditorItemPartCtrl:SelectModeOnCallback(itemID, custommodel, modelType, resClass)
	local def = nil;
	local RelevantID = 0;
	if itemID and itemID > 0 then
		def = ModEditorMgr:getModModelDef(itemID);
		if def then
			RelevantID = def.RelevantID;
		end
	end

	self.model:SetModel(RelevantID, modelType, custommodel, resClass);
	self.view:UpdateModelSelectBtn(RelevantID, modelType, custommodel);
	self:UpdateCurPart();
	self:UpdateInteractAxis();
end

--锚点选择
function ModsLibEditorItemPartCtrl:AnchorSelectBtnOnClick()
	local callbackOnClose = function(strType, index)
		print("AnchorSelectBtnOnClick:callbackOnClose:index = ", index);

		if strType == 'ok' then
			local AnchorCfg = self.define.AnchorCfg[index];
			local anchorid = AnchorCfg.anchorid;
			local txtName = AnchorCfg.txtName;
			self.model:SetAnchor(anchorid);
			self.view:UpdateAnchorBtn(txtName);
			self.view:bindCoord2Anchor(anchorid);
			self:UpdateCurPart();
			self:UpdateInteractAxis();
		end
	end

	local param = {};
	param.OnClose = callbackOnClose;
	param.optionList = self.define.AnchorCfg;
	param.txtTitle = GetS(33027);	--挂载部位
	param.txtDesc = GetS(33038);
	GetInst("UIManager"):Open("ModsLibOption", param);
end

--刷新当前部件
function ModsLibEditorItemPartCtrl:UpdateCurPart()
	--每次只操作当前部件
	-- local curPartTabIndex = self.model:GetByKey('curPartTabIndex');
	-- local curPartData = self.model:GetCurPartData();
	-- self.view:putonCustomEquipPart(curPartData, curPartTabIndex - 1);

	--每次都把3个部件全部脱掉, 再将3个部件全部穿上
	self.view:takeoffCustomEquip();

	local partDataList = self.model:GetCurEditData();
	for i = 1, #partDataList do
		self.view:putonCustomEquipPart(partDataList[i], i - 1);
	end
end

--刷新当前部件的轴
function ModsLibEditorItemPartCtrl:UpdateInteractAxis()
	local curPartData = self.model:GetCurPartData();

	if GetInst("ModsLibEditorItemPartMgr"):IsPartDataValid(curPartData) then
		local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');
		local coordInfo = self:PartCoord2InteractAxis(curPartData);
		self.view:setCoordTypeByIndex(curFuncBtnIndex);
		self.view:UpdateCoordInteract(coordInfo);
	else
		--隐藏3D轴
		self.view:setCoordTypeByIndex(0);
	end
end

--计算当前部件的3D轴坐标信息(本来轴和部件的坐标是一样的, 但是像背部这种有默认偏移值)
function ModsLibEditorItemPartCtrl:PartCoord2InteractAxis(curPartData)
	local anchorid = curPartData.nAnchorID;
	local coordInfo = {x = 0, y = 0, z = 0, yaw = 0, pitch = 0, roll = 0, scaleX = 1, scaleY = 1, scaleZ = 1, };

	for i = 1, #self.define.AnchorCfg do
		local node = self.define.AnchorCfg[i];

		if anchorid == node.anchorid then
			coordInfo.x = curPartData.x + (node.x or 0);
			coordInfo.y = curPartData.y + (node.y or 0);
			coordInfo.z = curPartData.z + (node.z or 0);
			coordInfo.yaw 	= curPartData.yaw + (node.yaw or 0);
			coordInfo.pitch = curPartData.pitch + (node.pitch or 0);
			coordInfo.roll 	= curPartData.roll + (node.roll or 0);
			coordInfo.scaleX = curPartData.scaleX;
			coordInfo.scaleY = curPartData.scaleY;
			coordInfo.scaleZ = curPartData.scaleZ;
			break;
		end
	end

	return coordInfo;
end

--根据轴的坐标反推部件模型的坐标
function ModsLibEditorItemPartCtrl:InteractAxis2PartCoord(anchorid, FuncType, coord)
	local coordInfo = {x = 0, y = 0, z = 0, yaw = 0, pitch = 0, roll = 0, scaleX = 1, scaleY = 1, scaleZ = 1, };

	for i = 1, #self.define.AnchorCfg do
		local node = self.define.AnchorCfg[i];

		if anchorid == node.anchorid then
			if FuncType == self.define.FuncType.POS then
				coordInfo.x = coord.x - (node.x or 0);
				coordInfo.y = coord.y - (node.y or 0);
				coordInfo.z = coord.z - (node.z or 0);
			elseif FuncType == self.define.FuncType.ROTATE then
				coordInfo.yaw 	= coord.yaw - (node.yaw or 0);
				coordInfo.pitch = coord.pitch - (node.pitch or 0);
				coordInfo.roll 	= coord.roll - (node.roll or 0);
			end

			break;
		end
	end

	return coordInfo;
end

--------------------------------滑动条--------------------------------
function ModsLibEditorItemPartCtrl:FuncBtnOnClick()
	local index = this:GetClientID();
	local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');

	if index == curFuncBtnIndex then
		return;
	end

	self:ChangeFuncBtn(index);
end

function ModsLibEditorItemPartCtrl:ChangeFuncBtn(index)
	self.model:SetByKey('curFuncBtnIndex', index);
	self.view:UpdateFuncBtnState(index);
	self.view:SetSliderAttribute(index);

	local curPartData = self.model:GetCurPartData();

	--设置滑动条界面值
	for i = 1, 3 do
		local curValue = self.model:GetSliderValueByIndex(i);
		self.view:SetSliderCurValue(i, curValue);
		self.view:UpdateSliderState(i, curValue);
	end
end

function ModsLibEditorItemPartCtrl:SliderLeftRightBtnOnClick(nType)
	--nType: 1:left 2:right
	local barIndex = this:GetParentFrame():GetClientID();
	local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');
	local node = self.define.SliderCfg[curFuncBtnIndex][barIndex]
	local step = node.step;
	local curValue = self.model:GetSliderValueByIndex(barIndex);
	local newValue = 0;
	
	if nType and nType == 1 then
		newValue = curValue - step;
	else
		newValue = curValue + step;
	end

	if newValue < node.minvalue or newValue > node.maxvalue then
		return;
	end

	self.view:SetSliderCurValue(barIndex, newValue);
end

function ModsLibEditorItemPartCtrl:SliderOnBtnDown()
	self.data.curFuncState = self.define.CoordHandleType.SLIDER_MOVE;
end

function ModsLibEditorItemPartCtrl:SliderOnValueChanged()
	local barIndex = this:GetParentFrame():GetClientID();
	local curFuncBtnIndex = self.model:GetByKey('curFuncBtnIndex');
	local curValue = this:GetValue();
	
	self.model:SetSliderValueByIndex(barIndex, curValue);
	curValue = self.model:GetSliderValueByIndex(barIndex);
	self.view:UpdateSliderState(barIndex, curValue);
	self:UpdateCurPart();

	--刷新轴
	if self.data.curFuncState ~= self.define.CoordHandleType.COORD_MOVE then
		self.data.curFuncState = self.define.CoordHandleType.NONE;
		self:UpdateInteractAxis();
	end
end

--------------------------------动作--------------------------------
--打开/关闭动作页面
function ModsLibEditorItemPartCtrl:ActionEntryOnClick()
	local actionFrame = getglobal("ModsLibEditorItemPartAction");

	if actionFrame:IsShown() then
		self.view:CloseActionFrame();
	else
		self.view:OpenActionFrame();
	end
end

--动作条目按钮点击
function ModsLibEditorItemPartCtrl:ActionItemOnClick()
	local index = this:GetClientID();

	self.view:UpdateActionBtnState(index);
	self.view:PlayAction(self.define.actionCfg[index].actionID);
end

--插件包红点刷新
function ModsLibEditorItemPartCtrl:UpdatePkgSignPoint()
	local curEditData = self.model:GetCurEditData()
	for index, value in ipairs(curEditData) do
		local curPartData = value
		local itemId = curPartData.RelevantID or 0;
		local custommodel = nil;
		if curPartData.MeshType then
			if curPartData.MeshType == CUSTOM_GEN_MESH then
				custommodel = curPartData.Model;
			elseif curPartData.MeshType == FULLY_CUSTOM_GEN_MESH then
				custommodel = curPartData.Model;
			elseif curPartData.MeshType == IMPORT_MODEL_GEN_MESH then
				custommodel = curPartData.Model;
			end
		end
		local signCheck = false
		if itemId and itemId > 0 then
			signCheck = GetInst("ModsLibPkgRedPoint"):CheckModelRedPoint(nil, itemId, nil)
		else
			signCheck = GetInst("ModsLibPkgRedPoint"):IsModelBought(nil, custommodel)
		end
		if signCheck then
			return true
		end
	end
	return false
end


