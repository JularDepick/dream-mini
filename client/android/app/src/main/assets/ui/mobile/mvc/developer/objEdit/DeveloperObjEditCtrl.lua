--声明
local DeveloperObjEditCtrl = Class("DeveloperObjEditCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperObjEditCtrl:Create(param)
	return ClassList["DeveloperObjEditCtrl"].new(param)
end

--初始化
function DeveloperObjEditCtrl:Init(param)
	--界面常量定义
	self.define.itemEnum = {
		none = 0,
		script = 1,
		trigger = 2,
	}
	--界面常量定义
	self.define.infoDefine =
	{
		-- 定义[0=方块， 1=怪物]
		[0] = {
			idPrefix = "ID: ",
			typePrefix = 15212,
			defIDPrefix = 15211,
			explodeAti = 4200,
			hardness = 4202,
			slipperiness = 4204,
			burnSpeed = 4206,
			catchFire = 4208,
			lightSrc = 4210,
			moveCollide = 4462,
			breakable = 4596
		},
		[1] = {
			idPrefix = "ID: ",
			defIDPrefix = 15211,
			typePrefix = 15212,
			teamPrefix = 711,
			hpPrefix = 4300,
			attack = 4302,
			attacktype = 4410,
			attackmode = 6175,
			isdrop = 8579
		}
	}
	self.define.typeDefine =
	{
		--类型: -1-方块, 0-怪物, 1-动物, 2-稀有动物, 3-水生物, 4-移动工具，5-村民, 6-boss, 7-Npc，8-飞行生物， 9球
		--这里用的type+2操作
		3528,   
		3965,	
		3964, 
		8549,
		8550,
		8551,
		8552,
		8553,
		8554,
		8555,
		15213
	}
	self.define.teamDefine =
	{
		1060,
		713,
		714,
	}
	self.define.attackType =
	{
		-- 攻击类型[0=近战， 1=远程， 2=爆炸]
		[0] = 4152,
		[1] = 4153,
		[2] = 4154,
	}
	self.define.attackMode =
	{
		-- 攻击模式[0=被动攻击， 1=主动攻击]
		[0] = 6246,
		[1] = 3655,
	}
	self.define.drop =
	{
		-- 是否掉落[0=无掉落物， 1=有掉落物]
		[0] = 15206,
		[1] = 15205,
	}
	self.define.breakable =
	{
		-- 可被投掷物击碎[0=关， 1=开]
		[0] = 21743,
		[1] = 21742,
	}
	self.define.moveCollide =
	{
		--移动碰撞[0=空气， 1=固体， 2= 液体， 3=不阻挡投射物，4=空气挡子弹，5=不阻挡物理]
		[0] = 4464,
		[1] = 4466,
		[2] = 4468,
		[3] = 4470,
		[4] = 6375,
		[5] = 6375,
	}
end

--启动
function DeveloperObjEditCtrl:Start()

end

--刷新
function DeveloperObjEditCtrl:Refresh()
	print("DeveloperObjEditCtrl:Refresh()")
	local info = self.model:GetIncomingParam()
	self.view:UpdateLeftPanelInfo(info)
	self.view:UpdateBtnState(info)
	self.view:ClearRightPanelInfo()
	self.view:UpdateRightPanelInfo(info)

	HideAllFrame("DeveloperObjEdit", false);
	if CurMainPlayer:isSightMode() then
		CurMainPlayer:setSightMode(false);
	end
	-- 要求ai活动停止
	local obj = self.model:GetIncomingParam().obj
	if obj then
		obj:setAIActive(false)
	end
end

--重置
function DeveloperObjEditCtrl:Reset()
	local obj = self.model:GetIncomingParam().obj
	if obj then
		obj:setAIActive(true)
	end
end 

--点击关闭按钮
function DeveloperObjEditCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	if CurMainPlayer and not CurMainPlayer:isSightMode() then
		CurMainPlayer:setSightMode(true);
	end
	if getglobal("DeveloperObjEdit"):IsShown() then
		getglobal("DeveloperObjEdit"):Hide()
	end
	
	--打开方块编辑时，会关闭工具界面，此处还原
	GetInst("UIManager"):Open("ToolModeFrame");
end

--点击属性编辑按钮
function DeveloperObjEditCtrl:PropertyBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	self:OpenPluginPropertyView()
	DeveloperObjEditType = 1
end

--点击新增触发器按钮
function DeveloperObjEditCtrl:AddTriggerBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	self:OpenPluginTriggerView()
	DeveloperObjEditType = 2
end

--点击新增脚本按钮
function DeveloperObjEditCtrl:AddScriptBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	self:OpenPluginScriptView()
	DeveloperObjEditType = 3
end

--打开插件属性编辑面板
function DeveloperObjEditCtrl:OpenPluginPropertyView()
	self:OpenPluginViewAndChangeTab(2)
end

--打开插件脚本面板
function DeveloperObjEditCtrl:OpenPluginScriptView()
	local info = self.model:GetIncomingParam()
	local objType = info.objType
	if objType == -1 then 
		self:OpenPluginViewAndChangeTab(4)
	else
		self:OpenPluginViewAndChangeTab(7)
	end 
end

--打开插件触发器面板
function DeveloperObjEditCtrl:OpenPluginTriggerView()
	local info = self.model:GetIncomingParam()
	local objType = info.objType
	if objType == -1 then 
		self:OpenPluginViewAndChangeTab(3)
	else
		self:OpenPluginViewAndChangeTab(6)
	end 
end

--打开插件详情面板并切换页签
function DeveloperObjEditCtrl:OpenPluginViewAndChangeTab(tabIndex)
	local info = self.model:GetIncomingParam()
	local defId = info.defId
	local objType = info.objType
	local curTableIndex = tabIndex
	local typeName = ""
	local def = nil 
	local tab = nil
	
	local editType = 0;
	if objType == -1 and info.blockDef then
		editType = info.blockDef.EditType;
	elseif info.monsterdef then
		editType = info.monsterdef.EditType;
	end

	if editType == 0 then
		return ShowGameTips(GetS(15208), 3)
	end


	GongNengFramePluginLibBtn_OnClick()

	--判断地图插件库是否已经存在该插件
	if objType == -1 then
		typeName = "block"
		defId = info.objId
		def = ModEditorMgr:getBlockDefById(defId);
		if not def then
			def = DefMgr:getBlockDef(defId,false)
		end
		tab = getglobal("ModEditorTab3")
	else
		typeName = "actor"
		def = ModEditorMgr:getMonsterDefById(defId)
		if not def then
			def = DefMgr:getMonsterDef(defId)
		end
		--def = info.monsterdef
		tab = getglobal("ModEditorTab4")
	end

	if not UseNewModsLib then
		EditorTabTemplate_OnClick(tab)
	end
	SetSingleEditorFrame(typeName,def)
	ChangeSingleEditor2Tab(curTableIndex)
end

--获取事件类型
function DeveloperObjEditCtrl:GetEventHandleType()
	local info = self.model:GetIncomingParam()
	local objType = info.objType
	local typeName = ""
	local typeRequire = {}
	if objType == -1 then
		typeName = "block"
		typeRequire.blockid = info.defId
	else
		typeName = "actor"
		typeRequire.actorid = info.defId
	end 
	local handleType = 
	{
		name = typeName,
		require = typeRequire,
	}
	return handleType
end