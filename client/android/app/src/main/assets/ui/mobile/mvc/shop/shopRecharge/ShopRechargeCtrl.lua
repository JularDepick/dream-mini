--声明
local ShopRechargeCtrl = Class("ShopRechargeCtrl",ClassList["UIBaseCtrl"])
--   先把store.lua设置成全局的，等删除store.lua删除之后在使用这些
local chargeIndex           = 0;
local WaitShowPayMessageBox = 0;
local ServerChargeWait      = false;
local ServerChargeWaitTime  = 0;
local chargeMiniCoinNum     = 0; --用于appsFlyer上报

local chargeMoney           = 0;
local HWRechargeRate        = nil;

--全局变量
StorePayInfo = {
	OnePayInfo = nil;	--	一次充值的信息，记录下来，等某种条件满足（例如4399账号登录成功）后发起充值
}
payMiniCoinNum = 0;			--购买的迷你币数量
payProductId = "0"
payTradeId = "0";
curPayMode = 0;				--当前充值的方式 1电信短信充值

--创建
function ShopRechargeCtrl:Create(param)
	return ClassList["ShopRechargeCtrl"].new(param)
end

--初始化
function ShopRechargeCtrl:Init(param)
	--格子数量
	self.define.miniCoinBoxMaxNum = 10;
	--福利配置数据
	self.define.ns_ma = _G.ns_ma
	self.define.firstRechargeData = {}
	--过滤是否有首充配置
	self.define.isHaveFirstCharge = false
    self:configFirstRecharge()
    --是否显示充值限制引导界面
    self.define.bShowRechargeGuide = false
end

function ShopRechargeCtrl:configFirstRecharge()
	if ActivityMainCtrl and ActivityMainCtrl.RequestWelfareRewardData then
		ActivityMainCtrl:RequestWelfareRewardData("loop=1")
	end
	--首充福利ID
	self.define.firstRechargeData.id = self.define.ns_ma.firstRechargeTaskId
	--首充福利固定索引Index == 51
	self.define.firstRechargeData.index = 51
	--设置首充奖励
	self.define.ns_ma.func.resetMAUI(self.define.firstRechargeData.index)
	--首充福利领取状况
	if self.define.ns_ma.reward_list[self.define.firstRechargeData.id] ~= nil then
		self.define.firstRechargeData.stat = self.define.ns_ma.reward_list[self.define.firstRechargeData.id].stat or 0
	else
		self.define.firstRechargeData.stat = 0
	end
	--获取首充奖励物品
	if self.define.ns_ma.server_config[self.define.firstRechargeData.index] ~= nil then
		self.define.isHaveFirstCharge = true
		self.define.firstRechargeData.giftId = self.define.ns_ma.server_config[self.define.firstRechargeData.index][1].gift[1].id
	else
		self.define.isHaveFirstCharge = false
		self.define.firstRechargeData.giftId = 0
	end
end

--启动
function ShopRechargeCtrl:Start()
	self:Register();
end

--刷新
function ShopRechargeCtrl:Refresh()
	-- 加载迷你币数据
    self:LoadMiniCoinList()
    -- 检查当前渠道是否有充值限制引导功能
    self:checkRechargeGuide()
    -- 加载玩家充值限额和本月充值数据
    self:GetRechargeLimitAndTotal()

	-- 更新迷你币格子的显示信息
	self.view:UpdateShopRechargeMiniCoinBox(self.model:GetMiniCoinList())
	-- 更新整个界面的显示
	self.view:UpdateShopRechargeUIShowInfo(self.model:GetMonthRechargeData())
	-- 刷新首充奖励物品信息
	self:configFirstRecharge()
    self.view:UpdateFirstRechargeFrame()
end

--界面隐藏
function ShopRechargeCtrl:Hide()
	if	statisticID~= nil and statisticStr ~=nil then
		statisticsGameEvent(statisticID,"%s","NotCharge","%s",statisticStr);
		statisticID = nil;
		statisticStr = nil;
	end
end
--界面显示
function ShopRechargeCtrl:Show()
	self:Refresh()
end

function ShopRechargeCtrl:LoadMiniCoinList()
	local miniCoinList = {};
	local num = DefMgr:getMiniCoinNum();
	for i=1, num do
		local index = i;
		if ClientMgr:getApiId() == 5 then
			index = i+13;
		end
		local miniCoinDef = DefMgr:getMiniCoinDef(index);

		if self:CanLoadMiniCoin(miniCoinDef) then
			if miniCoinDef.Order and miniCoinDef.Order > 0 then
				local orderIndex = 0
				--配置了Order但是CanLoadMiniCoin不显示这个格子的时候，根据Order配置把格子向前提一个
				for i = 1, miniCoinDef.Order do
					local index = (miniCoinDef.Order + 1) - i;
					if miniCoinList[index] and miniCoinList[index].Order > 0 then
						orderIndex = index + 1
						break
					end
				end
				if orderIndex == 0 then
					if miniCoinList[1] and miniCoinList[1].Order > 0 then
						table.insert(miniCoinList, miniCoinDef.Order, miniCoinDef)
					else
						table.insert(miniCoinList, 1, miniCoinDef)
					end
				elseif orderIndex > 0 then
					table.insert(miniCoinList, orderIndex, miniCoinDef)
				else
					table.insert(miniCoinList, miniCoinDef)
				end
			else
				table.insert(miniCoinList, miniCoinDef);
			end
		end
	end

    self.model:SetMiniCoinList(miniCoinList);
