--声明
local ResourceShopFirstPageModel = Class("ResourceShopFirstPageModel",ClassList["UIBaseModel"])

--创建
function ResourceShopFirstPageModel:Create(param)
	return ClassList["ResourceShopFirstPageModel"].new(param)
end

--初始化
function ResourceShopFirstPageModel:Init()
	--当前选中的轮播图索引
	self.data.curPicIndex = 0

	--精选id列表
	--[[
	choiceList = {
		"1111_2222",
		"1111_3333",
	}
	]]
	--总列表
	self.data.choiceList = {};
	--官方商品
	self.data.officialGoodsList = {}
	--玩家精选
	self.data.playerGoodsList = {}

	--当前UI上显示的列表
	self.data.curChoiceList = {};

	--当前的结束位置索引
	-- self.data.curChoiceListIndex = 0;
	--当前官方结束位置索引
	self.data.curOfficialListIndex = 1;
	--当前玩家精选结束位置索引
	self.data.curPlayerListIndex = 1;
end

--获取专题列表配置文件数据
function ResourceShopFirstPageModel:GetTopicConfig()
	local config = {};

	config = GetInst("ResourceService"):GetData("shop", "topic")
	return config;
end

--获取轮播图配置参数根据索引
function ResourceShopFirstPageModel:GetPicParam(nType, index)
	--nType == 1: 轮播图片 2: 固定位图片
	--index:图片索引
	local config = self:GetTopicConfig();

	if nType == 1 then
		if config and config.first_page and config.first_page.loop and config.first_page.loop[index] then
			return config.first_page.loop[index];
		end
	else
		if config and config.first_page and config.first_page.static and config.first_page.static[index] then
			return config.first_page.static[index];
		end
	end

	return nil;
end

--获取轮播图片数量
function ResourceShopFirstPageModel:GetLoopPicCount()
	local config = self:GetTopicConfig();

	if config and config.first_page and config.first_page.loop then
		return #config.first_page.loop;
	end

	return 0;
end

--获取当前选中的轮播图索引
function ResourceShopFirstPageModel:GetCurPicIndex()
	return self.data.curPicIndex
end

--设置当前选中的轮播图索引
function ResourceShopFirstPageModel:SetCurPicIndex(curPicIndex)
	if curPicIndex then
		self.data.curPicIndex = curPicIndex
	end
end

--------------------------------精选列表--------------------------------
function ResourceShopFirstPageModel:SetChoiceList(choiceList)
	--保存拉取的数据
	self.data.choiceList = choiceList;
	local validOfficial = {}
	local validplayer = {}
	for i = 1, #choiceList do
		for j = 1, #self.data.officialGoodsList do
			local officialGoods = self.data.officialGoodsList[j]
			if officialGoods == choiceList[i] then
				table.insert(validOfficial,officialGoods)
				break --防止发生重复数据
			end
		end	
		for k = 1, #self.data.playerGoodsList do
			local playerGoods = self.data.playerGoodsList[k]
			if playerGoods == choiceList[i] then
				table.insert(validplayer,playerGoods)
				break
			end
		end	
	end

	self.data.officialGoodsList ={}
	self.data.playerGoodsList ={}
	self.data.officialGoodsList =validOfficial
	self.data.playerGoodsList =validplayer

	self.data.curChoiceList = {};
	-- self.data.curChoiceListIndex = 0;
end

function ResourceShopFirstPageModel:GetChoiceList()
	return self.data.choiceList;
end

function ResourceShopFirstPageModel:GetOfficialGoodsList()
	return self.data.officialGoodsList
end

function ResourceShopFirstPageModel:GetPlayerGoodsList()
	return self.data.playerGoodsList
end

