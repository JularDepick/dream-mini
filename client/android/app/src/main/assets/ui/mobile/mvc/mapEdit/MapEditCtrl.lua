F12_RELOAD( "MapEdit" )

--声明
local MapEditCtrl = Class("MapEditCtrl",ClassList["UIBaseCtrl"])

--创建
function MapEditCtrl:Create(param)
	return ClassList["MapEditCtrl"].new(param)
end

--初始化
function MapEditCtrl:Init(param)
	--界面常量定义

	--命令队列容量最大个数
	self.define.maxCmdDataSize = 15
	--模式
	self.define.mode = {
		brash = 1,--笔刷模式
		area  = 2--选区模式
	}
	--填充形状配置
	self.define.brushModeSelectConfig = {
		--形状最大数量
		maxNum = 7,
		--设置参数滑动条最大数量
		barMaxNum = 4,
		--两点连面开关控件的最大数量
		btnMaxNum = 3,
		--填充初始方块id
		blockid = 104,
		--形状
		type = {
			--立方体
			[1] = "cube",
			--圆柱体
			[2] = "cylinder",
			--球体
			[3] = "sphere",
			--平面四边形
			[4] = "planeQuadrilateral",
			--平面圆形
			[5] = "planeCircle",
			--两点连线
			[6] = "twoPointConnection",
			--两点连面
			[7] = "twoPointContinuousPlane"
		},
		--图标
		icon = {
			{name = "icon_brush_1.png", width = 41, height = 42},
			{name = "icon_brush_5.png", width = 41, height = 42},
			{name = "icon_brush_2.png", width = 41, height = 42},
			{name = "icon_brush_7.png", width = 41, height = 42},
			{name = "icon_brush_6.png", width = 41, height = 42},
			{name = "icon_brush_3.png", width = 45, height = 17},
			{name = "icon_brush_4.png", width = 41, height = 42}
		},
		--默认参数
		defaultParam = {
			--立方体
			cube = {
				name = 25022,
				bar1 = {nameid = 25001, minVal = 1, maxVal = 16 ,type = "length"},
				bar2 = {nameid = 25002, minVal = 1, maxVal = 16 ,type = "width" },
				bar3 = {nameid = 25003, minVal = 1, maxVal = 16 ,type = "height"},
				--缩放
				--bar4 = {nameid = 25008, minVal = 2, maxVal = 10 ,type = "scale"},
				switch = {nameid = 25009, type = "isSolid"}
			},
			--圆柱体
			cylinder = {
				name = 25023,
				bar1 = {nameid = 25021, minVal = 2, maxVal = 16, type = "radius"},
				bar2 = {nameid = 25003, minVal = 1, maxVal = 16, type = "height"},
				--缩放
				--bar4 = {nameid = 25008, minVal = 0, maxVal = 10, type = "scale"},
				switch = {nameid = 25009, type = "isSolid"}
			},
			--球体
			sphere = {
				name = 25024,
				--半径
				bar1 = {nameid = 25021, minVal = 2, maxVal = 16, type = "radius"},
				--缩放
				--bar4 = {nameid = 25008, minVal = 2, maxVal = 10, type = "scale"},
				switch = {nameid = 25009, type = "isSolid"}
			},
			--平面四边形
			planeQuadrilateral = {
				name = 25025,
				bar1 = {nameid = 25001, minVal = 1, maxVal = 16,type = "length"},
				bar2 = {nameid = 25002, minVal = 1, maxVal = 16,type = "width"},
				--缩放
				--bar4 = {nameid = 25008,  minVal = 2, maxVal = 10, type = "scale"},
			},
			--平面圆形
			planeCircle = {
				name = 25026,
				bar1 = {nameid = 25021, minVal = 2, maxVal = 16, type = "radius"},
				--缩放
				--bar4 = {nameid = 25008, minVal = 2, maxVal = 10, type = "scale"},
			},
			--两点连线
			twoPointConnection = {
				name = 25027,
				switch = {nameid = 25032, type = "isContinue"}
			},
			--两点连面
			twoPointContinuousPlane = {
				name = 25028,
				switch1 = {nameid = 25029, type = "pointplaneDir"},--X轴模式
				switch2 = {nameid = 25030, type = "pointplaneDir"},--Y轴模式
				switch3 = {nameid = 25031, type = "pointplaneDir"},--Z轴模式
			},
		}
	}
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
		--笔刷模式
		brash = {
			r 	= "MapEditBrushModeLeftModeBlockBtn",
			num = {
				"MapEditBrushModeFunctionBtnsFillBtn",
				"MapEditBrushModeFunctionBtnsCleanBtn",
				"MapEditBrushModeFunctionBtnsReplaceBtn",
				"MapEditBrushModeFunctionBtnsSmoothBtn",
			},
		},
		--选区模式
		area  = {
			num = {
				"MapEditConstituencyModeFunctionBtnsFillBtn",
				"MapEditConstituencyModeFunctionBtnsCleanBtn",
				"MapEditConstituencyModeFunctionBtnsCopyBtn",
				"MapEditConstituencyModeFunctionBtnsPasteBtn",
				"MapEditConstituencyModeFunctionBtnsMoveBtn",
				"MapEditConstituencyModeFunctionBtnsSwapBtn",
				"MapEditConstituencyModeFunctionBtnsPileBtn",
			},
		},
		tab		= "MapEditSwitchModeBtn",
		escape	= "MapEditExitBtn"
	}