end

function ShopRechargeCtrl:CanLoadMiniCoin(miniCoinDef)
	if miniCoinDef == nil then
		return false;
	end

	local alreadyNum = AccountManager:getAccountData():getAlreadyBuyNum(miniCoinDef.PurchaseLimitID);

	if miniCoinDef.IsHide then
		return false;
	end
	if miniCoinDef.PurchaseLimitID > 0 and alreadyNum >= miniCoinDef.BuyNum then
		return false;
	end

	if ClientMgr:getApiId() ~= 6 and ClientMgr:getApiId() ~= 5 and not SdkManager:hasTPPay() and miniCoinDef.Cost > 30 then
		return false;
	end

	return true;
end

function ShopRechargeCtrl:SetMiniCoinList(list)
	self.model:SetMiniCoinList(list);
end

-- 获取玩家充值限额和本月充值数据
function ShopRechargeCtrl:GetRechargeLimitAndTotal()
    -- 充值限额配置表
    local limit_rule = ns_version.anti_addiction and ns_version.anti_addiction.limit_rule
    -- 获取玩家充值限额
    local idCardInfo = AccountManager:idcard_info()
    if not idCardInfo  then
        self.model:SetMonthRechargeData(nil)
        return nil
    elseif limit_rule then
        -- 只获取未成年人的限额，成年人限额会发生改变，成年人暂不做此功能
        if idCardInfo.age and idCardInfo.age >= 0 and idCardInfo.age < 18 then
            for k, v in ipairs (limit_rule) do 
                if v.age_control then
                    local age_control = v.age_control
                    for _, v in ipairs (age_control) do
                        if v.age and idCardInfo.age >= v.age.min and idCardInfo.age <= v.age.max then
                            if v.pay and v.pay.amount and v.pay.amount > 0 then
                                -- 获取本月充值数据
                                local recharge_month_total = 0
                                local recharge_curmonth = AccountManager.account.leveldb and AccountManager.account.leveldb.recharge_curmoth
                                local displace = limit_rule and limit_rule.policyAgeControlurl and limit_rule.policyAgeControlurl.displace or 10
                                if recharge_curmonth and recharge_curmonth.minimoney then
                                    recharge_month_total = recharge_curmonth.minimoney / displace
                                end

                                local monthRechargeData = {total = recharge_month_total, limit = v.pay.amount}
                                self.model:SetMonthRechargeData(monthRechargeData)
                                return monthRechargeData
                            else
                                self.model:SetMonthRechargeData(nil)
                                return nil
                            end
                        end
                    end
                end
            end
        end
    end
end

-- 检查当前渠道是否有充值限制引导功能
function ShopRechargeCtrl:checkRechargeGuide()
    -- 有充值限制引导功能的渠道id字符串标
    local Normal_rechageguide_apiids = ns_version.anti_addiction and ns_version.anti_addiction.Normal_rechageguide_apiids

    -- 检查当前渠道是否在渠道id表中
    if Normal_rechageguide_apiids and type(Normal_rechageguide_apiids) == "string" then
        local finder = ',' .. ClientMgr:getApiId() .. ','
        local ret = string.find( ',' .. Normal_rechageguide_apiids .. ',',  finder)
        if ret then self.define.bShowRechargeGuide = true end
    end
end

--设置滑动范围的高度
function ShopRechargeCtrl:UpdateMiniCoinBoxPlaneHeight(num)
	self.view:UpdateShopRechargeMiniCoinBoxPlaneHeight(num);
end

--迷你币格子点击
function ShopRechargeCtrl:ShopRechargeBoxBtnClicked()
	local apiId = ClientMgr:getApiId()
	if apiId ~= 1 then
		--功能限制
		if not FunctionLimitCtrl:IsNormalBtnClick(FunctionType.PAY) then
			-- 限制支付
			return;
		end
	end

	local index = this:GetClientUserData(0);
	if index == 0 then return end;
	--迷你币
	if apiId == 5 then return end

	if  index > 0 then
		self:BuyMiniCoin(index);
	end
end

function ShopRechargeCtrl:BuyMiniCoin(index)
	if AccountManager:getAccountData():isPaying() then
		ShowGameTips(GetS(534), 3);
		return;
	end
	if index > 0 then
		chargeIndex = index;--appsflyerStatistics上报用到的
		local miniCoinTab = self.model:GetMiniCoinTabByIndex(index)
		if not miniCoinTab then
			Log("MiniCoinTab is nil")
			return;
		end
		if miniCoinTab and miniCoinTab.Num then
			chargeMiniCoinNum = miniCoinTab.Num
		end
		self:BuyMiniCoinTipsFrame_OnShow()
	end
end


--注册事件监听
function ShopRechargeCtrl:Register()
	self:RegisterEvent("GIE_PAY_RESULT")
end

