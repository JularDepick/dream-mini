--声明
local PackingCMView = Class("PackingCMView",ClassList["UIBaseView"])

--创建
function PackingCMView:Create(param)
	return ClassList["PackingCMView"].new(param)
end

--初始化
function PackingCMView:Init()
	--调节距离
	self.adjustmentBar 				  	= getglobal("PackingCMRightFunctionFrameAdjustmentBar")
	self.adjustmentBarMapPro 		  	= getglobal("PackingCMRightFunctionFrameAdjustmentBarPro")
	self.adjustmentBarMapNum 		   	= getglobal("PackingCMRightFunctionFrameAdjustmentBarNum")
	
	self.modeNameUI 					= getglobal("PackingCMModeText");


	--功能按钮
	self.functionBtnControl = {
		Btn = {
			[PACKING_CM_MODE_BLOCK] = getglobal("PackingCMFunctionBtnsBlockCMBtn"),
			[PACKING_CM_MODE_CM] = getglobal("PackingCMFunctionBtnsCombinationCMBtn"),
		},

		Checked = {
			[PACKING_CM_MODE_BLOCK] = getglobal("PackingCMFunctionBtnsBlockCMBtnChecked"),
			[PACKING_CM_MODE_CM] = getglobal("PackingCMFunctionBtnsCombinationCMBtnChecked"),
		},
	}
end

--刷新底部一排功能按钮选中状态
function PackingCMView:UpdateFunctionBtnState(mode)
	for k, v in pairs(self.functionBtnControl.Checked) do
		if k == mode then
			v:Show()
		else
			v:Hide()
		end
	end
end

function PackingCMView:UpdateModeNameUI(mode)
	if mode == PACKING_CM_MODE_BLOCK then
		self.modeNameUI:SetText(GetS(16000));
	else
		self.modeNameUI:SetText(GetS(16001));
	end
end

--设置设置距离滑动条value
function PackingCMView:SetAdjustmentBarPro(value)
	if not value then	return	end
	local maxValue = self.adjustmentBar:GetMaxValue();
	local minValue = self.adjustmentBar:GetMinValue();
	if value > maxValue or value < minValue then return end

	self.adjustmentBarMapNum:SetText(value)
	self.adjustmentBar:SetValue(value)
	local maxValue = self.adjustmentBar:GetMaxValue();
	local minValue = self.adjustmentBar:GetMinValue();
	local height   = math.floor(self.define.adjustmentBarConfig.adjustmentBarHeight * ( (value - minValue)/(maxValue - minValue) ))
	height = height <= 0 and 1 or height
	self.adjustmentBarMapPro:SetHeight(height)
end

--鼠标滑轮控制距离滑动条
function PackingCMView:WheelSetAdjustmentBar(value)
	if self.adjustmentBar:IsShown() then
		local curValue = self.adjustmentBar:GetValue()
		self:SetAdjustmentBarPro(curValue + value)
	end
end