end

--启动
function MapEditCtrl:Start()
	--初始化地图编辑管理类
	MapEditManager:Init()
	--根据地图编辑管理类的参数格式初始化页面参数
	local param = MapEditManager:GetCurEditParam()
	self.model:InitMapEditParam(param)
	self.view:BrushModeSelectBtnLayout(self.define.brushModeSelectConfig)
end

--刷新
function MapEditCtrl:Refresh()
	--隐藏界面
	HideAllFrame("MapEdit", true);
	if ClientMgr:isMobile() then
		getglobal("PlayMainFrameFly"):Show();
	end
	--进入编辑模式
	MapEditManager:SetIsStartEdit(true)

	self:RefreshData()
	self:RefreshView()
end

--重置
function MapEditCtrl:Reset()
	--清理下预览
	MapEditManager:ClearPreview()
	--退出编辑模式
	MapEditManager:SetIsStartEdit(false)
end

--刷新界面
function MapEditCtrl:RefreshView()
	--选择初始形状
	self:SelectShape(1)
	--设置初始填充方块
	self:BrushModeFiller(self.define.brushModeSelectConfig.blockid, true)
	--根据模式显示界面
	self.view:SwitchModeUpdateView(self.define.mode.brash)
	--设置距离滑动条初始化
	self.view:InitAdjustmentBar()
	--选择一个填充功能
	self:BrushModeFillBtnClick()
	--刷新底部一排按钮状态
	self:ResetFunctionBtnState()
	--初始化选区模式设置界面
	self.view:InitAreaMoveView()
end

--刷新数据
function MapEditCtrl:RefreshData()
	--设置默认参数
	self.model:SetDefaultParam()
end

--设置填充物icon
function MapEditCtrl:BrushModeFiller(blockId, isOnlyFillAtmosphere)
	local param = self.model:GetMapEditParam()
	param.extraParam.fillerId = blockId
	self.model:SetCurFillerId(blockId, MAP_EDIT_MODE_BRUSH)
	self.view:SetBlockBtnIcon(param.extraParam.fillerId)
	self:TryRefreshEditParam(param)
end

--[[
	通用按钮
]]
--退出编辑按钮
function MapEditCtrl:CloseBtnClicked()
	--清理数据等各种状态
	MapEditExitAllState()
	--显示界面
	ShowMainFrame()
	GetInst("UIManager"):Close(self.define.uiName)
end

