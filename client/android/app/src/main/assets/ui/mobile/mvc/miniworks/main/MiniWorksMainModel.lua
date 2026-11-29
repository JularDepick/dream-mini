--声明
local MiniWorksMainModel = Class("MiniWorksMainModel",ClassList["UIBaseModel"])

--创建
function MiniWorksMainModel:Create(param)
	return ClassList["MiniWorksMainModel"].new(param)
end

--初始化
function MiniWorksMainModel:Init()
	self.data.listinfo = {
		{size=0},
		{size=0},
		{size=0},
	}
	self.data.curIndex = 1 --总共有三张轮播图，这个索引是最左边的索引
	self.data.lastTime = 0
	self.data.endTime = 0
	self.data.isScrolling = false
	self.data.scrollTime = 1

	self.data.redtagRecord = {};	--'更多'按钮红点记录
	self.data.morebtnRedtagKey = "miniworksmorebtn";	--文件缓存的'key'值
end

function MiniWorksMainModel:SetCurPicIndex(index)
	local picList = GetInst("MiniWorksService"):GetDetailDataInfo("picInfoData", "picList")
	if not picList or #picList == 0 or index < 1 or index > #picList then return end

	self.data.curIndex = index
end

function MiniWorksMainModel:GetCurPicIndex()
	return self.data.curIndex
end

function MiniWorksMainModel:CheckTime(nowtime)
	if self.data.scrollTime > 0 then
		self.data.scrollTime = self.data.scrollTime - 1
	else
		self.data.isScrolling = false
	end

	if self.data.lastTime == nowtime then return false end
	self.data.lastTime = nowtime

	if self.data.endTime <= nowtime then return true end

	return false
end

function MiniWorksMainModel:SetEndTime(endtime)
	self.data.endTime = endtime
end

function MiniWorksMainModel:SetScroll(b)
	self.data.isScrolling = b
	self.data.scrollTime = b and 1 or 0
end

function MiniWorksMainModel:IsScroll()
	return self.data.isScrolling
end

function MiniWorksMainModel:GetListSize(commendType)
	if #self.data.listinfo < commendType then return 0 end

	return self.data.listinfo[commendType].size
end

function MiniWorksMainModel:SetListSize(commendType, size)
	if #self.data.listinfo < commendType then return end

	self.data.listinfo[commendType].size = size
end

--'更多'按钮红点状态操作
function MiniWorksMainModel:GetMoreBtnRedTagStateByType(strType)
	--参数'strType'
	--[[
	'choice':精选推荐
	'toyou' :为你推荐
	'jsj'   :鉴赏家推荐

	--缓存结构
	cache = {
		choice = true;	--已经点击过
		toyou = true;	--已经点击过
		jsj = true;		--从未点击过
	};
	]]


	local key = self.data.morebtnRedtagKey;
	local cache = getkv(key);
	local state = false;

	if cache and cache[strType] then
		state = true;
	end

	return state;
end

function MiniWorksMainModel:SetMoreBtnRedTagStateByType(strType)
	local key = self.data.morebtnRedtagKey;
	local cache = getkv(key) or {};

	if cache and cache[strType] then
		--已经点过了, 不用再记录
		return;
	end

	cache[strType] = true;
	setkv(key, cache);
end