--处理事件监听
function ShopRechargeCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if arg1 == "GIE_PAY_RESULT" then
		local MessageBoxFrame = getglobal("MessageBoxFrame");
		WaitShowPayMessageBox = 0;
		if MessageBoxFrame:IsShown() and (MessageBoxFrame:GetClientString()=="充值客户端收不到回调" or MessageBoxFrame:GetClientString()=="应用宝支付收不到回调") then
			MessageBoxFrame:Hide();
		end

		local ge = GameEventQue:getCurEvent();
		local result = ge.body.paydata.result;

		payProductId = ge.body.paydata.productId;
		payTradeId = ge.body.paydata.tradeId;
		if result == 0 or result == 2 or result == 3 or result == 4 then
			payMiniCoinNum = 0;
			payProductId = "0";
			payTradeId = "0";
			curPayMode = 0;
			if result == 2 then
				ShowGameTips(GetS(727), 3);
			elseif result == 3 then
				local apiId = ClientMgr:getApiId();
				if apiId == 310 or apiId == 410 or apiId == 411 then --泰国、越南转网页支付
					local cur_lang = get_game_lang();
					if cur_lang == 3 or cur_lang == 10 then
						self:ShopRechargeBlockarkVetThaiPayBtnClicked();
					elseif cur_lang == 0 then --中文，微信、支付宝支付
						-- ShowGameTips(GetS(9050), 3);
					end
				else --Google play不支持支付
					ShowGameTips(GetS(6569), 3);
				end
			elseif result == 4 then 					--Google play sdk初始化失败
				ShowGameTips(GetS(6568), 3);
			end
			AccountManager:getAccountData():notifyServerClearCharge();
		elseif result == 1 then
			local apiId = ClientMgr:getApiId();
			if payMiniCoinNum > 0 or IsIosPlatform() then  --apiId 45: 苹果充值可能在游戏刚启动时调用这里，此时payMiniCoinNum未初始化，应忽略payMiniCoinNum的值
				NotifyServerCharge();
			end
		end
	end
end


--购买按钮点击
function ShopRechargeCtrl:ShopRechargeBoxBuyBtnClicked()
	local index = this:GetParentFrame():GetClientUserData(0);
	if index == 0 then return end;

	self:BuyMiniCoin(index);
end

--加密按钮
function ShopRechargeCtrl:ShopRechargeAccountBtnClicked()
	if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
		OpenActivateAccountPanel("Activate")
	else
		SetAccountLoginFrame(1);
	end
end

--LLTODO:7k7k跳转链接
function ShopRechargeCtrl:ShopRecharge7k7kChargeBtnClicked()
	--贵族会员充值页面
	SdkManager:BrowserShowWebpage("http://pay.web.7k7k.com/gzhy");
end

--越南、泰国支付按钮
function ShopRechargeCtrl:ShopRechargeBlockarkVetThaiPayBtnClicked()
	if  ns_version.yn_pay_url then
		open_pay_link( ns_version.yn_pay_url, "posting" );
		--open_http_link( ns_version.yn_pay_url, "posting" );
	end
end

--整个页面Update函数
function ShopRechargeCtrl:ShopRechargeUpdate()
	if WaitShowPayMessageBox > 0 then
		WaitShowPayMessageBox = WaitShowPayMessageBox - arg1;
		if WaitShowPayMessageBox <= 0 then
			if ClientMgr:getApiId()==21 then  --应用宝支付可能收不到回调，这时让用户手动重试
				MessageBox(12, GetS(724));
				getglobal("MessageBoxFrame"):SetClientString("应用宝支付收不到回调");
			else
				MessageBox(13, GetS(789) .. "(0)");
				getglobal("MessageBoxFrame"):SetClientString("充值客户端收不到回调");
			end
		end
	end

	if ServerChargeWait then
		ServerChargeWaitTime = ServerChargeWaitTime + arg1;
		local time = 5;
		if curPayMode == 1 then time = 10 end
		if ServerChargeWaitTime >= time then
			ServerChargeWait = false;
			ServerChargeWaitTime = 0;
			RequestOneServerCharge();
		end
	end
end
--外部调用获取迷你币数据
function ShopRechargeCtrl:GetMiniCoinList()
	if self.model:GetMiniCoinList() then
		return self.model:GetMiniCoinList();
	else
		self:LoadMiniCoinList();
		return self.model:GetMiniCoinList();
	end
end

--走福利领取流程
function ShopRechargeCtrl:FirstRechargeGetBtn_OnClick()
	--首充taskId
	MAFBtnGet_OnClick(self.define.firstRechargeData.index)
	self:configFirstRecharge()
	self.view:UpdateFirstRechargeFrame()
end
function ShopRechargeCtrl:ConsumeTips2_OnClick()
	getglobal("BuyMiniCoinHelpFrame"):Show();
		--标题
	getglobal("BuyMiniCoinHelpFrameTitleName"):SetText(GetS(30182));
end


function ShopRechargeCtrl:BuyMiniCoinHelpFrame_OnShow()	
	getglobal("BuyMiniCoinHelpFrameBkg"):SetSize(690,440);
	getglobal("BuyMiniCoinHelpFrameTitle"):SetSize(690,56);
	getglobal("BuyMiniCoinHelpFrameBox"):SetSize(650,360);
	getglobal("BuyMiniCoinHelpFrameBoxPlane"):SetSize(650,360);
	
	local rich = getglobal("BuyMiniCoinHelpFrameBoxContent")
	rich:resizeRect( 650, 26 );
	rich:SetText(GetS(30180), 61, 69, 70);
	rich:ScrollFirst();	
	rich:SetWidth( 650 );
