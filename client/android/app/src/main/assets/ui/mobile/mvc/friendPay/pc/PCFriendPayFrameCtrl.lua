


local PCFriendPayFrameCtrl = Class("PCFriendPayFrameCtrl",ClassList["UIBaseCtrl"])

--创建
function PCFriendPayFrameCtrl:Create(param)
	return ClassList["PCFriendPayFrameCtrl"].new(param)
end

--初始化
function PCFriendPayFrameCtrl:Init(param)

end

--启动
function PCFriendPayFrameCtrl:Start()
	print("PCFriendPayFrameCtrl:Start")
end

--刷新
function PCFriendPayFrameCtrl:Refresh()
	print("PCFriendPayFrameCtrl:Refresh")
	local minicoinid = self.model:GetIncomingParam().minicoinid
	local miniCoinTab = DefMgr:getMiniCoinDef(minicoinid) -- minicoin.csv
	local num = miniCoinTab.Num
	local money = miniCoinTab.Cost
	self.view:UpdateView(money,num)	
end


--------关闭按钮
function PCFriendPayFrameCtrl:CloseBtnOnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end


---复制链接
function  PCFriendPayFrameCtrl:CopyUrlClick()
	local minicoinid = self.model:GetIncomingParam().minicoinid
	local miniCoinTab = minicoinid and DefMgr:getMiniCoinDef(minicoinid) -- minicoin.csv
	local money = miniCoinTab and miniCoinTab.Cost

	--复制到剪切板
	MakePayUrl(money, function(url)
		if url then       --粘贴到剪切板
			ClientMgr:clickCopy(tostring(url));
			ShowGameTips(GetS(739));
		end
	end)
end

