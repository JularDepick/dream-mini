--声明
local DeveloperEditTriggerDetailCtrl = Class("DeveloperEditTriggerDetailCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditTriggerDetailCtrl:Create(param)
	return ClassList["DeveloperEditTriggerDetailCtrl"].new(param)
end

--初始化
function DeveloperEditTriggerDetailCtrl:Init(param)
	--界面常量定义
	--选项名字长度倍率
	self.define.optionNameBaseLen = 12
	self.define.textNameBaseLen = 12
	self.define.textNameExtraLen = 50
	--选项名字高度
	self.define.optionNameHeight = 50
	--选项名字编辑框高度
	self.define.optionNameEditBoxHeight = 20
	--选项名字偏移
	self.define.optionNameOffsetX = 18
	--选项额外宽度
	self.define.optionExtraWidth = 40
	--选项基准索引
	self.define.optionIndexBase = 10000
	--选项基准ID
	self.define.optionLevelBase = 1000000
	--第一个选项位置
	self.define.firstOptionPosX = 25
	self.define.firstOptionPosY = 10
	--选项间距
	self.define.optionSpacingX = 15
	self.define.optionSpacingY = 92
	self.define.childOptionSpacingX = 45
	--选项数量
	self.define.optionCount = 100
	--包围框数量
	self.define.boxCount = 30
	--包围框额外间距
	self.define.boxSpacingX = 24
	self.define.boxSpacingY = 24
	self.define.boxExtraWidth = 30 
	--汉字起始索引
	self.define.chineseStartIndex = 224
	--字宽
	self.define.chineseWidth = 2
	self.define.englishWidth = 1
	--字长
	self.define.chineseLen = 3
	self.define.englishLen = 1

	--选项类型
	self.define.optionType = 
	{
		event = 1,
		condition = 2,
		action = 3,
	}
	--父节点类型
	self.define.parentType = 
	{
		none = 0,
		option = 1,
		text = 2,
	}
	--字体颜色
	self.define.textColor = 
	{
		red = {233,21,20},
		green = {1,192,16},
		blue = {1,124,194},
		orange = {232,103,27},
	}
	--素材库类型定义
	self.define.libraryType = 
	{
		{configName = "itemdef"},
		{configName = "itemdef"},
		{configName = "itemdef"},
		{configName = "monster"},
		{configName = "buffdef"},
		{configName = "triggeract"},
		{configName = "particledef"},
		{configName = "sounddef"},
		{configName = "itemdef"},--装备类型
	}
	--字符串类型ID
	self.define.stringTypeId = 1010
	-- 颜色类型显示为16进制字符串
	self.define.ColorTypeId = 1056
	--列表定义
	self.define.optionList = 
	{
		baseWidth = 1260,
		baseHeight = 570,
		baseOffsetY = 90,
	}
	--上限提示
	self.define.countLimitTips = GetS(13055)
	self.define.countLimitTipsTime = 3
	--输入提示
	self.define.inputTips = GetS(13020)

	--注册监听试听音效播放完毕的回调
	getglobal("DeveloperEditTriggerDetail"):RegisterEvent("GE_PLAY_SOUND_FINISH");
end

--启动
function DeveloperEditTriggerDetailCtrl:Start()
	
end

--刷新
function DeveloperEditTriggerDetailCtrl:Refresh()
	--重置
	self.view:ClearAllOptionAndTextDataEx()
	self.view:HideAllBox()
	--设置标题
	local title = self.model:GetIncomingParam().title 
	self.view:SetTitle(title)
	--设置控件名
	local id = self.model:GetIncomingParam().data.factor
	local config = ScriptSupportFunc:GetCsvConfig(id,"TriggerItem")
	if not config then
		return
	end
	local optionName = config.Name
	self.view:SetOptionName(optionName)
	--设置控件开关状态
	local isUse = self.model:GetIncomingParam().isUse
	self.view:SetOptionState(isUse)
	--隐藏所有选项以及描述
	self.view:HideAllOptionAndText()
	--组织数据格式
	self.model:OrganizeData()
	--解析整个结构
	self:AnalysisAllFormat()
	--收起除第一层外的所有选项
	local optionIDs = self.view:GetOptionIDByLevel(1)
	for i = 1,#optionIDs do 
		local id = optionIDs[i]
		self.view:HideAllChildOptionAndText(id)
	end
	
	--刷新事件描述列表
	self:RefreshDescView()

	--还原列表初始大小
	self.view:UpdateListSize(true)

	-- 设置是否显示音效的试听按钮
	self.view:SetShownPlayBtn(id)
end

--重置
function DeveloperEditTriggerDetailCtrl:Reset()
	self.view:ClearAllOptionAndTextData()
	self.view:HideAllBox()
	EditorLang:saveLangFile(WorldMgr:getWorldId())
end 

--点击关闭按钮
function DeveloperEditTriggerDetailCtrl:CloseBtnClicked()
	local triggerCtrl = self.model:GetIncomingParam().triggerCtrl 
	if triggerCtrl then 
		triggerCtrl:ItemEditDetailCallback()
		triggerCtrl:ChangeOptionUseState(self.model:GetIncomingParam().isUse)
	end 
	GetInst("UIManager"):Close(self.define.uiName)
	
	CurMainPlayer:stopMusicByTrigger()
	if ClientMgr then ClientMgr:setMusicPause(false) end
end

--点击选项按钮
function DeveloperEditTriggerDetailCtrl:OptionBtnClicked()
	local id = this:GetClientID()
	self.model:SetCurSelectOptionID(id)
	local level,widgetIndex,paramIndex = self.model:GetOptionLevelAndIndex(id) 
	paramIndex = self.model:ConvertParamPosToIndex(id,level,paramIndex)
	local firstLevelParam = self.model:GetIncomingParam().data
	local curLevel = 0
	local param = self.model:FindCurParam()
	local configId = param.factor
	local configName = ""
	if level == 1 then 
		configName = "TriggerItem"
	else
		configName = "TriggerFunction"
	end 
	local config = ScriptSupportFunc:GetCsvConfig(configId,configName) 
	local paramString = config and config["Param" .. paramIndex] or ''
	local paramStringTable = StringSplit(paramString,",")
	if not paramStringTable then return end
	local paramSetIndex = paramStringTable[1]
	local paramReadOnly = paramStringTable[2]
	local paramDef = DefMgr:getTriggerParamDef(tonumber(paramSetIndex))

	local inputable = 0
	local input = StringSplit(paramDef.UseInput,",")
	if input  then inputable = tonumber(input[1]) end
	if inputable == 2 then
		--打开脚本编辑页面
		local scriptData = {};
		if param and param.param and param.param[1] and param.param[1].param then
			scriptData = param.param[1].param;
		else
			scriptData[2] = '';	--GetS(13218);	--默认名称:'未命名脚本'
		end
		self:OpenScriptEditFrame(scriptData);
	elseif inputable == 3 then
		--打开开发者商品选择界面
		self:OpenDevGoodsFrame();
	else
		local UseLibrary = paramDef.UseLibrary
		local tmp = StringSplit(UseLibrary,",")
		UseLibrary = #tmp  >= 1 and tmp[1] or "0"

		local useObject = paramDef.UseObject
		local tmp2 = StringSplit(useObject,",")
		useObject = #tmp2  >= 1 and tmp2[1] or "0"

		local useEnum = paramDef.UseEnum
		local tmp3 = StringSplit(useEnum,",")
		useEnum = #tmp3  >= 1 and tmp3[1] or "0"

		if tonumber(paramReadOnly) == 0 then -- 如果选择参数是屏蔽左值
			if #input > 1 then inputable = tonumber(input[2]) end  -- 输入选项屏蔽左值
			UseLibrary = #tmp  >= 2 and tmp[2] or "0"
			useObject = #tmp2 >= 2 and tmp2[2] or "0"
			useEnum = #tmp3 >= 2 and tmp3[2] or "0"
		end
		
		--打开选择界面
		local layerParam = {}
		layerParam.triggerDetailCtrl = self 
		layerParam.configId = configId
		layerParam.id = paramSetIndex
		layerParam.readOnly = paramReadOnly
		layerParam.useInput = inputable
		layerParam.useFunction = tonumber(paramDef.UseFunction)
		layerParam.useEnum = tonumber(useEnum)
		layerParam.useLibrary = tonumber(UseLibrary)
		layerParam.useVariable = tonumber(paramDef.UseVariable)
		layerParam.useObject = tonumber(useObject)
		layerParam.useTrigger = tonumber(paramDef.UseTrigger)
		-- 局部触发器屏蔽选项
		layerParam.ObjFilter = paramDef.ObjFilter -- ObjFilter 触发器屏蔽对象
		layerParam.sstype = self.model:GetIncomingParam().sstype
		layerParam.oriParam = param
		layerParam.paramIndex = paramIndex
		-- layerParam.nameColor = this.__oriTextColor
		-- layerParam.nameText = this.__oriText
		local uiName = self.view:GetChild("Name",this)
		layerParam.nameColor = uiName:GetTextColor();
		layerParam.nameText = uiName:GetText();
		self.view:setDealMsg(false)
		GetInst("UIManager"):Open("DeveloperSelect",layerParam)
	end
end

--打开脚本编辑页面
--输入参数: scriptData: 脚本内容, 类型: 字符串.
function DeveloperEditTriggerDetailCtrl:OpenScriptEditFrame(dataParam)
	--[[
		dataParam = {
			[1] = 'content',
			[2] = 'title'
		},
	]]
	local callback = function(scriptData)
		--回调, 保存编辑完成的脚本数据
		--scriptData = {title = '', content = ''}:界面上编辑完成的脚本数据
		print('DeveloperEditTriggerDetailCtrl:OpenScriptEditFrame:callback:');
		print(scriptData);
		local dataParam = {};
		dataParam[1] = scriptData.content;
		dataParam[2] = scriptData.title;
		self:AddScriptParam(dataParam);
	end

	local data = {title = '', content = ''}
	if dataParam then
		data.content = dataParam[1] or '';
		data.title = dataParam[2] or '';
	end
	
	local param = {};
	param.scriptType = 'action';	--新增参数:老的没有这个参数, 有这个参数表示动作中的执行脚本; 没有这个参数时默认认为是脚本编辑;
	param.scriptData = data;		--新增参数:脚本数据
	param.callback = callback;		--新增参数:回调函数
	param.curType = self.model:GetIncomingParam().sstype
	GetInst("UIManager"):Open("DeveloperEditScriptItem", param)
end

--打开开发者商店商品选择界面
function DeveloperEditTriggerDetailCtrl:OpenDevGoodsFrame()
	local callback = function(itemdef)
		--回调, 保存选择的商品信息
		print('DeveloperEditTriggerDetailCtrl:OpenDevGoodsFrame:callback:');

		if itemdef then
			print(itemdef);
			local dataParam = {};
			dataParam[1] = itemdef.ItemID or 0;
			dataParam[2] = itemdef.Name or "";
			self:AddDevGoodsBuyParam(dataParam);
		end
	end

	local param = {};
	param.callBack = callback;
	
	-- threadpool:work(function(param)
	-- 		threadpool:wait(0.1)
	-- 		GetInst("UIManager"):Open("TriggerStore", param)
	-- 	end, param
	-- )
	GetInst("UIManager"):Open("TriggerStore", param)
end

--点击选项开关按钮
function DeveloperEditTriggerDetailCtrl:OptionOpenOrCloseBtnClicked()
	local id = this:GetParentFrame():GetClientID()
	self:RefreshOptionState(id)
	self:AddBoxForSelectedParam()
	self.view:UpdateListSize()
end

--解析选项结构
function DeveloperEditTriggerDetailCtrl:AnalysisOptionFormat(id,configName,isChild,data)
	local config = ScriptSupportFunc:GetCsvConfig(id,configName)
	local desc = config and config.Desc or ''
	local stringTable = StringSplit(desc,"|")
	local lastOptionIndex = self.model:GetLastOptionIndex()
	local posIndex = 0
	for i = 1,#stringTable do 
		local aString = stringTable[i]
		local flag = string.sub(aString,1,1)
		local isChild = isChild and (i == 1)
		if flag == "@" then 
			aString = string.gsub(aString, "%s+", "") -- 去除后边的空格
			local paramIndex = string.sub(aString,2,#aString)
			local dataParam = data.param[tonumber(paramIndex)] 

			local configParam = config and config["Param" .. paramIndex] or ''
			local configParamStringTable = StringSplit(configParam,",")
			local configParamSetIndex = configParamStringTable[1]
			local triggerParamDef = DefMgr:getTriggerParamDef(tonumber(configParamSetIndex)) 
			
			--这里存储posIndex 和 paramIndex 的关系
			posIndex = posIndex + 1
			self.model:SavePosAndParamIndex(id, posIndex, tonumber(paramIndex))

			--继续解析选项参数
			if dataParam ~= nil then
				if type(dataParam) == "table" then 
					--参数又是一个选项
					local id = dataParam.factor 
					if id then
						if id == DeveloperEnumTypeID then 
							--是枚举
							local configName = "TriggerEnum"
							local config = ScriptSupportFunc:GetCsvConfig(dataParam.param,configName)
							local desc = config and config.EnumName or 'invalid'
							local useInput = false
							local canOpen = false
							local textColor = self.define.textColor.blue
							local isCanUse = self.model:IsParamCanUse(dataParam.param)
							if not isCanUse then textColor = self.define.textColor.orange end
							local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
							self:AppendOption(optionParam)
							lastOptionIndex = 0
						elseif id == DeveloperLibraryTypeID then 
							--是素材库
							self:AppendLibraryOption(dataParam.param,isChild)
							lastOptionIndex = 0
						elseif id == DeveloperVariableTypeID then 
							--是变量库
							self:AppendVariableOption(dataParam.param,isChild)
							lastOptionIndex = 0
						elseif id == DeveloperObjTypeID then 
							--是对象库
							self:AppendObjOption(dataParam.param,isChild)
							lastOptionIndex = 0
						elseif id == DeveloperTriggerTypeID then 
							--是触发器
							self:AppendTriggerOption(dataParam.param,isChild)
							lastOptionIndex = 0
						elseif id == DeveloperScriptTypeID then
							--是脚本
							self:AppendScriptOption(dataParam.param);
							lastOptionIndex = 0
						elseif id == DeveloperDevGoodsFactorID then
							--开发者商店商品
							self:AppendDevGoodsOption(dataParam.param)
						else
							--是方法
							local configName = "TriggerFunction"
							local config = ScriptSupportFunc:GetCsvConfig(id,configName)
							--挂载选项
							local desc = config and config.Name or 'invalid'
							local useInput = false 
							local canOpen = true 
							local textColor = self.define.textColor.green
							local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
							self:AppendOption(optionParam)
							--解析子选项
							lastOptionIndex = self.model:GetCurOptionIndex()
							self.model:SetLastOptionIndex(lastOptionIndex)
							self:AnalysisOptionFormat(id,configName,true,dataParam)
						end 
					else
						--参数为空，启用默认描述
						local desc = triggerParamDef.DefaultValue
						if desc == "" then 
							desc = triggerParamDef.Desc
						end 
						--挂载选项
						local useInput = false
						local canOpen = false
						local textColor = self.define.textColor.red
						local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
						self:AppendOption(optionParam)						lastOptionIndex = 0
					end 
				else
					--参数是值
					local desc = dataParam
					local useInput = false
					local canOpen = false
					local textColor = self.define.textColor.blue
					local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor)
					--翻译index
					local cfid = self.model:GetIncomingParam().data.factor
					optionParam.langIdx = cfid
					self:AppendOption(optionParam)
					lastOptionIndex = 0
				end 
			else
				--参数为空，启用默认描述
				local desc = triggerParamDef.DefaultValue
				if desc == "" then 
					desc = triggerParamDef.Desc
				end 
				--挂载选项
				local useInput = false
				local canOpen = false
				local textColor = self.define.textColor.red
				local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
				self:AppendOption(optionParam)
				lastOptionIndex = 0
			end
		else
			--挂载描述
			local desc = aString
			local optionIndex = self.model:GetCurOptionIndex() 
			if isChild then 
				if lastOptionIndex ~= 0 then
					optionIndex = lastOptionIndex
					lastOptionIndex = 0
				end 
			else
				if lastOptionIndex ~= 0 then 
					optionIndex = lastOptionIndex 
					lastOptionIndex = 0
					self.model:SetLastOptionIndex(0)
				end 
			end 
			local textParam = self:OrganizeTextParam(desc,isChild,optionIndex)
			self:AppendText(textParam)
		end 
	end 
end

--组织描述参数
function DeveloperEditTriggerDetailCtrl:OrganizeTextParam(desc,isChild,layOnIndex)
	local textParam = 
	{
		name = desc,
		parentType = self.define.parentType.none,
		layOnIndex = layOnIndex,
	}
	if isChild then 
		textParam.parentType = self.define.parentType.option
		textParam.layOnIndex = self.model:GetCurOptionIndex()
	end
	return textParam
end

--组织选项参数
function DeveloperEditTriggerDetailCtrl:OrganizeOptionParam(desc,isChild,layOnIndex,useInput,canOpen,textColor)
	local optionParam = 
	{
		name = desc,
		parentType = self.define.parentType.none,
		layOnIndex = self.model:GetCurTextIndex(),
	}
	if isChild then 
		optionParam.parentType = self.define.parentType.option
		optionParam.layOnIndex = self.model:GetCurOptionIndex()
	end
	if layOnIndex then 
		optionParam.layOnIndex = layOnIndex
	end 
	optionParam.useInput = useInput
	optionParam.canOpen = canOpen
	optionParam.textColor = textColor
	return optionParam
end

--解析整个结构
function DeveloperEditTriggerDetailCtrl:AnalysisAllFormat()
	local id = self.model:GetIncomingParam().data.factor
	local configName = "TriggerItem"
	self:AnalysisOptionFormat(id,configName,false,self.model:GetIncomingParam().data)
end

--拼接描述
function DeveloperEditTriggerDetailCtrl:AppendText(param)
	self.model:SetCurTextIndex(self.model:GetCurTextIndex() + 1)
	local curTextIndex = self.model:GetCurTextIndex() 

	local name = param.name
	local nameLen = self:CalculateStringWidth(name) * self.define.textNameBaseLen
	local parentType = param.parentType
	local layOnIndex = param.layOnIndex

	self.view:ShowText(name,nameLen,curTextIndex,parentType,layOnIndex)
end

--拼接素材库选项
function DeveloperEditTriggerDetailCtrl:AppendLibraryOption(param,isChild)
	local childType = param.factor 
	local childId = param.param 

	if childType == 12 then
		local useInput = false
		local canOpen = false
		local desc = ScriptSupportFunc:GetModelName(childId)
		local textColor = self.define.textColor.red
		if desc and desc ~= "" then
			textColor =  self.define.textColor.blue
		else
			name = "invalid"
		end
		local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
		self:AppendOption(optionParam)
	else
		local configName = self.define.libraryType[childType].configName
		local data = nil

		local isEditModLIb = false
		local CurEditMod = ModEditorMgr:getCurrentEditMod()
		if CurEditMod then
			isEditModLIb =  not CurEditMod:isExportMod()
		end

		local sstype = self.model:GetIncomingParam().sstype
		if sstype.modpacketid and sstype.modpacketid ~= "" then
			if  configName == "buffdef" or configName == "itemdef" or configName == "monster" then
				local typename = configName == "buffdef" and "status" or (configName == "itemdef" and "item" or "actor")
				if childType == 1 then typename = "block" end
				local PluginAllocate = SSMgrResource:GetPluginAllocate()
				if PluginAllocate then
					childId = configName == "buffdef" and ScriptSupportFunc:Buff2Csvid(childId) or childId
					childId = PluginAllocate:TransfomOrigin2Current(sstype.modpacketid,typename, childId,true)
				end
			end
			data = {IsGetModDef = true }
		elseif configName == "buffdef" and isEditModLIb  then
			data = {findinall = true }
		end
		local config = ScriptSupportFunc:GetCsvConfig(childId,configName,data)
		local desc = config and config.Name or 'invalid'
		local useInput = false
		local canOpen = false
		local textColor = config and self.define.textColor.blue or self.define.textColor.red
		local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
		self:AppendOption(optionParam)
	end

	
end

--拼接变量库选项
function DeveloperEditTriggerDetailCtrl:AppendVariableOption(param,isChild)
	local childId = param 
	local desc = ""
	local info = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib"):GetScopeTypeVar(childId)
	if info then 
		desc = info.name 
	end 
	local useInput = false
	local canOpen = false
	local textColor = self.define.textColor.blue
	local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
	self:AppendOption(optionParam)
end

--拼接对象库选项
function DeveloperEditTriggerDetailCtrl:AppendObjOption(param,isChild)
	local childId = param 
	local data = TriggerObjLibMgr:getAreaDataByUUID(childId)
	if not data then 
		data = TriggerObjLibMgr:getPositionByUUID(childId)
		if not data then
			data = LivingToolMgr:getLivingTool(childId)
		end 
	end 
	local desc = data and data.name or childId
	local useInput = false
	local canOpen = false
	local textColor = self.define.textColor.blue
	local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
	self:AppendOption(optionParam)
end

--拼接触发器选项
function DeveloperEditTriggerDetailCtrl:AppendTriggerOption(param,isChild)
	local childType = param.factor 
	local childIds = param.param 
	local desc = ""
	local triggerInfo = nil 
	if tonumber(childType) == 1 then 
		triggerInfo = ScriptSupportCtrl:getInfoByTriggerid(childIds[1])
		if triggerInfo then desc = triggerInfo.title end
	else
		triggerInfo = ScriptSupportCtrl:getGroupByTriggerid(childIds[1])
		if triggerInfo then desc = triggerInfo.groupname end
	end 
	local useInput = false
	local canOpen = false
	local textColor = self.define.textColor.blue
	--[[--设置红点需关联触发器
	if not desc or desc=="" then --取不到数据则默认为空
		textColor = self.define.textColor.red
		desc = tonumber(childType)==1 and GetS(13011) or GetS(13010)
	end]]
	local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
	self:AppendOption(optionParam)
end

--拼接脚本
function DeveloperEditTriggerDetailCtrl:AppendScriptOption(param)
	local scriptData = {};
	scriptData.content = param and param[1];
	scriptData.title = param and param[2] or '';
	local desc = scriptData.title	--TODO:scriptData.title;
	local useInput = false
	local canOpen = false
	local textColor = self.define.textColor.blue
	local optionParam = self:OrganizeOptionParam(desc,isChild,nil,useInput,canOpen,textColor) 
	self:AppendOption(optionParam)
end

--拼接‘开发者商店商品'
function DeveloperEditTriggerDetailCtrl:AppendDevGoodsOption(param)
	local scriptData = {};
	scriptData.itemid = param and param[1] or 0;
	scriptData.name = param and param[2] or '';
	local desc = scriptData.name
	local useInput = false
	local canOpen = false
	local textColor = self.define.textColor.blue
	local optionParam = self:OrganizeOptionParam(desc, isChild, nil, useInput, canOpen, textColor) 
	self:AppendOption(optionParam)
end

--拼接选项
function DeveloperEditTriggerDetailCtrl:AppendOption(param,pEditBoxOriValue)
	self.model:SetCurOptionIndex(self.model:GetCurOptionIndex() + 1)
	local curOptionIndex = self.model:GetCurOptionIndex()
	local name = param.name
	if param.langIdx then
		if not self.model:IsShowTranslate() then
			param.langIdx = nil
		else
			local dataIndex = self.model:GetIncomingParam().dataIndex
			local langkey = DeveloperGetLangKey(dataIndex, curOptionIndex)
			self:AddLangDesc(langkey)
			local txt = GetEditorLangShowText(name, langkey)
			name = txt
		end
	end
	local nameLen = self:CalculateStringWidth(name) * self.define.textNameBaseLen
	local parentType = param.parentType
	local layOnIndex = param.layOnIndex
	local useInput = param.useInput
	local canOpen = param.canOpen
	local textColor = param.textColor 
	
	local sid, pid = self.view:ShowOption(name,nameLen,curOptionIndex,parentType,layOnIndex,useInput,canOpen,textColor, pEditBoxOriValue, param.langIdx)
	if sid and pid then self.model:SetUIinheritor(sid, pid) end
end

--新增多语言数据
function DeveloperEditTriggerDetailCtrl:AddLangDesc(langkey)
	local key = langkey
	local wid = WorldMgr:getWorldId()
	local fwid = WorldMgr:getFromWorldID();
	local lang = EditorLang:getLangByKey(wid, fwid, key);
	return self.model:SetLangDesc(key, lang);
end

--修改选项
function DeveloperEditTriggerDetailCtrl:ModifyOption(param)
	local curOptionID = param.optionId or self.model:GetCurSelectOptionID()
	local curOptionIndex = self.view:GetOptionIndexByID(curOptionID)

	local name = param.name 
	local nameLen = self:CalculateStringWidth(name) * self.define.textNameBaseLen
	local canOpen = param.canOpen
	local textColor = param.textColor
	self.view:SetOption(name,nameLen,curOptionIndex,canOpen,textColor)
end

function DeveloperEditTriggerDetailCtrl:HideTranslateBtn()
	local curOptionID = self.model:GetCurSelectOptionID()
	local curOptionIndex = self.view:GetOptionIndexByID(curOptionID)
	self.view:TranslateBtnActive(curOptionIndex, false)
end

--添加值类型参数
function DeveloperEditTriggerDetailCtrl:AddValueParam(pOriValue)
	self.model:AddValueParam(pOriValue)

	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,true)
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)

	local curOptionIndex = self.view:GetOptionIndexByID(curOptionID)
	local option = self.view:GetOptionByIndex(curOptionIndex)
	if self.model:IsShowTranslate() then
		self.view:TranslateBtnActive(curOptionIndex, true)
	else
		self.view:TranslateBtnActive(curOptionIndex, false)
	end
	
	if option then
		local dataIndex = self.model:GetIncomingParam().dataIndex
		local langkey = DeveloperGetLangKey(dataIndex, curOptionIndex)
		local langDesc = self:AddLangDesc(langkey)
		if langDesc and langDesc.val then
			langDesc.val = "";
			if ShowTranslateBtn("trigger_node_lang_desc"..curOptionIndex, WorldMgr:getWorldId()) then
				ShowTranslateTextState("trigger_node_lang_desc"..curOptionIndex, WorldMgr:getWorldId())
			end
		end
		-- local textStr = self.view:GetOptionText(option)
		local textStr = self.define.inputTips
		local parentOptionId = option:GetClientUserData(1)
		local optionParam = {name = textStr,canOpen = true,textColor = self.define.textColor.red,optionId = curOptionID}
		self:ModifyOption(optionParam)

		--挂载选项
		local isChild = true 
		local curSelectIndex = self.view:GetOptionIndexByID(curOptionID)
		local useInput = true 
		local canOpen = false
		local textColor = self.define.textColor.red
		local optionParam = self:OrganizeOptionParam("   ",isChild,curSelectIndex,useInput,canOpen,textColor) 
		self:AppendOption(optionParam,pOriValue)

		self:AddBoxForSelectedParam()

		local function callback()
			self.view:ShowBoxForValueInput(self.model:GetCurOptionIndex())
		end 
		threadpool:delay(0.1,callback)

		self:RefreshDescView()
		self.view:UpdateListSize()
	end 
