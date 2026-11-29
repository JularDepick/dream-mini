--声明
local BlockSetGravityCtrl = Class("BlockSetGravityCtrl",ClassList["UIBaseCtrl"])

--创建
function BlockSetGravityCtrl:Create(param)
	return ClassList["BlockSetGravityCtrl"].new(param)
end

--初始化
function BlockSetGravityCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可

end

--启动
function BlockSetGravityCtrl:Start()
	print("第一次打开界面需要处理的工作")
end

--刷新
function BlockSetGravityCtrl:Refresh()
	if CurWorld then
		local curOpId = 0;
		local val = 0;
		curOpId, val = CurWorld:getRuleOptionID(GMRULE_GRAVITYFACTOR, curOpId, val);
		getglobal("BlockSetGravitySliderBar"):SetValue(val);
	end
end

--点击关闭按钮
function BlockSetGravityCtrl:CloseBtnClicked()
	self:Close();
end

function BlockSetGravityCtrl:Close()
	GetInst("UIManager"):Close("BlockSetGravity")
end

function BlockSetGravityCtrl:Confirm()
	if CurWorld ~= nil then
		local curValue = getglobal("BlockSetGravitySliderBar"):GetValue();
		CurWorld:setGameRule(GMRULE_GRAVITYFACTOR, 8, curValue);
	end
	self:Close();
end

--滑动条操作滑动
function BlockSetGravityCtrl:SliderValueChanged()
	local curValue  = this:GetValue();
	local minValue  = 0.1;
	local maxValue  = 10;
	local valueStep = 0.1;
	local ratio    = (curValue - minValue) / (maxValue - minValue);
	local width    = 338;
	local progress = width * ratio;

	local val 	   = self.view:GetChild("RightTxt", this);
	local pro      = self.view:GetChild("Bkg1", this);

	val:SetText(tonumber(string.format("%0.1f", curValue)));
	pro:ChangeTexUVWidth(progress);
    pro:SetWidth(progress);

end

--点击滑动条左右按钮
function BlockSetGravityCtrl:SliderLeftRightBtnClicked(isRight)
	local parentName = this:GetParentFrame():GetName();
	local bar = getglobal(parentName .. "Bar");
	local curValue  = bar:GetValue();
	local minValue  = 0.1;
	local maxValue  = 10;
	local valueStep = 0.1;

	if isRight then
		curValue = curValue + valueStep;

		if curValue > maxValue then
			return;
		end
	else
		curValue = curValue - valueStep;

		if curValue < minValue then
			return;
		end
	end
	bar:SetValue(curValue);
end