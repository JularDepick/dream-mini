--声明
local MiniWorksMapMessageBoxCtrl = Class("MiniWorksMapMessageBoxCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksMapMessageBoxCtrl:Create(param)
	return ClassList["MiniWorksMapMessageBoxCtrl"].new(param)
end

--初始化
function MiniWorksMapMessageBoxCtrl:Init(param)

end

function MiniWorksMapMessageBoxCtrl:Start()
	self:RegisterEvent("GE_CREATEBYTMPWORLD_END")
end

--刷新
function MiniWorksMapMessageBoxCtrl:Refresh()
	self.model:InitData()
	self.view:SetContent(self.model:GetContentData())
end

--重置
function MiniWorksMapMessageBoxCtrl:Reset()

end 

--显示
function MiniWorksMapMessageBoxCtrl:Show()

end

--点击关闭按钮
function MiniWorksMapMessageBoxCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--处理消息监听
function MiniWorksMapMessageBoxCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	if arg1 == "GE_CREATEBYTMPWORLD_END" and eventData then

		GetInst("TempMapInterface"):OnAsyncCreateWorldCall(eventData.body.worldchange.fromowid or 0,
															eventData.body.worldchange.owid or 0,
															eventData.body.worldchange.from_http or -1);
	end
end

--点击确认按钮
function MiniWorksMapMessageBoxCtrl:ConfirmBtnClicked()
	local incomingParam = self.model:GetIncomingParam()
	local worlddesc = AccountManager:getMyWorldList():findWorldDesc(incomingParam.owid);

	ReqUseTempMap(worlddesc.fromowid, incomingParam.owid, function (wid, wid2, ts, sign)

		local callback = self.model:GetCallbackFun()
		if callback then
			callback(wid, wid2, ts, sign)
		end
		self:CloseBtnClicked()

	end)
end