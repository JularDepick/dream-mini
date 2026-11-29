--声明
local DeveloperEditTriggerVarLibCtrl = Class("DeveloperEditTriggerVarLibCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditTriggerVarLibCtrl:Create(param)
	return ClassList["DeveloperEditTriggerVarLibCtrl"].new(param)
end

--初始化
function DeveloperEditTriggerVarLibCtrl:Init(param)
	self.selItemFuncIdx = 0 --选中的变量
	self.IsNewVar = true;	--标识是否是新建变量
	self.CtrlVarType = 0;	--变量对应的类型
	self.CtrlVarSeatID = 0;
	self.SaveCallBack = nil;

	self.define.maxCloudVarNum = 10
	self.define.maxCloudVarNumTips = GetS(34631)--"地图内上传的云变量已达上限，无法创建新的上传云变量"
	self.define.cloudVarTitle = "#L#c373631" .. GetS(34630)--"上传云变量"
	self.define.cloudVarTips = GetS(34632)--"上传至云变量，将变量中的数据上传至服务器，可以长期保存数据"
	self.define.deleteCloudVarTips = GetS(34633)--"此变量为云变量，删除有可能会导致玩家数据丢失，确定删除？"
end

--启动
function DeveloperEditTriggerVarLibCtrl:Start()
	self:Refresh() --启动后刷新数据
end

--刷新
function DeveloperEditTriggerVarLibCtrl:Refresh()
	self.model:RefreshData()
	local modpacketid = self.model:GetModUUID()
	self.view:UpdateTabName(modpacketid ~= "")
	local scope = self.model:GetCurrTabType()
	local typeList = self.model:GetDataList(scope)
	local isEmptys = (typeList and #typeList==0) or true
	self.view:UpdateTab(scope, isEmptys)
	self:RefreshItemList()
	self.view:UpdateCloudVarTitle(scope)
end

--刷新Model参数->刷新数据
function DeveloperEditTriggerVarLibCtrl:ResetParam(param)
	self.model:ResetParam(param)
end

--重置
function DeveloperEditTriggerVarLibCtrl:Reset()
	self:SelectTabType(self.model.data.curTab)
end

--选择页签/切换种类
function DeveloperEditTriggerVarLibCtrl:SelectTabType(selTab)
	if self.model and self.view then
		if selTab ~= self.model:GetCurrTabType() then
			self.model:SetCurrTabType(selTab)
			self.view:UpdateTab(selTab)
			self:RefreshItemList()
			self.view:UpdateCloudVarTitle(selTab)
		end 
	end
end

function DeveloperEditTriggerVarLibCtrl:RefreshItemList()
	local config = self.model.def.itemcfg
	local selTab = self.model:GetCurrTabType()
	local dataList = self.model:GetDataList(selTab)
	local typeList = self.model:GetTotalType(selTab)
	self.view:changePanelStateByTab(selTab)
	self.view:UpdateList(config,selTab,dataList,typeList)
end

--点击切换变量种类
function DeveloperEditTriggerVarLibCtrl:TabBtnClicked()
	local tabBtnId = this:GetClientID()
	self:SelectTabType(tabBtnId)
end

--类型组button
function DeveloperEditTriggerVarLibCtrl:TypeGroupBtnClicked()
	local config   = self.model.def.itemcfg
	local curTab   = self.model:GetCurrTabType()
	local groudId  = this:GetClientID()
	local dataList = self.model:GetDataList(curTab)
	local typeList = self.model:GetTotalType(curTab)
	self.view:UpdateList(config,curTab,dataList,typeList,groudId)
end

--点击变量类型按钮
function DeveloperEditTriggerVarLibCtrl:TypeBtnClicked()
	print("DeveloperEditTriggerVarLibCtrl:TypeBtnClicked")
	local itemName = this:GetName()
	local curTab   = self.model:GetCurrTabType()
	self.view:SetMenuFrameDialogPosition(itemName,curTab)

	self.CtrlVarType = this:GetParentFrame():GetClientID();
	self.CtrlVarSeatID = this:GetClientID();
	self.selItemFuncIdx = this:GetClientID()
end

function DeveloperEditTriggerVarLibCtrl:ValueResetBtnClicked()
	local typeID = self.model.newVarData["type"];
	self.model.newVarData["value"] = nil;
	local valTypeConf = self.model.data.varsType[typeID];
	self.view:SetNewVarValueType(valTypeConf.ValType, valTypeConf.Def, self.IsNewVar);
end

function DeveloperEditTriggerVarLibCtrl:DevTriggerVarLibList_Scroll()

end

function DeveloperEditTriggerVarLibCtrl:CloseBtnClicked()
	self.model:SaveVarLibInfo();
	GetInst("UIManager"):Close("DeveloperEditTriggerVarLib")
end
---------------------变量Item相关操作---------------------
function DeveloperEditTriggerVarLibCtrl:ShowOrHideFuncTip(optType, tipIdx)
	local curTab = self.model:GetCurrTabType()
	local curType = self.CtrlVarType--self.model:GetCurrVarType()
	local selIdx = tipIdx or self.selItemFuncIdx
	if tipIdx ~= nil then--不为空
		self.selItemFuncIdx = tipIdx
	else
		self.selItemFuncIdx = 0--隐藏后置为0
	end
	self.view:ShowFuncTips(curTab, curType, selIdx, optType)
end

-----------------Item操作:复制/编辑/删除/显示/关闭-----------------
function DeveloperEditTriggerVarLibCtrl:FuncCloseClicked()
	self.view:CloseSetupMenuFrame();
end

function DeveloperEditTriggerVarLibCtrl:FuncCopyClicked()
	local tabType = self.model:GetCurrTabType();
	
	local varModel = self.model.data.varsType[self.CtrlVarType]
	if not varModel then ShowGameTips(GetS(15016)); return end

	local tempNewVar = {};
	tempNewVar["name"] = self:CreateNewAddVarName(varModel.Name);

	if varModel.Def == nil then -- 其他类型取值
		tempNewVar["def"] = nil
	else
		local libvar = self.model:GetDataList(tabType, self.CtrlVarType, self.CtrlVarSeatID);
		tempNewVar["def"] = libvar.def;
	end
	tempNewVar["iscloud"] = false; --拷贝默认非云变量
	tempNewVar["id"] = self.model:GensVarIdx(tabType, self.CtrlVarType)

	-- 使用函数新增
	self.model:AddVarToLib(tabType, self.CtrlVarType, tempNewVar)

	self.view:UpdateTab(tabType);
	self:RefreshItemList();
	self:FuncCloseClicked();
end

function DeveloperEditTriggerVarLibCtrl:FuncEditClicked()
	self.IsNewVar = false;

	local tabType = self.model:GetCurrTabType();
	local varInfo = self.model:GetDataList(tabType, self.CtrlVarType, self.CtrlVarSeatID);
	local varsType = self.model.data.varsType;

	self.model.newVarData["id"] = varInfo['id']
	self.model.newVarData["type"] = self.CtrlVarType;
	self.model.newVarData["value"] = varInfo.def
	self.model.newVarData["iscloud"] = varInfo.iscloud;
	
	self.view.newVarSelTypeName:SetText(DefMgr:getTriggerParamDef(varsType[self.CtrlVarType].NameID).Desc);
	self.view.newVarNameEdit:SetText(varInfo.name);
	self.view:UpdateCloudSwitch(varInfo.iscloud);

	local vname = varsType[self.CtrlVarType].Def;
	if varInfo.def and vname~=nil then
		local def = nil
		local currid = tonumber(varInfo.def)
		local PluginAllocate = SSMgrResource:GetPluginAllocate()
		local modpacketid = self.model:GetModUUID()
		if ModEditorMgr and modpacketid ~= "" then --插件包内选择
			if self.CtrlVarType == 8 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(modpacketid, "block", currid,true)
				end
				def = ModEditorMgr:getBlockDefById(currid)
			elseif self.CtrlVarType == 9 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(modpacketid, "item", currid,true)
				end
				def = ModEditorMgr:getItemDefById(currid)
				if not def then -- 生物蛋有可能获取不到
					def = DefMgr:getItemDef(currid)
				end
			elseif self.CtrlVarType == 11 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(modpacketid, "actor", currid,true)
				end
				def = ModEditorMgr:getMonsterDefById(currid)
			end
			if def then --名字显示插件名称
				local name = self:GetModObjMultiLangName(def)
				if name and name ~= "" then def.Name = name end
				vname = def.Name
			end
		end

		if def == nil then
			if self.CtrlVarType == 8 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(modpacketid, "block", currid,true)
				end
				def = DefMgr:getBlockDef(currid)
				local name = self:GetModObjMultiLangName(def)
				if name and name ~= "" then def.Name = name end
			elseif self.CtrlVarType == 9 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(modpacketid, "item", currid,true)
				end
				def = DefMgr:getItemDef(currid)
			elseif self.CtrlVarType == 11 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(modpacketid, "actor", currid,true)
				end
				def = DefMgr:getMonsterDef(currid)
			elseif self.CtrlVarType == 14 then
				def = DefMgr:getParticleDef(currid)
			else
				vname = varInfo.def
			end
			if self.CtrlVarType == 8 or self.CtrlVarType == 9 or self.CtrlVarType == 11 or self.CtrlVarType == 14 then
				if def then
					vname = def.Name;
				else
					print("SSERROR  not find def " , varInfo.def)
					vname = "点击选择"
				end
			end
		end
	end
	
	local varType = varsType[self.CtrlVarType].ValType
	self.view:SetNewVarValueType(varType, vname, false);
	self.view:ShowNewVarBox(self.IsNewVar);
	self:FuncCloseClicked();
end

function DeveloperEditTriggerVarLibCtrl:FuncDelClicked()
	local callback = function(flag, data)
		if flag == "left" then 
			local tabType = self.model:GetCurrTabType();
			self.model:DelVarToLib(tabType, self.CtrlVarType, self.CtrlVarSeatID);
			self.view:UpdateTab(tabType);
			self:RefreshItemList();
			self:FuncCloseClicked();
		end 
	end

	local callbackData = {}
	callbackData.curTab = self.model:GetCurrTabType()
	callbackData.curType = self.CtrlVarType--self.model:GetCurrVarType()
	callbackData.selIdx = this:GetParentFrame():GetClientID()

	local isCloudVar = true 
	if not isCloudVar then 
		MessageBox(5, GetS(15012), callback, callbackData)
	else
		MessageBox(5, self.define.deleteCloudVarTips, callback, callbackData)
	end 
end

---------------------新建变量相关操作---------------------
--点击新增触变量按钮
function DeveloperEditTriggerVarLibCtrl:OpenCreateNewVarUI()
	local isCanNewVar = self.model:IsCanNewVar()
	if isCanNewVar then --可以新建变量
		self.IsNewVar = true;
		local valTypeConf = self.model.data.varsType[1]
		local varDef = valTypeConf.Def
		local varType = valTypeConf.ValType
		self.CtrlVarType = valTypeConf.ID
		self.view.newVarSelTypeName:SetText(DefMgr:getTriggerParamDef(valTypeConf.NameID).Desc);
		self.view.newVarNameEdit:SetText(self:CreateNewAddVarName(valTypeConf.Name));
		self.model.newVarData["type"] = self.CtrlVarType
		self.model.newVarData["value"] = varDef --初始化
		self.view:SetNewVarValueType(varType, varDef, true);
		self.view:ShowNewVarBox(self.IsNewVar);
		self.view:UpdateCloudSwitch(false);
	else
		local scope = self.model:GetCurrTabType()
		local sTitle = scope==1 and GetS(15000) or GetS(15001)
		ShowGameTips(sTitle..GetS(12025))
	end
end

--点击新增固定类型变量
function DeveloperEditTriggerVarLibCtrl:OpenCreateNewTypeVarUI(scope, type, callback)
	print("UI========>>>", scope, type, callback)
	if scope == 1 then
		self.model.data.curTab = 1;
	elseif scope == 2 then
		self.model.data.curTab = 2;
	else
		return;
	end

	local valTypeConf = self.model.data.varsType[type]
	if not valTypeConf then
		assert(false)
		return
	end

	local isCanNewVar = self.model:IsCanNewVar()
	if isCanNewVar then
		self.SaveCallBack = callback;
		self.IsNewVar = true;
		self.CtrlVarType = type;
		self.view.newVarSelTypeName:SetText(DefMgr:getTriggerParamDef(valTypeConf.NameID).Desc);
		self.view.newVarNameEdit:SetText(self:CreateNewAddVarName(valTypeConf.Name));
		self.model.newVarData["type"] = type;
		self.view:SetNewVarValueType(valTypeConf.ValType, valTypeConf.Def, false);
		self.view:ShowNewVarBox(self.IsNewVar);
		self.view:UpdateCloudSwitch(false);
	else
		scope = scope and scope or self.model:GetCurrTabType()
		local sTitle = scope==1 and GetS(15000) or GetS(15001)
		ShowGameTips(sTitle..GetS(12025))
	end

	self.view:UpdateCloudVarTitle(scope)
end

--[[通过作用域 类型获取对应变量组数据]]
function DeveloperEditTriggerVarLibCtrl:GetScopeTypeVarGrop(scope, vtype)
	local info = self.model:GetDataList(scope, vtype);
	return info
end

--[[通过id获取对应变量数据]]
function DeveloperEditTriggerVarLibCtrl:GetScopeTypeVar(id)
	local libvar = self.model:GetDataByVarid(id)
	return libvar
end

function DeveloperEditTriggerVarLibCtrl:CreateNewAddVarName(namehead)
	local varName = nil

	-- 使用对应变量类型的名称(如“位置”)来替代固定名称(“变量名”)
	namehead = namehead or GetS(15005)

	local tabType = self.model:GetCurrTabType();
	local newnameid = self.model:CalcNewNameID(tabType, self.CtrlVarType) or 1
	repeat
		varName = namehead .. string.format("%02d", newnameid)
		newnameid = newnameid + 1
	until not self.model:IsSameName(tabType, self.CtrlVarType, varName) -- 查重

	return varName
end

function DeveloperEditTriggerVarLibCtrl:NewBoxCloseClicked()
	local selTab = self.model:GetCurrTabType()
	self.view:ShowNewVarBox(self.IsNewVar)
end

function DeveloperEditTriggerVarLibCtrl:SelectTypeBtnClicked()
	self.view:ShowVarListBox(self.model.data.varsType);
end
-- 插件库显示别名
function DeveloperEditTriggerVarLibCtrl:GetModObjMultiLangName(object)
	if object.MultiLangName ~= "" then
		local obj = JSON:decode(object.MultiLangName)
		if obj and obj.originalID then
			return obj.textList[tostring(obj.originalID)]
		end
	end
	return ""
end

function DeveloperEditTriggerVarLibCtrl:DefSelectBtnClicked()
	local typeID = self.model.newVarData["type"];

	local callback = function(info)
		self.model.newVarData["value"] = info;
		print("DeveloperEditTriggerVarLibCtrl:DefSelectBtnClicked begin", info, typeID)
		local vname = ""
		local def = nil
		local modpacketid = self.model:GetModUUID()
		local PluginAllocate = SSMgrResource:GetPluginAllocate()
		local currid = tonumber(info)
		if ModEditorMgr and modpacketid ~= "" then --插件包内选择
			if typeID == 8 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(self.model:GetModUUID(), "block", currid,true)
				end
				def = ModEditorMgr:getBlockDefById(currid)
			elseif typeID == 9 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(self.model:GetModUUID(), "item", currid,true)
				end
				def = ModEditorMgr:getItemDefById(currid)
			elseif typeID == 11 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(self.model:GetModUUID(), "actor", currid,true)
				end
				def = ModEditorMgr:getMonsterDefById(currid)
			end
			if def then --名字显示插件名称
				local name = self:GetModObjMultiLangName(def)
				if name and name ~= "" then def.Name = name end
			end
		end
		if def == nil then -- 非自定义插件
			if typeID == 8 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(self.model:GetModUUID(), "block", currid,true)
				end
				def = DefMgr:getBlockDef(currid)
				local name = self:GetModObjMultiLangName(def)
				if name and name ~= "" then def.Name = name end
			elseif typeID == 9 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(self.model:GetModUUID(), "item", currid,true)
				end
				def = DefMgr:getItemDef(currid)
			elseif typeID == 11 then
				if PluginAllocate then
					currid = PluginAllocate:TransfomOrigin2Current(self.model:GetModUUID(), "actor", currid,true)
				end
				def = DefMgr:getMonsterDef(currid)
			elseif typeID == 14 then
				def = DefMgr:getParticleDef(currid);
			end
		end
		if def then vname = def.Name end
		print("DeveloperEditTriggerVarLibCtrl:DefSelectBtnClicked end ", info, typeID)
		self.view.newVarDefSelectName:SetText(vname);
	end
	
	local valTypeConf = self.model.data.varsType[typeID];
	if valTypeConf.fun then
		local param = {};
		local useLibrary = valTypeConf.fun;
		param.useLibrary = useLibrary;
		param.callback = callback;

		-- GetInst("UIManager"):Open("DeveloperResourceLib", param);
		if useLibrary and useLibrary == 7 then
			--特效模板库
			GetInst("UIManager"):Open("DeveloperParticleLib", param);
		else
			local sstype = self.model:GetIncomingParam().sstype or nil
			if sstype then
				param.sstype = {modpacketid = sstype.modpacketid or "" ,modlib = sstype.name ~= "game"}
			else
				param.sstype = {modpacketid = "" ,modlib = false}
			end
			--模板库
			GetInst("UIManager"):Open("DeveloperResourceLib", param);
		end
	end
end

--[[选择变量类型界面 点击事件]]
function DeveloperEditTriggerVarLibCtrl:VarListTypeBtnClicked()
	local typeID = this:GetClientID();
	print("DeveloperEditTriggerVarLibCtrl:VarListTypeBtnClicked", typeID)
	self.model.newVarData["type"] = typeID;
	local valTypeConf = self.model.data.varsType[typeID];
	self.CtrlVarType = valTypeConf.ID
	self.view.newVarNameEdit:SetText(self:CreateNewAddVarName(valTypeConf.Name));
	self.view.newVarSelTypeName:SetText(DefMgr:getTriggerParamDef(self.model.data.varsType[typeID].NameID).Desc);
	self.view:SetNewVarValueType(valTypeConf.ValType, valTypeConf.Def, self.IsNewVar);
	self:VarListBoxCloseBtnClicked();
end

function DeveloperEditTriggerVarLibCtrl:VarListBoxCloseBtnClicked()
	self.view.varTypeListBox:Hide();
end

function DeveloperEditTriggerVarLibCtrl:DefSwitchBtnClicked(isOn)
	if not isOn then
		if self.view.newVarDefSwitchState then
			self.view.newVarDefSwitchState = false;
			isOn = false;
		else
			self.view.newVarDefSwitchState = true;
			isOn = true
		end
	end

	self.view:SetDefSwitch(isOn);
end

function DeveloperEditTriggerVarLibCtrl:NewVarConfirmBtn_OnClick()
	local varType = self.model.newVarData["type"];
	self.model.newVarData["name"] = self.view.newVarNameEdit:GetText();
	if CheckFilterString(self.model.newVarData["name"]) then
		return
	end

	local defInfo = self.model.data.varsType[varType];
	
	if defInfo.ValType == 2 then --数值
		local textVal = self.view.newVarDefEdit2:GetText()
		self.model.newVarData["value"] = tonumber(textVal)
	elseif defInfo.ValType == 3 then --字符串
		local textVal = self.view.newVarDefEdit3:GetText()
		self.model.newVarData["value"] = tostring(textVal)
		if CheckFilterString(self.model.newVarData["value"]) then
			return
		end
	elseif defInfo.ValType == 4 then
		self.model.newVarData["value"] = self.view.newVarDefSwitchState
	elseif defInfo.ValType == 1 then
	end

	local tempNewVar = {};
	tempNewVar["name"] = self.model.newVarData["name"]
	tempNewVar["def"] = self.model.newVarData["value"]
	
	local tabType = self.model:GetCurrTabType()
	
	local varSeat = nil -- 编辑模式时对应的变量Index
	if not self.IsNewVar then varSeat = self.CtrlVarSeatID end
	if self.model:IsSameName(tabType, varType, tempNewVar["name"], varSeat) then
		ShowGameTips(GetS(15015));
		return;
	end
	
	-- 云变量标签 New/Edit下都是取当前状态
	tempNewVar["iscloud"] = self.view:CloudFlagIsShow()

	if self.IsNewVar then --变量新建
		local id = self.model:GensVarIdx(tabType, varType)
		tempNewVar["id"] = id
	else --变量编辑
		tempNewVar["id"] = self.model.newVarData["id"];
	end
	print('NewVar========>>>', tempNewVar)
	
	if self.IsNewVar then --新建变量
		self.model:AddVarToLib(tabType, varType, tempNewVar);
		--[[新增变量上报]]
		statisticsGameEventNew(52013, 1, tabType, AccountManager:getUin())
	else --编辑变量
		self.model:EditVarToLib(tabType, varType, tempNewVar, self.CtrlVarSeatID)
		--[[修改变量上报]]
		statisticsGameEventNew(52013, 2, tabType, AccountManager:getUin())
	end

	self.view:UpdateTab(tabType);
	self:RefreshItemList();
	self:NewBoxCloseClicked();

	if self.SaveCallBack then
		self.SaveCallBack();
		self.SaveCallBack = nil;
	end

	-- 上报编辑过的字符串
	if defInfo.ValType == 3 then --字符串
		local libvarid = tempNewVar["id"]
		local defstr = tempNewVar["def"]
		if libvarid and type(defstr) == "string" then
			if ScriptSupportReport and ScriptSupportReport.SyncLibvarSetString then
				ScriptSupportReport:SyncLibvarSetString(libvarid, defstr)
			end
		end
	end
end

--点击云变量开关按钮
function DeveloperEditTriggerVarLibCtrl:NewVarCloudSwitchBtn_OnClick()
	local flagIsShow = self.view:CloudFlagIsShow()
	if flagIsShow then
		self.view:UpdateCloudSwitch(false)
	else
		local canNewCVar = self.model:IsCanNewCloudVar()
		if canNewCVar then --可创建云变量
			self.view:UpdateCloudSwitch(true)
		else
			ShowGameTips(self.define.maxCloudVarNumTips)
		end 
	end
end

--点击云变量开关TIPS
function DeveloperEditTriggerVarLibCtrl:NewVarCloudSwitchText_OnClick()
	self.view:ShowCloudTips(true)
end

--点击创建变量面板
function DeveloperEditTriggerVarLibCtrl:NewVarBox_OnClick()
	self.view:ShowCloudTips(false)
end