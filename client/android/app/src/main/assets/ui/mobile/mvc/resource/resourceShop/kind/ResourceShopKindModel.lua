--声明
local ResourceShopKindModel = Class("ResourceShopKindModel",ClassList["UIBaseModel"])

--创建
function ResourceShopKindModel:Create(param)
	return ClassList["ResourceShopKindModel"].new(param)
end

--初始化
function ResourceShopKindModel:Init()

	self.data.curPage = {}
	self.data.maxPage = {}
	self.data.rankIdx = {}
	self.data.sortIdxOne = {}
	self.data.sortIdxTwo = {}
	self.data.sortIdxThree = {}

	for i=1,self.define.tabNum do
		self.data.curPage[i] = 1
		self.data.maxPage[i] = 6
		self.data.rankIdx[i]= 1
		self.data.sortIdxOne[i] = 1
		self.data.sortIdxTwo[i] = 1
		self.data.sortIdxThree[i] = 1
	end

	--当前页签
	self.data.curTabIndex = 1
end

function ResourceShopKindModel:GetCurAndMaxPageNum()
	return self.data.curPage[self.data.curTabIndex], self.data.maxPage[self.data.curTabIndex]
end

function ResourceShopKindModel:SetCurAndMaxPageNum(cur, max)
	self.data.curPage[self.data.curTabIndex] = cur
	self.data.maxPage[self.data.curTabIndex] = max
end

function ResourceShopKindModel:GetRankAndSortIdx()
	return self.data.rankIdx[self.data.curTabIndex], self.data.sortIdxOne[self.data.curTabIndex], self.data.sortIdxTwo[self.data.curTabIndex], self.data.sortIdxThree[self.data.curTabIndex]
end

function ResourceShopKindModel:SetRankAndSortIdx(rankIdx, sortIdx1, sortIdx2, sortIdx3)
	self.data.rankIdx[self.data.curTabIndex], self.data.sortIdxOne[self.data.curTabIndex], self.data.sortIdxTwo[self.data.curTabIndex], self.data.sortIdxThree[self.data.curTabIndex] = rankIdx, sortIdx1, sortIdx2, sortIdx3
end

function ResourceShopKindModel:GetSelectSortIds(type)
	local sort, rank, money = 0, 1, 1
	local resTags = GetInst("ResourceConfig"):GetKindFilterConf(type or 1)
	if not resTags or #resTags < 3 then return sort, rank, money end

	local tags1 = resTags[1]
	local sortIdx1 =self.data.sortIdxOne[self.data.curTabIndex]
	if #tags1 >= sortIdx1 then
		sort = tags1[sortIdx1].id
	end

	local tags2 = resTags[2]
	local sortIdx2 =self.data.sortIdxTwo[self.data.curTabIndex]
	if #tags2 >= sortIdx2 then
		rank = tags2[sortIdx2].id
	end

	local tags3 = resTags[3]
	local sortIdx3 =self.data.sortIdxThree[self.data.curTabIndex]
	if #tags3 >= sortIdx3 then
		money = tags3[sortIdx3].id
	end

	return sort, rank, money
end

function ResourceShopKindModel:GetCurPageData(bq, rank, money)
	local rankIdx = self.data.rankIdx[self.data.curTabIndex]
	local data = GetInst("ResourceService"):GetResShopKindData(self.data.curTabIndex, rankIdx, rank, 1, bq)
	if not data then return {} end

	local curPage = self.data.curPage[self.data.curTabIndex]
	return data[curPage] or {}
end

function ResourceShopKindModel:GetPageData(page, bq, rank, money)
	local rankIdx = self.data.rankIdx[self.data.curTabIndex]
	local data = GetInst("ResourceService"):GetResShopKindData(self.data.curTabIndex, rankIdx, rank, 1, bq)
	if not data then return nil end

	return data[page]
end

function ResourceShopKindModel:GetPageDataEx(tabIndex, page, bq, rank, money)
	local rankIdx = self.data.rankIdx[tabIndex]
	local data = GetInst("ResourceService"):GetResShopKindData(tabIndex, rankIdx, rank, 1, bq)
	if not data then return nil end
	return data[page]
end

function ResourceShopKindModel:GetReqPageData(page, bq, rank, money)
	local rankIdx = self.data.rankIdx[self.data.curTabIndex]
	local data = GetInst("ResourceService"):GetResShopKindData(self.data.curTabIndex, rankIdx, rank, 1, bq)
	if not data then return {} end

	if #data < page then
		return {}
	elseif #data < page+1 then
		return data[page]
	end

	local pagedata, firstpage, nextpage = {}, data[page], data[page+1]
	for i=1,#firstpage do
		table.insert(pagedata, firstpage[i])
	end

	for i=1,#nextpage do
		table.insert(pagedata, nextpage[i])
	end
	return pagedata
end

--设置当前页签
function ResourceShopKindModel:SetCurTabIndex(index)
	self.data.curTabIndex = index
end

--获取当前页签
function ResourceShopKindModel:GetCurTabIndex()
	return self.data.curTabIndex
end