end

--添加方法类型参数
function DeveloperEditTriggerDetailCtrl:AddFucParam(paramID)
	--清理临时ID
	self.view:ClearTempID()
	--添加方法类型参数的数据
	self.model:AddFucParam(paramID)
	--展开当前添加的选项
	local curOptionID = self.model:GetCurSelectOptionID()
	--重置当前选项原有子节点数据
	self.model:DelChildOptionData(curOptionID)
	self:RefreshOptionState(curOptionID,true)
	--清理当前选项原有的子节点
	self:DeleteChildOptionAndText(curOptionID)
	--获取方法配置数据
	local config = ScriptSupportFunc:GetCsvConfig(paramID,"TriggerFunction")
	local desc = config and config.Desc or 'invalid'
	local stringTable = StringSplit(desc,"|")
	local optionIndex = 0
	local textIndex = 0
	--修改当前选项内容
	local name = config and config.Name or 'invalid'
	local optionParam = {name = name,canOpen = true,textColor = self.define.textColor.green}
	self:ModifyOption(optionParam)
	--获取当前数据
	local param,index = self.model:FindCurParam()
	local data = param.param[index]

	--添加选项
	local function addOption(desc,color)
		local isChild = false 
		if optionIndex == 1 and textIndex == 0 then
			isChild = true 
		end 
		local curSelectOptionID = self.model:GetCurSelectOptionID()
		local curSelectIndex = self.view:GetOptionIndexByID(curSelectOptionID)
		if not isChild then 
			curSelectIndex = nil 
		end 
		local useInput = false 
		local canOpen = false 
		local textColor = color or self.define.textColor.red 
		local optionParam = self:OrganizeOptionParam(desc,isChild,curSelectIndex,useInput,canOpen,textColor) 
		self:AppendOption(optionParam)
	end

	--添加描述
	local function addText(desc)
		local isChild = false 
		if optionIndex == 0 and textIndex == 1 then
			isChild = true 
		end
		local curSelectOptionID = self.model:GetCurSelectOptionID()
		local curSelectIndex = self.view:GetOptionIndexByID(curSelectOptionID)
		if not isChild then 
			curSelectIndex = self.model:GetCurOptionIndex() 
		end 
		local textParam = self:OrganizeTextParam(desc,isChild,curSelectIndex)
		textParam.layOnIndex = curSelectIndex
		self:AppendText(textParam)
	end

	--获取默认文本
	local function getDefaultDesc(paramIndex)
		local configParam = config and config["Param" .. paramIndex] or ''
		local configParamStringTable = StringSplit(configParam,",")
		local configParamSetIndex = configParamStringTable[1]
		local triggerParamDef = DefMgr:getTriggerParamDef(tonumber(configParamSetIndex)) 
		local desc = triggerParamDef.DefaultValue
		if desc == "" then 
			desc = triggerParamDef.Desc
		end 
		return desc,self.define.textColor.red   
	end 

	--获取枚举文本
	local function getEnumDesc(enumId)
		local configName = "TriggerEnum"
		local config = ScriptSupportFunc:GetCsvConfig(enumId,configName)
		local desc = config and config.EnumName or 'invalid'
		return desc,self.define.textColor.blue
	end

	--获取素材库文本
	local function getLibraryDesc(libraryParam)
		local childType = libraryParam.factor 
		local childId = libraryParam.param
		if childType == 12 then
			local desc = ScriptSupportFunc:GetModelName(childId)
			return desc,self.define.textColor.blue
		else
			local configName = self.define.libraryType[childType].configName
			local config = ScriptSupportFunc:GetCsvConfig(childId,configName)
			local desc = config and config.Name or 'invalid'
			return desc,self.define.textColor.blue
		end
	end

	--获取变量库文本
	local function getVariableDesc(variableParam)
		local desc = ""
		local info = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib"):GetScopeTypeVar(variableParam)
		if info then 
			desc = info.name 
		end 
		return desc,self.define.textColor.blue 
	end

	--获取对象库文本
	local function getObjDesc(objParam)
		local data = TriggerObjLibMgr:getAreaDataByUUID(objParam)
		if not data then 
			data = TriggerObjLibMgr:getPositionByUUID(objParam)
			if not data then
				data = LivingToolMgr:getLivingTool(objParam)
			end 
		end 
		local desc = data and data.name or objParam
		return desc,self.define.textColor.blue
	end

	--获取触发器文本
	local function getTriggerDesc(triggerParam)
		local childType = triggerParam.factor 
		local childIds = triggerParam.param 
		local desc = ""
		local triggerInfo = nil 
		if tonumber(childType) == 1 then 
			triggerInfo = ScriptSupportCtrl:getInfoByTriggerid(childIds[1])
			if triggerInfo then desc = triggerInfo.title end
		else
			triggerInfo = ScriptSupportCtrl:getGroupByTriggerid(childIds[1])
			if triggerInfo then desc = triggerInfo.groupname end
		end
		--[[--设置红点需关联触发器
		local textColor = self.define.textColor.blue
		if not desc or desc=="" then --取不到数据则默认为空
			textColor = self.define.textColor.red
			desc = tonumber(childType)==1 and GetS(13011) or GetS(13010)
		end]]
		return desc, self.define.textColor.blue
	end

	--获取函数文本
	local function getFucDesc(fucId)
		local configName = "TriggerFunction"
		local config = ScriptSupportFunc:GetCsvConfig(fucId,configName)
		--挂载选项
		local desc = config and config.Name or 'invalid'
		return desc,self.define.textColor.red 
	end 

	for i = 1,#stringTable do
		local aString = stringTable[i]
		local flag = string.sub(aString,1,1)
		if flag == "@" then 
			optionIndex = optionIndex + 1
			aString = string.gsub(aString, "%s+", "") -- 去除后边的空格
			local paramIndex = string.sub(aString,2,#aString)
			local dataParam = data.param[tonumber(paramIndex)] 

			if dataParam ~= nil then 
				if type(dataParam) == "table" then
					--参数又是一个选项
					local id = dataParam.factor 
					if id then
						if id == DeveloperEnumTypeID then 
							--是枚举
							local desc,color = getEnumDesc(dataParam.param)
							addOption(desc,color)
						elseif id == DeveloperLibraryTypeID then 
							--是素材库
							local desc,color = getLibraryDesc(dataParam.param)
							addOption(desc,color)
						elseif id == DeveloperVariableTypeID then
							--是变量库
							local desc,color = getVariableDesc(dataParam.param)
							addOption(desc,color)
						elseif id == DeveloperObjTypeID then 
							--是对象库
							local desc,color = getObjDesc(dataParam.param)
							addOption(desc,color)
						elseif id == DeveloperTriggerTypeID then 
							--是触发器
							local desc,color = getTriggerDesc(dataParam.param)
							addOption(desc,color)
						else
							--是函数
							local desc,color = getFucDesc(id)
							addOption(desc,color)
						end 
					else
						--参数为空
						local desc,color = getDefaultDesc(paramIndex)
						addOption(desc,color)
					end 
				else
					--参数是值
					local desc = dataParam
					local color = self.define.textColor.blue 
					addOption(desc,color)
				end 
			else
				--参数为空
				local desc,color = getDefaultDesc(paramIndex)
				addOption(desc,color)
			end 
		else
			--参数为描述
			textIndex = textIndex + 1
			addText(aString)
		end  
	end 
	local function callback()
		self:AddBoxForSelectedParam()

		self.view:UpdateListSize()
	end 
	threadpool:delay(0.1,callback)
end

--添加枚举类型参数
function DeveloperEditTriggerDetailCtrl:AddEnumParam(paramID)
	self.model:AddEnumParam(paramID)

	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)

	local configName = "TriggerEnum"
	local config = ScriptSupportFunc:GetCsvConfig(paramID,configName)
	local desc = config and config.EnumName or 'invalid'
	local textColor = self.define.textColor.blue
	--参数不可用则置为红色
	local isCanUse = self.model:IsParamCanUse(paramID)
	if not isCanUse then textColor = self.define.textColor.orange end
	local optionParam = {name = desc,canOpen = false,textColor = textColor}
	self:ModifyOption(optionParam)

	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()
