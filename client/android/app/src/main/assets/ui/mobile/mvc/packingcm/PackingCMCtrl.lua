F12_RELOAD( "PackingCM" )

--声明
local PackingCMCtrl = Class("PackingCMCtrl",ClassList["UIBaseCtrl"])

--创建
function PackingCMCtrl:Create(param)
	return ClassList["PackingCMCtrl"].new(param)
end

--初始化
function PackingCMCtrl:Init(param)
	--界面常量定义

	--距离滑动条
	self.define.adjustmentBarConfig = {
		distanceMax = 64,
		distanceMin = 5,
		adjustmentBarHeight = 243,
	}
   --预览限制两点连线、两点连面、选区大小
	self.define.preLimit = {
		twoPointConnection = {
			blockMaxNum = 100,
		},
		twoPointConnectionPlane = {
			length = 64,
			width = 64,
			height = 64,
		},
		selectArea = {
			length = 64,
			width = 64,
			height = 64,
		},
		stackDistance = 100,
	}
	--选区模式设置移动参数默认配置
	self.define.area = {
		moveDefaultParam = {
			barMaxNum = 3,
			bar1 = {name = "x", minVal = -50, maxVal = 50, type = "offsetX"},
			bar2 = {name = "y", minVal = -50, maxVal = 50, type = "offsetY"},
			bar3 = {name = "z", minVal = -50, maxVal = 50, type = "offsetZ"},
		},
	}
    --快捷键
	self.define.shortcutKeys = {
		--选区模式
		num = {
			"PackingCMFunctionBtnsBlockCMBtn",
			"PackingCMFunctionBtnsCombinationCMBtn",
		},
		escape	= "PackingCMExitBtn"
	}
end

--启动
function PackingCMCtrl:Start()
	
end

--刷新
function PackingCMCtrl:Refresh()
	--隐藏界面
	HideAllFrame("PackingCM", true);
	if ClientMgr:isMobile() then
		getglobal("PlayMainFrameFly"):Show();
	end

	self.model:InitMapEditParam()

	CustomModelPacking:startPacking()
	self:RefreshView()
	ShowGameHUD(GetS(16002));

	local value = getglobal("PackingCMRightFunctionFrameAdjustmentBar"):GetValue();
	CustomModelPacking:setOperateDistance(value);
end

--重置
function PackingCMCtrl:Reset()
	--退出编辑模式
	CustomModelPacking:endPacking()
end

--刷新界面
function PackingCMCtrl:RefreshView()
	local mode = self.model:GetPackingMode();
	self.view:UpdateFunctionBtnState(mode);
	self.view:UpdateModeNameUI(mode);
end

--退出编辑按钮
function PackingCMCtrl:CloseBtnClicked()
	--显示界面
	ShowMainFrame()
	GetInst("UIManager"):Close(self.define.uiName)
end

--距离滑动条变化
function PackingCMCtrl:AdjustmentBarValueChanged()
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
	if value < minvalue or value > maxvalue then
		return
	end

	self.view:SetAdjustmentBarPro(value)
	if CustomModelPacking then
		CustomModelPacking:setOperateDistance(value);
	end
end

--方块微缩按钮
function PackingCMCtrl:BlockCMBtnClick()
	if not CustomModelPacking then
		return;
	end

	local mode = self.model:GetPackingMode();
	if mode == PACKING_CM_MODE_BLOCK then
		return;
	end

	self.model:SetPackingMode(PACKING_CM_MODE_BLOCK);
	self:RefreshView();
	
	CustomModelPacking:setOperateMode(PACKING_CM_MODE_BLOCK);
	ShowGameHUD(GetS(16002));
end

--微缩组合按钮
function PackingCMCtrl:CombinationCMBtnClick()
	if not CustomModelPacking then
		return;
	end

	local mode = self.model:GetPackingMode();
	if mode == PACKING_CM_MODE_CM then
		return;
	end

	self.model:SetPackingMode(PACKING_CM_MODE_CM);
	self:RefreshView();
	
	CustomModelPacking:setOperateMode(PACKING_CM_MODE_CM);
	ShowGameHUD(GetS(16002));
end

--快捷键
function PackingCMCtrl:AccelKeyHandle(key)
	print("PackingCMCtrl:AccelKeyHandle: ",key)
	if not key then return end

	local btnName = ""
	if string.find(key, "mousewheel") == nil then

		if GetInst("UIManager"):GetCtrl("PackingCMAjust", "uiCtrlOpenList") then
			if key == "escape" then
				if getglobal("PackingCMCreate"):IsShown() and GetInst("UIManager"):GetCtrl("PackingCMCreate", "uiCtrlOpenList") then
					GetInst("UIManager"):GetCtrl("PackingCMCreate"):CloseBtnClicked();
				else
					GetInst("UIManager"):GetCtrl("PackingCMAjust"):CloseBtnClicked();
				end
			end
			return
		end

		--公共按钮
		if self.define.shortcutKeys[key] then
			btnName = self.define.shortcutKeys[key]
		else
			--快捷栏
			local num = tonumber(key)
			if num then
				if self.define.shortcutKeys.num[num] then
					btnName = self.define.shortcutKeys.num[num]
				end
			else
				if self.define.shortcutKeys[key] then
					btnName = self.define.shortcutKeys[key]
				end
			end
		end

		print("btnName = ",btnName)
		if btnName ~= "" then
			press_btn(btnName)
		end
	else
		if key == "+mousewheel" then
			self.view:WheelSetAdjustmentBar(1)
		else
			self.view:WheelSetAdjustmentBar(-1)
		end
	end
end

function PackingCMCtrl:Renew()
	ShowGameTips(GetS(16011));
	CustomModelPacking:endPacking();
	CustomModelPacking:startPacking()

	local mode = self.model:GetPackingMode();
	CustomModelPacking:setOperateMode(mode);
	local value = getglobal("PackingCMRightFunctionFrameAdjustmentBar"):GetValue();
	CustomModelPacking:setOperateDistance(value);
	
	if mode == PACKING_CM_MODE_BLOCK then
		ShowGameHUD(GetS(16002));
	else
		ShowGameHUD(GetS(16002));
	end
end