end

function ShopRechargeCtrl:PayMiniCoin(miniTab)
	local cost = miniTab.Cost;
	payMiniCoinNum = miniTab.Num;
	ChargeMiniCoins(miniTab.Name, cost, miniTab.ID)
end

function ShopRechargeCtrl:BuyMiniCoinTipsFrameContinueBtn_Click()
	getglobal("BuyMiniCoinTipsFrame"):Hide()
	local miniCoinTab = self.model:GetMiniCoinTabByIndex(chargeIndex)
	self:PayMiniCoin(miniCoinTab)
end

function ShopRechargeCtrl:BuyMiniCoinTipsFrameBackBtn_OnClick()
	getglobal("BuyMiniCoinTipsFrame"):Hide()
end
---------------------------------------------------BuyMiniCoinTipsFrame----------------------------------------------------
function ShopRechargeCtrl:BuyMiniCoinTipsFrame_OnShow()
	local miniCoinTab = self.model:GetMiniCoinTabByIndex(chargeIndex)
	--有配置渠道的要给提示充值
	if ns_shop_config2 and ns_shop_config2.Recharge_Points_Apiids and miniCoinTab.Tag > 0 then
		--apiid 允许列表
		local finder_ = ',' .. ClientMgr:getApiId() .. ',';
		local ret     = string.find( ',' .. ns_shop_config2.Recharge_Points_Apiids .. ',', finder_ );
		if  ret ~= nil then
			--可以显示
			getglobal("BuyMiniCoinTipsFrame"):Show()
			SetItemIcon(getglobal("BuyMiniCoinTipsFrameIcon"), miniCoinTab.IconId);
			getglobal("BuyMiniCoinTipsFrameTitleText"):SetText(GetS(30178),55,54,47)
		else 
			self:PayMiniCoin(miniCoinTab)
		end
	else
		self:PayMiniCoin(miniCoinTab)
	end
end

---------------------------------------------------RechargeHelpFrame----------------------------------------------------
function ShopRechargeHelpFrame_OnShow()
	if ClientMgr:getApiId() == 3 or ClientMgr:getApiId() == 34 then
		getglobal("ShopRechargeHelpFrameBoxDesc"):SetText(GetS(1087), 61, 69, 70);
	elseif ClientMgr:getApiId() > 300 and ClientMgr:getApiId() < 500 then
		getglobal("ShopRechargeHelpFrameBoxDesc"):SetText(GetS(3294), 61, 69, 70);
	else
		getglobal("ShopRechargeHelpFrameBoxDesc"):SetText(GetS(726), 61, 69, 70);
	end
	local height = getglobal("ShopRechargeHelpFrameBoxDesc"):GetTotalHeight();
	height = height>240 and height or 240;
	getglobal("ShopRechargeHelpFrameBoxPlane"):SetHeight(height);
	getglobal("ShopRechargeHelpFrameBoxDesc"):SetHeight(height);
end
----------------------------------------旧的逻辑------------------------------------------------------------------------

--[[
	工具函数
]]
-- 海外华为，判断是否已登录账号
function GetHuaweiLoginFlag()
	local flag = JavaMethodInvokerFactory:obtain()
	-- :debug(true)
										 :setSignature("()Z")
										 :setClassName("org/appplay/platformsdk/TMobileSDK")
										 :setMethodName("luaGetLoginFlag")
										 :call()
										 :getBoolean();
	local print = Android:Localize(Android.SITUATION.PAYMENT);
	print("luaGetLoginFlag: " + flag);
	return flag;
end

-- 海外华为，获取本地货币价格
function GetHuaweiPricesInfo()
	local print = Android:Localize(Android.SITUATION.PAYMENT);
	local str = JavaMethodInvokerFactory:obtain()
	-- :debug(true)
										:setSignature("()Ljava/lang/String;")
										:setClassName("org/appplay/platformsdk/TMobileSDK")
										:setMethodName("luaGetProductPrices")
										:call()
										:getString();
	-- str = "HKD 8.00|HKD 38.00|HKD 78.00|HKD 155.00|HKD 390.00|HKD 783.00";
	print(str);
	local split_char = "|";
	local tab = {};
	-- 将价格字符串转换为表
	while (true) do
		local pos = string.find(str, split_char);
		if (not pos) then
			local size_t = #(tab)
			table.insert(tab,size_t+1,str);
			break;
		end

		local sub_str = string.sub(str, 1, pos - 1);
		local size_t = #(tab)
		table.insert(tab,size_t+1,sub_str);
		local t = string.len(str);
		str = string.sub(str, pos + 1, t);
	end

	return tab;
end

--获取联通计费点
function GetBusinessCode(tradeid)
	if tradeid == 12 then
		return "001";
	elseif tradeid == 14 then
		return "003";
	elseif tradeid == 15 then
		return "004";
	elseif tradeid == 16 then
		return "005";
	elseif tradeid == 20 then
		return "battlepass_10014"
	elseif tradeid == 21 then
		return "battlepass_10015"
	else
		return "001";
	end
end