end

--添加素材库类型参数
function DeveloperEditTriggerDetailCtrl:AddLibraryParam(param)
	local childType = param.factor 
	local childId = param.param 

	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)
	local data = nil
	local configName = self.define.libraryType[childType].configName

	local isEditModLIb = false
	local CurEditMod = ModEditorMgr:getCurrentEditMod()
	if CurEditMod then
		isEditModLIb =  not CurEditMod:isExportMod()
	end

	local sstype = self.model:GetIncomingParam().sstype
	if sstype.modpacketid and sstype.modpacketid ~= "" then
		if  configName == "buffdef" or configName == "itemdef" or configName == "monster" then
			local typename = configName == "buffdef" and "status" or (configName == "itemdef" and "item" or "actor")
			if childType == 1 then typename = "block" end
			local PluginAllocate = SSMgrResource:GetPluginAllocate()
			if PluginAllocate then
				childId = configName == "buffdef" and ScriptSupportFunc:Buff2Csvid(childId) or childId
				childId = PluginAllocate:TransfomOrigin2Current(sstype.modpacketid,typename, childId,true)
			end
		end
		data = {IsGetModDef = true }
	elseif configName == "buffdef" and isEditModLIb  then
		data = {findinall = true }
	end
	local config = ScriptSupportFunc:GetCsvConfig(childId,configName,data)
	local desc = config and config.Name or 'invalid'
	local canOpen = false
	local textColor = self.define.textColor.blue
	local curOptionID = self.model:GetCurSelectOptionID()
	local optionParam = {name = desc,canOpen = canOpen,textColor = textColor,optionId = curOptionID}
	self:ModifyOption(optionParam)
	local libraryParam = {factor = DeveloperLibraryTypeID,param = param}
	self.model:AddLibraryParam(libraryParam)

	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()
