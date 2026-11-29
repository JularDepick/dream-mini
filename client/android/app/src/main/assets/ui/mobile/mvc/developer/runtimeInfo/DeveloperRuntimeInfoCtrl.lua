--声明
local DeveloperRuntimeInfoCtrl = Class("DeveloperRuntimeInfoCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperRuntimeInfoCtrl:Create(param)
	print("DeveloperRuntimeInfoCtrl:Create:");
	return ClassList["DeveloperRuntimeInfoCtrl"].new(param)
end


--计算颜色
--src  = {r = xx, g = xx, b = xx}
--desc = {r = xx, g = xx, b = xx}
function DeveloperRuntimeInfoCtrl:CalculateColor(src, desc)
	local setColor = {r = 0, g = 0, b = 0};

	for k, v in pairs(src) do
		if k and v then
			local s = src[k];
			local d = desc[k];
			local x = math.ceil(255 * d / s);

			setColor[k] = x;
		end
	end

	return setColor;
end

--初始化
function DeveloperRuntimeInfoCtrl:Init(param)
	print("DeveloperRuntimeInfoCtrl:Init:");
	getglobal("DeveloperRuntimeInfo"):setUpdateTime(1);

	--界面常量定义
	self.define.centerItemCount = 200;		--中间详情触发器条目数量
	self.define.centerItemChildCount = 60;	--中间详情触发器子条目数量(事件数+条件数+动作数 = 60)
	self.define.centerItemChildParamCount = 7;	--中间详情触发器子条目参数条目数量(改的时候xml要跟着改)
	self.define.groupTypeHeight = 40;
	self.define.groupbtnHeight = 57;
	self.define.childItemHeight = 56;
	self.define.infoTriggerHeight = 55;
	self.define.varItemCount = 100;		--变量条目数
	self.define.varLineHeight = 24;		--一行变量的高度(文字加行间距)
	self.define.scriptFilterItemCount = 50;	--脚本日志tag筛选条目数量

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
	}
	--字体颜色
	self.define.textColor = 
	{
		red = "e91515",
		green = "01c210",
		blue = "017cc2",
		black = "373630",
		orange = "e96415",
	}

	--错误图标颜色:√、×
	self.define.erroriconColor = {
		ok = {
			src		= {r = 55,	g = 54,	b = 49},	--图片本身的颜色(黑)
			desc	= {r = 1,	g = 194,b = 16},	--界面上需要显示的颜色(绿)
			set		= {r = 0,	g = 0,	b = 0},		--待定, 根据'src'和'desc'算出来的, 这个值才是'SetColor'函数需要的
		},
		error = {
			src		= {r = 55,	g = 54,	b = 49},
			desc	= {r = 233,	g = 21,	b = 21},
			set		= {r = 0,	g = 0,	b = 0},
		},
	}

	-- local colorDef = self.define.erroriconColor.ok;
	-- colorDef.set = self:CalculateColor(colorDef.src, colorDef.desc);
	-- colorDef = self.define.erroriconColor.error;
	-- colorDef.set = self:CalculateColor(colorDef.src, colorDef.desc);


	--运行信息触发器条目UUID的乘法因子:计算公式:UUID = triggerid .. index * runtimeItemFactor
	self.define.runtimeItemFactor = 1000;

	--变量库刷新频率(秒)
	self.varUpdate = {};
	self.varUpdate.Rate = 3;
	self.varUpdate.Tick = 0;

	--脚本日志
	scriptprintDataMgr:SetScriptCtrl(self)
end

--重置
function DeveloperRuntimeInfoCtrl:Reset()
	self.varUpdate.Tick = 0;

	self.view:Reset();
end

--update
function DeveloperRuntimeInfoCtrl:Update()
	self.varUpdate.Tick = self.varUpdate.Tick + 1;

	if self.varUpdate.Tick >= self.varUpdate.Rate then
		self.varUpdate.Tick = 0;

		--刷新变量
		-- print("DeveloperRuntimeInfoCtrl:Update:变量库:");
		self:UpdateVarList();
	end
end

--刷新
function DeveloperRuntimeInfoCtrl:Refresh()
	print("DeveloperRuntimeInfoCtrl:Refresh:");
	local param = self.model:GetIncomingParam();
	local owid = param and param.owid or 0;

	--标签状态
	self.model:SetLabelState(1);
	self:UpdatePage(1);

	--开关一次变量库界面(蹩脚,为了取变量库的信息)
	-- if not GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib") then
	-- 	print("open varlibFrame then close:");
	-- 	local param = {name='DeveloperEditTriggerVarLib', owid=owid}
	-- 	GetInst("UIManager"):Open("DeveloperEditTriggerVarLib", param)
	-- 	GetInst("UIManager"):Close("DeveloperEditTriggerVarLib");
	-- end

	--获取组数据
	-- local allGroupData = GetInst("UIManager"):GetCtrl("DeveloperEditTrigger"):GetGroupDataList();

	--初始化数据
	self.model:CheckIsNeededClearState(owid)
	-- self.model:SetGroupData(allGroupData);
	self.model:OrganizeDataList();
	self.model:OrganizeInfoDataList();
	self.model:InitGroupFoldState();

	--刷新'触发器组'
	self:UpdateGroupList();
	self.view:InfoListGotoBottom();

	--刷新变量
	self:UpdateVarList();
