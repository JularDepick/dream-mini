--声明
local AllModelSelectorCtrl = Class("AllModelSelectorCtrl",ClassList["UIBaseCtrl"])

--创建
function AllModelSelectorCtrl:Create(param)
	return ClassList["AllModelSelectorCtrl"].new(param)
end

--初始化
function AllModelSelectorCtrl:Init(param)
	self.define.TabBtnCount = 10;		--tab按钮个数
	self.define.SubBtnCount = 5;		--tab按钮个数
	self.define.CellCount = 80;
	self.define.CellWidth = 78;
	self.define.CellHeight = 78;
	self.define.CellOffsetX = 6;
	self.define.CellOffsetY = 6;
	self.define.listWidth = 346;
	self.define.col = 4; --一行4个

	self.define.selectActorView = 
	{
		actorComparePos1 = 170,
		actorComparePos2 = 410,
		actorComparePos3 = 30,
		actorCompareAngle = 360,
	}
end

--启动
function AllModelSelectorCtrl:Start()
end

--刷新
function AllModelSelectorCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	self.model:SetScale(incomingParam.curScale);
	self.model:OrganizeTabList();
	self.model:SetAvatorDelBtnState(false);
	self.view:InitScaleSliderValue(self.model:GetScale());
	self.view:UpdateLeftTabView(self.model)
	self.view:InitListView(self.model);
end

--重置
function AllModelSelectorCtrl:Reset()
end

function AllModelSelectorCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	-- self:OnClose('cancel');
end

--tab按钮点击
function AllModelSelectorCtrl:TabBtnOnClick()
	local index = this:GetClientID();
	local tmpIndex = self.model:GetCurTabIndex();
	if tmpIndex == index then
		return
	end
	self.model:SetCurTabIndex(index);
	self.model:SetCurSubIndex(0);
	self.model:SetCurCellIndex(1);
	self.model:SetScale(1);
	self.model:SetAvatorDelBtnState(false);

	self.view:UpdateLeftTabView(self.model)
	self.view:InitListView(self.model);
end

--sub按钮点击 二级分类
function AllModelSelectorCtrl:SubBtnClick()
	local index =  this:GetClientID() - 1;
	local tmpIndex = self.model:GetCurSubIndex();
	if tmpIndex == index then
		return
	end
	self.model:SetCurSubIndex(index);
	self.model:SetCurCellIndex(1);
	self.model:SetAvatorDelBtnState(false);

	self.view:UpdateSubTabView(self.model)
	self.view:InitListView(self.model);
end

--格子点击
function AllModelSelectorCtrl:CellOnClick()
	local index = this:GetClientID()+1;
	if self.model:isDingzhi() then
		--从1开始
		index = index - 1
	end
	local tmpIndex = self.model:GetCurCellIndex();
	if index == tmpIndex then
		return
	end
	
	self.model:SetCurCellIndex(index);

	self.view:UpdateCellInfo(self.view:GetCellByIndex(tmpIndex, self.model), tmpIndex, self.model)
	self.view:UpdateCellInfo(self.view:GetCellByIndex(index, self.model), index, self.model)
end

--点击确定按钮
function AllModelSelectorCtrl:OkBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('ok');
end

--关闭回调
function AllModelSelectorCtrl:OnClose(strType)
	if strType and strType == 'ok' then
		local curTabIndex = self.model:GetCurTabIndex();
		local curCellIndex = self.model:GetCurCellIndex();
		local curSubIndex = self.model:GetCurSubIndex();
		if curTabIndex > 0 and curCellIndex > 0 and curSubIndex then
			local incomingParam = self.model:GetIncomingParam();
			if incomingParam and incomingParam.callback then
				local modelID = self.model:GetCurModelID();
				local curScale = self.model:GetScale();

				incomingParam.callback(modelID, curScale);
			end
			
			self.model:CheckSaveToMap()
		end
	end
end

--滑动条
function AllModelSelectorCtrl:SliderValueChanged()
	local curValue = this:GetValue();

	curValue = string.format("%.1f", curValue);
	curValue = tonumber(curValue);

    self.model:SetScale(curValue);
    self.view:UpdateModelScale(curValue)
end

function AllModelSelectorCtrl:SliderLeftRightBtnClicked(bIsRight)
	local curValue = self.model:GetScale()

	curValue = string.format("%.1f", curValue)
	curValue = tonumber(curValue)

	if bIsRight and curValue < 2 then
		curValue = curValue + 0.1
	else
		if curValue > 0.1 then
			curValue = curValue - 0.1
		end
	end

	self.model:SetScale(curValue)
	self.view:InitScaleSliderValue(curValue);
	self.view:UpdateModelScale(curValue)
end

--------------------------------------打开Avatar定制页面--------------------------------------
--AddAvatarBtnOnClick
function AllModelSelectorCtrl:AddAvatorBtnClick()
	GetInst("UIManager"):Open("ShopCustomSkinEdit",{editType = 4, saveCallback = function ()
		self:OnAvatorSave()
	end})
end

