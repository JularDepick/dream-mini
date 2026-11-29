--声明
local ResourceShopSearchModel = Class("ResourceShopSearchModel",ClassList["UIBaseModel"])

--创建
function ResourceShopSearchModel:Create(param)
	return ClassList["ResourceShopSearchModel"].new(param)
end

--初始化
function ResourceShopSearchModel:Init()
	--搜索作者得到的profileList
	--[[
	profileList = {
		{uin = 222, profile = {}},
		{uin = 333, profile = {}},
	};
	]]
	self.data.profileList = {};

	--搜索商品id得到的结果
	--[[
	searchGoodsIDResult = {
		"1111_2222",
		"1111_3333",
	}
	]]
	self.data.searchGoodsIDResult = {};

	--当前查看的作者详情的'index'
	self.data.curOpenedDetailIndex = 1;

	--当前查看的作者的商品列表
	--[[
	curAuthorGoodsIDList = {
		"1111_2222",
		"1111_3333",
	}
	]]
	self.data.curAuthorGoodsIDList = {};

	self.data.modsIDList = {};
	self.data.pluginIDList = {};
end

--缓存搜索结果
function ResourceShopSearchModel:SetSearchResult(nType, resultList)
	if nType == self.define.SearchType.author then
		self.data.profileList = resultList;
	elseif nType == self.define.SearchType.goodsId then
		self.data.searchGoodsIDResult = resultList;
	end
end

--通过uin获取对应的'profile;
function ResourceShopSearchModel:GetProfileByUin(uin)
	if self.data.profileList then
		for i = 1, #self.data.profileList do
			if self.data.profileList[i].uin == uin then
				return self.data.profile[i];
			end
		end
	end

	return nil;
end

--通过index获取对应的'profile'
function ResourceShopSearchModel:GetProfileByIndex(index)
	--{uin = 123, profile = {}}
	return self.data.profileList[index];
end

--设置当前查看的作者的商品id列表
function ResourceShopSearchModel:SetCurAuthorGoodsIDList(valid_goodsIDList)
	self.data.curAuthorGoodsIDList = valid_goodsIDList;
end

--设置当前打开的作者详情对应的profile索引
function ResourceShopSearchModel:SetCurOpenedDetailIndex(index)
	self.data.curOpenedDetailIndex = index;
end

--获取当前打开的作者详情页的profile信息
function ResourceShopSearchModel:GetCurOpendDetailProfile()
	local profile = self:GetProfileByIndex(self.data.curOpenedDetailIndex);
	return profile;
end

function ResourceShopSearchModel:GetCurSearchGoodsIDResult()
	return self.data.searchGoodsIDResult;
end

function ResourceShopSearchModel:GetCurAuthorGoodsIDList()
	return self.data.curAuthorGoodsIDList;
end

--根据商品格子的'index'获取商品id
function ResourceShopSearchModel:GetGoodsIDByIndex(nPageType, index)
	--nPageType == 1: 搜索商品id结果页	nPageType == 2: 作者详情页商品
	local id = 0;

	if nPageType == 1 then
		-- local goodsInfo = self.data.searchGoodsIDResult[index];

		-- if goodsInfo and goodsInfo.uin and goodsInfo.id then
		-- 	id = goodsInfo.uin .. "_" .. goodsInfo.id;
		-- end
		id = self.data.searchGoodsIDResult[index] or 0;
	elseif nPageType == 2 then		
		if index < 50 then
			id = self.data.modsIDList[index] or 0;
		else
			id = self.data.pluginIDList[index - 50] or 0;
		end	
	end
	return id;
end

--根据商品id获取对应格子的index
function ResourceShopSearchModel:GetIndexByGoodsID(nPageType, goodsId, goodsType)
	local tempList = {};

	if nPageType == 1 then
		tempList = self.data.searchGoodsIDResult;		

	else
		if goodsType and goodsType == 2 then
			tempList = self.data.pluginIDList;
		else
			tempList = self.data.modsIDList;
		end
	end
	for i = 1, #tempList do
		if tempList[i] == goodsId then
			return i;
		end
	end

	return 0;
end

--删除商品
function ResourceShopSearchModel:DeleteGoodsById(goodsId)
	if goodsId then
		for i = 1, #self.data.searchGoodsIDResult do
			if self.data.searchGoodsIDResult[i] == goodsId then
				table.remove(self.data.searchGoodsIDResult, i);
			end
		end

		for i = 1, #self.data.curAuthorGoodsIDList do
			if self.data.curAuthorGoodsIDList[i] == goodsId then
				table.remove(self.data.curAuthorGoodsIDList, i);
			end
		end
	end
end

function ResourceShopSearchModel:SetCurAuthorGoodsListByType(modsIDList,pluginIDList)
	self.data.modsIDList = modsIDList;
	self.data.pluginIDList = pluginIDList;
end