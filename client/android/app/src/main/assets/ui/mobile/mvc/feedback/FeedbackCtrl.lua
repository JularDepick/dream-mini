--声明
local FeedbackCtrl = Class("FeedbackCtrl",ClassList["UIBaseCtrl"])

--创建
function FeedbackCtrl:Create(param)
	return ClassList["FeedbackCtrl"].new(param)
end

--初始化
function FeedbackCtrl:Init(param)
	self.define.FeedbackList = GetInst("FeedbackManager"):GetFeedBackList()
	self.define.tickType = {
		NORMAL = 1,
		TRIGGER = 8,
		RECHARGE = 9,
	}
end

--启动
function FeedbackCtrl:Start()
	self.view:InitEntry(self.define.FeedbackList)
	self.view:UpdateContent(self.define.tickType.NORMAL)
end

--刷新
function FeedbackCtrl:Refresh()
	self.view:UpdateTickBtn(self.define.FeedbackList)
	self.view:UpdateContent()
	self.model:SetByKey("selectTick",0)
end

--显示
function FeedbackCtrl:OnShow()

end

function FeedbackCtrl:Close()
	self:HideFeedback()
end

function FeedbackCtrl:ConfirmOnClicked()
	self:HideFeedback()
end

function FeedbackCtrl:HideFeedback()
	GetInst("UIManager"):Close("Feedback")
end

function FeedbackCtrl:TickBtnOnClick()
	local id = this:GetClientID()
	self.view:UpdateTickBtn(self.define.FeedbackList,id)
	self.view:UpdateContent(id)
	self.model:SetByKey("selectTick",id)
end

function FeedbackCtrl:ConfirmBtnOnClick()
	--未选择原因
	local tickType = self.model:GetByKey("selectTick")
	if tickType == 0 then
		ShowGameTips(GetS(35816),3)
		return;
	end

	-- 未输入描述
	local content = getglobal("FeedbackContextEdit"):GetText()
	local list = self.define.FeedbackList
	if content == "" or string.len(content) < 10 or (list[tickType].content and list[tickType].content == content) then
		ShowGameTips(GetS(35817),3)
		return;
	end

	local uin = AccountManager:getUin()
	local id = tickType
	local msg = JSON:encode(content)
	local mailqq = getglobal("FeedbackEmailEdit"):GetText()
	local platform = ClientMgr:getPlatform()  or "nil"
	local device = ClientMgr:getDeviceID()  or "nil"
	local ip = AccountManager:get_outer_ip_and_delay()  or "nil"
	local apiID = ClientMgr:getApiId()  or "nil"
	local lang = get_game_lang() or "nil"
	local country = get_game_country() or "nil"
	local params ="&id="..id.."&msg="..msg.."&mailqq="..mailqq.."&platform="..platform.."&device="..device.."&ip="..ip

	local callback = function ( ret )
		print("sdasda",ret)
		self:RepFeedback(ret)
	end
	getglobal("LoadLoopFrame"):Show()
	local url = g_http_root_map.."miniw/profile/?act=player_feedback&"..params.."&"..http_getS1Map();
	print("url=",url)
	ns_http.func.rpc(url,callback, nil, nil, true)
end

function FeedbackCtrl:RepFeedback(ret)
	print("ret=",ret)
	getglobal("LoadLoopFrame"):Hide()
	if ret and ret.ret and ret.ret == 0 then
		MessageBox(4,GetS(35819))
		AccountManager:addFeedBack();
		GetInst("UIManager"):Close("Feedback")
	else
		MessageBox(4,GetS(35818))
	end		
end

function FeedbackCtrl:FeedBack_OnFocusGained()
	getglobal("FeedbackContextEditHint"):Hide()
end

function FeedbackCtrl:FeedBack_OnTabPressed()

end

function FeedbackCtrl:FeedBackEmail_OnFocusGained()
	getglobal("FeedbackEmailEditHint"):Hide()
end
