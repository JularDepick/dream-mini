--声明
local DeveloperEditTriggerListCtrl = Class("DeveloperEditTriggerListCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditTriggerListCtrl:Create(param)
	return ClassList["DeveloperEditTriggerListCtrl"].new(param)
end

--初始化
function DeveloperEditTriggerListCtrl:Init(param)

	self.define.trggierChildHight = 52  -- 触发器宽度
	self.define.trggierChildWidth = 432  -- 触发器高度
	self.define.interval = 8			-- 触发器间隔


	self.define.trggerdata = {}		-- 当前显示的触发器数据

	self.define.globalOption =
	{
		planeBaseWidth = 433,
		planeBaseHeight = 550,
	}

	self.define.TRIGGER_ENUM =
	{
		ONE_TRIGGER = 1,
		GROUP_TRIGGER = 2,
	}
end

--启动
function DeveloperEditTriggerListCtrl:Start()
end

function DeveloperEditTriggerListCtrl:isOldtrigger()
	local oldtrgger = false
	local key,modid = next(self.model:getMobTrggierInfo())
	local localtrggier = self.model:isLocalTrgger()
	local oldtrgger = (localtrggier == false and modid ~= nil) and true or false -- 是否是旧版触发器
	return oldtrgger
end
--刷新
function DeveloperEditTriggerListCtrl:Refresh()
	self.view:UpdateTab(self.model:getTriggerData())
	self:SelectTab(1) -- 默认显示第一项
end

function DeveloperEditTriggerListCtrl:getTriggerData()
	return self.model:getTriggerData();
end

function DeveloperEditTriggerListCtrl:getCurrentShowTriggerData()
	local allTriggerData = self:getTriggerData();
	local currentOpenIndex = self.model:GetCurTabIndex()
	return  allTriggerData[currentOpenIndex]
end

function DeveloperEditTriggerListCtrl:getCurTabIndex()
	return self.model:GetCurTabIndex();
end

--重置
function DeveloperEditTriggerListCtrl:Reset()
	self.model:reset()
end 

--选择页签
function DeveloperEditTriggerListCtrl:SelectTab(tabIndex)
	local curTabIndex = self.model:GetCurTabIndex()
	if curTabIndex ~= tabIndex then 
		self.model:SetCurTabIndex(tabIndex)
		self.view:UpdateTabState(tabIndex)

		local triggerData = self:getTriggerData();
		self.view:UpdateTriggerList(triggerData[tabIndex])
	end 
end


function DeveloperEditTriggerListCtrl:SelectOption(index, parentIndex, uiName)
	local triggerData = nil;
	local triggerid = {};
	if string.find(uiName, "Mod") then
		if self:isOldtrigger() then
			triggerData = self.model:getModTriggerData(self.model:GetCurOpenModId())
		else
			triggerData = self.model:getModLocalTriggerData(self.model:GetCurOpenModId())
		end
	else
		triggerData = self.model:getGlobalTriggerData()
	end

	if triggerData and triggerData[parentIndex] and triggerData[parentIndex][index] and triggerData[parentIndex][index].triggerid then
		triggerid = {triggerData[parentIndex][index].triggerid};
	end

	self.model:GetIncomingParam().callback(triggerid);
	self:CloseBtnClicked()
end

--点击页签按钮
function DeveloperEditTriggerListCtrl:TabBtnClicked()
	local index = this:GetClientID()

	local useTrigger = self.model:GetIncomingParam().useTrigger;

	if useTrigger == self.define.TRIGGER_ENUM.ONE_TRIGGER then --选择触发器
		self:SelectTab(index+1)
	else
		local triggerData = self:getTriggerData();
		local triggerids = {};

		if triggerData and triggerData[index+1] then
			for i=1, #triggerData[index+1] do
				if triggerData[index+1][i].triggerid then
					table.insert(triggerids, triggerData[index+1][i].triggerid)
				end
			end
		end

		self.model:GetIncomingParam().callback(triggerids);
		self:CloseBtnClicked()
	end
end


--点击全局触发器组子选项按钮
function DeveloperEditTriggerListCtrl:GroupChildBtnClicked()

	local useTrigger = self.model:GetIncomingParam().useTrigger;

	if useTrigger == self.define.TRIGGER_ENUM.GROUP_TRIGGER then --选择触发器
		ShowGameTips(GetS(13065));
		return;
	end

	local index = this:GetClientID() + 1
	local currentOpenData = self:getCurrentShowTriggerData();

	local triggerid = {};
	if currentOpenData and  currentOpenData[index] and currentOpenData[index].triggerid then
		triggerid = {currentOpenData[index].triggerid};
	end

	self.model:GetIncomingParam().callback(triggerid);
	self:CloseBtnClicked()
end

--点击关闭按钮
function DeveloperEditTriggerListCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--获取插件定义
function DeveloperEditTriggerListCtrl:getModDef(id)
	local def = nil
	local typename = self.model:getTriggerName()
	if typename == "blocklocal" then
		def = DefMgr:getBlockDef(id)
	elseif typename == "actorlocal" then
		def = DefMgr:getMonsterDef(id)
	elseif typename == "itemlocal" then
		def = DefMgr:getItemDef(id)
	elseif typename == "plotlocal" then
		def = DefMgr:getNpcPlotDef(id)
	elseif typename == "craftlocal" then -- 合成结果道具
		def = DefMgr:getCraftingDef(id)
		if def then
			def = DefMgr:getItemDef(def.ResultID)
		end
	elseif typename == "furnacelocal" then
		def = DefMgr:getFurnaceDef(id)
	elseif typename == "statuslocal" then
		def = DefMgr:getStatusDef(id)
	else
		print("ERROR Mod Type name is " , typename)
	end

	return def
end
