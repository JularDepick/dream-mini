--声明
local ShopAdvertLotteryCtrl = Class("ShopAdvertLotteryCtrl",ClassList["UIBaseCtrl"])

local mnw = _G.mnw_my_global
local Cfg = _G.ShopAdvertLotteryCfg

--创建
function ShopAdvertLotteryCtrl:Create(param)
	local ctrl = mnw.interface:inherit({ClassList["ShopAdvertLotteryCtrl"].new(param)})
	mnw.interface:my_print("ShopAdvertLotteryCtrl:Create..", param)
	return ctrl
end

function ShopAdvertLotteryCtrl:SayHello()
	mnw.interface:my_print("ShopAdvertLotteryCtrl:Hello..")
end

--初始化
function ShopAdvertLotteryCtrl:Init(param)

	--是否正在播放动画
	self.isPlayingLottery = false
	self.canTouchLotteryBtn = true
	self.canTouchWatchAdBtn = true
end

--test
function ShopAdvertLotteryCtrl:isExit()
	return not (self.view and self.view.root and self.view.root:IsShown())
end

--启动
function ShopAdvertLotteryCtrl:Start()
	mnw.interface:my_print("ShopAdvertLotteryCtrl:Start")

	--界面初始化
	self.view:Start()
	--设置update time
	self.view.root:setUpdateTime(0.1)
end

--事件注册
function ShopAdvertLotteryCtrl:RegisterEvents()

end

function ShopAdvertLotteryCtrl:Open()
	self.view.root:Show()
end
--
function ShopAdvertLotteryCtrl:Close()
	if self.isPlayingLottery then
		self.view.root:Hide()
	else
		GetInst("UIManager"):Close("ShopAdvertLottery")
	end
end

--刷新
function ShopAdvertLotteryCtrl:Refresh()
	if self:isExit() then
		return
	end
	mnw.interface:my_print("ShopAdvertLotteryCtrl:Refresh")

	--刷新道具列表
	local itemListData = self.model:getItemListData()
	self.view:RefreshItemList(itemListData)
	--刷新广告次数
	self.view:RefreshAdInfo(self.model:getAdInfo())
end

--重置
function ShopAdvertLotteryCtrl:Reset()
	self.isPlayingLottery = false
	self.canTouchLotteryBtn = true
	self.canTouchWatchAdBtn = true

	--数据重置
	self.model:DoReset()
	--界面重置处理
	self.view:DoReset()
end 

--消息处理 
function ShopAdvertLotteryCtrl:HandleEvent()
	
	if self:isExit() then
		return
	end
	mnw.interface:my_print("ShopAdvertLotteryCtrl:HandleEvent ", tostring(arg1))
end




--帮助按钮事件
function ShopAdvertLotteryCtrl:HelpBtnClicked()
	local LotteryConfig = GetInst("ShopConfig"):getMiniDianLotteryConfig() or {}
	local lang = get_game_lang()
	local data = ns_minidian_lottery_config
	local desc = data and data["desc_"..lang] or data.desc or ""
	
	local t = {
		title = GetS(30111),
		content = desc ,
		list = {},
	}
	self.view:ShowHelpFrame(t)
end

--帮助界面关闭按钮
function ShopAdvertLotteryCtrl:HelpFrameCloseBtnClicked()
	self.view:ShowHelpFrame(nil)
end

--奖励界面界面关闭按钮
function ShopAdvertLotteryCtrl:RewardListFrameCloseBtnClicked()
	self.view:ShowRewardList(nil)
end
--奖励界面界面关闭按钮
function ShopAdvertLotteryCtrl:RewardListCloseBtnClicked()
	self.view:ShowRewardList(nil)
end

--浏览更多按钮
function ShopAdvertLotteryCtrl:PrizeMoreBtnClicked()
	self:ShowRewardList()
end



