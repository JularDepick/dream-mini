--声明
local ShopWarehouseCtrl = Class("ShopWarehouseCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopWarehouseCtrl:Create(param)
	return ClassList["ShopWarehouseCtrl"].new(param)
end

--初始化
function ShopWarehouseCtrl:Init(param)
	--界面常量定义
	self.define.itemMaxCount = 130;		--最大条目数
	self.define.itemW = 487;			--宽:实时计算
	self.define.itemH = 133;			--高:写死
	self.define.offsetTop = 5;			--上/下边距
	self.define.offsetY = 10;			--垂直间隔
	self.define.offsetX = 8;			--水平间隔
	self.define.offsetLeft = 10;		--左/右边距
	self.define.searchTitleH = 50;		--搜索标题高
	self.define.retrieveItemMax = 120;	--回收界面:最大条目数
	self.define.retrieveItemH = 50;		--回收界面:条目高度

	--筛选类型
	self.define.filterType = {
		--数组的顺序对应UI上的顺序
		{nameId = 7305, chipType = 10,},	--1.全部
		{nameId = 7306, chipType = 0, },	--2.功能
		{nameId = 7307, chipType = 1, },	--3.碎片
		{nameId = 7308, chipType = 2, },	--4.可提取
	};

	--账号道具类型
	self.define.ChipTypeEnum = {};
	self.define.ChipTypeEnum.all  = 10;		--全部
	self.define.ChipTypeEnum.func = 0;		--普通功能
	self.define.ChipTypeEnum.chip = 1;		--碎片
	self.define.ChipTypeEnum.extract = 2;	--可提取
end

--启动
function ShopWarehouseCtrl:Start()
	
end

--刷新
function ShopWarehouseCtrl:Refresh()
	print('ShopWarehouseCtrl:Refresh:');
	self.model:SetByKey('filterIndex', 1);
	self.model:SetByKey('filterIsFolder', true);
	self.model:SetByKey('functionBtnIsFolder', true);
	self.model:OrganizeItemListData();
	self.view:resetOffsetPos();
	self.view:AdjustItemWidth();
	self:UpdateItemList();
	self:UpdateFilterList();
	self:UpdateRetrieveBtn();
end

function ShopWarehouseCtrl:Show()
	self.model:OrganizeItemListData()
	self:UpdateItemList()
end

--刷新item列表
function ShopWarehouseCtrl:UpdateItemList()
	local searchState = self.model:GetByKey('searchState');
	local allItemData = self.model:GetItemListData();
	local searchResultData = self.model:GetSearchData();

	if searchState then
		self.view:UpdateItemList(searchResultData, true);
	else
		self.view:UpdateItemList(allItemData);
	end
end

--实时校准条目宽度
function ShopWarehouseCtrl:AdjustItemWidth()
	self.view:AdjustItemWidth();
end

--道具条目点击
function ShopWarehouseCtrl:ItemOnClick()
	local itemIndex = this:GetClientID();
	local searchState = self.model:GetByKey('searchState');
	local allItemData = self.model:GetItemListData();
	local searchResultData = self.model:GetSearchData();
	local param = {};

	local callback = function()
		print("ShopWarehouseCtrl:ItemOnClick:callback:");
		--如果是搜索列表, 那么刷新搜索结果
		if searchState then
			self:SearchBtnOnClick();
		else
			self.model:OrganizeItemListData();
			self:UpdateItemList();
		end
	end

	param.callback = callback;
	param.itemData = nil;
	param.disableOperateUI = true;
	if searchState then
		param.itemData = searchResultData[itemIndex];
	else
		param.itemData = allItemData[itemIndex];
	end
	
	GetInst("UIManager"):Open('ShopWareInfo', param);
end

------------------------------下拉框------------------------------
--点击下拉框按钮
function ShopWarehouseCtrl:FilterBtnOnClick()
	local isFolder = self.model:GetByKey('filterIsFolder');

	self.model:SetByKey('filterIsFolder', not isFolder);
	self:UpdateFilterList();
end

--点击下拉框条目
function ShopWarehouseCtrl:FilterItemOnClick()
	local itemIndex = this:GetClientID();

	self.model:SetByKey('filterIsFolder', true);
	self.model:SetByKey('filterIndex', itemIndex);
	self.model:OrganizeItemListData();
	self.view:resetOffsetPos();
	self:UpdateItemList();
	self:UpdateFilterList();
end

--下拉框刷新
function ShopWarehouseCtrl:UpdateFilterList()
	local isFolder = self.model:GetByKey('filterIsFolder');
	local itemIndex = self.model:GetByKey('filterIndex');

	self.view:UpdateFilterList(isFolder, itemIndex);
end

------------------------------搜索框------------------------------
--搜索按钮点击
function ShopWarehouseCtrl:SearchBtnOnClick()
	local editText = self.view:GetSearchEditText();

	self.model:OrganizeSearchResource();
	self.model:ExecuteSearch(editText);
	self.model:SetByKey('searchState', true);

	-- local searchResultData = self.model:GetSearchData();
	self:UpdateItemList();
end

--返回按钮点击
function ShopWarehouseCtrl:BackBtnOnClick()
	self.model:SetByKey('searchState', false);
	self:UpdateItemList();
end

------------------------------回收按钮------------------------------
--展开回收按钮点击
function ShopWarehouseCtrl:FunctionBtnOnClick()
	local functionBtnIsFolder = self.model:GetByKey('functionBtnIsFolder');

	self.model:SetByKey('functionBtnIsFolder', not functionBtnIsFolder);
	self:UpdateRetrieveBtn();
end

--全部回收按钮点击
function ShopWarehouseCtrl:RetrieveBtnOnClick()
	self.model:SetByKey('functionBtnIsFolder', true);
	self:UpdateRetrieveBtn();
	self:OpenRetrieveFrame();
end

--刷新回收按钮
function ShopWarehouseCtrl:UpdateRetrieveBtn()
	local functionBtnIsFolder = self.model:GetByKey('functionBtnIsFolder');
	self.view:UpdateRetrieveBtn(functionBtnIsFolder);
end

------------------------------回收界面------------------------------
--打开
function ShopWarehouseCtrl:OpenRetrieveFrame()
	--组织数据
	local item_list={};
	local item_value_list={};
	local totalMinidou= 0;
	local totalExp = 0;
	if AccountManager.get_item_reclaim_onestep_list and AccountManager.get_item_reclaim_onestep_value  then
		item_list = AccountManager:get_item_reclaim_onestep_list();
		item_value_list = AccountManager:get_item_reclaim_onestep_value();

		self.model:SetByKey('retrieve', {item_list = item_list, item_value_list = item_value_list});
	end

	self.view:UpdateRetrieveFrame(item_list, item_value_list);
	self.view:OpenRetrieveFrame(true);
end

--关闭
function ShopWarehouseCtrl:CloseRetrieveFrame()
	self.view:OpenRetrieveFrame(false);
end

--取消按钮点击
function ShopWarehouseCtrl:CancelBtnOnClick()
	self:CloseRetrieveFrame();
end

--确认按钮点击
function ShopWarehouseCtrl:OKBtnOnClick()
	--回收
	local reward_item_list = {};
	local retrieveData = self.model:GetByKey('retrieve') or {};
	local item_value_list = self.model:GetByKey('retrieve').item_value_list;

	if item_value_list and #item_value_list > 0 then
		AccountManager:item_reclaim_onestep();

		for i = 1, #(item_value_list) do
			table.insert(reward_item_list, {id = item_value_list[i][1], num = item_value_list[i][2]});
		end

		SetGameRewardFrameInfo(GetS(7314), reward_item_list, GetS(4891));
	end

	self:CloseRetrieveFrame();
	self.model:OrganizeItemListData();
	self:UpdateItemList();
end
