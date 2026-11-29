--声明
local DeveloperResourceLibCtrl = Class("DeveloperResourceLibCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperResourceLibCtrl:Create(param)
	print("DeveloperResourceLibCtrl:Create:");
	return ClassList["DeveloperResourceLibCtrl"].new(param)
end

--初始化
function DeveloperResourceLibCtrl:Init(param)
	print("DeveloperResourceLibCtrl:Init:");
	--界面常量定义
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
end

--启动
function DeveloperResourceLibCtrl:Start()

end

--重置
function DeveloperResourceLibCtrl:Reset()
	self.view:Reset();
end

--刷新
function DeveloperResourceLibCtrl:Refresh()
	print("DeveloperResourceLibCtrl:Refresh():");
	local param = self.model:GetIncomingParam();
	local LibraryType = param.useLibrary;
	print("LibraryType = ", LibraryType);
	self:closeSearchPanel(true)
	if LibraryType and LibraryType > 0 then
		local Library = self.model:SelectLibraryByType(LibraryType);
		local titleName = self.model:GetCurLibraryTitle();
		self.view:UpdateLibraryData(Library, LibraryType);	--更新资源库
		self.view:UpdateTitle(titleName);		--更新标题
		self.view:UpdateTabBtnState(1);			--更新tab按钮状态
		--self.view:UpdateListState(0);			--更新格子状态
	end
end

--点击关闭按钮
function DeveloperResourceLibCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定按钮
function DeveloperResourceLibCtrl:OKBtnClicked()
	local ID = self.model:GetCurSelectID();
	local transfromID = ID or 0
	-- 插件包选择ID 转换成原始ID写入文件
	local typeix = self.model:GetCurLibraryType()
	if typeix and typeix > 0 then
		local configName = self.define.libraryType[typeix].configName
		if  configName == "buffdef" or configName == "itemdef" or configName == "monster" then
			local typename = configName == "buffdef" and "status" or (configName == "itemdef" and "item" or "actor")
			if typeix == 1 then typename = "block" end
			local PluginAllocate = SSMgrResource:GetPluginAllocate()
			if PluginAllocate then
				local modpacketid = nil
				local sstype = self.model:GetIncomingParam().sstype
				if sstype and sstype.modpacketid then
					modpacketid = sstype.modpacketid
				end
				transfromID = PluginAllocate:TransfomCurrent2Origin(modpacketid,typename, transfromID,true)
			end
		end
	end
	print("DeveloperResourceLibCtrl:OKBtnClicked: ID ", ID , " transfromID " ,transfromID);
	--回调
	local param = self.model:GetIncomingParam();
	local callback = param.callback;
	callback(transfromID);

	self:CloseBtnClicked();
end

--点击tab按钮
function DeveloperResourceLibCtrl:TabBtnClicked()
	self:closeSearchPanel()

	local index = this:GetClientID();

	self.model:SetClass(index);
	self.view:UpdateTabBtnState(index);
	--self.view:UpdateListState(0);
end

--点击格子
function DeveloperResourceLibCtrl:CellBtnClicked()
	print("DeveloperResourceLibCtrl:CellBtnClicked:");
	local index = this:GetClientID();
	local ID = self.model:SetCurSelectID(index+1);

	--self.view:UpdateListState(index);
end

--点击搜索上的返回键，恢复之前的选中状态
function DeveloperResourceLibCtrl:SearchBackBtnClicked()
	local index, selectIdx = self.model:GetTmpCurTabIndex()
	self.model:SetClass(index);
	self.view:UpdateTabBtnState(index);
	self:closeSearchPanel()
end

function DeveloperResourceLibCtrl:SearchBtnClicked()
	UIFrameMgr:setCurEditBox(nil);
	local text = self.view:getSearchEditInput();
	if text == "" or text == nil  then
		ShowGameTips(GetS(21739));
		return
	end

	if string.len(text) > 45 then
		text = string.sub(text,1,45);
	end

	local data = self.model:loadSearchData()
    self.view:ShowSearchText(text);
	self:openSearchPanel()
	local itemIdList = SearchAlgorithm.Search(text, data, true);
	self:showSearchContent(itemIdList);
end

--打开搜索界面
function DeveloperResourceLibCtrl:openSearchPanel()
	self.view:openSearchPanel()
	self.model:SaveTmpCurTabIndex()

	self.model:SetClass(0);
	self.view:UpdateTabBtnState(0);
end

--关闭搜索界面
function DeveloperResourceLibCtrl:closeSearchPanel(clear)
	self.view:closeSearchPanel(clear)
	self.model:ClearmpCurTabIndex()
	self.model:SetCurSelectID(0) --选中清除
end

--显示搜索内容
function DeveloperResourceLibCtrl:showSearchContent(itemIdList)
	local itemdatalist = self.model:getDataByIdList(itemIdList)
	self.view:showSearchContent(itemdatalist)
end

function DeveloperResourceLibCtrl:OnFrameBgMaskClicked()
	self:CloseBtnClicked()
end