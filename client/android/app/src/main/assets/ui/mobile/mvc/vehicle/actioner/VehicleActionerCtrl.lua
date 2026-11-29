--声明
local VehicleActionerCtrl = Class("VehicleActionerCtrl",ClassList["UIBaseCtrl"])

--创建
function VehicleActionerCtrl:Create(param)
	return ClassList["VehicleActionerCtrl"].new(param)
end

--初始化
function VehicleActionerCtrl:Init(param)
	--常量
	self.define.MAX_LINE_NUM 		= 64
	self.define.DEFAULT_LINE_NUM 	= 1
	self.define.MAX_COLUMN_NUM		= 8

	self.define.ListView = {
		offsetX = 0,
		offsetY = 0,
		width = 850,
		height =73
	}

	self.define.BanState = {
		Active = 0,
		Baned = 1
	}
end

function VehicleActionerCtrl:Refresh()
	HideAllFrame(self.define.uiName, true);
	self.model:InitData()

	local jsonstr = OpenContainer:getActionerDataStr()
	if jsonstr then
		self.model:UpdateData(jsonstr)
	end

	self.view:InitListViewFrame()
	self.view:Refresh(self.model:GetByKey("DataStruct"),self.model:GetByKey("LoopRunning"),self.model:GetByKey("perRunTime"))
end

function VehicleActionerCtrl:Reset()
	ShowMainFrame()
end

--关闭按钮
function VehicleActionerCtrl:CloseBtnClicked()
	self.view:CloseSetAngleFrame_UI()
	GetInst("UIManager"):Close(self.define.uiName)
end

function VehicleActionerCtrl:CloseSetAngleFrame()
	self.view:CloseSetAngleFrame_UI()
end

--帮助按钮点击
function VehicleActionerCtrl:HelpBtnClicked()
	self.view:CloseSetAngleFrame_UI()
	self.view:ShowHelpFrame()
end
--运行时间sliderbar的设置
function VehicleActionerCtrl:RunTimeOnValueChanged()
	local value = string.format("%.1f", self.view.runtimeBar:GetValue());
	self.model:SetByKey("perRunTime",tonumber(value))
	self.view:RunTimeOnValueChanged_UI()
end
-- 运行时间 减少 按钮
function VehicleActionerCtrl:RunTimeLeftBtnClicked()
	local bar = self.view.runtimeBar;
	bar:SetValue(bar:GetValue() - bar:GetValueStep())
end
-- 运行时间 增加 按钮
function VehicleActionerCtrl:RunTimeRightBtnClicked()
	local bar = self.view.runtimeBar;
	bar:SetValue(bar:GetValue() + bar:GetValueStep())
end

-- 全部重置 按钮 清空所有设置
function VehicleActionerCtrl:ResetBtnClicked()
	self.view:CloseSetAngleFrame_UI()
	self.model:ResetData()
	self.view:InitListViewFrame()
	self.view:Refresh(self.model:GetByKey("DataStruct"),self.model:GetByKey("LoopRunning"),self.model:GetByKey("perRunTime"))
end
-- 循环按钮 点击
function VehicleActionerCtrl:LoopBtnClicked()
	local oldvalue = self.model:GetByKey("LoopRunning")
	self.model:SetByKey("LoopRunning", not oldvalue)
	self.view:LoopBtnClicked_UI(self.model:GetByKey("LoopRunning"))
end

function VehicleActionerCtrl:UnitBtnClicked()
	local parent = this:GetParentFrame()
	local grandprarent = parent:GetParentFrame()
	local column ,line = parent:GetClientID(), grandprarent:GetClientID() + 1
	print("UnitBtnClicked",column,line,grandprarent:GetClientID(),parent:GetClientID(), parent:GetName(), grandprarent:GetName())
	local banmap = self.model:GetByKey("BanMap")
	print(banmap)
	self.model:SetByKey("CurRowBtnName",grandprarent:GetName())
	self.model:SetByKey("CurFrameRowBtnName",grandprarent:GetName())
	local isBan = banmap[line] == nil and false or (self.define.BanState.Baned == banmap[line] and true or false)
	if isBan then
		self:ActiveLineBtnClicked(line)
	end

	local datastruct = self.model:GetByKey("DataStruct")
	--print(datastruct)
	local curUnit = {
		x = column,
		y = line,
		id = datastruct[column].id,
		value = datastruct[column].val[line]
	}
	self.model:SetByKey("CurUnitBtn",curUnit)

	local info = curUnit
	--print("info:", column,line,info)
	-- 点击之后 刷新ui
	self.view:UpdateFrameAfterChooseUnit(info, this:GetName(),column)
	if info.id == BLOCK_PRISMATIC_JOINT then
		if info.value == 0 then
			self.model:UpdateUnitBtnInfo(info.x, info.y, 1)
		elseif info.value == 1 then
			self.model:UpdateUnitBtnInfo(info.x, info.y, 0)
		end
	end
