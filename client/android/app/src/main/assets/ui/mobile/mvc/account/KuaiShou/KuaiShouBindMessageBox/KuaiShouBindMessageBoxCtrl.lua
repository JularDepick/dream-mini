--声明
local KuaiShouBindMessageBoxCtrl = Class("KuaiShouBindMessageBoxCtrl",ClassList["UIBaseCtrl"])

--创建
function KuaiShouBindMessageBoxCtrl:Create(param)
	return ClassList["KuaiShouBindMessageBoxCtrl"].new(param)
end

--初始化
function KuaiShouBindMessageBoxCtrl:Init(param)

end

--启动
function KuaiShouBindMessageBoxCtrl:Start()

end

--刷新
function KuaiShouBindMessageBoxCtrl:Refresh()
	local uin = AccountManager:getUin() or 0
	self.view.DescFrame:SetText(GetS(35395, uin), 55,54,47)
end

function KuaiShouBindMessageBoxCtrl:CenterBtnClick()
	MessageBox(5, GetS(35393),function(btn)
		if btn == 'left' then
			threadpool:work(function ()

				JavaMethodInvokerFactory:obtain()
										:setSignature("()V")
										:setClassName("org/appplay/platformsdk/MobileSDK")
										:setMethodName("KuaiShouLogout")
										:call();
				threadpool:wait(1)
				JavaMethodInvokerFactory:obtain()
										:setSignature("()V")
										:setClassName("org/appplay/platformsdk/MobileSDK")
										:setMethodName("KuaiShouLogin")
										:call();

			end)
		end
	end);
end

function KuaiShouBindMessageBoxAuthCallBack(t_appid, t_code)
	local info = {}
	if t_appid and t_code then
		info = {
			appid=t_appid,
			authCode=t_code,
		}
	end
	info = GetInst("QQWeChatLoginManager"):OrganizeInfoData(info, 3)
	if next(info) then
		threadpool:work(function ()
            info.source = 4
			if AccountManager.unionid_bind_login and AccountManager:requestEnterGame2New() then
				local ret,msg = AccountManager:bind_unionid_kuaishou(info, false)
				if ret and ret.code == ErrorCode.OK then
					ShowGameTipsWithoutFilter(GetS(3428))
					local kuaiShouBindMessageBoxCtrl = GetInst("UIManager"):GetCtrl("KuaiShouBindMessageBox")
					if kuaiShouBindMessageBoxCtrl then
						kuaiShouBindMessageBoxCtrl:CloseBtnClicked()
					end
				else
					if ret and ret.code == ErrorCode.OPENID_BIND_KUAISHOU_REPEAT then
						ShowGameTipsWithoutFilter(GetS(35391))
					elseif msg and type(msg) == 'string' and msg ~= '' then
						ShowGameTipsWithoutFilter(msg)
					else
						ShowGameTipsWithoutFilter(GetS(35392))
					end
				end
				getglobal("LoadLoopFrame"):Hide();
			end
		end)
	end
end

function KuaiShouLoginMessageBoxAuthCallBack(t_appid, t_code)
	GetInst("QQWeChatLoginManager"):KuaiShouLogin(t_appid,t_code)
end

--点击关闭按钮
function KuaiShouBindMessageBoxCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

