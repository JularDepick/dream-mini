_G.AR_DEMO = false;
--声明
local FullyCustomModelSelectCtrl = Class("FullyCustomModelSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function FullyCustomModelSelectCtrl:Create(param)
	return ClassList["FullyCustomModelSelectCtrl"].new(param)
end

--初始化
function FullyCustomModelSelectCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.selectTypeNum = 3
	self.define.selectTypeEnum = {EXAMPLE = 1, CUSTOM = 2, STANDARD = 3}
	self.define.descStringID = {
		12553,
		12554,
		20390,
	}
	self.define.TICK_MULTIPLY_DIFFERENCE = 100
	self.define.EXAMPLE_FRAME_DEFAULT_ACTION_ID = 0 --选择示例模型界面模型默认播放的动作id

	self.define.defaultExample = self:GetDefaultConfig()
end

--启动
function FullyCustomModelSelectCtrl:Start()
	--调度页面逻辑
	self:SelectType(1)
end

--刷新
function FullyCustomModelSelectCtrl:Refresh()
	if CurMainPlayer then
		CurMainPlayer:setAllKeyBindState(false)
	end
	self.model:Refresh()

	self.view:UpdateSelectType(self.model:GetByKey("selectType"))
end

--重置
function FullyCustomModelSelectCtrl:Reset()
	if CurMainPlayer then
		CurMainPlayer:setAllKeyBindState(true)
	end
end

--获取默认数据
function FullyCustomModelSelectCtrl:GetDefaultConfig()
	local cfg = edit_fullycustommodel_config.example
	if cfg then
		return cfg
	else
		Log("error : edit_fullycustommodel_config.example is nil")
		return nil
	end
end

--选择页签
function FullyCustomModelSelectCtrl:SelectType(chooseType)
	self.model:SetByKey("selectType", chooseType)
	self.view:UpdateSelectType(chooseType)
end

--点击切换页签
function FullyCustomModelSelectCtrl:TypeBtnClicked()
	local index = this:GetClientID()
	self:SelectType(index)
end

-- 获取页签id 
--@return: 1:示例 2：自定义 3：标准人形
function FullyCustomModelSelectCtrl:GetSelectType()
	return self.model:GetByKey("selectType") or 1
end

--点击创建按钮
function FullyCustomModelSelectCtrl:CreateBtnClicked(param)
	--生成对应的模型数据，打开编辑界面并传入模型数据作为参数
	local index = self.model:GetByKey("selectType")
	local key = param or ""
	local editType = NEW_NORMALE_FCM_MODEL
	local isstandard = false
	if index == self.define.selectTypeEnum.EXAMPLE and key == "" then
		--在ExampleFrame中确定选择了示例模型则会回调此函数并给予param，那时就不会进入此分支
		self.view:OpenExampleFrame(self.define.defaultExample)
		self:ExampleFrameModelBtnClicked(1)
		return
	elseif index == self.define.selectTypeEnum.STANDARD and key == "" then
		--标准人形，直接进入编辑界面
		-- self:ExampleFrameModelBtnClicked(1)
		-- 联机模式不支持
		if AccountManager:getMultiPlayer() > 0 then
			ShowGameTips(GetS(32105))
			return
		end
		editType = NEW_EXAMPLE_FCM_MODEL
		key = "ar_custom_standard_human"
		isstandard = true
		self.model:SetByKey("exampleName", key)
	elseif key ~= "" then
		editType = NEW_EXAMPLE_FCM_MODEL
	end
	if AR_DEMO and editType == NEW_NORMALE_FCM_MODEL then
		getglobal("LoadLoopFrame3"):Show();
		AbsAREngine:loadKeyFrames("data/ar_keyframes/arkeyframedata.txt");
	else
		GetInst("UIManager"):Close(self.define.uiName)
		FullyCustomModelMgr:setCurEditModel(key, editType)
		--30041 编辑情况埋点
		local worldType = 0;
		local owid = 0;
		if ClientCurGame:isInGame() then
			local desc = AccountManager:getCurWorldDesc();
			if desc then
				worldType = desc.worldtype
			end
			owid = CurWorld and CurWorld:getOWID() or 0;
		end
		statisticsInGameToStr(30041, worldType, index, 0, owid);

		GetInst("UIManager"):Open("FullyCustomModelEditor", {type = editType,isstandard = isstandard})
	end
	
end

function OnLoadArKeyFrame(ret)
	getglobal("LoadLoopFrame3"):Hide();
	if ret == 0 then
		GetInst("UIManager"):Close("FullyCustomModelSelect")
		GetInst("UIManager"):Open("FullyCustomModelEditor", {type = NEW_EXAMPLE_FCM_MODEL})

		if getglobal("ARMotionCapture"):IsShown() then
			GetInst("UIManager"):Close("FullyCustomModelEditor")
		end
	end
end

function LoadCustomMotion(key, motionId)
	local motionData = ARMotionCapture:GetSingleMotionData(key)
	local t_MotionType = {
		{type=0, motionid=0},		--待机
		{type=1, motionid=100100},	--站立
		{type=2, motionid=100101},	--跑
		{type=3, motionid=100102},	--躺下
		{type=4, motionid=100103},	--坐下
		{type=5, motionid=100104},	--游泳
		{type=6, motionid=100105},	--攻击
		{type=7, motionid=100106},	--死亡
		{type=8, motionid=100107},	--承受攻击
	}

	local result = false;

	for i=1, #(t_MotionType) do
		local mType = t_MotionType[i].type;
		if motionData.Motion[t_MotionType[i].type] or motionData.Motion[tostring(t_MotionType[i].type)]  then
			local fileName = "";
			if motionData.Motion[t_MotionType[i].type] then
				fileName = motionData.Motion[t_MotionType[i].type].FileName
			else
				fileName = motionData.Motion[tostring(t_MotionType[i].type)].FileName
			end
			if motionId then
				result = FullyCustomModelMgr:loadCusMotion(fileName, motionId);
			else
				result = FullyCustomModelMgr:loadCusMotion(fileName, t_MotionType[i].motionid);
			end
		end
	end

	return result
end

--点击导入按钮
function FullyCustomModelSelectCtrl:ImportBtnClicked()
	local function callBack(data)
		data.filename = data.filename or ""
		data.modeltype = data.modeltype or 0
		local selectType = 2
		if data.classtype == ANIMATION_TYPE then  --导入动作
			FullyCustomModelMgr:setCurEditModel("ar_custom_standard_human", NEW_EXAMPLE_FCM_MODEL);
			LoadCustomMotion(data.filename);

			if ARMotionCapture:IsMotionGroupHaveOffce(data.filename) then
				ShowGameTips(GetS(20463))
			end
			
			GetInst("UIManager"):Open("FullyCustomModelEditor",{isstandard = true})
			GetInst("UIManager"):Close("FullyCustomModelSelect")
			selectType = 3
		else
			if data.modeltype <= BOW_MODEL then
				--微缩方块、微缩道具等
				local t = {
					name = GetS(12616) or "",
					modelID = data.filename,
					parentName = "",
				}
				FullyCustomModelMgr:setCurEditModel("", NEW_NORMALE_FCM_MODEL)
				GetInst("UIManager"):Open("FullyCustomModelEditor", t)
				GetInst("UIManager"):Close("FullyCustomModelSelect")
			elseif data.modeltype == ACTOR_MODEL then
				ShowGameTips(GetS(12615))
				return
			elseif data.modeltype == FULLY_BLOCK_MODEL or data.modeltype == FULLY_ITEM_MODEL or data.modeltype == FULLY_ACTOR_MODEL then
				--自定义模型
				FullyCustomModelMgr:setCurEditModel(data.filename or "", NEW_COPY_FCM_MODEL)
				GetInst("UIManager"):Open("FullyCustomModelEditor")
				GetInst("UIManager"):Close("FullyCustomModelSelect")
			elseif data.modeltype == FULLY_PACKING_CUSTOM_MODEL then
				FullyCustomModelMgr:setCurEditModel(data.filename or "", NEW_COPY_PACKING_FCM_MODEL)
				GetInst("UIManager"):Open("FullyCustomModelEditor")
				GetInst("UIManager"):Close("FullyCustomModelSelect")
			end
		end
		
		--30041 编辑情况埋点
		local type = 0
		if data.modeltype == BLOCK_MODEL then
			type = 1
		elseif data.modeltype >= WEAPON_MODEL and data.modeltype <= BOW_MODEL then
			type = 2
		elseif data.modeltype == ACTOR_MODEL then
			type = 3
		elseif data.modeltype == FULLY_BLOCK_MODEL or data.modeltype == FULLY_ITEM_MODEL or data.modeltype == FULLY_ACTOR_MODEL then
			type = 4
		elseif data.modeltype == FULLY_PACKING_CUSTOM_MODEL then
			type = 5
		end
		local worldType = 0;
		local owid = 0
		if ClientCurGame:isInGame() then
			local desc = AccountManager:getCurWorldDesc();
			if desc then
				worldType = desc.worldtype
			end
			owid = CurWorld and CurWorld:getOWID() or 0;
		end
		statisticsInGameToStr(30041, worldType, selectType, type, owid);
	end

	local param = {
		--classes = self.model:GetByKey("classes"),
		--modelType = self.define.modelType,
		callBack = callBack,
		--importType = "model",
	}

	--联机不能导入动作编辑
	if AccountManager:getMultiPlayer() > 0 then
		param.importType = "model"
	end

	GetInst("UIManager"):Open("FullyCustomModelImport", param)
end

--点击关闭按钮
function FullyCustomModelSelectCtrl:CloseBtnClicked()
	if CurMainPlayer then
		CurMainPlayer:closeFullyCustomModelUI(NORMAL_CLOSE)
		CurMainPlayer:setAllKeyBindState(true)
	end
	GetInst("UIManager"):Close("FullyCustomModelImport")
	self.view:CloseExampleFrame()
	GetInst("UIManager"):Close(self.define.uiName)
end

function FullyCustomModelSelectCtrl:ExampleFrameTabBtnClicked(index)
	local id = index or this:GetClientID()
	self.view:UpdateExampleFrameTabs(id)
	self.view:UpdateExampleFrameModels(id)
	self.model:SetByKey("exampleTabIndex", id)
	self.view:UpdateExampleFrameModel(0)
end

function FullyCustomModelSelectCtrl:ExampleFrameModelBtnClicked(index)
	local id = index or this:GetClientID()
	self.view:UpdateExampleFrameModel(id)
	UpdateTipsFrame(GetS(self.define.defaultExample[self.model:GetByKey("exampleTabIndex")].example[id][1]), 0)
	self.model:SetByKey("exampleName", self.define.defaultExample[self.model:GetByKey("exampleTabIndex")].example[id][2])
end

function FullyCustomModelSelectCtrl:ExampleFrameConfirmBtnClicked()
	local name = self.model:GetByKey("exampleName")
	if name and name ~= "" then
		self.view:CloseExampleFrame()
		self:CreateBtnClicked(name)
	end
end

--消息处理
function FullyCustomModelSelect_OnEvent(arg1)
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GE_PRE_OPEN_EDIT_FCM_UI" then
		local state = eventData.body.preOpenEditFCMUIInfo.state
        local ctrl = GetInst("UIManager"):GetCtrl("FullyCustomModelLoading")
		--print("GE_PRE_OPEN_EDIT_FCM_UI : ", state)
		if state == PRE_OPEN_UPLOADING or state == PRE_OPEN_DOWNLOADING then
			--跑进度条
			if ctrl then
				if not ctrl.model:GetIsBarRunning() then
					ctrl:RunProgressBar()
				end
			else
				GetInst("UIManager"):Open("FullyCustomModelLoading", {type=1})
				GetInst("UIManager"):GetCtrl("FullyCustomModelLoading"):RunProgressBar()
			end

		elseif state == PRE_OPEN_UPLOAD_FAIL or state == PRE_OPEN_DOWNLOAD_FAIL then
            --结束跑条
            if ctrl and ctrl.model:GetIsBarRunning() then
                ctrl:StopProgressBar()
				ShowGameTips(GetS(12605))
				GetInst("UIManager"):Close("FullyCustomModelLoading")
            end
		end
	end

	if eventName == "GE_OPEN_EDIT_FULLYCUSTOMMODEL" then
		GetInst("UIManager"):Close("FullyCustomModelLoading")
		local loadingCtrl = GetInst("UIManager"):GetCtrl("FullyCustomModelLoading")
		if loadingCtrl then
			loadingCtrl:StopProgressBar()
		end

		local edited = eventData.body.openFullyModelEditInfo.edited;
		if edited then
			--当自定义模型方块数据不为空时，直接打开编辑界面进行继续编辑
			GetInst("UIManager"):Open("FullyCustomModelEditor")
		else
			--当自定义模型方块数据为空时，打开创建界面
			GetInst("UIManager"):Open("FullyCustomModelSelect")
		end
	elseif eventName == "GE_CLOSE_EDIT_FULLYCUSTOMMODEL" then
		if CurMainPlayer then
			CurMainPlayer:setAllKeyBindState(true)
		end
		GetInst("UIManager"):Close("FullyCustomModelLoading")
		local loadingCtrl = GetInst("UIManager"):GetCtrl("FullyCustomModelLoading")
		if loadingCtrl then
			loadingCtrl:StopProgressBar()
		end

		local result = eventData.body.closeFullyModelEditInfo.result
		if result == ONLY_CLOSE_FCM_UI_SUCCESS then
			--ShowGameTips("直接关闭成功*")
			GetInst("UIManager"):Close("FullyCustomModelEditor");
			GetInst("UIManager"):Close("FullyCustomModelSelect");
		elseif result == SAVE_CLOSE_FCM_UI_SUCCESS then
			ShowGameTips(GetS(12600))
			GetInst("UIManager"):Close("FullyCustomModelEditor");
			GetInst("UIManager"):Close("FullyCustomModelSelect");
		elseif result >= CLOSE_FCM_UI_ERR and result <= SAVE_CLOSE_FCM_UI_HOST_LOAD_FAIL then
			if not GetInst("UIManager"):GetCtrl("FullyCustomModelLoading") then
				GetInst("UIManager"):Open("FullyCustomModelLoading")
				GetInst("UIManager"):Hide("FullyCustomModelLoading")
			end
			GetInst("UIManager"):GetCtrl("FullyCustomModelLoading"):Timeout(result)
		end

	end
end
