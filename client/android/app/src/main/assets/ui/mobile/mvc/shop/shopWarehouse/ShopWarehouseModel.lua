--声明
local ShopWarehouseModel = Class("ShopWarehouseModel",ClassList["UIBaseModel"])

--创建
function ShopWarehouseModel:Create(param)
	return ClassList["ShopWarehouseModel"].new(param)
end

--初始化
function ShopWarehouseModel:Init()
	--当前筛选的item列表数据
	self.data.ItemDataList = {};

	--筛选类型按钮索引
	self.data.filterIndex = 1;			--下拉框当前选择的item索引
	self.data.filterIsFolder = true;	--下拉框状态:true:折叠

	--搜索数据源
	self:InitSearchData();

	--用户数据id映射表{[id] = {accountItem, itemDef}, ...}
	self.data.accountItemMap = {};

	--搜索结果数据
	self.data.searchState = false;		--是否处于搜索状态
	self.data.searchResultData = {};

	--回收按钮折叠状态:true:折叠
	self.data.functionBtnIsFolder = true;

	--回收数据列表
	self.data.retrieve = {};
	self.data.retrieve.item_list = {};
	self.data.retrieve.item_value_list = {};
end

--搜索数据源初始化
function ShopWarehouseModel:InitSearchData()
	self.data.searchResource = {};
	self.data.searchResource.ItemNameList = {};
	self.data.searchResource.ItemDescList = {};
	self.data.searchResource.ItemNamePinyinList = {};
	self.data.searchResource.ItemDescPinyinList = {};
	self.data.searchResource.ItemNamePinyinInitialsList = {};
	self.data.searchResource.ItemDescPinyinInitialsList = {};
end

--组织item列表数据
function ShopWarehouseModel:OrganizeItemListData()
	self.data.ItemDataList = {};

	local filterIndex = self.data.filterIndex or 1;
	local filterType = self.define.filterType[filterIndex];
	local chipType = filterType.chipType;

	local count = AccountManager:getAccountData():getBagSize();

	for i = 1, count do
		local accountItem = AccountManager:getAccountData():getAccountItem(i-1);

		if accountItem ~= nil then
			local itemDef = DefMgr:getItemDef(accountItem.itemId);

			if itemDef and accountItem.num > 0 then
				local node = {};
				node.accountItem = accountItem;
				node.itemDef = itemDef;

				--当前筛选数据
				if chipType == self.define.ChipTypeEnum.all or chipType == itemDef.Chip then
					table.insert(self.data.ItemDataList, node);
				end
			end
		end
	end
end

--获取item列表数据
function ShopWarehouseModel:GetItemListData()
	return self.data.ItemDataList;
end

--组织搜索数据源
function ShopWarehouseModel:OrganizeSearchResource()
	local count = AccountManager:getAccountData():getBagSize();

	self:InitSearchData();
	local searchResource = self.data.searchResource;

	for i = 1, count do
		local accountItem = AccountManager:getAccountData():getAccountItem(i-1);

		if accountItem ~= nil then
			local itemDef = DefMgr:getItemDef(accountItem.itemId);

			if itemDef and accountItem.num > 0 and itemDef.ID ~= 10001 then
                searchResource.ItemNameList[itemDef.ID] = itemDef.Name;
                searchResource.ItemDescList[itemDef.ID] = itemDef.Desc;

                if (get_game_lang() == 0 or get_game_lang() == 2) and closePinyinSearch ==false then
                    searchResource.ItemNamePinyinList[itemDef.ID], searchResource.ItemNamePinyinInitialsList[itemDef.ID] = SearchAlgorithm.chineseToPinyin(itemDef.Name);
                    searchResource.ItemDescPinyinList[itemDef.ID], searchResource.ItemDescPinyinInitialsList[itemDef.ID] = SearchAlgorithm.chineseToPinyin(itemDef.Desc);
                end

                --id映射表
				self.data.accountItemMap[tonumber(accountItem.itemId)] = {accountItem = accountItem, itemDef = itemDef};
			end
		end
	end
end

--搜索
function ShopWarehouseModel:ExecuteSearch(editText)
	print('ExecuteSearch:');
	self.data.searchResultData = {};

	if editText and editText ~= "" then
		local idList = SearchAlgorithm.Search(editText, self.data.searchResource);

		print("idList:");
		print(idList);

		if idList and self.data.accountItemMap then
			for i = 1, #idList do
				local node = self.data.accountItemMap[tonumber(idList[i])] or {};

				if node and node.accountItem and node.itemDef then
					table.insert(self.data.searchResultData, node);
				end
			end
		end
	end
end

--获取搜索结果
function ShopWarehouseModel:GetSearchData()
	return self.data.searchResultData;
end

--------------------------私有函数--------------------------
--过滤:
function ShopWarehouseModel:FilterStash(itemDef, chipType)
	--itemDef.Chip:0:功能 1:碎片 3:可提取
	--全部
	if chipType == self.define.ChipTypeEnum.all then
		return true;
	end

	if itemDef.Chip == chipType then
		return true;
	end

	return false;
end