end

--添加素材库类型参数
function DeveloperEditTriggerDetailCtrl:AddModParam(param)
	local childType = param.factor 
	local childId = param.param  --前缀_modelfilename (前缀可以映射 modeltype)

	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)

	local desc = ScriptSupportFunc:GetModelName(childId)
	local canOpen = false
	local textColor = self.define.textColor.blue
	local curOptionID = self.model:GetCurSelectOptionID()
	local optionParam = {name = desc,canOpen = canOpen,textColor = textColor,optionId = curOptionID}
	self:ModifyOption(optionParam)
	local libraryParam = {factor = DeveloperLibraryTypeID,param = param}
	self.model:AddLibraryParam(libraryParam)

	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()

	-- 添加列表
	if childId and SSMgrShopModel:checkModeLockInEdit(childId)  then
		SSMgrShopModel:addModelInEdit(childId)
	end
end

--添加变量类型参数
function DeveloperEditTriggerDetailCtrl:AddVariableParam(param)
	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)

	local id = param.id 
	local name = param.name 
	local optionId = self.model:GetCurSelectOptionID()
	local optionParam = {name = name,canOpen = false,textColor = self.define.textColor.blue,optionId = optionId}
	self:ModifyOption(optionParam)
	self.model:AddVariableParam(id)

	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()