end
-- 保存 按钮点击
function VehicleActionerCtrl:SaveBtnClicked()
	local isLoop = self.model:GetByKey("LoopRunning")
	local runTime = self.model:GetByKey("perRunTime")
	local BanList = self.model:GetByKey("BanList")
	local parts = self.model:GetByKey("DataStruct")

	--未激活行
	local bstr = "";
	local divide = ",";
	for i=1,#BanList do
		local idx = BanList[i] - 1
		bstr = bstr..tostring(idx)..divide
	end

	--动作数据
	local astr = ""
	local istr = ""
	local pstr = ""
	divide = ","
	for i=1,#parts do
		local partdata = parts[i]
		istr=istr..tostring(parts[i].id)..divide
		pstr=pstr..tostring(parts[i].x)..divide..tostring(parts[i].y)..divide..tostring(parts[i].z)..divide
		for j = 1,64 do
			astr = astr..tostring(partdata.val[j])..divide
		end
	end

	local t = {loopstate=isLoop, runtime=runTime, bantable=bstr, actiontable=astr,idtable=istr, postable=pstr};
	local savestr = JSON:encode(t);
	--print("actioner data jsonstr:");
	--print(savestr);
	OpenContainer:updateActionerData(savestr)
	self:CloseBtnClicked()
end


function VehicleActionerCtrl:AngleBarOnValueChanged()
	local curBtnInfo 	= self.model:GetByKey("CurUnitBtn")
	local value = this:GetValue()
	self.view:AngleBarOnValueChanged_UI(value,curBtnInfo)
	self.model:UpdateUnitBtnInfo(curBtnInfo.x, curBtnInfo.y, value)
	local datastruct = self.model:GetByKey("DataStruct")
	if datastruct[curBtnInfo.x] then
		datastruct[curBtnInfo.x].val[curBtnInfo.y] = value
	end
	self.model:SetByKey("DataStruct",datastruct)
	-- CurRowBtnName的值可能会在ActiveLineBtnClicked中被改变导致bug，所以另外用CurFrameRowBtnName代替
	self.view:UpdatePartCellInfo(curBtnInfo.y, self.model:GetByKey("DataStruct"), getglobal(self.model:GetByKey("CurFrameRowBtnName")) ,self.model:GetByKey("BanMap"))
end

function VehicleActionerCtrl:SetAngleLeftBtnClicked()
	local bar = getglobal("VehicleActionerSetAngleBar");

	bar:SetValue(bar:GetValue() - bar:GetValueStep())
end

function VehicleActionerCtrl:SetAngleRightBtnClicked()
	local bar = getglobal("VehicleActionerSetAngleBar");
	bar:SetValue(bar:GetValue() + bar:GetValueStep())
end

function VehicleActionerCtrl:RopeBarOnValueChanged(...)
	local curBtnInfo 	= self.model:GetByKey("CurUnitBtn")
	local value 		= this:GetValue() 
	self.view:RopeBarOnValeChanged_UI(value,curBtnInfo)
	self.model:UpdateUnitBtnInfo(curBtnInfo.x, curBtnInfo.y, value)
	local datastruct = self.model:GetByKey("DataStruct")
	if datastruct[curBtnInfo.x] then
		datastruct[curBtnInfo.x].val[curBtnInfo.y] = value
	end
	self.model:SetByKey("DataStruct",datastruct)
	self.view:UpdatePartCellInfo(curBtnInfo.y, self.model:GetByKey("DataStruct"), getglobal(self.model:GetByKey("CurFrameRowBtnName")) ,self.model:GetByKey("BanMap"))
end

function VehicleActionerCtrl:SetRopeLeftBtnClicked()
	local bar = getglobal("VehicleActionerSetRopeBar");
	bar:SetValue(bar:GetValue() - bar:GetValueStep())
end

function VehicleActionerCtrl:SetRopeRightBtnClicked()
	local bar = getglobal("VehicleActionerSetRopeBar");
	bar:SetValue(bar:GetValue() + bar:GetValueStep())
end
--------------------
---idx如果不是nil值从别的函数调用过来的，必须先对应设置一下CurRowBtnName
function VehicleActionerCtrl:ActiveLineBtnClicked(idx)
	local index
	if idx == nil then
		local parent = this:GetParentFrame()
		local grandprarent = parent:GetParentFrame()
		index = grandprarent:GetClientID() + 1
		self.model:SetByKey("CurRowBtnName",grandprarent:GetName())
	else
		index = idx
	end
	print("ActiveLineBtnClicked",index, idx)
	local banmap = self.model:GetByKey("BanMap")
	local isBan = banmap[index] == nil and false or (self.define.BanState.Baned == banmap[index] and true or false)
	if isBan then
		self.model:DeleteBanLine(index)
	else
		self.model:AddBanLine(index)
	end
	self.view:UpdatePartCellInfo(index, self.model:GetByKey("DataStruct"), getglobal(self.model:GetByKey("CurRowBtnName")) ,self.model:GetByKey("BanMap"))
end

-------------------------------重构代码----------------------------------
function VehicleActionerCtrl:UpdatePartCell(index)
	return self.view:UpdatePartCell_UI(index, self.model:GetByKey("DataStruct"), self.model:GetByKey("BanMap"))
end

function VehicleActionerCtrl:GetPartCellCount()
	return self.define.MAX_LINE_NUM
end

function VehicleActionerCtrl:GetPartCellSize(index)
	return self.define.ListView.offsetX, self.define.ListView.offsetY, self.define.ListView.width, self.define.ListView.height
end