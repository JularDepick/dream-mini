--声明
local CloudServerAddCtrl = Class("CloudServerAddCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerAddCtrl:Create(param)
	return ClassList["CloudServerAddCtrl"].new(param)
end
--初始化
function CloudServerAddCtrl:Init(param)
	self.define.listCount = 30
	self.define.playerSliderHeight = 410
	self.define.playerSliderOffset = 10;
	self.define.playerViewHeight = 98

	self.define.Type={
		Friend=1,
		BlackList = 2,
	}

end

--启动
function CloudServerAddCtrl:Start()

end

--刷新
function CloudServerAddCtrl:Refresh()
	--self:ShowAddPanel()
end

--重置
function CloudServerAddCtrl:Reset()

end

--设置界面显示信息
function CloudServerAddCtrl:SetShowData(data)
	if data == nil then return end
	local onData = {}
	for i=1, #(data) do
		if data[i].is_online then
			table.insert(onData, data[i])
		end
	end

	self.model:SetPlayerListData(onData)
end

--显示界面数据
function CloudServerAddCtrl:ShowAddPanel()
	local playerData = self.model:GetPlayerListData()
	self.view:SetAllPlayerView(playerData, self.model:GetCurrType())
end

--玩家项添加按钮点击
function CloudServerAddCtrl:PlayerItemAddBtnClick()
	local id =this:GetParentFrame():GetClientID();
	local data = self.model:GetPlayerDataByIndex(id);
	local type = self.model:GetCurrType()

	if type == self.define.Type.Friend then
		local callback = function(ret,data)
			self:RespAddFriendToCloudServer(ret,data)
		end
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ReqServerAddWhitePlayer(data.uin,false,callback,data)
	elseif type == self.define.Type.BlackList then
		local callback = function(ret,data)
			self:RespAddBlackListToCloudServer(ret,data)
		end
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ReqServerAddBlackPlayer(data.uin,false,callback,data)
	end

	local lastIndex = self.model:GetCurrSelectedId()
	self.model:SetCurrSelectedId(id)
	self.view:SetPlayerSelected(id,lastIndex)
end

--批量添加黑名单或好友按钮点击
function CloudServerAddCtrl:BatchAddBtnClick()
	local type = self.model:GetCurrType()
	local data = self.model:GetPlayerListData();

	if data == nil then return end
	local uins = {}
	for k,v in pairs(data) do
		table.insert(uins,v.uin)
	end

	if type == self.define.Type.Friend then
		local callback = function(ret,data)
			self:RespBatchFriendCallBack(ret,data)
		end
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ReqServerBatchAdditionWhiteList(uins,callback,false,data)
	elseif type == self.define.Type.BlackList then
		local callback = function(ret,data)
			self:RespBatchBlacklistCallBack(ret,data)
		end
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ReqServerBatchAdditionBlackList(uins,callback,false,data)
	end

end

--添加好友到租赁服白名单回调
function CloudServerAddCtrl:RespAddFriendToCloudServer(ret,data)
	if ret.ret == 0 then

		local playerData = {
			name = data.name,
			uin = data.uin,
			icon = "ui/roleicons/2.png" ,
			type = 2,
		}

		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):SaveFriendPlayerData(playerData,3)
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ShowCurPageView()
		ShowGameTips("添加到白名单成功")
	else
		ShowGameTips("添加到白名单失败")
	end
end

--添加黑名单到租赁服黑名单回调
function CloudServerAddCtrl:RespAddBlackListToCloudServer(ret,data)
	if ret.ret == 0 then
		local playerData = {
			name = data.name,
			uin = data.uin,
			icon = "ui/roleicons/2.png" ,
			type = 3,
		}

		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):SaveFriendPlayerData(playerData,2)
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ShowCurPageView()
		ShowGameTips("添加到黑名单成功")
	else
		ShowGameTips("添加到黑名单失败")
	end
end

--批量添加好友列表回调
function CloudServerAddCtrl:RespBatchFriendCallBack(ret,data)
	if ret.ret == 0 then
		for k,v in pairs(data) do
			local playerData = {
				name = v.name,
				uin = v.uin,
				icon = "ui/roleicons/2.png" ,
				type = 2,
			}

			GetInst("UIManager"):GetCtrl("CloudServerPlayer"):SaveFriendPlayerData(playerData,3)
		end

		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ShowCurPageView()
		ShowGameTips(GetS(4079))
	else
		ShowGameTips(GetS(9708))
	end

end

--批量添加黑名单列表回调
function CloudServerAddCtrl:RespBatchBlacklistCallBack(ret,data)
	if ret.ret == 0 then
		for k,v in pairs(data) do
			local playerData = {
				name = v.name,
				uin = v.uin,
				icon = "ui/roleicons/2.png" ,
				type = 3,
			}

			GetInst("UIManager"):GetCtrl("CloudServerPlayer"):SaveFriendPlayerData(playerData,2)
		end

		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):ShowCurPageView()
		ShowGameTips(GetS(4079))
	else
		ShowGameTips(GetS(9708))
	end
end

--设置当前添加玩家界面显示的类型
function CloudServerAddCtrl:SetCurrType(type)
	self.model:SetCurrType(type)
end