function GetServerNotify(payType)
	local apiId = ClientMgr:getApiId();
	if apiId == 1 or IsMiniCps(apiId) or apiId == 49 then
		if payType == 0 then
			return 2;	--微信支付
		elseif payType == 1 then
			return 14; 	--支付宝支付
		elseif payType == 2 then
			return 22;	--QQ钱包
		end
	else
		if payType == 0 then
			local imsi = ClientMgr:getImsi();
			if imsi == 3 then	--电信
				curPayMode = 1;
				return 8;
			elseif imsi == 2 then	--联通
				return 7;
			else			--移动
				return 1;
			end
		else
			if apiId == 36 then 	--vivo
				return 3;
			elseif apiId == 9 then	--当乐
				return 4;
			elseif apiId == 8 or apiId == 17 or apiId == 18 or apiId == 19 then	--百度
				return 5;
			elseif apiId == 12 then	--小米
				return 6;
			elseif apiId == 15 then	--360
				return 9;
			elseif apiId == 13 then --oppo
				return 10;
			elseif apiId == 14 then --安智
				return 11;
			elseif apiId == 3 or apiId == 34 then --UC、豌豆荚
				return 12;
			elseif apiId == 11 then --魅族
				return 13;
			elseif apiId == 10 or apiId == 20 then --联想
				return 15;
			elseif apiId == 35 then --酷派
				return 16
			elseif apiId == 21 or apiId == 22 or apiId == 24 or apiId == 25 then --应用宝米大师
				return 17
			elseif apiId == 2 then --4399
				return 18;
			elseif apiId == 47 then  --qq大厅
				return 19;
			elseif apiId == 101 then  --qq大厅电脑版
				return 20;
			elseif apiId == 49 then --三星
				return 21;
			elseif apiId == 29 then --美图
				return 22;
			elseif apiId == 7 then --华为
				return 23;
			elseif apiId == 44 then --点游
				return 24;
			elseif apiId >101 and apiId < 125 then
				return 25;
			elseif apiId == 32 then --金立
				return 26;
			end
		end
	end

	return 0;
end

function SaveRegionCurrencyRate()
	--local print = Android:Localize(Android.SITUATION.PAYMENT);
	--print("SaveRegionCurrencyRate(): ");
	-- Android:Logd("TMobileSDK");
	if HWRechargeRate and HWRechargeRate.RateTable then return end
	if ClientMgr:getApiId() ~= 336 then return end
	if not HWRechargeRate then HWRechargeRate = loadwwwcache("res.HWRechargeRate"); end
	-- Android:Logd("TMobileSDK", "SaveRegionCurrencyRate", table.tostring(HWRechargeRate));
	if not HWRechargeRate or not HWRechargeRate.RateTable then return end
	local HWRechargeRate = HWRechargeRate;
	for i = 1, #HWRechargeRate.RateTable, 1 do
		local rateTable = HWRechargeRate.RateTable[i];
		-- Android:Logd("TMobileSDK", table.tostring(rateTable));
		if rateTable and rateTable["CountryCode"] and rateTable["Rate"] then
			JavaMethodInvokerFactory:obtain()
			-- :debug(true)
									:setSignature("(Ljava/lang/String;D)V")
									:setMethodName("saveRegionCurrencyRate")
									:setClassName("org/appplay/platformsdk/TMobileSDK")
									:addString(tostring(rateTable["CountryCode"]))
									:addDouble(tonumber(rateTable["Rate"]))
									:call();
		end
	end
end

--[[
		一些全局调用
]]
function NotEnoughMiniCoinCharge(btnName, cost)
	local apiId = ClientMgr:getApiId();
	local cur_lang = get_game_lang();
	if btnName == 'right' then
		if AccountManager:getAccountData():isPaying() then
			ShowGameTips(GetS(534), 3);
		elseif apiId == 310 and (not cur_lang == 0) then
			--安卓海外官包，越南语和泰语迷你币不足时跳转到充值界面
			ShopJumpTabView(7);
			return;
		else
			cost = tonumber(cost);
			local payId = tostring(GetPayCostId(cost));
			local miniDef = DefMgr:getMiniCoinDef(payId);
			if miniDef ~= nil then
				payMiniCoinNum = miniDef.Num;
				ChargeMiniCoins(miniDef.Name, cost, payId);
			end
		end
	end
end

function NotifyServerCharge()
	local apiId = ClientMgr:getApiId();
	local result = AccountManager:getAccountData():notifyServerCharge(payMiniCoinNum, payProductId, payTradeId, apiId);
	if result == 0 then		--充值成功
		AccountManager:data_update();
		ShowGameTips(GetS(604));
		if GetInst("UIManager"):GetCtrl("ShopRecharge") then
			GetInst("UIManager"):GetCtrl("ShopRecharge"):Refresh();
		else
			GetInst("UIManager"):Open("ShopRecharge");
			GetInst("UIManager"):Close("ShopRecharge");
		end

		payMiniCoinNum = 0;
		payProductId = "0";
		payTradeId = "0";
		curPayMode = 0;
		ActivityMainCtrl:RequestWelfareRewardData()
	elseif result == 11 then	--服务器收不到回调
		ShowGameTips(GetS(722), 3);
		ServerChargeWait = true;
		ServerChargeWaitTime = 0;
		ShowLoadLoopFrame(true);
	elseif result == 12 then	--服务器验证失败
		MessageBox(4, GetS(721));
		getglobal("MessageBoxFrame"):SetClientString("充值服务器验证失败");
		payMiniCoinNum = 0;
		payProductId = "0";
		payTradeId = "0";
		curPayMode = 0;
	elseif result == 13 then		--MD5验证失败
		MessageBox(4, GetS(725));
		getglobal("MessageBoxFrame"):SetClientString("充值MD5验证失败");
	elseif result == ErrorCode.PRECHECK_ORDER_CANCEL then 	--SDK服务器回调通知充值失败
		payMiniCoinNum = 0;
		payProductId = "0";
		payTradeId = "0";
		curPayMode = 0;
		ShowGameTips(GetS(266), 3);
		AccountManager:getAccountData():notifyServerClearCharge();
	else
		if ClientMgr:isMobile() then
			local text = GetS(3138);
			MessageBox(12, text);
			getglobal("MessageBoxFrame"):SetClientString( "充值成功网络原因失败" );
		else
			ShowGameTips("暂不可充值", 3)
		end
	end;