--抽奖按钮事件
function ShopAdvertLotteryCtrl:LotteryBtnClicked()
	-- if true then
	-- 	self:PlayLotteryAnim()
	-- 	return
	-- end
	local adinfo = self.model:getAdInfo()

	if self.canTouchLotteryBtn ~= true 
	or self.isPlayingLottery == true
	or adinfo.enableTouchBtn ~= true then
		if not adinfo.canLottery then
			if not adinfo.canWatchAd then
				if adinfo.isAdSupport then
					ShowGameTips(GetS(30120))
				else
					ShowGameTips(GetS(4980))
				end
			end
		end
		self:my_print("can not touch:",self.canTouchLotteryBtn, self.isPlayingLottery, TableToStr(adinfo))
		return
	end

	if adinfo.canLottery then
		self:SendLotteryMsg(function ()
			self:PlayLotteryAnim()
		end)
	else
		--观看广告
		self:DoWatchAdAction()
	end

	self.canTouchLotteryBtn = false
	--按钮点击频率
	threadpool:delay(1, function ()
		self.canTouchLotteryBtn = true
	end)
end

--观看广告按钮事件
function ShopAdvertLotteryCtrl:WatchAdBtnClicked()
	-- self:SendGetLotteryNotice(self.model:getPrizeNotices().pos)

	local adinfo = self.model:getAdInfo()
	if adinfo.enableTouchBtn ~= true 
	or adinfo.canWatchAd ~= true 
	or self.canTouchWatchAdBtn ~= true then
		self:my_print("can not touch:", self.canTouchWatchAdBtn, TableToStr(adinfo))
		if not adinfo.canWatchAd then
			if adinfo.isAdSupport then
				ShowGameTips(GetS(30120))
			else
				ShowGameTips(GetS(4980))
			end
		end
		return
	end

	--观看广告
	self:DoWatchAdAction()
	self.canTouchWatchAdBtn = false
	--按钮点击频率
	threadpool:delay(1, function ()
		self.canTouchWatchAdBtn = true
	end)
end

function ShopAdvertLotteryCtrl:DoWatchAdAction()

	--观看广告
	local shopAdvertCtrl = GetInst("UIManager"):GetCtrl("ShopAdvert")
	if shopAdvertCtrl then
		shopAdvertCtrl:PlayAdBtnClicked(nil,nil, false)
	end
end

--展示抽奖获得奖励界面
function ShopAdvertLotteryCtrl:ShowLotteryRewardView()
	local data = self.model:getShowLotteryRewardViewData()
	SetGameRewardFrameInfo(data.title, data.itemList, nil, function ()
		-- self.view:SetLotteryArrowAngle(nil, false)
	end)
end


--抽奖
function ShopAdvertLotteryCtrl:SendLotteryMsg(successCb)
	local callback = function(ret)
		if ret then
            if ret.ret == 0 then
				-- 奖品列表
				local rewardList = ret.reward or {}
				local tmpList = {}
				for _, item in ipairs(rewardList) do
					table.insert(tmpList,{
						num = item.num,
						level = item.level,
						itemId = item.itemId,
					})
				end
				self.model:setLotteryRewardItemList(tmpList)
				if successCb then
					successCb()
				end
			else
				self.model:setLotteryRewardItemList({})
				--错误消息
				if type(ret.msg) == "string" then
					ShowGameTips(ret.msg)
				end
            end   
		end
	end
	self:SendHttp(self.model:getSendLotteryUrl(), callback)
end

--大奖播报拉取getLotteryNoticeUrl
function ShopAdvertLotteryCtrl:SendGetLotteryNotice(pos, cb)
	local callback = function(ret)
        if ret then
			--参照RespHomelandGetDrawNotice
			local notis = ret.notis or {}
			local len = #notis
			local tempNotis = {};
			for i =len, 1, -1 do
				table.insert(tempNotis, notis[i])
			end
			local tempPrizePlayerList = {}
			for i = 1, len do
				local notice = tempNotis[i];	--是个字符串,用逗号分隔, 需要解析
				local _, _, name, itemId, num, rank = string.find(notice, "(.+),(.+),(.+),(.+)");
				local node = {};
				node.name 		= name and unescape(name) or ""
				node.itemId 	= itemId and tonumber(itemId) or 0
				node.itemNum 	= num and tonumber(num) or 0
				node.rank 		= rank and tonumber(rank) or 0
	
				table.insert(tempPrizePlayerList, node)
			end
			--存储数据
			self.model:setPrizeNotices({notis = tempPrizePlayerList, pos = ret.pos or 0})
			self.my_print("ShopAdvertLotteryCtrl:SendGetLotteryNotice cb:", TableToStr(tempPrizePlayerList), tostring(ret.pos))
		end
		if cb then
			cb()
		end
	end
	self:SendHttp(self.model:getLotteryNoticeUrl(pos), callback)
