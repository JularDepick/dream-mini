--声明
local CloudServerAppealCtrl = Class("CloudServerAppealCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerAppealCtrl:Create(param)
	return ClassList["CloudServerAppealCtrl"].new(param)
end

--初始化
function CloudServerAppealCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function CloudServerAppealCtrl:Start()
    print("第一次打开界面需要处理的工作")
end

--刷新
function CloudServerAppealCtrl:Refresh()
	print("每次打开界面需要处理的工作")
	
	self.hadViewSafeTips = false

	--self.view:EnableSubmitBtn(false)
	self.view:RefreshContextEditRef()
end

--重置
function CloudServerAppealCtrl:Reset()
end

function CloudServerAppealCtrl:Context_OnFocusGained()
	self.view:Context_OnFocusGained()
end

function CloudServerAppealCtrl:Context_OnTabPressed()
	self.view:Context_OnFocusGained()
end

function CloudServerAppealCtrl:CancelBtn_OnClicked()
	-- self:CloseBtn_OnClicked()
end

function CloudServerAppealCtrl:CloseBtn_OnClicked()
	GetInst("UIManager"):Close("CloudServerAppeal")
end

function CloudServerAppealCtrl:SubmitBtn_OnClicked()
	local inputText = self.view:GetContentText()

	if not self.hadViewSafeTips and (not inputText or inputText == "") then
		ShowGameTips(GetS(9793))
		return
	end

	if not self.hadViewSafeTips then
		ShowGameTips(GetS(9784))
		return
	end

	if not inputText or #inputText < 18 then
		ShowGameTips(GetS(9792))
		return
	end


	--点击提交前需判断云服剩余的时间，必须大于5天才能提交申述。若小于5天提示“提交申述的云服，剩余时间不得小于5天”。
	local incomingParam = self.model:GetIncomingParam() or {}
	local leftTime= incomingParam.leftTime or 0
	if math.ceil( leftTime/(3600*24) ) < 5 then
		ShowGameTips(GetS(9785))
		return
	end

	--开始申诉
	--appeal  申诉用这个接口，  不过前面不是profile了  要用rent_server，  这个是云服的接口了 
	--参数的话  一个是 type=server  这个是固定的，表示是云服的申诉，回头可能加公告的申诉，  还有一个参数是room_id
	local _type = "server" --固定的
	local roomId = incomingParam.roomId or 0
	local msg = ns_http.func.base64_encode(inputText)	--msg:玩家填写的信息
	local url = ns_version.proxy_url .. '/miniw/rent_server?act=appeal&type='.._type..'&room_id='..roomId.."&msg="..msg.."&"..http_getS1Map()
    ns_http.func.rpc(url, function(ret)
		if ret and ret.ret == 0 then
			--回调刷新
			local incomingParam = self.model:GetIncomingParam() or {}
			if incomingParam.callbackFunc then
				incomingParam.callbackFunc()
			end

			GetInst("UIManager"):Close("CloudServerAppeal")

			--举报成功
			--ShowGameTips("申诉成功", 3)
			MessageBox(4, GetS(9795).."#r#n"..GetS(9786))
        else
            ShowGameTips(GetS(9799))
        end
    end, nil, nil, true)
end

--打开内容发布须知
function CloudServerAppealCtrl:OpenSafeTipsView()
	OpenSafeTipsView()

	self.hadViewSafeTips = true
	--self.view:EnableSubmitBtn(true)
end