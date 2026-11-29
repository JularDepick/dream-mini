

local FriendPayFrameCtrl = Class("FriendPayFrameCtrl",ClassList["UIBaseCtrl"])


--创建
function FriendPayFrameCtrl:Create(param)
	return ClassList["FriendPayFrameCtrl"].new(param)
end

--初始化
function FriendPayFrameCtrl:Init(param)
	self.maxShare = 3
end

function FriendPayFrameCtrl:Start()
	print("FriendPayFrameCtrl:Start")
end

--刷新
function FriendPayFrameCtrl:Refresh()
	print("FriendPayFrameCtrl:Refresh")
	local minicoinid = self.model:GetIncomingParam().minicoinid
	local miniCoinTab = minicoinid and DefMgr:getMiniCoinDef(minicoinid) -- minicoin.csv
	local num = miniCoinTab and miniCoinTab.Num
	local money = miniCoinTab and miniCoinTab.Cost
	if num and money then
		self.view:UpdateView(money,num)
	end
	self:showPlatformIcon()
end

--------关闭按钮
function FriendPayFrameCtrl:CloseBtnOnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

function FriendPayFrameCtrl:startShare(platformname, shareurl)
	--local print = Android:Localize()
	--LLDO:13岁保护模式特殊处理: 不让点击, 点击飘字
	if false and IsAndroidBlockark() and IsProtectMode() then
		ShowGameTips(GetS(20211), 3);
		return;
	end

	statisticsGameEvent(1900, "%s", platformname, "%s", "FriendPay", "%s", "")
	--SetShareScene("FriendPay")

	local title = GetS(9905) or 'not found'
	local content = GetS(9906) or 'not found'
	print("[share_friendpay] platform=" .. tostring(platformname) .. ", url=" .. tostring(shareurl) .. ", title=" .. tostring(title) .. ", content=" .. tostring(content))

	if isUseNewShare() then
		SdkManager:startMiniwShare(
			platformname,
			"",
			shareurl,
			title,
			content
		)
	else
		SdkManager:startOnlineShare(
			platformname,
			"",
			shareurl,
			title,
			content
		)
	end
end

--分享功能按钮
function FriendPayFrameCtrl:OnClicked()
	local idx = this:GetClientID()

	-- 计算花费
	local minicoinid = self.model:GetIncomingParam().minicoinid
	local miniCoinTab = minicoinid and DefMgr:getMiniCoinDef(minicoinid) -- minicoin.csv
	local money = miniCoinTab and miniCoinTab.Cost

	-- 拉起外部应用APP
	local platformname = self.model:GetShareplatform(idx)
	print('<FriendPayFrameCtrl:OnClicked> platform=' .. tostring(platformname))
	MakePayUrl(money, function(url)
		if url then
			self:startShare(platformname, url)
		end
	end)
	
	self:CloseBtnOnClicked();
end

function FriendPayFrameCtrl:showPlatformIcon()
    local platformList = self.model:UpdateShareData()
    local size = #platformList
    local minshow = math.min(size, self.maxShare)
    for i=1,minshow do
        getglobal("FriendPayFrame"..i.."Normal"):SetTexUV(platformList[i])
        getglobal("FriendPayFrame"..i.."PushedBG"):SetTexUV(platformList[i])
        getglobal("FriendPayFrame"..i):Show()
    end
    for i=minshow + 1,self.maxShare do
        getglobal("FriendPayFrame"..i):Hide();
    end
    ShareOnOptionMenuFrame_OnHide()
end