end


function ShopAdvertLotteryCtrl:SendHttp(url, cb)
	self:my_print("ShopAdvertLotteryCtrl:SendHttp url:", url)

	local callback = function(ret)
		if ret then
			if cb then
				cb(ret)
			end
			self:my_print("ShopAdvertLotteryCtrl:SendHttp ret:", TableToStr(ret))
        else
            self:my_print("url拼错了吧.")
		end
	end
	ns_http.func.rpc( url, callback, nil, nil, true )
end


--展示获得奖励界面
function ShopAdvertLotteryCtrl:ShowRewardList()
	
	local t = {
		title = GetS(30130),
		content = "",
		list = self.model:getLotteryRewardListData(true),
	}
	self.view:ShowRewardList(t)
end

--每帧刷新
function ShopAdvertLotteryCtrl:Update()
	--界面不显示时不执行刷新逻辑
	if self:isExit() then
		return
	end
    if not self.myLastUpdateTime then
        self.myLastUpdateTime = 0
    end
    if not self.myCurUpdateTime then
        self.myCurUpdateTime = 0
    end
	self.myCurUpdateTime = self.myCurUpdateTime + arg1

	self:DoLotteryAnim()
	self:DoNoticeFrameAnim()
	
	--每隔1s执行的操作
	if (self.myCurUpdateTime - self.myLastUpdateTime) > 1.0 then
		--self:my_print("ShopAdvertLotteryCtrl:Update sec:",self.myCurUpdateTime)
		self.myLastUpdateTime = self.myCurUpdateTime
        --大奖跑马灯逻辑
        self:DoPrizeNoticeLogic()
		--刷新广告次数
		self.view:RefreshAdInfo(self.model:getAdInfo())
	end
end

--播放抽奖动画
function ShopAdvertLotteryCtrl:PlayLotteryAnim()
	-- if true then
	-- 	self.view:DoPlayParticleDou()
	-- 	self.view:DoPlayParticleLight()
	-- 	return
	-- end

	--播放特效
	self.view:DoPlayParticleDou()
	self.view:DoPlayParticleLight()

	--先摇2圈
	local normalCount = 2
	local resultIdx = self.model:getLotteryRewardItemIdx()-- 1-9对应0-360

	if not (resultIdx >=1 and resultIdx <= 9) then
		self:my_print("PlayLotteryAnim error:", resultIdx)
		return
	end
	local angleInterval = 40--360/9

	self.curLotteryAngle = 0
	self.curLotteryAngle = self.curLotteryAngle or 0
	self.curLotteryAngle = math.mod(self.curLotteryAngle, 360)
	self.lotteryResultAngle = self.lotteryResultAngle or 0
	self.normalResultAngle = self.normalResultAngle or 0
	self.preNormalAngle = self.preNormalAngle or 0
	self.preEndAngle = self.preEndAngle or 0
	
	local curIdx = math.floor(self.curLotteryAngle/angleInterval) + 1
	--修正角度
	self.curLotteryAngle = (curIdx-1)*angleInterval
	
	local preCount = 4
	self:my_print("PlayLotteryAnim curIdx:",curIdx)
	curIdx = math.mod(curIdx + preCount, 9)
	--0.25-0.6 转4格 160度
	self.preNormalAngle = self.curLotteryAngle + angleInterval*preCount
	
	local randCount = math.random(4,6)
	local endCount = 2
	local preEndIdx = resultIdx - randCount  - endCount + 1
	if preEndIdx <= 0 then
		preEndIdx = preEndIdx + 9
	end
	local tmpCount = preEndIdx - curIdx
	if tmpCount < 0 then
		tmpCount = tmpCount + 9
	end
	--0.6s-1.5s 转2-3圈
	self.normalResultAngle = self.preNormalAngle + 360*normalCount + tmpCount*angleInterval
	--1.5秒到2.6 转4-6格
	self.preEndAngle = self.normalResultAngle + angleInterval*randCount
	--2.6 秒到3.6 转到最终位置 
	self.lotteryResultAngle = self.preEndAngle  + (endCount-1)*angleInterval
	--0.25s是特效迷你豆播放时间
	threadpool:delay(0.25, function ()
		self.isPlayingLottery = true
	end)