function ResourceShopFirstPageModel:GetNextBatchChoiceList()
	--从当前索引位置, 获取下一批数据(一批12个), 循环的
	local count = self.define.choiceItemCount;
	-- local sum = #self.data.choiceList;
	-- local curIndex = self.data.curChoiceListIndex;
	local officialTotalCount = #self.data.officialGoodsList 
	local playerTotalCount = #self.data.playerGoodsList 
	local sum = playerTotalCount + officialTotalCount

	if count >= sum then
		self.data.curChoiceList = nil;
		self.data.curChoiceList = {};
		self.data.curChoiceList = self.data.choiceList;
		-- self.data.curChoiceListIndex = 1;
	else
		-- local index = 1;
		-- for i = 1, count do
		-- 	index = curIndex + i;
		-- 	index = (index - 1) % sum + 1;	
		-- 	table.insert(self.data.curChoiceList, self.data.choiceList[index])
		-- end
		-- self.data.curChoiceListIndex = index;
	
		self:getRequestShopID(self.data.officialGoodsList,self.data.playerGoodsList)	
	end

	return self.data.curChoiceList;
end

--组装请求商品ID,每次请求12个
function ResourceShopFirstPageModel:getRequestShopID(officialGoodsList,playerGoodsList)
	local officialIndex = self.data.curOfficialListIndex
	local playerIndex = self.data.curPlayerListIndex
	self.data.curChoiceList={}
	local officialCount = #officialGoodsList
	local playerCount = #playerGoodsList
	--如果配置的官方显示数量大于服务器下发的官方数量
	local officialConfigCount = show_resourcefirstpage_officialNum()
	if officialCount < officialConfigCount then 
		officialConfigCount = officialCount
	end
	local officialIndexTab = self:GetRandomCount(1,self.define.choiceItemCount,officialConfigCount)--从12个位置获取官方数据随机位置
	for i = 1, self.define.choiceItemCount do
		local isOfficial = false
		for j = 1, officialConfigCount do
			if i == officialIndexTab[j] then	--添加官方数据
				officialIndex = (officialIndex - 1) % officialCount + 1
				table.insert(self.data.curChoiceList,i,officialGoodsList[officialIndex])
				officialIndex = officialIndex + 1
				isOfficial = true
			end
		end

		if isOfficial == false then--添加玩家精选数据
			playerIndex = (playerIndex - 1) % playerCount + 1	
			table.insert(self.data.curChoiceList,i,playerGoodsList[playerIndex])
			playerIndex = playerIndex + 1
		end
	end

	self.data.curOfficialListIndex = officialIndex
	self.data.curPlayerListIndex = playerIndex
	return self.data.curChoiceList
end


function ResourceShopFirstPageModel:GetRandomCount(m,n,count)
	local randomTable={}
	if count > (n-m+1) then
		return randomTable
	end
	local tempTable={}
	math.randomseed(os.time())
	while count > 0 do
		local x = math.random(m,n)
		if not tempTable[x] then
			randomTable[#randomTable+1] = x
			tempTable[x] = 1
			count = count -1
		end
	end
	return randomTable
end

function ResourceShopFirstPageModel:GetCurChoiceList()
	return self.data.curChoiceList;
end

--通过index获取商品id
function ResourceShopFirstPageModel:GetGoodsIDByIndex(itemIndex)
	if self.data.choiceList[itemIndex] then
		local whole_id = self.data.curChoiceList[itemIndex] or 0;
		return whole_id;
	end
end

--通过商品id获取item的index
function ResourceShopFirstPageModel:GetIndexByGoodsID(goodsId)
	for i = 1, #self.data.curChoiceList do
		if self.data.curChoiceList[i] == goodsId then
			return i;
		end
	end

	return 0;
end

--删除商品
function ResourceShopFirstPageModel:DeleteGoodsById(goodsId)
	if goodsId then
		for i = 1, #self.data.choiceList do
			if self.data.choiceList[i] == goodsId then
				table.remove(self.data.choiceList, i);
			end
		end

		for i = 1, #self.data.curChoiceList do
			if self.data.curChoiceList[i] == goodsId then
				table.remove(self.data.curChoiceList, i);
			end
		end
	end
end


