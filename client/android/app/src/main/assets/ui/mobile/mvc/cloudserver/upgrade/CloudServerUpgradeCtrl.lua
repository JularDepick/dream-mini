--声明
local CloudServerUpgradeCtrl = Class("CloudServerUpgradeCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerUpgradeCtrl:Create(param)
	return ClassList["CloudServerUpgradeCtrl"].new(param)
end
--初始化
function CloudServerUpgradeCtrl:Init(param)
	-- 购买、续费各个数据 这个非常重要
	self.define.t_ServerMoney = {
		[1] = { base = 1000, day = {0,10,11,12,13} ,dayprice= 10},
		[2] = { base = 2000, day = {0,6,7,8,9} ,dayprice= 15},
		[3] = { base = 3000, day = {0,2,3,4,5}  ,dayprice= 20},
		[4] = {	base = 4000, day = {0,12,13,14,15} ,dayprice= 25 }
	}
	self.define.t_LevelConfig = {
		[1] = { name=9513, maxplayer = 10, texture="icon_server_1", desc=9517 },
		[2] = { name=9514, maxplayer = 20, texture="icon_server_2", desc=9518 },
		[3] = { name=9515, maxplayer = 30, texture="icon_server_3", desc=9519 },
		[4] = {	name=9516, maxplayer = 40, texture="icon_server_4", desc=9520 }
	}
	-- 购买时间配置表 第一个是不续期，后面四个是时间
	self.define.t_TimeConfig = { 9532,30,60,90,180 }
end
--启动
function CloudServerUpgradeCtrl:Start()

end

--刷新
function CloudServerUpgradeCtrl:Refresh()
    self.view:UpdateHaveGold_UI(AccountManager:getAccountData():getMiniCoin())
	self.view:UpdateUpgradeInfo_UI()
    local info = self.model:GetIncomingParam()
    local lefttime = info["expiretime"] - getServerTime()
    self.model:SetByKey("UpgradeLevel", info["roomtype"])
    if lefttime <= 0 then
    	self.model:SetByKey("UpgradeDays", 2)
    else
    	self.model:SetByKey("UpgradeDays", 1)
    end

    self.view:InitLevelAndDaysBtn_UI(info["roomtype"], info)
	self.view:LevelAndDaysBtn_UI(self.model:GetByKey("UpgradeLevel"),self.model:GetByKey("UpgradeDays"),info)

	local autoFee = info.auto_pay and (info.auto_pay == 1) or false
	self.model:SetByKey("IsAutoFee",autoFee)
	self.view:UpdataAllTick_UI(self.model:GetByKey("IsAgreed"), self.model:GetByKey("IsAutoFee"))
	self.view:ShowAutoFeeTips(false)

	--进来的时候 刷新一下数据
	self:CaculateMiniCoin()
end

--重置
function CloudServerUpgradeCtrl:Reset()
	print("CloudServerUpgradeCtrl:Reset()")
	self.view:ShowAutoFeeTips(false)
	self.model:SetByKey("UpgradeLevel",1)
	self.model:SetByKey("UpgradeDays",1)

	self.model:SetByKey("IsAgreed", false)
	self.model:SetByKey("IsAutoFee", false)

	local param = {}
	GetInst("UIManager"):Open("CloudServerLobby",param)
end

function CloudServerUpgradeCtrl:AddMiniCoin()
	if if_check_bind_email_recharge() and AccountManager.hasBindedEmail then
		local result = AccountManager:hasBindedEmail();
		print("BindingPhoneEmailFrame hasBindedEmail: ", result);
		if result == 0 then
			--未绑定邮箱
			-- getglobal("BindingPhoneEmailFrame"):Show();
			OpenPhoneBindPanel("Email", "Bind")
		end
	end

	GetInst("UIManager"):Close(self.define.uiName)

	ShopJumpTabView(7)

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "CloudServerUpgradeInfoGold");
end

function CloudServerUpgradeCtrl:CloudServerUpgradeTemplateOnClick()
	local id = this:GetClientID()
	local info = self.model:GetIncomingParam()
	local lefttime = info["expiretime"] - getServerTime()

	if id < info.roomtype and lefttime > 0 then
		ShowGameTips(GetS(9682))
		return
	end

	self.model:SetByKey("UpgradeLevel",id)

	self:CaculateMiniCoin()
end

function CloudServerUpgradeCtrl:CloudServerUpgradeTimeOnClick()
	local id = this:GetClientID()
	if id == self.model:GetByKey("UpgradeDays") then
		return
	end
	self.model:SetByKey("UpgradeDays",id)

	self:CaculateMiniCoin()
end

