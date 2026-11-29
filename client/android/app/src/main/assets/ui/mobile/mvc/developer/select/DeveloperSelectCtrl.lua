--声明
local DeveloperSelectCtrl = Class("DeveloperSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperSelectCtrl:Create(param)
	return ClassList["DeveloperSelectCtrl"].new(param)
end

--初始化
function DeveloperSelectCtrl:Init(param)
	--界面常量定义
	self.define.optionMaxCount = 10
	self.define.optionChildMaxCount = 201 -- 200个全局变量 + 一个按钮
	self.define.optionType = 
	{
		input = 1,
		fuc = 2,
		enum = 3,
		lib = 4,
		world = 5,
		var = 6,
		trigger = 7,
	}
	self.define.option = 
	{
		{
			id = 1,
			name = GetS(13020),
			hasChild = false,
			callback = "SelectInput",
		},
		{
			id = 2,
			name = GetS(13021),
			hasChild = false,
			callback = "SelectFunction",
		},
		{
			id = 3,
			name = GetS(13023),
			hasChild = false,
			callback = "SelectEnum",
		},
		{
			id = 4,
			name = GetS(13022),
			hasChild = false,
			callback = "SelectLibrary",
		},
		{
			id = 5,
			name = GetS(13024),
			hasChild = true,
			callback = "SelectWorld",
		},
		{
			id = 6,
			name = GetS(13025),
			hasChild = true,
			callback = "SelectVariable",
		},
		{
			id = 7,
			name = GetS(13001),
			groupName = GetS(13010),
			hasChild = false,
			callback = "SelectTrigger",
		},
		{
			id = 8,
			name = GetS(6600),
			groupName = GetS(6600),
			hasChild = false,
			callback = "SelectLibrary",--9 装备类型 选择为素材库
		},
		{
			id = 9,
			name = GetS(903),
			groupName = GetS(903),
			hasChild = false,
			callback = "CopyParam",--复制
		},
		{
			id = 10,
			name = GetS(12631)..":",
			groupName = GetS(12631),
			hasChild = false,
			callback = "PasteParam",--粘贴
		},
	}
	self.define.addTitle = GetS(13015)
	self.define.optionHeight = 60
	self.define.optionChildHeight = 57
	self.define.optionOffsetY = 3
	self.define.itemBaseID = 1000000
	self.define.functionBaseID = 10000
	self.define.functionMaxCount = 100
	self.define.fucConfigCount = 20
	self.define.openAngle = 90
	self.define.closeAngle = 0
	self.define.chooseAreaID = 230001
	self.define.choosePosID = 240003 
	self.define.chooseActorID = 300003
	self.define.planeBaseWidth = 446
	self.define.planeBaseHeight = 550
	self.define.privateVarId = 1042
end

--启动
function DeveloperSelectCtrl:Start()

end

--刷新
function DeveloperSelectCtrl:Refresh()
	self.model:InitOptionEnableState()
	self.model:InitOptionOpenState()
	self.model:InitFucConfig()
	self.model:InitEnumConfig()
	self.model:InitObjConfig()
	self.model:InitVarConfig()
	local enableState = self.model:GetOptionEnableState()
	local openState = self.model:GetOptionOpenState()
	local objConfig = self.model:GetObjConfig()
	local varConfig = self.model:GetVarConfig()

	local param = self.model:GetIncomingParam()

	local modpacketid = "-1"
	local sstype = self.model:GetIncomingParam().sstype
	if sstype and sstype.modpacketid then
		modpacketid = tostring(sstype.modpacketid)
	end

	local modId = "-1";
	if sstype and sstype["require"] then
		local key, id = next(sstype["require"])
		key = string.gsub(key,"local","")
		modId = key..id;
	end

	self.m_pasterEvn = {
		owid = CurWorld and CurWorld:getOWID() or 0,
		modPacketId = modpacketid,
		modId = modId,
		isNeedLeftValue = tostring(self.model:GetIncomingParam().readOnly) == '0'
	}

	local pasterName = "";
	local pasterColor = 0Xff017CC2;
	if DeveloperParamCopy:isHave(param.id,self.m_pasterEvn) then
		local pasterParam = DeveloperParamCopy:getClipboard(param.id,self.m_pasterEvn);
		pasterName =  pasterParam.name or ""
		pasterName = pasterName
		if pasterParam.color then
			pasterColor = pasterParam.color;
		end
	else
		pasterName = GetS(58);
	end

	self.m_pasterName = pasterName;
	self.m_pasterColor = pasterColor;

	--更新选项
	self.view:UpdateOption(enableState,openState,objConfig,varConfig)
	self.view:UpdatePaster(self.m_pasterName,self.m_pasterColor)

	--触发器选项名字额外处理
	local useTrigger = self.model:GetIncomingParam().useTrigger 
	if useTrigger then 
		self.view:UpdateTriggerName(useTrigger,self.define.option[self.define.optionType.trigger])
	end 
	--设置标题
	local id = self.model:GetIncomingParam().id
	local title = DefMgr:getTriggerParamDef(id).Desc
	self.view:SetTitle(title)
end

--重置
function DeveloperSelectCtrl:Reset()
	
end 

--点击关闭按钮
function DeveloperSelectCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	-- 关闭选项后刷新DescView
	local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	if triggerDetailCtrl ~= nil then triggerDetailCtrl:RefreshDescView() end
end

--点击选项按钮
function DeveloperSelectCtrl:OptionBtnClicked()
	local index = this:GetClientID()
	local ttDetail = self.model:GetIncomingParam().triggerDetailCtrl
	
	local callback = self.define.option[index].callback
	if callback ~= "SelectInput" then
		ttDetail:HideTranslateBtn()
	end
	if callback == "SelectInput" then
		self:SelectInput(self.define.optionType.input)
	elseif callback == "SelectFunction" then
		self:SelectFunction(self.define.optionType.fuc)
	elseif callback == "SelectEnum" then 
		self:SelectEnum(self.define.optionType.enum)
	elseif callback == "SelectLibrary" then 
		self:SelectLibrary(self.define.optionType.lib)
	elseif callback == "SelectWorld" then 
		self:SelectWorld(self.define.optionType.world)
	elseif callback == "SelectVariable" then 
		self:SelectVariable(self.define.optionType.var)
	elseif callback == "SelectTrigger" then 
		self:SelectTrigger(self.define.optionType.trigger)
	elseif callback == "CopyParam" then 
		self:CopyParam()
	elseif callback == "PasteParam" then 
		self:PasteParam()		
	end 
end

--点击子选项按钮
function DeveloperSelectCtrl:OptionChildBtnClicked()
	local useVariable = self.model:GetIncomingParam().useVariable
	local index = this:GetParentFrame():GetClientID()
	local childIndex = this:GetClientID()
	if index == self.define.optionType.world then 
		local objConfig = self.model:GetObjConfig()
		local id = objConfig[childIndex].ID

		if id == self.define.chooseAreaID then 
			--在世界选择区域
			self:SelectObjLib(self.define.chooseAreaID);
		elseif id == self.define.choosePosID then 
			--在世界选择位置
			self:SelectObjLib(self.define.choosePosID);
		elseif id == self.define.chooseActorID then
			--在世界选择生物
			self:SelectObjLib(self.define.chooseActorID);
		else
			--事件中绑定的对象
			local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
			triggerDetailCtrl:AddEnumParam(id)
			self:CloseBtnClicked()
		end 
	else
		if childIndex == self.define.optionChildMaxCount then 
			--打开添加变量界面
			local type = self.model:GetVarType()
			local useVariable = self.model:GetIncomingParam().useVariable
			local function callback()
				local enableState = self.model:GetOptionEnableState()
				local openState = self.model:GetOptionOpenState()
				local objConfig = self.model:GetObjConfig()
				self.model:InitVarConfig()
				local varConfig = self.model:GetVarConfig()
				--更新选项
				self.view:UpdateOption(enableState,openState,objConfig,varConfig)
				self.view:UpdatePaster(self.m_pasterName,self.m_pasterColor)
			end 
			GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib"):OpenCreateNewTypeVarUI(useVariable,type,callback)
		else
			--选中一个变量
			local varConfig = self.model:GetVarConfig()
			local id = varConfig[childIndex].id 
			local name = varConfig[childIndex].name 
			local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
			triggerDetailCtrl:AddVariableParam({id = id,name = name})
			self:CloseBtnClicked()
		end 
	end 
end

--选择对象库
function DeveloperSelectCtrl:SelectObjLib(useType)
	local isGlobalTrigger = false 
	if IsUIFrameShown("DevTools") then
		isGlobalTrigger = true 
	end 
	local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	local param = {};
	param.useType = useType;
	param.callback = function(uuid)
		print("objlib_callback: uuid = ", uuid);
		if uuid == 0 then 
			if isGlobalTrigger then
				GetInst("UIManager"):Open("DevTools")
				GetInst("UIManager"):GetCtrl("DevTools"):SelectLeftTab(2)
			else
				GetInst("UIManager"):Show("DeveloperEditTrigger")
				GetInst("UIManager"):Show("SingleEditorFrame")
				GetInst("UIManager"):Show("ModsLib")
				if getglobal("MyModsEditorFrame") then
					getglobal("MyModsEditorFrame"):Show()
				end
			end
			GetInst("UIManager"):Show("DeveloperEditTriggerDetail")
		else
			local data = nil
			if isGlobalTrigger then
				GetInst("UIManager"):Open("DevTools")
				GetInst("UIManager"):GetCtrl("DevTools"):SelectLeftTab(2)
			else
				GetInst("UIManager"):Show("DeveloperEditTrigger")
				GetInst("UIManager"):Show("SingleEditorFrame")
				GetInst("UIManager"):Show("ModsLib")
				if getglobal("MyModsEditorFrame") then
					getglobal("MyModsEditorFrame"):Show();
				end
			end 
			GetInst("UIManager"):Show("DeveloperEditTriggerDetail")
			if useType == self.define.chooseAreaID then 
				data = TriggerObjLibMgr:getAreaDataByUUID(uuid)
			elseif useType == self.define.choosePosID then 
				data = TriggerObjLibMgr:getPositionByUUID(uuid)
			elseif useType == self.define.chooseActorID then
				data = LivingToolMgr:getLivingTool(uuid)
			end 
			triggerDetailCtrl:AddObjParam({id = uuid,name = data.name})
		end 
	end

	if isGlobalTrigger then
		local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
		if devToolsCtrl then
			devToolsCtrl:CloseBtnClicked();
		end
	else
		GetInst("UIManager"):Hide("DeveloperEditTrigger")
		GetInst("UIManager"):Hide("SingleEditorFrame")
		GetInst("UIManager"):Hide("ModsLib")
		if getglobal("MyModsEditorFrame") then
			getglobal("MyModsEditorFrame"):Hide();
		end
	end 
	GetInst("UIManager"):Hide("DeveloperEditTriggerDetail")
	GetInst("UIManager"):Close("DeveloperSelect")
	GetInst("UIManager"):Open("ToolObjLib", param);
end

--选择输入值
function DeveloperSelectCtrl:SelectInput(index)
	local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	local param = self.model:GetIncomingParam();
	local oriParam = param.oriParam.param[param.paramIndex]
	local oriValue = nil;
	if (type(oriParam) == 'string') or (type(oriParam) == 'number') then
		oriValue = oriParam;
	end
	triggerDetailCtrl:AddValueParam(oriValue)
	self:CloseBtnClicked()
end

--选择函数
function DeveloperSelectCtrl:SelectFunction(index)
	local param = {}
	param.triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	param.typeConfig = self.model:GetFucConfig()
	param.title = GetS(13015,self.define.option[index].name)
	GetInst("UIManager"):Open("DeveloperEditTriggerItem",param)
	self:CloseBtnClicked()
end

--选择枚举
function DeveloperSelectCtrl:SelectEnum(index)
	local param = {}
	param.triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	param.typeConfig = self.model:GetEnumConfig()
	param.title = GetS(13015,self.define.option[index].name)
	param.useEnum = self.model:GetIncomingParam().useEnum
	GetInst("UIManager"):Open("DeveloperEditTriggerItem",param)
	self:CloseBtnClicked()
end

--选择素材库
g_textUseLibrary = 0;
function DeveloperSelectCtrl:SelectLibrary(index)
	local callback = function(ID)
		print("callback: ID = ", ID);
		local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
		local libraryParam = {
			factor = self.model:GetIncomingParam().useLibrary,
			param = ID,
		}

		if ID and ID > 0 then
			triggerDetailCtrl:AddLibraryParam(libraryParam)
		end
		
		self:CloseBtnClicked()
	end

	local param = {};
	local useLibrary = self.model:GetIncomingParam().useLibrary;
	local configId = self.model:GetIncomingParam().configId;

	--测试
	-- g_textUseLibrary = g_textUseLibrary + 1;
	-- if g_textUseLibrary == 7 then
	-- 	g_textUseLibrary = 1;
	-- end
	-- useLibrary = g_textUseLibrary;

	param.useLibrary = useLibrary;
	param.configId = configId;
	param.callback = callback;
	print("xxxxxxxxxxxxxxxxxxx");
	print(useLibrary);
	print(configId);

	if useLibrary == 7 then
		--特效模板库
		GetInst("UIManager"):Open("DeveloperParticleLib", param);
	elseif useLibrary == 8 then
		--音效模板库
		GetInst("UIManager"):Open("DeveloperSoundLib", param);
	elseif useLibrary == 5 then
		-- 效果(改版，支持插件库自定义效果)，伪同步，有返回值
		local modpacketid = nil
		local sstype = self.model:GetIncomingParam().sstype
		if sstype and sstype.modpacketid then
			modpacketid = sstype.modpacketid
		end
		local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelector(7+1000, false,nil,nil,(modpacketid == nil or modpacketid == ""));
		print("strType=" .. tostring(strType) .. ", id=" .. tostring(id))
		if strType == "ok" and id > 0 then
			local buff = id
			if modpacketid then
				local PluginAllocate = SSMgrResource:GetPluginAllocate()
				if PluginAllocate then

					buff = PluginAllocate:TransfomCurrent2Origin(modpacketid,"status", buff,true)
				end
			end
			if DefMgr and DefMgr.isCustomStatus and DefMgr:isCustomStatus(buff) then -- 自定义ID，需要加上默认等级
				buff = buff * 1000 + 1
			end
			callback(buff)
		end

	elseif useLibrary == 11 then
		 -- 颜色库
		local useTrigger = self.model:GetIncomingParam().useTrigger
		local callback = function (data)
			if data == "-1" then
				data = '0x'..string.upper(ColorTable[math.random(1,#ColorTable)])
			else
				data = '0x'..string.upper(data)
			end
			local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
			triggerDetailCtrl:AddValueParam(data)
			self:CloseBtnClicked()
		end
		ShowPaletteFrame({selecttype = 1 ,callback = callback })
	elseif useLibrary == 12 then
		--模型

		local callback = function(modStr)
			print("callback: modStr = ", modStr);
			local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
			local libraryParam = {
				factor = self.model:GetIncomingParam().useLibrary,
				param = modStr,
			}
	
			if modStr then
				triggerDetailCtrl:AddModParam(libraryParam)
			end
			self:CloseBtnClicked()
		end
		param.callback = callback
		GetInst("UIManager"):Open("AllModelSelector", param);
	else
		local sstype = self.model:GetIncomingParam().sstype or nil
		param.sstype = {modpacketid = sstype.modpacketid or "" ,modlib = sstype.name ~= "game" }
		--模板库
		GetInst("UIManager"):Open("DeveloperResourceLib", param);
	end
end

--选择世界内OBJ
function DeveloperSelectCtrl:SelectWorld(index)
	self:OpenOption(index)
end

--选择变量
function DeveloperSelectCtrl:SelectVariable(index)
	self:OpenOption(index)
end

--选择触发器
function DeveloperSelectCtrl:SelectTrigger(index)
	local useTrigger = self.model:GetIncomingParam().useTrigger
	local function callback(triggerIds)
		if triggerIds and #triggerIds > 0 then
			local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
			local triggerParam = {factor = useTrigger,param = triggerIds}
			triggerDetailCtrl:AddTriggerParam(triggerParam)
			self:CloseBtnClicked()
		end 
	end 
	local triggername = self.model:GetIncomingParam().typenmae
	local param = {
		useTrigger = useTrigger,
		typename = triggername,
		sstype = self.model:GetIncomingParam().sstype or {},
		callback = callback
	}
	GetInst("UIManager"):Open("DeveloperEditTriggerList", param);
end

--复制
function DeveloperSelectCtrl:CopyParam()
	print("DeveloperSelectCtrl:CopyParam");
	local param = self.model:GetIncomingParam();
	local _ok = DeveloperParamCopy:setClipboard(param.id,{content = param.oriParam.param[param.paramIndex],name = param.nameText,color = param.nameColor,env = self.m_pasterEvn});
	if _ok then
		ShowGameTips(GetS(13061));
		self:CloseBtnClicked();
	else
		ShowGameTips(GetS(13063));
	end
end

--粘贴
function DeveloperSelectCtrl:PasteParam()
	print("DeveloperSelectCtrl:PasteParam");
	local param = self.model:GetIncomingParam();
	local _enable,errorStr = DeveloperParamCopy:isEnabled(param.id,self.m_pasterEvn)
	if _enable then
		local _t = DeveloperParamCopy:getClipboard(param.id,self.m_pasterEvn);
		if _t and _t.content then
			--param.oriParam[param.paramIndex] = _t;
			local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
			if triggerDetailCtrl then
				triggerDetailCtrl:SaveAndRefreshForPaster(_t.content);
			end
			ShowGameTips(GetS(13062));
			self:CloseBtnClicked();
		else
			ShowGameTips(GetS(13064));
		end
	else
		ShowGameTips(errorStr);
	end
end

--展开选项
function DeveloperSelectCtrl:OpenOption(index)
	local enableState = self.model:GetOptionEnableState()
	local openState = self.model:GetOptionOpenState()[index]
	self.model:SetOptionOpenState(not openState,index)
	openState = self.model:GetOptionOpenState()
	local objConfig = self.model:GetObjConfig()
	local varConfig = self.model:GetVarConfig()
	self.view:UpdateOption(enableState,openState,objConfig,varConfig)
	self.view:UpdatePaster(self.m_pasterName,self.m_pasterColor)
end

-- 点击mask区，关闭界面
function DeveloperSelectCtrl:OnDevelopSelectFrameBgMaskClick()
	self:CloseBtnClicked()
end