--切换模式按钮
function MapEditCtrl:SwitchModeBtnClicked()
	local param = self.model:GetMapEditParam()
	if param.editMode == self.define.mode.brash then
		param.editMode = self.define.mode.area
		ShowGameHUD(GetS(25045))
		self:CleanFunctionBtnState()
	else
		--重新设置下笔刷模式的填充方块
		local blockid = self.model:GetCurFillerId(MAP_EDIT_MODE_BRUSH)
		--选择一个填充功能
		self:BrushModeFillBtnClick()
		--选择初始形状
		self:SelectShape(1)
		param.editMode = self.define.mode.brash
		param.extraParam.fillerId = blockid
		ShowGameHUD(GetS(25046))
	end
	--取消选区
	MapEditManager:CancelSelectArea()
	self:TryRefreshEditParam(param)
	self.view:SwitchModeUpdateView(param.editMode)
	self:ResetFunctionBtnState()
end

--笔刷距离按钮
function MapEditCtrl:AdjustmentBtnClicked()
	self.view:ShowAdjustmentBarView()
end

--距离滑动条变化
function MapEditCtrl:AdjustmentBarValueChanged()
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
	if value < minvalue or value > maxvalue then
		return
	end
	local param = self.model:GetMapEditParam()
	param.extraParam.distance = value
	self:TryRefreshEditParam(param)
	self.view:SetAdjustmentBarPro(value)
end

--撤销按钮
function MapEditCtrl:RevokeClick()
	local isSuceess = MapEditManager:RevokeCmd()
	if isSuceess then
		ShowGameTips(GetS(25056))
	end
	self.view:UpdateUnRevokeBtnState()
end

--反撤销按钮
function MapEditCtrl:RevocationClick()
	local isSuceess = MapEditManager:RecoverCmd()
	if isSuceess then
		ShowGameTips(GetS(25055))
	end
	self.view:UpdateUnRevokeBtnState()
end

--[[
	笔刷模式
]]
--参数列表显示隐藏开关按钮
function MapEditCtrl:LeftModeSwitchBtnClicked()
	if self.view:BrushModeParamViewIsShow() then
		self.view:ShowBrushModeParamView(false)
	else
		self.view:ShowBrushModeParamView(true)
	end
end

--鼠标呼出参数界面自动隐藏
function MapEditCtrl:ShowBrushModeParamView(isShow)
	local param = self.model:GetMapEditParam()
	if param.editMode == self.define.mode.brash then
		if isShow then
			if not self.view:BrushModeParamViewIsShow() then
				self.view:ShowBrushModeParamView(true)
			end
		else
			if self.view:BrushModeParamViewIsShow() then
				self.view:ShowBrushModeParamView(false)
			end
		end
	end
end

--填充物选择按钮
function MapEditCtrl:LeftModeBlockBtnClicked()
	--打开方块资源库界面
	local function callback(blockId,replaceIds)
		if blockId and blockId > 0 then
			self:BrushModeFiller(blockId);
		end
	end
	local param = {}
	param.useLibrary = 1
	param.callback = callback
	param.isReplaceBlock = false;
	GetInst("UIManager"):Open("MapEditBlockLib",param);
end

--选择填充形状通用按钮
function MapEditCtrl:TemplateSelectBtnClick()
	self:SelectShape(this:GetClientID())
end

--选择形状设置参数
function MapEditCtrl:SelectShape(index)
	local param = self.model:GetMapEditParam()
	if param.shapeType == index then
		return
	end
	--取消选区
	MapEditManager:CancelSelectArea()
	
	local curType = self.define.brushModeSelectConfig.type[index]
	local brashPropInfo = self.model:GetBrashPropInfo(curType)
	self.model:PropInfoConversionMapEditParam(brashPropInfo)
	--刷新下数据
	param = self.model:GetMapEditParam()
	param.shapeType = index
	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	self.view:UpdateBrusBoxSelectState(index)
	self.view:UpdateParamView(self.define.brushModeSelectConfig.defaultParam[curType], param.shapeType, brashPropInfo)
end

--参数设置滑动条
function MapEditCtrl:TemplateParamBarValueChanged()
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
	local index = this:GetParentFrame():GetClientID();

	local paramValue = this:GetClientString()
	local param = self.model:GetMapEditParam()
	print("MapEditCtrl:TemplateParamBarValueChanged2", index, value, minvalue, maxvalue)
	if paramValue and param then
		--设置数据
		param.extraParam[paramValue] = value;
		self:TryRefreshEditParam(param)
	end
	--设置界面
	self.view:SetParamBarValue(this, value)