end

--tabel按钮点击
function DeveloperRuntimeInfoCtrl:LabelBtnClick()
	local id = this:GetClientID();
	self:UpdatePage(id);
end

--切换页面(触发器/脚本)
function DeveloperRuntimeInfoCtrl:UpdatePage(id)
	--id == 1: 触发器 id == 2: 脚本
	self.model:SetLabelState(id);
	self.view:UpdateLabelBtnState(id);
	self.view:SwitchPage(id);

	if id == 2 then
		self:UpdateScriptLogFrame();
	end
end

--点击关闭按钮
function DeveloperRuntimeInfoCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--触发器筛选:勾选按钮点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_TickBtnClicked()
	self.model:SwitckTickState();
	self:UpdateGroupList();
end

--触发器组:点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_GroupBtnClicked()
	-- 插件节点
	local modix = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local groupIndex = this:GetParentFrame():GetClientID() + 1
	self.model:SwitchGroupFoldState(modix,groupIndex);
	self:UpdateGroupList();
end

--触发器组:勾选按钮点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_GroupTickBtnClicked()
	local modix = this:GetParentFrame():GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local groupIndex = this:GetParentFrame():GetParentFrame():GetClientID() + 1
	self.model:SwitchGroupTickState(modix,groupIndex);
	self:UpdateGroupList();
end

--触发器条目:点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_ChildBtnClicked()
	local modix = this:GetParentFrame():GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local groupIndex = this:GetParentFrame():GetParentFrame():GetClientID() + 1
	local childix = this:GetClientID() + 1
	self.model:SetCurSelectedIndex(modix,groupIndex, childix);
	self:UpdateGroupList();
end

--触发器条目:勾选按钮点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_ChildTickBtnClicked()
	local modix = this:GetParentFrame():GetParentFrame():GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local groupIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID() + 1
	local childix = this:GetParentFrame():GetClientID() + 1
	self.model:SwitchGroupTickState(modix, groupIndex,childix)
	self:UpdateGroupList();
end

--刷新'触发器组'
function DeveloperRuntimeInfoCtrl:UpdateGroupList()
	local foldList, tickList = self.model:GetGroupFoldState();
	local allGroupData = self.model:GetGroupData();
	local curSelectedIndex = self.model:GetCurSelectedIndex();
	local infoFoldList = self.model:GetInfoFoldState();
	local allInfoData = self.model:GetInfoData();
	local filterTickState = self.model:GetTickState();
	self.view:UpdateGroupList(allGroupData, foldList, tickList, curSelectedIndex, filterTickState);
	self.view:UpdateInfoList(allGroupData, allInfoData, infoFoldList, tickList, curSelectedIndex);
end

--刷新'调试信息详情'
function DeveloperRuntimeInfoCtrl:UpdateInfoList()
	local foldList, tickList = self.model:GetGroupFoldState();
	local allGroupData = self.model:GetGroupData();
	local curSelectedIndex = self.model:GetCurSelectedIndex();
	local infoFoldList = self.model:GetInfoFoldState();
	local allInfoData = self.model:GetInfoData();
	self.view:UpdateInfoList(allGroupData, allInfoData, infoFoldList, tickList, curSelectedIndex);
end

--中间调试信息条目: 点击(折叠)
function DeveloperRuntimeInfoCtrl:InfoList_BtnClicked()
	local itemIndex = this:GetParentFrame():GetClientID();
	local UUID = self.view:getUUIDByItemIndex(itemIndex);

	self.model:SwitchInfoFoldState(UUID);
	self:UpdateInfoList();
end

--刷新变量
function DeveloperRuntimeInfoCtrl:UpdateVarList()
	local allVarData = self.model:GetVarData();
	self.view:UpdateVarList(allVarData);
end

-------------------------------------------脚本日志-------------------------------------------
--刷新脚本日志输出页面
function DeveloperRuntimeInfoCtrl:UpdateScriptLogFrame()
	local curPage = self.model:GetLabelState();

	if 2 == curPage then
		--组织tag
		self.model:OrganizeTagList();

		--刷新脚本日志输出
		-- local datastring, line = scriptprintDataMgr:GetLogString();
		local datastring, line = self.model:GetLogString();
		local tagList = self.model:GetTagList();
		local tagTickList = self.model:GetTagTickList();
		local tickstate = self.model:GetScriptFilterState();
		self.view:UpdateScriptLogFrame(datastring, line, tagList, tagTickList, tickstate);
	end
end

--脚本日志tag筛选条目:勾选按钮点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_LogTagTickBtnClicked()
	local index = this:GetParentFrame():GetClientID();
	local state = self.model:GetTagTickState(index);

	self.model:SetTagTickState(index, not state);
	self:UpdateScriptLogFrame();
end

--脚本日志tag筛选, 总开关按钮点击
function DeveloperRuntimeInfoCtrl:TriggerFilter_ScriptFilterTickBtnClicked()
	local state = self.model:GetScriptFilterState();
	self.model:SetScriptFilterState(not state);

	self:UpdateScriptLogFrame();
end