end

function RequestOneServerCharge()
	if getglobal("LoadLoopFrame"):IsShown() then
		getglobal("LoadLoopFrame"):Hide();
	end
	if not AccountManager:getAccountData():isPaying() then
		return;
	end

	local result = AccountManager:getAccountData():notifyServerCharge(payMiniCoinNum, payProductId, payTradeId, ClientMgr:getApiId());
	ClientMgr:clientLog("ChongZhi result:"..result);
	if result == 0 then			--充值成功
		ShowGameTips(GetS(604));
		if GetInst("UIManager"):GetCtrl("ShopRecharge") then
			GetInst("UIManager"):GetCtrl("ShopRecharge"):Refresh();
		else
			GetInst("UIManager"):Open("ShopRecharge");
			GetInst("UIManager"):Close("ShopRecharge");
		end
		payMiniCoinNum = 0;
		payProductId = "0";
		payTradeId = "0";
		curPayMode = 0;
	elseif result == 11 then		--服务器收不到回调
		MessageBox(12, GetS(724));
		getglobal("MessageBoxFrame"):SetClientString("充值服务器收不到回调");
	elseif result == 12 then		--服务器验证失败
		MessageBox(4, GetS(721));
		getglobal("MessageBoxFrame"):SetClientString("充值服务器验证失败");
		payMiniCoinNum = 0;
		payProductId = "0";

		payTradeId = "0";
	elseif result == 13 then		--MD5验证失败
		MessageBox(4, GetS(725));
		getglobal("MessageBoxFrame"):SetClientString("充值MD5验证失败");
	elseif result == ErrorCode.PRECHECK_ORDER_CANCEL then 	--SDK服务器回调通知充值失败
		payMiniCoinNum = 0;
		payProductId = "0";
		payTradeId = "0";
		curPayMode = 0;
		ShowGameTips(GetS(266), 3);
		AccountManager:getAccountData():notifyServerClearCharge();
	else
		local text = GetS(3138);
		if ClientMgr:getApiId()==21 then
			text = GetS(724);
		end
		MessageBox(12, text);
		getglobal("MessageBoxFrame"):SetClientString("充值成功网络原因失败");
	end;
end