end

--滑动条 左侧按钮
function MapEditCtrl:TemplateParamBarLeftBtnClicked()
	local bar 	= getglobal(this:GetParent().."Bar")
	local value = bar:GetValue()
	local minvalue = bar:GetMinValue()
	value = value - 1
	if value < minvalue then
		return
	end
	bar:SetValue(value)
end

--滑动条 右侧按钮
function MapEditCtrl:TemplateParamBarRightBtnClicked()
	local bar 	= getglobal(this:GetParent().."Bar")
	local value = bar:GetValue()
	local maxvalue = bar:GetMaxValue()
	value = value + 1
	if value > maxvalue then
		return
	end
	bar:SetValue(value)
end

--关闭设置参数界面
function MapEditCtrl:BrushModeParamCancelBtnClick()
	self.view:ShowBrushModeParamView(false)
end

--开关
function MapEditCtrl:BrushModeParamSwitchBtnClick()
	local param = self.model:GetMapEditParam()
	local curType = param.shapeType
	local CurParamValue = self.model:GetCurParamValue(curType, 'switch')
	if CurParamValue then
		if param.extraParam[CurParamValue] then
			param.extraParam[CurParamValue] = false
		else
			param.extraParam[CurParamValue] = true
		end
		self:TryRefreshEditParam(param)
		self.view:SetBrushModeParamSwitchBtnState(this, param.extraParam[CurParamValue])
	end
end

--两点连面模式开关
function MapEditCtrl:BrushModeParamTwoPointSwitchBtnClick()
	local param = self.model:GetMapEditParam()
	local index = this:GetClientID()
	local curDir = param.extraParam.pointplaneDir

	--根据点击的开关index获取设置模式
	local function getDirByIndex(index)
		if index == 1 then
			return MAP_EDIT_DIR_X
		elseif index == 2 then
			return MAP_EDIT_DIR_Y
		else
			return MAP_EDIT_DIR_Z
		end
	end

	local curSetDir = getDirByIndex(index)
	if curDir == curSetDir then return	end
	param.extraParam.pointplaneDir = curSetDir
	self:TryRefreshEditParam(param)
	self.view:UpdateTwoPointSwitchBtnState(param.extraParam.pointplaneDir)
end

--笔刷填充按钮
function MapEditCtrl:BrushModeFillBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_FILL

	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25034))
end

--笔刷清除按钮
function MapEditCtrl:BrushModeCleanBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_CLEAR

	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25035))
end

--笔刷替换按钮
function MapEditCtrl:BrushModeReplaceBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_REPLACE

	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25036))
end

--平滑按钮
function MapEditCtrl:BrushModeSmoothBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_SMOOTH

	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25037))
end

--[[
	选区模式
]]
--选区填充按钮
function MapEditCtrl:AreaModeFillBtnClick()
	--打开方块资源库界面
	local function callback(blockId,replaceIds, isOnlyFillAtmosphere)
		if blockId and blockId > 0 then
			local param = self.model:GetMapEditParam()
			param.handleType = MAP_EDIT_HANDLE_TYPE_FILL
			param.extraParam.fillerId = blockId
			param.extraParam.isOnlyFillAtmosphere = isOnlyFillAtmosphere
			self:TryRefreshEditParam(param)
			local isSuceess = MapEditManager:ExcuteCmd()
			if isSuceess then
				ShowGameTips(GetS(25051))
			end
			ShowGameHUD(GetS(25038))
			self:ResetFunctionBtnState()
		end
	end
	local param = {}
	param.useLibrary = 1
	param.callback = callback
	param.isReplaceBlock = false
	param.isTick = true;
	GetInst("UIManager"):Open("MapEditBlockLib",param)
	self:CleanFunctionBtnState()
end

--选区清除按钮
function MapEditCtrl:AreaModeCleanBtnClick()
	local param = self.model:GetMapEditParam()
	self:ClearAreaModePasteState()

	param.handleType = MAP_EDIT_HANDLE_TYPE_CLEAR
	self:TryRefreshEditParam(param)
	local isSuceess = MapEditManager:ExcuteCmd()
	if isSuceess then
		ShowGameTips(GetS(25050))
	end
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25039))
end