end

--添加OBJ类型参数
function DeveloperEditTriggerDetailCtrl:AddObjParam(param)
	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)

	local id = param.id 
	local name = param.name 
	local optionId = self.model:GetCurSelectOptionID()
	local optionParam = {name = name,canOpen = false,textColor = self.define.textColor.blue,optionId = optionId}
	self:ModifyOption(optionParam)
	self.model:AddObjParam(id)

	self:AddBoxForSelectedParam()

	self:RefreshDescView()
	self.view:UpdateListSize()
end

--添加触发器类型参数
function DeveloperEditTriggerDetailCtrl:AddTriggerParam(param)
	local childType = param.factor 
	local childIds = param.param 

	local curOptionID = self.model:GetCurSelectOptionID()
	self:RefreshOptionState(curOptionID,false)

	self:DeleteChildOptionAndText(curOptionID)

	local desc = ""
	local triggerInfo = nil 
	if tonumber(childType) == 1 then
		if childIds.title then
			desc = childIds.title
		else
			triggerInfo = ScriptSupportCtrl:getInfoByTriggerid(childIds[1])
			desc = triggerInfo.title
		end
	else
		if childIds.groupname then
			desc = childIds.groupname
		else
			triggerInfo = ScriptSupportCtrl:getGroupByTriggerid(childIds[1])
			desc = triggerInfo.groupname
		end
	end 
	local canOpen = false
	local textColor = self.define.textColor.blue
	local curOptionID = self.model:GetCurSelectOptionID()
	local optionParam = {name = desc,canOpen = canOpen,textColor = textColor,optionId = curOptionID}
	self:ModifyOption(optionParam)
	local triggerParam = {factor = DeveloperTriggerTypeID,param = param}
	self.model:AddTriggerParam(triggerParam)

	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()