function CloudServerUpgradeCtrl:UpgradeAutoFee_OnClick()
	local autofee = not self.model:GetByKey("IsAutoFee")
	self.model:SetByKey("IsAutoFee",autofee)
	self.view:UpdataAllTick_UI(self.model:GetByKey("IsAgreed"),autofee)
end

function CloudServerUpgradeCtrl:UpgradeAutoAgreeContract_OnClick()
	local agreed = not self.model:GetByKey("IsAgreed")
	self.model:SetByKey("IsAgreed",agreed)
	self.view:UpdataAllTick_UI(agreed,self.model:GetByKey("IsAutoFee"))
end

function CloudServerUpgradeCtrl:UpgradeConfirmBtn_OnClick()
	if not self.model:GetByKey("IsAgreed")  then
		return ShowGameTips(GetS(9536))
	end

	if self.model:GetByKey("UpgradeDays") == 1 and self.model:GetByKey("UpgradeLevel") == self.model:GetIncomingParam().roomtype then
		return ShowGameTips(GetS(9683))
	end
	local  upgradelevel = self.model:GetByKey("UpgradeLevel")
	local  cost = self.model:GetByKey("UpgradeLevelCost") + self.model:GetByKey("UpgradeDaysCost")
	print("UpgradeConfirmBtn_OnClick " ,self.model:GetByKey("UpgradeLevelCost"),  self.model:GetByKey("UpgradeDaysCost"))
	local text = GetS(3801, GetS(74), cost, GetS(self.define.t_LevelConfig[upgradelevel].name));

	local callback = function(btn, callback_data)
		if btn == "right" then
			self:UpgradeCloudServerConfirm(callback_data)
		end
	end

	local upgradedays = self.model:GetByKey("UpgradeDays")
	local incomingdata = self.model:GetIncomingParam()
	--是否自动续费
	local isAutoFee = self.model:GetByKey("IsAutoFee")
	local callback_data = {
		roomid 			= incomingdata.roomid,
		roomtype		= incomingdata.roomtype,
		key 			= incomingdata.key,
		playercount 	= incomingdata.playercount,
		upgradelevel 	= upgradelevel,
		upgradedays		= upgradedays,
		wid 			= incomingdata.wid,
		stat 			= incomingdata.stat,
		autofee			= isAutoFee and 1 or 0
	}
	print("UpgradeConfirmBtn_OnClick222 " ,callback_data,incomingdata)
	StoreMsgBox(5, text, GetS(3802), -4, cost, cost, 10002, callback, callback_data);
end

function CloudServerUpgradeCtrl:UpgradeCloudServerConfirm(callback_data)
	print("CloudServerUpgradeCtrl:UpgradeCloudServerConfirm()",callback_data)
	local datas = self.define.t_TimeConfig[callback_data.upgradedays]
	if  ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=update_room&room_id='..callback_data.roomid
		if callback_data.upgradedays > 1 then
			url = url.."&duration_day="..datas
		end
		
		--现在过期的云服 可以降级了 就将这个等级都发过去了
		if callback_data.upgradelevel ~= callback_data.roomtype then
			url = url ..'&room_type='..callback_data.upgradelevel
		end
		if callback_data.autofee then
			url = url ..'&auto_pay='..callback_data.autofee
		end
		url = url.."&platform="..GetCurrentCSPlatform() .."&" .. http_getS1Map()
		print(url)
		local callback = function(result,userdata)
			self:RespCloudServerUpgrade(result,userdata)
		end
		ns_http.func.rpc( url, callback, callback_data, nil, true );
	end
end