--选区替换按钮
function MapEditCtrl:AreaModeReplaceBtnClick()
	--打开方块资源库界面
	local function callback(blockId,replaceIds)
		if blockId and blockId > 0 and replaceIds and #replaceIds > 0 then
			for i = 1,#replaceIds do
				local param = self.model:GetMapEditParam()
				param.handleType = MAP_EDIT_HANDLE_TYPE_REPLACE
				param.extraParam.fillerId = blockId
				param.extraParam.replaceId = replaceIds[i]
				self:TryRefreshEditParam(param)
				local isSuceess = MapEditManager:ExcuteCmd()
				if isSuceess then
					local curBlockName     = DefMgr:getBlockDef(replaceIds[i]).Name
					local replaceBlockName = DefMgr:getBlockDef(blockId).Name
					ShowGameTips(GetS(25048,curBlockName, replaceBlockName))
				end
				ShowGameHUD(GetS(25043))
			end
		end
	end
	local param = {}
	param.useLibrary = 1
	param.callback = callback
	param.isReplaceBlock = true;
	GetInst("UIManager"):Open("MapEditBlockLib",param);
	self:ResetFunctionBtnState()
end

--选区复制按钮
function MapEditCtrl:AreaModeCopyBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_COPY
	self:TryRefreshEditParam(param)

	local isSuceess = MapEditManager:ExcuteCmd()
	if isSuceess then
		ShowGameTips(GetS(25054))
	end
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25040))
end

--选区粘贴按钮
function MapEditCtrl:AreaModePasteBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_PASTE

	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25041))
end

--清空黏贴预览状态
function MapEditCtrl:ClearAreaModePasteState()
	local param = self.model:GetMapEditParam()
	if param.handleType == MAP_EDIT_HANDLE_TYPE_PASTE then
		param.handleType = 0
		self:TryRefreshEditParam(param)
		self:ResetFunctionBtnState()
		threadpool:wait(0.2)
	end
end

--选区移动按钮
function MapEditCtrl:AreaModeMoveBtnClick()
	local param = self.model:GetMapEditParam()
	----清空黏贴预览状态
	self:ClearAreaModePasteState()

	param.handleType = MAP_EDIT_HANDLE_TYPE_MOVE
	param.extraParam.rotateAngle = 0
	param.extraParam.offsetX 	 = 0
	param.extraParam.offsetY 	 = 0
	param.extraParam.offsetZ 	 = 0

	self.view:ShowAreaMoveView(true, param.extraParam)
	self:ResetFunctionBtnState()
	--先执行一次移动操作，保存移动前的方块数据
	self:TryRefreshEditParam(param)
	--先清理下方块数据
	MapEditManager:ClearBlocks()
	MapEditManager:ExcuteCmd(false)
	ShowGameHUD(GetS(25042))
end

--选区堆叠按钮
function MapEditCtrl:AreaModePileBtnClick()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_STACK

	self:TryRefreshEditParam(param)
	self:ResetFunctionBtnState()
	ShowGameHUD(GetS(25044))
end

--取消选区按钮
function MapEditCtrl:CancelAreaBtnClicked()
	local isSuceess = MapEditManager:CancelSelectArea()
	if isSuceess then
		ShowGameTips(GetS(25049))
	end
	self:ResetFunctionBtnState()
end

--取消终结点按钮
function MapEditCtrl:CancelEndpointBtnClicked()
	MapEditManager:CancelSelectEndPos()
	self:ResetFunctionBtnState()
end

--顺时针旋转按钮
function MapEditCtrl:ClockwiseRotateBtnClicked()
	local param = self.model:GetMapEditParam()
	if param.extraParam.rotateAngle + 90 > 270 then
		param.extraParam.rotateAngle = 0
	else
		param.extraParam.rotateAngle = param.extraParam.rotateAngle + 90
	end
	self.model:SetMapEditParam(param)
end