--回调
function AllModelSelectorCtrl:OnAvatorSave()
	--avator数据变化了, 刷新界面
	local index = self.model:UpdateDingzhiTabList();
	self.model:SetCurCellIndex(index)
	self.model:SetAvatorDelBtnState(false);
	self.view:UpdateSubTabView(self.model)
	self.view:InitListView(self.model);
end

--avator删除按钮
function AllModelSelectorCtrl:AvatorDelBtnOclick()
	local isDeleting = self.model:GetAvatorDelBtnState();
	isDeleting = not isDeleting;
	self.model:SetAvatorDelBtnState(isDeleting);
	self.view:UpdateSubTabView(self.model)
	self.view:InitListView(self.model);
end

--avator选择按钮
function AllModelSelectorCtrl:AvatarSelectBtnOnClick()
	local index = this:GetParentFrame():GetClientID();
	local btnName = this:GetName();
	local normal = self.view:GetChild("Normal", this);
	local pushed = self.view:GetChild("PushedBG", this);
	local state = self.model:GetAvatorSelectState(index);

	self.model:SetAvatorSelectState(index, not state);
	self.view:UpdateCellInfo(self.view:GetCellByIndex(index, self.model), index, self.model)
end

--确认删除按钮
--ConfirmDelAvatarBtnOnClick().
function AllModelSelectorCtrl:AvatorConfirmDelBtnOnClick()
	local selectList = self.model:GetAvatorSelectList();
	local selectEd = false;
	local avatarPlugins = AvatarGetPlugins()
	local newAvatarPlugins = {};

	for i = 1, #selectList do
		if selectList[i] then
			selectEd = true;
			break;
		end
	end

	if selectEd then
		for i = 1, #selectList do
			if selectList[i] then
				--删除ICON
				local saveId = "a" .. (30000 + avatarPlugins[i].id);
				UIActorBodyManager:releaseAvatarIconBySaveId(saveId)
			else
				table.insert(newAvatarPlugins, avatarPlugins[i]);
			end
		end

		AvatarSetPlugins(newAvatarPlugins);
		ShowGameTips(GetS(3992), 3);

		local index = self.model:UpdateDingzhiTabList();
		self.model:SetCurCellIndex(index)
		self.model:SetAvatorDelBtnState(false);
		self.view:UpdateSubTabView(self.model)
		self.view:InitListView(self.model);
	end
end

function AllModelSelectorCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		local cellname = "AllModelSelectorRightCellBox" .. uiidx;
		local parentname = "AllModelSelectorRightCellBox";
		local template = "AllModelSelector_CellTemp";
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cellname, template, parentname);
	end
	cell:Show();
	self.view:UpdateCellInfo(cell, idx + 1, self.model)
	return cell
end

function AllModelSelectorCtrl:GetCellCount(tableview)
	local curTabList = self.model:GetCurSelectedTabList();
	local num = #(curTabList.DefList);
	if num == 0 then
		self.model:SetCurCellIndex(0)
	end
	return num
end

function AllModelSelectorCtrl:GetCellSize(tableview, idx)
	local listView = self.view:GetListView()
	local listWidth = listView and listView:GetRealWidth2() or self.define.listWidth
	local col = self.define.col;

	local offsetX = (listWidth - col * (self.define.CellWidth + self.define.CellOffsetX) + self.define.CellOffsetX) / 2;

	return offsetX + (idx % col) * (self.define.CellWidth + self.define.CellOffsetX), self.define.CellOffsetY, self.define.CellWidth, self.define.CellHeight;
end

function AllModelSelectorCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end

function AllModelSelectorRightCellBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("AllModelSelector"):UpdateCellInfo(tableView, index)
end

function AllModelSelectorRightCellBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("AllModelSelector"):GetCellCount(tableView)
end

function AllModelSelectorRightCellBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("AllModelSelector"):GetCellSize(tableView, index)
end

function AllModelSelectorRightCellBox_tableCellWillRecycle(tableView, cell)
	return GetInst("UIManager"):GetCtrl("AllModelSelector"):RecycleCell(cell)
end

-- 点击mask区，关闭界面
function AllModelSelectorCtrl:OnAllModelSelectorFrameBgMaskClick()
	self:CloseBtnOnClick()
end

--旋转相关
function AllModelSelectorCtrl:RotateBtnMouseDown()
	self.rotateAngle = self.view:GetModelView():getRotateAngle()
end

function AllModelSelectorCtrl:RotateBtnMouseMove()
	local actorView = self.view:GetModelView()
	local actorViewDef = self.define.selectActorView
	local posX = actorView:getActorPosX()
	local posY = actorView:getActorPosY()
	if arg1 > posX - actorViewDef.actorComparePos1 and arg1 < posX + actorViewDef.actorComparePos1 
	and arg2 > posY - actorViewDef.actorComparePos2 and arg2 < posY + actorViewDef.actorComparePos3 then
		local angle = arg1 - arg3
		if angle > actorViewDef.actorCompareAngle then
			angle = angle - actorViewDef.actorCompareAngle
		end
		if angle < -actorViewDef.actorCompareAngle then
			angle = angle + actorViewDef.actorCompareAngle
		end
		angle = angle + self.rotateAngle
		actorView:setRotateAngle(angle)
	end
end