end

--抽奖动画
function ShopAdvertLotteryCtrl:DoLotteryAnim()
	--0.1 1s = 100  720
	--updatetime 是0.1所以interval是10

	local interval = 10
	--转盘动画
	if self.isPlayingLottery ~= true then
		return
	end

	local angle =  0--720/interval
	--0.35s
	if self.curLotteryAngle <= self.preNormalAngle then
		self.animTimer = nil
		angle =  160.0/3.5--0.35s
	elseif self.curLotteryAngle <= self.normalResultAngle then
		angle =  (self.normalResultAngle - self.preNormalAngle)/9--0.9s
	elseif self.curLotteryAngle <= self.preEndAngle then
		angle =  (self.preEndAngle - self.normalResultAngle)/11--1.1s
	elseif self.curLotteryAngle < self.lotteryResultAngle then
		angle = (self.lotteryResultAngle - self.preEndAngle)/10--1.0s
	else
		local bShow = true
		if not self.animTimer then
			self.animTimer =  threadpool:timer(0.2, 0.05, function ()
				bShow = not bShow
				self.view:SetLotteryArrowAngle(nil, bShow)
			end,function ()
				self.view:SetLotteryArrowAngle(nil, true)
				--1s闪烁4下
				self.isPlayingLottery = false
				--展示的奖品
				self:ShowLotteryRewardView()
				self.curLotteryAngle = self.lotteryResultAngle
				self.view:SetLotteryArrowAngle(self.lotteryResultAngle, true)
				self.animTimer = nil
			end)
		end
		return
	end

	self.curLotteryAngle = self.curLotteryAngle + angle
	self.view:SetLotteryArrowAngle(self.curLotteryAngle, true)
end

--大奖播报 富文本动画
function ShopAdvertLotteryCtrl:DoNoticeFrameAnim()
	local rich = self.view:getPrizeText()
	if rich and rich:IsShown() then
		local speed = 2--大厅跑马灯速率
		local disy = rich:GetDispPos() + speed
		rich:SetDispPos( disy )
		local curPosY = rich:GetDispPos()
		local totoHeight = rich:GetTotalHeight() --+ 127
		if totoHeight > 0 and curPosY > totoHeight then
			--播完一条之后重置
			if self.isPlayPrizeNotice then
				self.isPlayPrizeNotice = false
			end
			rich:Hide()
		end
	end
end