--[[
	充值入口
]]
--payType 0短信支付 1第三方支付()(官方版本 0是微信支付 1是支付宝支付)
function ChargeMiniCoins(name, money, tradeid)

	--防止事件监听未注册
	if not GetInst("UIManager"):GetCtrl("ShopRecharge") then
		GetInst("UIManager"):Open("ShopRecharge");
		GetInst("UIManager"):Close("ShopRecharge");
	end

	local apiId = ClientMgr:getApiId();
	if apiId ~= 1 then
		if not FunctionLimitCtrl:IsNormalBtnClick(FunctionType.PAY) then
			
			--限制支付
			if not AccountSafetyCheck:MiniAutonymCheckState() then
				ShowGameTips(GetS(22033))
			end
			return;
		end
	end

	local payType = 0;
	if IsBetaEnv() then
		ShowGameTips(GetS(3765), 3);
		return 0;
	end

	--查看是否屏蔽充值
	if  ns_version and ns_version.recharge and ns_version.recharge.close_list then
		local apiid_ = ',' .. ClientMgr:getApiId() .. ',';
		if  string.find( ',' .. ns_version.recharge.close_list .. ',', apiid_ ) then
			if  IsOverseasVer() then
				ShowGameTips(GetS(4519), 3);
			else
				ShowGameTips(GetS(4849), 3);
			end
			return 0
		end
	end
	--更换新的支付SDK
	---if apiId == 121 then
	--AccountManager:data_update();
	--http_openBrowserUrl('http://cz.4399.com/?ac=paygame&unionid=70077&uname='..ClientMgr:getEnterParam("username"));
	---return;
	if apiId == 122  then
		AccountManager:data_update();
		http_openBrowserUrl('http://pay.web.7k7k.com/mnsj?s=1&uid='..ClientMgr:getEnterParam("userid"));
		return;
	elseif apiId == 123  then	--已废除
		AccountManager:data_update();
		http_openBrowserUrl("http://web.2144.cn/orders/index/gid/190/ssid/1");
		return;
	elseif apiId == 124 then	--已废除
		AccountManager:data_update();
		--http_openBrowserUrl('https://www.feihuo.com/pay/index/slug/mnsj/sid/1/pay_user/'..ClientMgr:getEnterParam("username"));
		return;
	elseif apiId == 125 then	--已废除
		AccountManager:data_update();
		--http_openBrowserUrl('http://niu.xunlei.com/page_router.html?page=pay&gameno=mnsj&sid=1&ufrom='..ClientMgr:getEnterParam("username"));
		return;
	elseif apiId == 126 then
		AccountManager:data_update();
		ClientMgr:go360PayUrl('http://pay.wan.360.cn/order.html?gkey=mnsj&skey=S1&qid='..ClientMgr:getEnterParam("qid"));
		return;
	elseif apiId == 127 then	--已废除
		AccountManager:data_update();
		http_openBrowserUrl('http://touch.aipai.com/game/charge/frame?code=10100&server=1&uid='..ClientMgr:getEnterParam("username"));
		return;
	elseif apiId == 102 then
		AccountManager:data_update();
		ClientMgr:SendProductPayInfoToWeGameSDK(tradeid,name,money);
		local orderstring = ClientMgr:getEnterParam("order_new");
		ShowLoadingIndicator();
		if orderstring ~="" then
			AccountManager:wegame_order_new(orderstring);
			for i=1,15 do
				if ClientMgr:WeGamePayWindowShow() then
					while true do
						if ClientMgr:WeGamePayWindowShow() == false then
							HideLoadingIndicator();
							return;
						end
						threadpool:wait(0.1);
					end
				end
				threadpool:wait(1);
			end
			HideLoadingIndicator();
		else
			ShowGameTips("orderstring is nil",3);
		end
		HideLoadingIndicator();
		return;
	elseif apiId == 402 then
		AccountManager:data_update();
		ClientMgr:SendProductPayInfoToSteam(tradeid,name,money);
		local orderstring = ClientMgr:getEnterParam("steam_order_new");
		ShowLoadingIndicator();
		if orderstring ~="" then
			if AccountManager:steam_order_new(orderstring) then
				for i=1,15 do
					if ClientMgr:SteamTranWindowClose() == true then
						HideLoadingIndicator();
						return;
					end
					threadpool:wait(1);
				end
				ShowGameTips(GetS(724),3);
			else
				ShowGameTips(GetS(727),3);
			end
		else
			ShowGameTips("orderstring is nil",3);
		end
		HideLoadingIndicator();
		return;
	elseif apiId == 128 then	--已废除
		AccountManager:data_update();
		--http_openBrowserUrl('http://pay.game.iqiyi.com/gamepay/game_pay_main/index?g_id=6765');
		return;
	end

	if SdkManager:hasTPPay() then
		if apiId == 1 or IsMiniCps(apiId) or apiId == 310 or apiId == 49 then	--官网的特殊处理
			--打开选择界面
			SetPayInfo(name, money, tradeid);
			getglobal("ChoosePayTypeFrame"):Show();
			return;
		end

		-- 所有渠道(除纯短代渠道)删除短代
		payType = 1;

		-- if apiId == 15 and ClientMgr:getImsi()==3 then  --360包不支持电信支付
		-- 	payType = 1;
		-- elseif OnlyTPPay(apiId) then	--九游、腾讯、点游...的特殊处理
		-- 	payType = 1;
		-- else
		-- 	if money > 30 or ClientMgr:getImsi() == 0 or (ClientMgr:getImsi() == 1 and not SupportMobilePay()) then
		-- 		payType = 1;
		-- 	else
		-- 		--打开选择界面
		-- 		SetPayInfo(name, money, tradeid);
		-- 		getglobal("ChoosePayTypeFrame"):Show();
		-- 		return;
		-- 	end
		-- end
	else
		if apiId ~= 4 and apiId ~= 5 and apiId ~= 6 and (not IsIosPlatform()) then 									--提示没有移动短信支付（咪咕、沃商店、爱游戏、苹果除外）
			if ClientMgr:getImsi() == 0 then
				ShowGameTips(GetS(967), 3)
				return
			elseif ClientMgr:getImsi() == 1 then
				ShowGameTips(GetS(885), 3)
				return
			end
		end
	end
	SdkPay(name, money, tradeid, payType);
end