end

--添加'导入脚本'类型参数
function DeveloperEditTriggerDetailCtrl:AddScriptParam(param)
	--param = {}
	--[[
		param = {
			[1] = 'content',
			[2] = 'title'
		},
	]]
	local desc = param and param[2] or "";
	local canOpen = false
	local textColor = self.define.textColor.blue
	local curOptionID = self.model:GetCurSelectOptionID()
	local optionParam = {name = desc,canOpen = canOpen,textColor = textColor,optionId = curOptionID}
	self:ModifyOption(optionParam)

	local scriptParam = {factor = DeveloperScriptTypeID, param = param}
	self.model:AddScriptParam(scriptParam)
	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()
end

--添加'开发者商店商品购买'类型参数
function DeveloperEditTriggerDetailCtrl:AddDevGoodsBuyParam(param)
	--[[
		param = {
			[1] = itemid,
		},
	]]
	local desc = param[2] or "" --商品名字
	local canOpen = false
	local textColor = self.define.textColor.blue
	local curOptionID = self.model:GetCurSelectOptionID()
	local optionParam = {name = desc, canOpen = canOpen, textColor = textColor, optionId = curOptionID}
	self:ModifyOption(optionParam)

	local scriptParam = {factor = DeveloperDevGoodsFactorID, param = param}
	self.model:AddDevGoodsBuyParam(scriptParam)
	self:AddBoxForSelectedParam()

	self.view:UpdateListSize()
