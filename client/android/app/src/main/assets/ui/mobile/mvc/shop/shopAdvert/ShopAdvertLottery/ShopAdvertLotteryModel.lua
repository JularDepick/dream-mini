--声明
local ShopAdvertLotteryModel = Class("ShopAdvertLotteryModel",ClassList["UIBaseModel"])

-- local mnw = _G.mnw_my_global


local ItemSortFunc = function(a,b)
	if a.level == b.level then
		return a.itemId < b.itemId
	else
		 return a.level < b.level 
	end
 end

--创建
function ShopAdvertLotteryModel:Create(param)
	return ClassList["ShopAdvertLotteryModel"].new(param)
end

--初始化
function ShopAdvertLotteryModel:Init()

	-- --属性列表
	-- local propList = {
	-- 	--pro
	-- 	{"lastHomeLandSendChatTime", 0},
	-- }
	-- for _, v in pairs(propList) do
	-- 	mnw.interface:make_prop(self, v[1], v[2])
	-- end
	self.data.prizeNotices = {}
	--抽奖获得的奖励
	self.data.lotteryRewardItemList = {}
end

-- ctrl-->调用
function ShopAdvertLotteryModel:DoReset()
	self.itemListData = nil
	self:setLotteryRewardItemList(nil)
end

--每帧刷新 ctrl-->调用
function ShopAdvertLotteryModel:DoUpdate()
	
end

--获取自己的迷你点
function ShopAdvertLotteryModel:getMiniPoint()
	local miniPoint = AccountManager:getAccountData():getADPoint()
	return (miniPoint and  miniPoint > 0) and miniPoint or 0
end

function ShopAdvertLotteryModel:makeUrl(act, params)
	act = act or ""
	params = params or {}
	local httpRoot = g_http_common

	local url = httpRoot.."miniw/php_cmd?act="..act.."&"
	for key, val in pairs(params) do
		url = url..tostring(key) .."=".. tostring(val).. "&"
	end
	url = url.. http_getS1()
	
	return url
end

--获取抽奖操作的url
function ShopAdvertLotteryModel:getSendLotteryUrl()
	local act = "minidian_lottery_use"
	local params = {
		name = AccountManager:getNickName()
	}
	
	return self:makeUrl(act, params)
end

--获取滚动播报的的url
function ShopAdvertLotteryModel:getLotteryNoticeUrl(pos)
	--http://120.24.64.132:8079/miniw/php_cmd?act=get_minidian_lottery_noti&uin=0&md5=0&time=0&pos=0

	local act = "get_minidian_lottery_noti"
	local params = {
		pos = pos or 0,
	}
	
	return self:makeUrl(act, params)
end


--设置大奖播列表
function ShopAdvertLotteryModel:setPrizeNotices(list)
	self.data.prizeNotices = list or {}
end

--获取宠物栏格子上限
function ShopAdvertLotteryModel:getPrizeNotices()
	return self.data.prizeNotices
end

--抽奖获得的奖励
function ShopAdvertLotteryModel:getLotteryRewardItemList()
	return self.data.lotteryRewardItemList
end
function ShopAdvertLotteryModel:setLotteryRewardItemList(list)
	self.data.lotteryRewardItemList = list or {}
end

--获取中奖index
function ShopAdvertLotteryModel:getLotteryRewardItemIdx()
	local idx = -1--
	local retId = -1
	if self.data.lotteryRewardItemList and #self.data.lotteryRewardItemList > 0 then
		retId = self.data.lotteryRewardItemList[1].itemId
	end

	local itemList = self:getItemListData()
	for index, item in ipairs(itemList) do
		if retId == item.itemId then
			return index
		end
	end

	return -1
end


function ShopAdvertLotteryModel:getShowLotteryRewardViewData()
	local data = self.data.lotteryRewardItemList
	local t_GetItems = {}
	for index, itemData in ipairs(data) do
		local itemId 	= itemData.itemId or 0
		local itemNum 	= itemData.num or 0
		table.insert(t_GetItems, {id=itemId, num=itemNum});
	end
	local t = {}
	t.title = GetS(3403)
	t.itemList = t_GetItems
	return t
end

--获取转盘道具列表
function ShopAdvertLotteryModel:getItemListData()
	if self.itemListData then
		return self.itemListData
	end

	local t = {}
	local LotteryConfig = GetInst("ShopConfig"):getMiniDianLotteryConfig() or {}
	local itemList = LotteryConfig.itemList or {}
	for index, itemData in ipairs(itemList) do
		local item = {}
		item.level = itemData.level
		item.itemId = itemData.itemId or 0
		item.probability = itemData.probability
		item.itemDef =  DefMgr:getItemDef(itemData.itemId or 0)
		item.num = tonumber(itemData.num) or 1
		table.insert(t, item)
		-- table.insert(t, item)
		-- table.insert(t, item)
	end
	--根据level排序
	table.sort(t, ItemSortFunc)
	self.itemListData = t
	return self.itemListData
end




--获取抽奖奖励列表
function ShopAdvertLotteryModel:getLotteryRewardListData(ignoreDuplication)
	local itemListData = self:getItemListData()
	return itemListData
end

--获取广告相关信息
function ShopAdvertLotteryModel:getAdInfo()
	local adPosition = 26
	local LotteryConfig = GetInst("ShopConfig"):getMiniDianLotteryConfig() or {}

	local shopAdvertAdInfo = {playAdNum = 0, playAdMaxNum = 0}
	local shopAdvertCtrl = GetInst("UIManager"):GetCtrl("ShopAdvert")
	if shopAdvertCtrl then
		local adInfo = shopAdvertCtrl.model:GetAdInfo()
		if adInfo then
			shopAdvertAdInfo.playAdNum = adInfo.playAdNum or 0
			shopAdvertAdInfo.playAdMaxNum = adInfo.playAdMaxNum or 0
		end
	end
	 

	local curCount = shopAdvertAdInfo.playAdNum 
	local totalCount = shopAdvertAdInfo.playAdMaxNum 
	local costMiniDian = LotteryConfig.price or 0
	local normalColor = "657476"
	local countColor = "01C210"
	
	--local text = "#c" ..normalColor.."今日剩余奖励次数:".."#n".."#c" ..countColor..tostring(curCount).."/"..tostring(totalCount).."#n"
	local text = "#c" ..normalColor.. GetS(30112,tostring(curCount), tostring(totalCount))
	--30112
	local info = {}
	--显示的str
	info.adStr = text
	--是否可以抽奖
	info.canLottery = false
	--是否可以看广告
	info.canWatchAd = false
	--广告位不支持的时候提示t_ad_data.canShow(adPosition)
	info.isAdSupport = true
	--是否可以抽奖或者观看广告
	info.enableTouchBtn = false
	info.costNum = costMiniDian
	
	local myMiniDian = self:getMiniPoint()
	if myMiniDian >= costMiniDian then
		info.canLottery = true
	end
	if curCount < totalCount then
		local isSupport = t_ad_data.canShow(adPosition)
		info.canWatchAd = isSupport
		info.isAdSupport = isSupport
	end
	--迷你点足够或者有足够的观看广告次数
	if info.canLottery or info.canWatchAd then
		info.enableTouchBtn = true
	end

	return info
end

--获取大奖公示是否开启
function ShopAdvertLotteryModel:getPrizeNoticeOpen()
	local LotteryConfig = GetInst("ShopConfig"):getMiniDianLotteryConfig() or {}
	return LotteryConfig.notify and (LotteryConfig.notify.status ==1)
end

------------------private