function SdkPay(name, money, tradeid, type)
	--local print = Android:Localize(Android.SITUATION.PAYMENT);
	--print("SdkPay(): ");
	threadpool:work(SaveRegionCurrencyRate);

	if AccountManager.recharge_retry then
		local code, miniCoin = AccountManager:recharge_retry() -- 为防止由于网络问导致的订单丢失，支付前调用服务器接口检测一下
		if code ~= 0 then
			print("AccountManager:recharge_retry() code:", code)
			ShowGameTips(GetS(1019))
			return
		elseif miniCoin ~= 0 then
			print("AccountManager:recharge_retry() miniCoin:", miniCoin)
			ShowGameTips(GetS(1018, miniCoin))
			return
		end
	end

	local apiId = ClientMgr:getApiId();

	if apiId == 2 and not IsTPLogin() then	--4399需要登录才能充值
		StorePayInfo.OnePayInfo = {Name = name, Money = money, TradeId = tradeid, Type = type};
		TP4399LoginType = 2;
		SdkManager:sdkLogin();
	end

	if type == 0 then
		if ClientMgr:getVersionParamInt("SmsPay", 1) ~= 1 then
			local text = GetS(781);
			if apiId == 1 or IsMiniCps(apiId) then
				text = GetS(785);
				ShowGameTipsWithoutFilter(text, 3);
			else
				ShowGameTips(text, 3);
			end
			return;
		end
	elseif type == 1 then
		if ClientMgr:getVersionParamInt("SdkPay", 1) ~= 1 then
			local text = GetS(782);
			if apiId == 1 or IsMiniCps(apiId) then
				text = GetS(786);
			end
			ShowGameTips(text, 3);
			return;
		end
	elseif type == 2 then
		if ClientMgr:getVersionParamInt("QQWalletPay", 1) ~= 1 and (apiId == 1 or IsMiniCps(apiId)) then
			local text = GetS(3578);
			ShowGameTips(text, 3);
			return;
		end
	end

	curPayMode = 0;
	local serverNotify = GetServerNotify(type);
	local businessCode = GetBusinessCode(tradeid);

	payProductId = tradeid;

	Log("SdkManager:pay");
	if not AccountManager:isLogin() then--防止没有迷你号的情况传给服务器
		ShowGameTips(GetS(1073),3);
		return;
    end

    local shopRechargeCtrl = GetInst("UIManager"):GetCtrl("ShopRecharge")
    -- 有充值限制引导功能的渠道，bShowRechargeGuide = true
    if shopRechargeCtrl and shopRechargeCtrl.define.bShowRechargeGuide then
        local shopRechargeModel = shopRechargeCtrl.model
        local miniCoinList      = shopRechargeModel:GetMiniCoinList()
        local rechargeData      = shopRechargeModel:GetMonthRechargeData()
        -- 有充值限额，且剩余可充值额度小于最大档位，且没有充值满额，触发充值限额引导
        if miniCoinList and rechargeData and rechargeData.limit > 0
            and (rechargeData.limit - rechargeData.total) < money and (rechargeData.limit - rechargeData.total) > 0 then
            -- 显示充值限制引导界面
            if not getglobal("ShopRechargeGuide"):IsShown() then
                GetInst("UIManager"):Open("ShopRechargeGuide", {
                    monthRechargeData   = rechargeData,
                    rechargeItemList    = miniCoinList,
                })
                return
            end
        else
            if getglobal("ShopRechargeGuide"):IsShown() then
                GetInst("UIManager"):Close("ShopRechargeGuide")
            end
        end
    end

	IsBattlePassPay = -1
	local ret = SdkManager:pay(name, money, tradeid, type, serverNotify, businessCode);
	chargeMoney = money;
	Log("SdkManager:pay return:"..tostring(ret));
	if ret == -999 then
		ShowGameTips(GetS(534), 3);
	elseif ret == 0 then
		WaitShowPayMessageBox = 1;
	elseif ret == 1001 then
		--实名认证
	else
		ShowGameTips(GetS(631), 3);
	end
end

function StatisticsOnChargeSuccess(sid)
	Log("kekeke StatisticsOnChargeSuccess sid:"..sid);
	StatisticsTools:onChargeSuccess(sid);

	local isJumpCharge = GetInst("UIManager"):GetCtrl("ShopRecharge", "uiCtrlOpenList")

	if	isJumpCharge	then
		if	statisticID ~=nil and statisticStr ~= nil	then				--跳转充值界面充值
			statisticsGameEvent(statisticID,"%s",statisticStr,"%d",chargeMoney);
		end
	else
		if statisticID ~=nil and statisticStr ~= nil	then
			statisticsGameEvent(statisticID,"%s",statisticStr,"%d",chargeMoney);--直接充值
		end
	end

	if ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 or Android:IsBlockArt() then
		if chargeIndex > 0	then
			StatisticsTools:appsFlyer("order_"..chargeMiniCoinNum ,"price",chargeMoney);
		else
			StatisticsTools:appsFlyer("order_xx" ,"price",chargeMoney);
		end
		if not AccountManager:is_ever_recharge() then
			StatisticsTools:appsFlyer("first_purchase","price",chargeMoney);
		end
	end

	statisticID = nil;
	statisticStr = nil;
	chargeMoney = 0;
	chargeIndex = 0;
end

-- 海外VIVO，获取当前汇率
function vivoGetCurrencyRate()
	local rate = JavaMethodInvokerFactory:obtain()
					-- :debug(true)
					:setSignature("()D")
					:setClassName("org/appplay/platformsdk/TMobileSDK")
					:setMethodName("luaGetCurrencyRate")
					:call()
					:getDouble();
	local print = Android:Localize(Android.SITUATION.PAYMENT);
	print("luaGetCurrencyRate: " + rate);
	return rate;
end

-- 海外VIVO，获取当前货币码
function vivoGetCurrencyCode()
	local code = JavaMethodInvokerFactory:obtain()
					-- :debug(true)
					:setSignature("()Ljava/lang/String;")
					:setClassName("org/appplay/platformsdk/TMobileSDK")
					:setMethodName("luaGetCurrencyCode")
					:call()
					:getString();
	local print = Android:Localize(Android.SITUATION.PAYMENT);
	print("luaGetCurrencyCode: " + code);
	return code;
end