end

--删除子节点内容
function DeveloperEditTriggerDetailCtrl:DeleteChildOptionAndText(optionID)
	self.view:HideAllChildOptionAndText(optionID)
	self.view:ResetChildOptionAndTextParentID(optionID)
end

--刷新选项状态
function DeveloperEditTriggerDetailCtrl:RefreshOptionState(id,curState,pIsAll)
	local curOptionID = id 
	local curOptionIndex = self.view:GetOptionIndexByID(curOptionID,pIsAll)
	local option = self.view:GetOptionByIndex(curOptionIndex) 
	if option then
		local state = nil 
		if curState ~= nil then 
			state = curState
		else
			state = not self.model:GetCurOpenState(curOptionID)
		end 
		self.model:SetCurOpenState(curOptionID,state)
		local stateList = self.model:GetCurOpenStateList()
		self.view:ShowOptionState(option,state,stateList)
	end 
end

--选项名字编辑框设置文字
function DeveloperEditTriggerDetailCtrl:OptionNameEditBoxTextSet()
	local option = this:GetParentFrame()
	local editBoxStr = self.view:GetOptionEditBoxString(option) 
	local editBoxStrLen = self:CalculateStringWidth(editBoxStr) * self.define.textNameBaseLen + self.define.textNameExtraLen
	self.view:ChangeOptionEditSize(option,editBoxStr,editBoxStrLen)
	
	self:AddBoxForSelectedParam()

	local function callback()
		local curOptionID = option:GetClientID() 
		local curOptionIndex = self.view:GetOptionIndexByID(curOptionID)
		self.view:ShowBoxForValueInput(curOptionIndex)
	end 
	threadpool:delay(0.1,callback)
end

--选项名字编辑框失去焦点
function DeveloperEditTriggerDetailCtrl:OptionNameEditBoxFocusLost()
	local option = this:GetParentFrame()
	local editBoxStr = self.view:GetOptionEditBoxString(option)
	if CheckFilterString(editBoxStr) then	
		ShowGameTips(GetS(121),3)
	else
		local parentOptionId = option:GetClientUserData(1)

		-- 失去焦点后要把上一层的数据重置
		self.model:DelChildOptionData(parentOptionId)

		local level,widgetIndex,paramIndex = self.model:GetOptionLevelAndIndex(parentOptionId) 
		paramIndex = self.model:ConvertParamPosToIndex(parentOptionId,level,paramIndex)
		local firstLevelParam = self.model:GetIncomingParam().data
		local curLevel = 0
		local param = self.model:FindCurParam()
		local configId = param.factor
		local configName = ""
		if level == 1 then 
			configName = "TriggerItem"
		else
			configName = "TriggerFunction"
		end 
		local config = ScriptSupportFunc:GetCsvConfig(configId,configName) 
		local paramString = config and config["Param" .. paramIndex] or ''
		local paramStringTable = StringSplit(paramString,",")
		if not paramStringTable then return end
		local paramSetIndex = paramStringTable[1]
		local paramReadOnly = paramStringTable[2]
		if tonumber(paramSetIndex) ~= self.define.stringTypeId and tonumber(paramSetIndex) ~= self.define.ColorTypeId then
			editBoxStr = tonumber(editBoxStr)
			if editBoxStr == nil then 
				editBoxStr = 0
			end 
		end 

		local optionParam = {name = editBoxStr,canOpen = false,textColor = self.define.textColor.blue,optionId = parentOptionId}
		self:ModifyOption(optionParam)


		self.model:AddValueParam(editBoxStr)

		option:Hide()

		self:AddBoxForSelectedParam()
	end 