--大奖跑马灯逻辑
function ShopAdvertLotteryCtrl:DoPrizeNoticeLogic()
	--配置是否开启
	if not self.model:getPrizeNoticeOpen() then
		return
	end

    --请求数据时间间隔
    local TimeInterval = {32, 64}
    --计数器 4s去服务器查询一次是否有获奖
    if self.prizeNoticeTimeCount == nil then
        self.prizeNoticeTimeCount = 0
        self.tmpTimeIntervalCnt = 1
    end
    
    --如果正在播报则播报完再拉取数据
    if self.isPlayPrizeNotice then
        return
    end
	
	local resetFunc = function ()
		local noticeData = self.model:getPrizeNotices()
		--如果没有播放的notice则隐藏控件
		self.model:setPrizeNotices({notis = {}, pos = noticeData.pos or 0})
		self.isPlayPrizeNotice = false
	end
	
    --获取已经拉取的数据列表
    local noticeData = self.model:getPrizeNotices()
    local noticeList = noticeData.notis or {}
    if #noticeList > 0 then
		local text = ""
		for index, notice in ipairs(noticeList) do
			text = text..self:makePrizeNoticeShowText(notice).."\n"
		end
		local uiTextobj = self.view:getPrizeText()
        if uiTextobj and text and string.len(text) > 0 then
			--如果有数据则开始播报
			self.isPlayPrizeNotice = true

			local tWidth = 256
			local tHeight = uiTextobj:GetTextExtentHeight( text )--127
			uiTextobj:resizeRect( tWidth, 127 )
			uiTextobj:SetText(text)
			uiTextobj:SetDispPos(-127)
			uiTextobj:SetHeight(127)

			if not uiTextobj:IsShown() then
				uiTextobj:Show()
			end
            --这里return了！！！
            return
        else
			resetFunc()
		end
	else
		resetFunc()
    end

    self.prizeNoticeTimeCount = self.prizeNoticeTimeCount + 1
    -- print("[my_print]:", tostring(self.prizeNoticeTimeCount),tostring(self.tmpTimeIntervalCnt), tostring(TimeInterval[self.tmpTimeIntervalCnt]))
    --拉取逻辑 如果没有拉取到数据则每次时间间隔递增最大64
    local interval = TimeInterval[self.tmpTimeIntervalCnt] or TimeInterval[#TimeInterval]
    --4s拉取一次是否获奖信息
    if self.prizeNoticeTimeCount >= interval and (self.isPlayPrizeNotice ~= true) then
		--大奖播报请求
		self:SendGetLotteryNotice(noticeData.pos, function ()--这里搞个回调，只是想把计时的逻辑放在一个函数里
            local noticeData = self.model:getPrizeNotices()
            local noticeList = noticeData.notis or {}
            if #noticeList > 0 then
                self.tmpTimeIntervalCnt = 1
		else
                self.tmpTimeIntervalCnt = self.tmpTimeIntervalCnt + 1
            end
        end)
        self.prizeNoticeTimeCount = 0
    end
end

--生成奖品text
function ShopAdvertLotteryCtrl:makePrizeNoticeShowText(notice)

	local text = "";
	local normalColor = "685A46"
	local prizeColor = "0AAA1A"
	if notice then
		local name = notice.name or ""
		local itemId = notice.itemId or 0
		local itemNum = notice.itemNum or 0
        local itemdef = DefMgr:getItemDef(itemId)
        if itemdef then
            -- text = GetS(100611, name, itemdef.Name, "x" .. itemNum)
            text = "#c" ..normalColor..GetS(100611, name, "#n","#c" .. prizeColor .. itemdef.Name, "x" .. itemNum,"#n".."\n")
        else
            text = ""
		end
	end

	return text
end

--#region
function ShopAdvertLotteryCtrl:RewardListFrameOnLoad()
	
end

function ShopAdvertLotteryCtrl:RewardListFrameOnShow()
	
end

--帮助信息load
function ShopAdvertLotteryCtrl:HelpFrameOnLoad()
	
end
--帮助信息show
function ShopAdvertLotteryCtrl:HelpFrameOnShow()
	
end


-------------------------tableView---
--滑动
function ShopAdvertLotteryCtrl:ScrollViewDidScroll(tableview)
	if not tableview then
		return
	end
	local data = self.model:getLotteryRewardListData(true)
	-- self.view:RefreshRewardListView(data)
end

--cell touch
function ShopAdvertLotteryCtrl:RewardListTableCellTouched(tableview, cell)
	-- if not cell then 
	-- 	return 
	-- end
	-- self:my_print("RewardListTableCellTouched:",cell:GetName())

	-- -- if cell == self.lastFriendCell and cell.helper and self.lastFriendCell.helper
	-- -- and cell.helper:getData().uin ==  self.lastFriendCell.helper:getData().uin then
	-- -- 	self:my_print("TableCellTouched had touchded.")
	-- -- 	return
	-- -- end
	-- self.lastFriendCell = cell
end

--listview相关处理
function ShopAdvertLotteryCtrl:RewardListTableCellAtIndex(tableView, index)
	local data = self.model:getLotteryRewardListData(true)
	local fData = data[index+1] or {}
	return self.view:RewardListTableCellAtIndex(tableView, index, fData)
end

--cell nums
function ShopAdvertLotteryCtrl:RewardListNumberOfCellsInTableView(tableView)
	return #self.model:getLotteryRewardListData(true)
end

--cell size
function ShopAdvertLotteryCtrl:RewardListTableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, Cfg.RewardListView.Column)
	local itemWidth, itemHeight = Cfg.RewardListView.Item.Size.w, Cfg.RewardListView.Item.Size.h
	local startPosX, startPosY = Cfg.RewardListView.Item.StartPos.x + colidx*itemWidth, Cfg.RewardListView.Item.StartPos.y

	return startPosX, startPosY, itemWidth, itemHeight
end

--cell recycle
function ShopAdvertLotteryCtrl:RewardListTableCellWillRecycle(tableView, cell)
	if cell then
		cell:Hide()
	end
end

-------------------------tableView---
