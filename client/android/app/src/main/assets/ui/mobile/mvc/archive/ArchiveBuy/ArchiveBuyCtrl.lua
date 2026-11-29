--声明
local ArchiveBuyCtrl = Class("ArchiveBuyCtrl",ClassList["UIBaseCtrl"])

--创建
function ArchiveBuyCtrl:Create(param)
	return ClassList["ArchiveBuyCtrl"].new(param)
end

--初始化
function ArchiveBuyCtrl:Init(param)
end

--启动
function ArchiveBuyCtrl:Start()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
	local price = GetBuyArchivePrice()
	self.view.content1:SetText(GetS(32012, GetS(74), price, "1"), 55,54,49)
	self.view.content2:SetText(GetS(32015), 55,54,49)
	self.view.buyBtnTitle:SetText("x".. price .."  "..GetS(32014))
end

--刷新
function ArchiveBuyCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	local num = AccountManager:getAccountData():getMiniCoin();
	self.view.titleHasMiniNum:SetText("×"..num);
	local addtotal = 1
	local maxworld = CreateArchiveMaxNum()
	self.view.content3:SetText(GetS(32013, maxworld, "#c01C210"..(maxworld+addtotal)), 55,54,49)
end

--重置
function ArchiveBuyCtrl:Reset()
end 

--消息处理
function ArchiveBuyCtrl:HandleEvent()
	if arg1 == "GIE_MINICOIN_CHANGE" then
		if self.view.root:IsShown() then
			local num = AccountManager:getAccountData():getMiniCoin()
			self.view.titleHasMiniNum:SetText("×"..num)
		end
	end
end
--关闭按钮
function ArchiveBuyCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

--购买按钮
function ArchiveBuyCtrl:BuyBtn_OnClick()
	--不限制存档位的玩家不开启购买
	if IsNoArchiveLimitUser() then
		return
	end
	--不限制存档位的apiId不开启购买
	if IsNoArchiveLimitApiId() then
		return
	end

	self:CloseBtn_OnClick()

	local num = AccountManager:getAccountData():getMiniCoin()
	local price = GetBuyArchivePrice()
	if num < price then
		--迷你币不足，跳转充值
		local preFrame = nil
		if isEnableNewLobby and isEnableNewLobby() then
			preFrame = getglobal("lobbyMapArchiveList")
		else
			preFrame = getglobal("LobbyFrame")
		end
		if preFrame:IsShown() then
			preFrame:Hide()
			ShopJumpTabView(7,3)
		else
			ShopJumpTabView(7)
		end
		return
	end

	local url = mapservice.getserver().."/miniw/map/?act=unlockMapListCell"
	url = UrlAddAuth(url)
	ns_http.func.rpc(url, function ( ... )
		self:RespBuyArchive( ... )
	end, nil, nil, true)
end

function ArchiveBuyCtrl:RespBuyArchive( data )
	if data.ret == 0 then
		ShowGameTips(GetS(32019), 3)
		if type(data.data) == "number" then
			SetBoughtArchiveNum(data.data)
		end
		-- GameEventQue:postWorldListChange(true) --这里不走事件通知的方式，会因为IsNeedReset的设定而无法执行更新
		if isEnableNewLobby and isEnableNewLobby() then
			if IsUIFrameShown("lobbyMapArchiveList") then
				GetInst("UIManager"):GetCtrl("lobbyMapArchiveList"):RefreshBuyArchiveCount()
			end
		else
			UpdateLobbyFrameArchiveFrameRecordList() --直接执行刷新就好了
		end
		if g_RememberOperateBeforeBuyArchive then
			g_RememberOperateBeforeBuyArchive()
			g_RememberOperateBeforeBuyArchive = nil
		end
	elseif data.ret == 1 then
		ShowGameTips(GetS(10), 3)
	elseif data.ret == 2 then
		ShowGameTips(GetS(709), 3)
	else
		print(string.format("RespBuyArchive: ret-%d, msg-%s", data.ret, data.msg))
	end
end

