--声明
local ExpValueEditCtrl = Class("ExpValueEditCtrl",ClassList["UIBaseCtrl"])

--创建
function ExpValueEditCtrl:Create(param)
	return ClassList["ExpValueEditCtrl"].new(param)
end

--初始化
function ExpValueEditCtrl:Init(param)
	self.define.maxLevel = 50;	--最大等级数

	self.define.sliderCfg = {	--经验值滑动条配置
		minValue = 1,
		maxValue = 9999,
		defaultValue = 2000,
		step = 1,
		itemHeight = 70,
	};

	self.define.CurveBtnCfg = {	--曲线按钮配置
		{btnName = GetS(34205), desc = GetS(34208),},
		{btnName = GetS(34206), desc = GetS(34209),},
		{btnName = GetS(34207), desc = GetS(34210),},
	};

	--临时数据
	self.temp = {};
	self.temp.curMaxLevel = 0;
end

--启动
function ExpValueEditCtrl:Start()

end

--刷新
function ExpValueEditCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam();
	local curMaxLevel = incomingParam.curMaxLevel;

	self.temp.curMaxLevel = curMaxLevel;
	self:Load();
	self:UpdateView();
end

--重置
function ExpValueEditCtrl:Reset()
	
end

function ExpValueEditCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--存储编辑的数据
function ExpValueEditCtrl:Save()
	--测试:模拟数据存储
	-- self.model:TestSaveData();

	--正式:
	local BaseSettingMgr = GetInst("UIManager"):GetCtrl("BasicSettingPlayerAttr"):getBaseSettingManager();
	if BaseSettingMgr then
		local levelList = self.model:GetLevelListData();

		for i = 1, #levelList do
			BaseSettingMgr:setLevelExp(i, levelList[i].value);
		end
	end
end

--加载数据
function ExpValueEditCtrl:Load()
	--测试:
	-- self.model:LoadLevelListData();

	--正式
	local BaseSettingMgr = GetInst("UIManager"):GetCtrl("BasicSettingPlayerAttr"):getBaseSettingManager();
	if BaseSettingMgr then
		for i = 1, self.temp.curMaxLevel do
			local value = BaseSettingMgr:getLevelExp(i);

			if value <= 0 or value > 100000 then
				value = 2000;
			end

			self.model:InitLevelValueByIndex(i, value);
		end
	end
end

--刷新界面
function ExpValueEditCtrl:UpdateView()
	local levelList = self.model:GetLevelListData();

	self.view:UpdateView(self.temp.curMaxLevel, levelList);
end

--滑动条
function ExpValueEditCtrl:SliderValueChanged()
	--刷新UI
	local item 	   = this:GetParentFrame();
	local curValue = this:GetValue();
	local minValue = this:GetMinValue();
	local maxValue = this:GetMaxValue();
	local ratio    = (curValue - minValue) / (maxValue - minValue);
	local width    = 271;
	local progress = width * ratio;

	local val 	   = self.view:GetChild("RightTxt", this);
	local edit 	   = self.view:GetChild("Edit", item);
	local pro      = self.view:GetChild("Pro", this);

	self:OnHandleSlider(this);

	val:SetText(curValue);
	edit:SetText(curValue);
	pro:ChangeTexUVWidth(progress);
    pro:SetWidth(progress);
    self.view:SetSumExpValue(self.model:GetLevelListData());
end

--操作滑动条后, 设置值
function ExpValueEditCtrl:OnHandleSlider(bar)
	local curValue = bar:GetValue();
	local item 	   = bar:GetParentFrame();
	local index    = item:GetClientID();

	--设置值
    self.model:SetLevelValueByIndex(index, curValue);
end

function ExpValueEditCtrl:SliderLeftRightBtnClicked(isRight)
	local parentName = this:GetParentFrame():GetName();
	local bar = getglobal(parentName .. "Bar");
	local curValue = bar:GetValue();
	local minValue = bar:GetMinValue();
	local maxValue = bar:GetMaxValue();

	if isRight then
		curValue = curValue + 1;

		if curValue > maxValue then
			return;
		end
	else
		curValue = curValue - 1;

		if curValue < minValue then
			return;
		end
	end

	bar:SetValue(curValue);
end