--计算迷你币
function CloudServerUpgradeCtrl:CaculateMiniCoin()
	local upgradelevel = self.model:GetByKey("UpgradeLevel")
	local upgradedays = self.model:GetByKey("UpgradeDays")
	local incomingdata = self.model:GetIncomingParam()
	local autoFee = self.model:GetByKey("IsAutoFee") and 1 or 0
	local index = incomingdata.roomtype .. "-" .. upgradelevel

	t_UpgradeCloudServerCache.upgradelevel[incomingdata.roomid] = t_UpgradeCloudServerCache.upgradelevel[incomingdata.roomid] or {}
	t_UpgradeCloudServerCache.upgradeday[upgradelevel] = t_UpgradeCloudServerCache.upgradeday[upgradelevel] or {} 

	if (incomingdata.roomtype < upgradelevel and t_UpgradeCloudServerCache.upgradelevel[incomingdata.roomid][index] == nil) or
		(t_UpgradeCloudServerCache.upgradeday[upgradelevel][upgradedays] == nil and upgradedays > 1) then
		local datas = self.define.t_TimeConfig[upgradedays] or ""

		if  ns_version and ns_version.proxy_url then
			local url = ns_version.proxy_url .. '/miniw/rent_server?act=update_room&room_id='..incomingdata.roomid
			if upgradedays > 1 then
				url = url.."&duration_day="..datas
			end
			
			if upgradelevel ~= incomingdata.roomtype then
				url = url ..'&room_type='..upgradelevel
			end
			
			if autoFee then
				url = url ..'&auto_pay='..autoFee
			end
			url = url .."&get_cost=1".."&" .. http_getS1Map()
			print(url)
			local callback = function(result,userdata)
				self:RespCloudServerUpgradeGetCost(result,userdata)
			end
			local userdata = {
				upgradelevel=upgradelevel,
				upgradedays=upgradedays,
				oldlevel=incomingdata.roomtype,
				roomid=incomingdata.roomid
			}
			ns_http.func.rpc( url, callback, userdata, nil, true );
			userdata = {}
		end
	else
		local cost = 0
		if upgradedays > 1 then
			cost = t_UpgradeCloudServerCache.upgradeday[upgradelevel][upgradedays]
		end
		self.model:SetByKey("UpgradeDaysCost",cost)
		cost = t_UpgradeCloudServerCache.upgradelevel[incomingdata.roomid][index] == nil and 0 or t_UpgradeCloudServerCache.upgradelevel[incomingdata.roomid][index]
		self.model:SetByKey("UpgradeLevelCost",cost)
		self.view:LevelAndDaysBtn_UI(self.model:GetByKey("UpgradeLevel"),self.model:GetByKey("UpgradeDays"),self.model:GetIncomingParam())
	end
end

function CloudServerUpgradeCtrl:RespCloudServerUpgradeGetCost(result,userdata)
	print("RespCloudServerUpgradeGetCost", result)
	print("RespCloudServerUpgradeGetCost", userdata)
	if result.ret and result.ret == 0 then
		local index = userdata.oldlevel .. "-" .. userdata.upgradelevel
		local cost = 0
		if result.upgrade then
			t_UpgradeCloudServerCache.upgradelevel[userdata.roomid][index] = result.upgrade.cost
			cost = result.upgrade.cost
		end

		self.model:SetByKey("UpgradeLevelCost",cost)

		if result.duration and userdata.upgradedays > 1 then
			t_UpgradeCloudServerCache.upgradeday[userdata.upgradelevel][userdata.upgradedays] = result.duration.cost
			cost = result.duration.cost
		else
			cost = 0
		end
		self.model:SetByKey("UpgradeDaysCost",cost)
		self.view:LevelAndDaysBtn_UI(self.model:GetByKey("UpgradeLevel"),self.model:GetByKey("UpgradeDays"),self.model:GetIncomingParam())
	else
		ns_error_msg.show( result, 3 )
	end
end

function CloudServerUpgradeCtrl:RespCloudServerUpgrade(ret, userdata)
	print("RespCloudServerUpgrade",ret,userdata)
	if ret and ret.ret == 0 then
		if ret.upgrade and ret.upgrade.room_type_old < ret.upgrade.room_type_new then
			if userdata.wid > 0 and userdata.stat == 1 then
				local playercount = userdata.playercount or 0
				local text = GetS(9541).."\n"..GetS(9542,playercount)

				local callback = function(btn,callback_data)
					if btn == "right" then
						self:CloseCloudServerForUpgrade(callback_data)
					end
				end
				MessageBox(36,text, callback, {roomid=userdata.roomid})
			else
				ShowGameTips(GetS(9545));
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ShowCloudServer()
			end
		else
			ShowGameTips(GetS(9545).."（"..GetS(9614).."）")
			GetInst("UIManager"):GetCtrl("CloudServerLobby"):ShowCloudServer()
		end
		GetInst("UIManager"):Close(self.define.uiName)
	else
		ns_error_msg.show( ret, 3 )
	end
end

function CloudServerUpgradeCtrl:CloseCloudServerForUpgrade(callback_data)
	print("CloseCloudServerForUpgrade",callback_data)
	local callback = function(result)
		if result and result.ret == 0 then
			ShowGameTips(GetS(9545));
			GetInst("UIManager"):GetCtrl("CloudServerLobby"):ShowCloudServer()
		else
			ShowGameTips(result.msg)
		end
	end
	if  ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=setting_room&op=close&room_id='..callback_data.roomid.."&" .. http_getS1Map()
		ns_http.func.rpc( url, callback,nil, nil, true );
	end
end

function CloudServerUpgradeCtrl:CloudServerContractTip_OnClick()
	local url = "https://www.mini1.cn/article/20200119/1235.html";
	SdkManager:BrowserShowWebpage(url);
end