--逆时针旋转按钮
function MapEditCtrl:CounterClockwiseRotateBtnClicked()
	local param = self.model:GetMapEditParam()
	if param.extraParam.rotateAngle - 90 < 0 then
		param.extraParam.rotateAngle = 270
	else
		param.extraParam.rotateAngle = param.extraParam.rotateAngle - 90
	end
	self.model:SetMapEditParam(param)
end

--移动参数设置确认按钮
function MapEditCtrl:ConfirmBtnClicked()
	local param = self.model:GetMapEditParam()
	param.handleType = MAP_EDIT_HANDLE_TYPE_MOVE
	self:TryRefreshEditParam(param)
	local isSuceess = MapEditManager:ExcuteCmd()
	if isSuceess then
		ShowGameTips(GetS(25047))
	end

	self.view:ShowAreaMoveView(false)
	self:CleanFunctionBtnState()
	MapEditManager:ClearPreview()
end

--移动参数设置取消按钮
function MapEditCtrl:CancelBtnClicked()
	local param 	= self.model:GetMapEditParam()
	param.extraParam.rotateAngle = 0
	param.extraParam.offsetX 	 = 0
	param.extraParam.offsetY 	 = 0
	param.extraParam.offsetZ 	 = 0
	self:TryRefreshEditParam(param)

	self.view:ShowAreaMoveView(false)
	self:CleanFunctionBtnState()
	MapEditManager:ClearPreview()
end

--重置底部一排功能按钮选中状态
function MapEditCtrl:ResetFunctionBtnState()
	local param = self.model:GetMapEditParam()
	for k, v in pairs(self.view.functionBtnControl.Checked[param.editMode]) do
		if k == param.handleType then
			v:Show()
		else
			v:Hide()
		end
		local copyBtn = self.view.functionBtnControl.Btn[param.editMode][k]
		local copyBtnForHidden = self.view.functionBtnControl.Forbidden[param.editMode][k]

		if param.editMode == MAP_EDIT_MODE_BRUSH then
			--两点连面两点连线屏蔽平滑
			if (param.shapeType == MAP_EDIT_SHAPE_TYPE_POINTLINE or param.shapeType == MAP_EDIT_SHAPE_TYPE_POINTPLANE) and k == MAP_EDIT_HANDLE_TYPE_SMOOTH then
				if v:IsShown() then
					param.handleType = MAP_EDIT_HANDLE_TYPE_FILL
					self:TryRefreshEditParam(param)
				end
				copyBtn:Disable(false)
				copyBtnForHidden:Show()
				v:Hide()
			else
				copyBtn:Enable()
				copyBtnForHidden:Hide()
			end
		elseif param.editMode == MAP_EDIT_MODE_AREA then
			if k == MAP_EDIT_HANDLE_TYPE_PASTE  then
				if MapEditManager:GetIsCopyedArea() then
					copyBtn:Enable()
					copyBtnForHidden:Hide()
				else
					copyBtn:Disable(false)
					copyBtnForHidden:Show()
					v:Hide()
				end
			else
				--判断当前有没有选区
				if MapEditManager:GetIsSelectArea() then
					copyBtn:Enable()
					copyBtnForHidden:Hide()
				else
					copyBtn:Disable(false)
					copyBtnForHidden:Show()
					v:Hide()
				end
			end
		end
	end

	--切换时移动设置参数界面要隐藏
	if self.view:MoveFrameIsShown() then
		if param.handleType ~= MAP_EDIT_HANDLE_TYPE_MOVE then
			self:CancelBtnClicked()
		end
	end
end

--清除底部一排功能按钮选中状态
function MapEditCtrl:CleanFunctionBtnState()
	local param = self.model:GetMapEditParam()
	param.handleType = 0
	self.model:SetMapEditParam(param)
	self:ResetFunctionBtnState()
end

