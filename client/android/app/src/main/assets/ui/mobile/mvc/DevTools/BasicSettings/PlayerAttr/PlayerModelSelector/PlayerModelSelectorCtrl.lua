--声明
local PlayerModelSelectorCtrl = Class("PlayerModelSelectorCtrl",ClassList["UIBaseCtrl"])

--创建
function PlayerModelSelectorCtrl:Create(param)
	return ClassList["PlayerModelSelectorCtrl"].new(param)
end

--初始化
function PlayerModelSelectorCtrl:Init(param)
	self.define.TabBtnCount = 10;		--tab按钮个数
	self.define.CellCount = 80;
	self.define.CellWidth = 78;
	self.define.CellHeight = 78;
	self.define.CellOffsetX = 6;
	self.define.CellOffsetY = 6;
end

--启动
function PlayerModelSelectorCtrl:Start()
end

--[[
incomingParam = {
	--回调:确认按钮点击
	OnOkBtnClick = function(curTabIndex, curCellIndex)

	end
}
]]
--刷新
function PlayerModelSelectorCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	self.model:SetScale(incomingParam.curScale);
	self.model:OrganizeTabList();
	self.model:SetAvatorDelBtnState(false);
	self.view:InitScaleSliderValue(incomingParam.curScale);
	self:UpdateView();
end

--重置
function PlayerModelSelectorCtrl:Reset()
end

function PlayerModelSelectorCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	-- self:OnClose('cancel');
end

--刷新界面
function PlayerModelSelectorCtrl:UpdateView()
	local curTabIndex = self.model:GetCurTabIndex();
	local curCellIndex = self.model:GetCurCellIndex();
	local tablist = self.model:GetTabList();
	local isDeleting = self.model:GetAvatorDelBtnState();
	local selectList = self.model:GetAvatorSelectList();
	local curScale = self.model:GetScale();

	self.view:UpdateView(curTabIndex, curCellIndex, tablist, isDeleting, selectList, curScale);
end

--tab按钮点击
function PlayerModelSelectorCtrl:TabBtnOnClick(index)
	index = index or this:GetClientID();
	self.model:SetCurTabIndex(index);
	self.model:SetCurCellIndex(1);
	self.model:SetAvatorDelBtnState(false);
	self:UpdateView();
end

--格子点击
function PlayerModelSelectorCtrl:CellOnClick(index)
	index = index or this:GetClientID();
	self.model:SetCurCellIndex(index);
	self:UpdateView();
end

--点击确定按钮
function PlayerModelSelectorCtrl:OkBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('ok');
end

--关闭回调
function PlayerModelSelectorCtrl:OnClose(strType)
	local curTabIndex = self.model:GetCurTabIndex();
	local curCellIndex = self.model:GetCurCellIndex();
	local tablist = self.model:GetTabList();

	if strType and strType == 'ok' then
		curTabIndex = self.model:GetCurTabIndex();
		curCellIndex = self.model:GetCurCellIndex();

		if curTabIndex > 0 and curCellIndex > 0 then
			local incomingParam = self.model:GetIncomingParam();
			if incomingParam and incomingParam.OnOkBtnClick then
				local modelID = self.model:GetCurModelID();
				local curScale = self.model:GetScale();

				incomingParam.OnOkBtnClick(modelID, curScale);
			end
		end
	end
end

--滑动条
function PlayerModelSelectorCtrl:SliderValueChanged()
	local curValue = this:GetValue();

	curValue = string.format("%.1f", curValue);
	curValue = tonumber(curValue);

    self.model:SetScale(curValue);
    self:UpdateView();
end

function PlayerModelSelectorCtrl:SliderLeftRightBtnClicked(bIsRight)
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

	getglobal("PlayerModelSelectorScaleBar"):SetValue(curValue)
	self.model:SetScale(curValue)
    self:UpdateView()
end

--------------------------------------打开Avatar定制页面--------------------------------------
--AddAvatarBtnOnClick
function PlayerModelSelectorCtrl:AddAvatorBtnClick()
	GetInst("UIManager"):Open("ShopCustomSkinEdit",{editType = 4, saveCallback = function ()
		self:OnAvatorSave()
	end})
end

--回调
function PlayerModelSelectorCtrl:OnAvatorSave()
	--avator数据变化了, 刷新界面
	self:Refresh();
end

--avator删除按钮
function PlayerModelSelectorCtrl:AvatorDelBtnOclick()
	local isDeleting = self.model:GetAvatorDelBtnState();

	isDeleting = not isDeleting;
	self.model:SetAvatorDelBtnState(isDeleting);
	self:UpdateView();
end

--avator选择按钮
function PlayerModelSelectorCtrl:AvatarSelectBtnOnClick()
	local index = this:GetParentFrame():GetClientID();
	local btnName = this:GetName();
	local normal = self.view:GetChild("Normal", this);
	local pushed = self.view:GetChild("PushedBG", this);
	local state = self.model:GetAvatorSelectState(index);

	self.model:SetAvatorSelectState(index, not state);
	self:UpdateView();
end

--确认删除按钮
--ConfirmDelAvatarBtnOnClick().
function PlayerModelSelectorCtrl:AvatorConfirmDelBtnOnClick()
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

		self.model:SetCurCellIndex(0);
		AvatarSetPlugins(newAvatarPlugins);
		self:Refresh();
		ShowGameTips(GetS(3992), 3);
	end
end