function ExpValueEditCtrl:SliderRightEdit_OnFocusLost()
	local text = this:GetText();
	local value = 100;

	if text and text ~= "" then
		value = tonumber(text);
	end

	if value > 10000 then
		ShowGameTips("最大只能输入10000", 3);
		return;
	end

	local item = this:GetParentFrame();
	local bar = self.view:GetChild("Bar", item);

	bar:SetValue(value);
end

--输入框输入合法性检测
function ExpValueEditCtrl:SliderRightEdit_OnInputFinish()
	local text = this:GetText();
	local name = this:GetName();

	if text and string.len(text) > 0 then
		text = tonumber(text);

		if string.find(name, "ExpValueEditList") then
			--1. 经验条
			if text > 9999 then
				text = 9999;
				this:SetText(9999);
			end

			--设置滑动条值
			text = tonumber(text);
			local item = this:GetParentFrame();
			local bar = self.view:GetChild("Bar", item);
			bar:SetValue(text);
		elseif string.find(name, "LevelEdit") then
			--2.最大/最小等级
			local maxLevel = self.temp.curMaxLevel or 50;
			if text > maxLevel then
				this:SetText(maxLevel);
			end
		elseif string.find(name, "ExpEdit") then
			--3.最大/最小经验
			if text > 9999 then
				this:SetText(9999);
			end

			if text <= 0 then
				this:SetText(1);
			end
		end
	end
end

--快速设定按钮点击
function ExpValueEditCtrl:FastSetBtnClick()
	-- local levelList = self.model:CreateFastSetData();
	-- self.model:SetLevelListData(levelList);
	-- self:UpdateView();

	self:OpenFastSetFrame();
end

--确定按钮点击
function ExpValueEditCtrl:ConfirmBtnClick()
	self:CloseBtnClicked();

	--存储数据
	self:Save();
end

---------------------------------------快速设定---------------------------------------
function ExpValueEditCtrl:OpenFastSetFrame()
	getglobal("ExpValueFastSet"):Show();
	getglobal("ExpValueFastSetBkg"):SetSize(824, 506);
	getglobal("ExpValueFastSetTitleName"):SetText("快速设定");
	getglobal("ExpValueFastSetMaxLevelEdit"):SetText(self.temp.curMaxLevel);

	--曲线按钮初始化选中第一个
	self:UpdateCurveBtnState(1);
	getglobal("ExpValueFastSetCurveBtnList" .. 1):SetChecked(true);
end

function ExpValueEditCtrl:FastSetFrameCloseBtnClick()
	getglobal("ExpValueFastSet"):Hide();
end

function ExpValueEditCtrl:FastSetFrameConfirmBtnClick()
	self:FastSetFrameSelectCurve();
	self:FastSetFrameCloseBtnClick();
end

--曲线选择按钮点击
function ExpValueEditCtrl:FastSetFrameCurveBtnClick()
	local index = this:GetClientID();

	self:UpdateCurveBtnState(index);
end

--确认选择曲线
function ExpValueEditCtrl:FastSetFrameSelectCurve()
	local curIndex = self.model:GetCurveIndex();
	local rootname = "ExpValueFastSet";

	if curIndex and curIndex > 0 then
		local minLevel = tonumber(getglobal(rootname .. "MinLevelEdit"):GetText());
		local maxLevel = tonumber(getglobal(rootname .. "MaxLevelEdit"):GetText());
		local minExp = tonumber(getglobal(rootname .. "MinExpEdit"):GetText());
		local maxExp = tonumber(getglobal(rootname .. "MaxExpEdit"):GetText());

		if minLevel >= maxLevel then
			ShowGameTips("请重新输入等级区间", 3);
			return;
		end

		if minExp > maxExp then
			ShowGameTips("请重新输入经验区间", 3);
			return;
		end

		self.model:CreateFastSetData(curIndex, minLevel, maxLevel, minExp, maxExp);
		self:UpdateView();
	end
end

function ExpValueEditCtrl:UpdateCurveBtnState(curIndex)
	--曲线按钮
	self.model:SetCurveIndex(curIndex);

	for i = 1, #self.define.CurveBtnCfg do
		local btn = getglobal("ExpValueFastSetCurveBtnList" .. i);

		btn:SetText(self.define.CurveBtnCfg[i].btnName);
		btn:SetChecked(false);
	end

	--描述
	getglobal("ExpValueFastSetDesc"):SetText(self.define.CurveBtnCfg[curIndex].desc);
end