--快捷键
function MapEditCtrl:AccelKeyHandle(key)
	print("MapEditCtrl:AccelKeyHandle: ",key)
	if not key then return end

	local param = self.model:GetMapEditParam()
	local btnName = ""
	if string.find(key, "mousewheel") == nil then

		if GetInst("UIManager"):GetCtrl("MapEditBlockLib", "uiCtrlOpenList")then
			if key == "escape" then
				GetInst("UIManager"):GetCtrl("MapEditBlockLib"):CloseBtnClicked()
			end
			return
		end

		--公共按钮
		if self.define.shortcutKeys[key] then
			btnName = self.define.shortcutKeys[key]
		else
			--区分笔刷模式和选区模式
			local shortcutKeysInfo = self.define.shortcutKeys.brash
			if param.editMode == self.define.mode.area then
				shortcutKeysInfo = self.define.shortcutKeys.area
			end

			local num = tonumber(key)
			if num then
				if shortcutKeysInfo.num[num] then
					btnName = shortcutKeysInfo.num[num]
				end
			else
				if shortcutKeysInfo[key] then
					btnName = shortcutKeysInfo[key]
				end
			end
		end

		print("btnName = ",btnName)
		if btnName ~= "" then
			press_btn(btnName)
		end
	else
		if not GetInst("UIManager"):GetCtrl("MapEditBlockLib", "uiCtrlOpenList")then
			if key == "+mousewheel" then
				self.view:WheelSetAdjustmentBar(1)
			else
				self.view:WheelSetAdjustmentBar(-1)
			end
		end
	end
end

--[[
	传递数据到c++
]]
--被动刷新参数
function MapEditCtrl:RefreshEditParam(editParam)
	self.model:OrganizeEditParam(editParam)
	if editParam and editParam.editMode == MAP_EDIT_MODE_AREA then
		self.view:UpdateAreaInfo(editParam.extraParam.length, editParam.extraParam.width, editParam.extraParam.height)
	end
	--刷新撤销反撤销按钮状态
	self.view:UpdateUnRevokeBtnState()
end

function MapEditCtrl:GetMaxCmdDataSize()
	return self.define.maxCmdDataSize
end

function MapEditCtrl:GetPreLimit(preLimit)
	preLimit.twoPointConnectionBlockMaxNum = self.define.preLimit.twoPointConnection.blockMaxNum;
	preLimit.twoPointConnectionPlaneLength = self.define.preLimit.twoPointConnectionPlane.length;
	preLimit.twoPointConnectionPlaneWidth = self.define.preLimit.twoPointConnectionPlane.width;
	preLimit.twoPointConnectionPlaneHeight = self.define.preLimit.twoPointConnectionPlane.height;
	preLimit.selectAreaLength = self.define.preLimit.selectArea.length;
	preLimit.selectAreaWidth = self.define.preLimit.selectArea.width;
	preLimit.selectAreaHeight = self.define.preLimit.selectArea.height;
	preLimit.stackDistance = self.define.preLimit.stackDistance;
end

--主动刷新参数
function MapEditCtrl:TryRefreshEditParam(editParam)
	self.model:SetMapEditParam(editParam)
	self:RefreshEditParam()
	MapEditManager:CopyEditParam()
end

--清理数据等各种状态
function MapEditCtrl:ClearAllState()
	self:SelectShape(1)
	--关闭选区模式设置参数界面
	self.view:ShowAreaMoveView(false)
	--清空数据
	self.model:ClearExtraParam()
end

--使用地形编辑埋点
function MapEditCtrl:MapEditUseStatistics()
	local param = self.model:GetMapEditParam()
	if param and param.editMode then
		local lastDay = 0
		local curDay  = os.date('*t').yday
		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"
		if param.editMode == self.define.mode.brash then
            lastDay = getkv("Mapedit_OnUse_brash_Statistics") or 0
			if curDay - lastDay >= 1 then
				setkv("Mapedit_OnUse_brash_Statistics",curDay)
				statisticsGameEventNew(30300, param.editMode, gameType)
			end
		elseif param.editMode == self.define.mode.area then
            lastDay = getkv("Mapedit_OnUse_area_Statistics") or 0
			if curDay - lastDay >= 1 then
				setkv("Mapedit_OnUse_area_Statistics",curDay)
				statisticsGameEventNew(30300, param.editMode, gameType)
			end
		end
	end
end