end

--选项名字编辑框按下回车键
function DeveloperEditTriggerDetailCtrl:OptionNameEditBoxEnterPressed()
	self:OptionNameEditBoxFocusLost()
end

--给目前展开的参数加上选中框
function DeveloperEditTriggerDetailCtrl:AddBoxForSelectedParam()
	local stateList = self.model:GetCurOpenStateList()
	self.view:HideAllBox()
	self.view:ShowBoxForSelectedParam(stateList)
end

--控件开关
function DeveloperEditTriggerDetailCtrl:SwitchBtnClicked()
	self.model:GetIncomingParam().isUse = not self.model:GetIncomingParam().isUse
	self.view:SetOptionState(self.model:GetIncomingParam().isUse)
end

--计算字符串字符的个数
function DeveloperEditTriggerDetailCtrl:CalculateStringWidth(str)
	local language = get_game_lang() 
	if language ~= 3 then
	    local lenInByte = #tostring(str)
	    local width = 0
		local i = 1
		local icount = 0
	    while (i <= lenInByte) do
	        local curByte = string.byte(str, i)
	        local byteCount = 0
	        if curByte >= self.define.chineseStartIndex then
	        	--汉字
	        	width = width + self.define.chineseWidth
	            byteCount = self.define.chineseLen                                           
			else
				if curByte ~= 32 and curByte ~= 46 then -- 不为空格和点号
					--普通字符
					width = width + self.define.englishWidth
				else
					if icount % 2 == 0 then  -- 2个空格一个长度 避免属于空格太长
						width = width + self.define.englishWidth
					end
					icount = icount + 1
				end
				byteCount = self.define.englishLen
	        end
	        -- 重置下一字节的索引                                              
	        i = i + byteCount                                                            
	    end
	    return width
	else
		local lenInByte = #tostring(str)
	    local width = 0
	    local i = 1
	    while (i <= lenInByte) do
	        local curByte = string.byte(str, i)
	        if curByte <= 127 then
     			width = width + 1
	        end
	        -- 重置下一字节的索引                                              
	        i = i + 1                                                            
	    end
	    local realWidth = math.ceil((lenInByte - width) / 4) + width
	    return realWidth
	end
end

function DeveloperEditTriggerDetailCtrl:DescCloseBtnClicked()
	getglobal("DeveloperEditTriggerDetailDescView"):Hide()
end

-- 刷新触发器详情面板内的描述面板
function DeveloperEditTriggerDetailCtrl:RefreshDescView()
	local isComplete = self.model:GetIsComplete()
	local isPaUseful = self.model:GetIsPaUseful()
	local id = self.model:GetIncomingParam().data.factor
	self.view:ShowEventDescView(id,isComplete,isPaUseful)
	self.view:setDealMsg(true)
end

function DeveloperEditTriggerDetailCtrl:PlayBtnClicked()
	if not CurMainPlayer then return end

	local isPlaying = self.view:IsDoPlaying()
	if isPlaying then --正在播放则停止播放
		if ClientMgr then ClientMgr:setMusicPause(false) end

		self.view:SetPlayBtnState('Play')
		CurMainPlayer:stopMusicByTrigger()
	else
		if ClientMgr then ClientMgr:setMusicPause(true) end

		local defParam = self.model:GetIncomingParam().data.param
		if not defParam or #defParam<5 then return end

		local musicId = 0
		if defParam[2].param and type(defParam[2].param.param)=='number' then
			musicId = tonumber(defParam[2].param.param)
		end
		local fullPath = nil
		local defSound = DefMgr:getSoundDef(musicId)
		if defSound and defSound.SoundPath then
			local soundpath = defSound.SoundPath
			soundpath = string.gsub(soundpath, '%.', '/')
			fullPath = "sounds/"..soundpath..'.ogg'
		end
		if not fullPath then return end

		local pitch = 1.0
		-- 如果是音调枚举
		if type(defParam[4]) == 'number' then
			pitch = defParam[4]
		elseif type(defParam[4]) == 'table' then
			param = defParam[4].param
			factor = defParam[4].factor
			if factor==10022 and param[1]~=nil then
				local pitchId = param[1].param
				local pitchStr = TriggerFactorToEnum[pitchId]
				if pitchStr then pitch = tonumber(pitchStr) end
			end
		end
		
		local volume = type(defParam[3])=='number' and defParam[3]*0.01 or 1.0
		local isLoop = defParam[5].param==320001 and true or false

		CurMainPlayer:playMusicByTrigger(fullPath, volume, pitch, isLoop)
		
		self.view:SetPlayBtnState('Pause')
	end
end

function DeveloperEditTriggerDetailCtrl:OnEvent()
	local ge = GameEventQue:getCurEvent();
	if ge and arg1 == "GE_PLAY_SOUND_FINISH" then
		self.view:SetPlayBtnState('Play')
	end
end

function DeveloperEditTriggerDetailCtrl:SaveAndRefreshForPaster(pParam)
	self.model:AddPasterParam(pParam)

	local __oriTreeIdForOpen = {};
	for k,v in pairs(self.model.data.curOpenStateList) do
		if v then
			local __optionIndex = self.view:GetOptionIndexByID(k);
			if __optionIndex then
				local __optionHandle = self.view:GetOptionByIndex(__optionIndex);
				if __optionHandle then
					local treeId = __optionHandle:GetClientString();
					table.insert(__oriTreeIdForOpen,treeId)
				end
			end
		end
	end

	self:Refresh()
	
	local __newOpenState = {};

	for k,v in pairs(__oriTreeIdForOpen) do
		local __clientId = self.view:GetOptionIdByTreeId(v);
		if __clientId and __clientId >10000 then
			__newOpenState[__clientId] = true;
		end
	end

	

	self.model:SetCurOpenStateList(__newOpenState)

	for k,v in pairs(self.model.data.curOpenStateList) do 
		self:RefreshOptionState(k,v,true)
	end

	self:AddBoxForSelectedParam()
	self.view:UpdateListSize()

	local function callback()
		self.view:UpdateListSize()
	end 
	threadpool:delay(0.2,callback)
	

end