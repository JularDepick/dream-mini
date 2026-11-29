--声明
local DeveloperEditTriggerItemCtrl = Class("DeveloperEditTriggerItemCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditTriggerItemCtrl:Create(param)
	return ClassList["DeveloperEditTriggerItemCtrl"].new(param)
end

--初始化
function DeveloperEditTriggerItemCtrl:Init(param)
	--界面常量定义
	self.define.tabList =
	{
		count = 20,
		height = 70,
		planeBaseWidth = 162,
		planeBaseHeight = 620,
	}
	self.define.optionList = 
	{
		row = 9,
		col = 4,
		width = 268,
		height = 76,
		planeBaseWidth = 1070,
		planeBaseHeight = 620,
		OptionViewName = "DeveloperEditTriggerItemOptionList",
		OptionItemName = "DeveloperEditTriggerOptionBtnTemplate",
		OptionCfgTmp = {} --滑动界面需要显示的零时数据
	}
	self.define.idBase = 100
	self.define.enumTitle = GetS(13023)
end

--启动
function DeveloperEditTriggerItemCtrl:Start()
	--搜索init
end

--打开搜索界面
function DeveloperEditTriggerItemCtrl:openSearchPanel()
	self.view:openSearchPanel()
	self.model:SaveTmpCurTabIndex()
	self:SelectTab(0)
end

--关闭搜索界面
function DeveloperEditTriggerItemCtrl:closeSearchPanel()
	self.view:closeSearchPanel()
	self.model:ClearmpCurTabIndex()
end

--点击搜索上的返回键，恢复之前的选中状态
function DeveloperEditTriggerItemCtrl:SearchBackBtnClicked()
	local index = self.model:GetTmpCurTabIndex()
	self:SelectTab(index)
	self:closeSearchPanel()
end

function DeveloperEditTriggerItemCtrl:SearchBtnClicked()
	UIFrameMgr:setCurEditBox(nil);
	local text = self.view:getSearchEditInput();
	if text == "" or text == nil  then
		ShowGameTips(GetS(21739));
		return
	end

	local data = self.model:loadSearchData()
	if string.len(text) > 45 then
		text = string.sub(text,1,45);
	end

    self.view:ShowSearchText(text);
	self:openSearchPanel()
	local itemIdList = SearchAlgorithm.Search(text,data, true);

	self:showSearchContent(itemIdList);
end

--刷新
function DeveloperEditTriggerItemCtrl:Refresh()
	local title = self.model:GetIncomingParam().title or ""
	self.view:UpdateTitle(title)
	self:closeSearchPanel()
	local tabConfig = self.model:GetIncomingParam().typeConfig
	local firstTabIndex = self.view:UpdateTabList(tabConfig)
	self:SelectTab(firstTabIndex)
end

--重置
function DeveloperEditTriggerItemCtrl:Reset()
	self.model:SetCurTabIndex(0)
end 

--选择页签
function DeveloperEditTriggerItemCtrl:SelectTab(tabIndex)
	local curTabIndex = self.model:GetCurTabIndex()
	if curTabIndex ~= tabIndex then 
		local tabConfig = self.model:GetIncomingParam().typeConfig
		self.model:SetCurTabIndex(tabIndex)
		self.view:UpdateTabState(tabIndex)
		self.view:UpdateOptionList(tabConfig[tabIndex])
	end 
end

--选择选项
function DeveloperEditTriggerItemCtrl:SelectOption(optionIndex)
	self.model:SetCurOptionIndex(optionIndex)
	local curTabIndex = self.model:GetCurTabIndex()
	local curOptionIndex = optionIndex+1
	local tabConfig = self.model:GetIncomingParam().typeConfig
	local triggerCtrl = self.model:GetIncomingParam().triggerCtrl
	local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	local useEnum = self.model:GetIncomingParam().useEnum
	if triggerCtrl then 
		--选择事件/条件/动作
		local type = self.model:GetIncomingParam().type
		local aOptionConfig = tabConfig[curTabIndex][curOptionIndex]
		local isInsert = self.model:GetIncomingParam().isInsert 
		if not isInsert then 
			triggerCtrl:AddItemData(type,aOptionConfig.ID)
		else
			triggerCtrl:AddItemDataByInsert(type,aOptionConfig.ID)
		end 
	elseif triggerDetailCtrl then 
		--选择参数
		local aOptionConfig = tabConfig[curTabIndex][curOptionIndex]
		if not useEnum then 
			triggerDetailCtrl:AddFucParam(aOptionConfig.ID)
		else
			triggerDetailCtrl:AddEnumParam(aOptionConfig.ID)
		end 
		triggerDetailCtrl:RefreshDescView() --刷新底部Desc描述
	end 
	self:CloseBtnClicked()
end

--通过搜索选择选项
function DeveloperEditTriggerItemCtrl:SelectOptionBySearch(order)
	local curTabIndex, curOptionIndex = self.model:getIndexByOrder(order)
	local tabConfig = self.model:GetIncomingParam().typeConfig
	local triggerCtrl = self.model:GetIncomingParam().triggerCtrl
	local triggerDetailCtrl = self.model:GetIncomingParam().triggerDetailCtrl
	local useEnum = self.model:GetIncomingParam().useEnum
	if triggerCtrl then 
		--选择事件/条件/动作
		local type = self.model:GetIncomingParam().type
		local aOptionConfig = tabConfig[curTabIndex][curOptionIndex]
		local isInsert = self.model:GetIncomingParam().isInsert 
		if not isInsert then 
			triggerCtrl:AddItemData(type,aOptionConfig.ID)
		else
			triggerCtrl:AddItemDataByInsert(type,aOptionConfig.ID)
		end 
	elseif triggerDetailCtrl then 
		--选择参数
		local aOptionConfig = tabConfig[curTabIndex][curOptionIndex]
		if not useEnum then 
			triggerDetailCtrl:AddFucParam(aOptionConfig.ID)
		else
			triggerDetailCtrl:AddEnumParam(aOptionConfig.ID)
		end 
		triggerDetailCtrl:RefreshDescView() --刷新底部Desc描述
	end 
	self:CloseBtnClicked()
end

--点击页签按钮
function DeveloperEditTriggerItemCtrl:TabBtnClicked()
	local index = this:GetClientID()
	self:SelectTab(index)
	self:closeSearchPanel()
end

--点击选项按钮
function DeveloperEditTriggerItemCtrl:OptionBtnClicked()
	local index = this:GetClientID() --这个index是 C++ listview里面设置的索引、 或者搜索选项里设置的order
	if index > 1000 then
		self:SelectOptionBySearch(index)
	else
		self:SelectOption(index)
	end
end

--点击关闭按钮
function DeveloperEditTriggerItemCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	local triggerCtrl = self.model:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		local isInsert = self.model:GetIncomingParam().isInsert 
		if isInsert then 
			triggerCtrl:ExitOptionInsertMode()
		end 
	end  
end

--显示搜索内容
function DeveloperEditTriggerItemCtrl:showSearchContent(itemIdList)
	local lastloadnum = #self.model.data.loadSearchData
	local itemdatalist = self.model:getDataByIdList(itemIdList)
	self.view:showSearchContent(lastloadnum, itemdatalist)
end