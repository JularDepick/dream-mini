--声明
local BattlePassRewardCtrl = Class("BattlePassRewardCtrl", ClassList["UIBaseCtrl"])

--创建
function BattlePassRewardCtrl:Create(param)
    return ClassList["BattlePassRewardCtrl"].new(param)
end

--初始化
function BattlePassRewardCtrl:Init(param)
    Log("BattlePassRewardCtrl:Init(param)")
    --创建时传入的参数
    self.param = param
    --定义
    self.define = {}
    self.define.uiName = string.gsub(self.className, "Ctrl", "")
    self.define.orderId = 0
    self.define.tradeId = 0
    --事件
    self.event = {}

    self.define.cardHave = {
        [1] = 0,
        [2] = -1
    }
    self.define.curLastLevel = -1
    self.define.rewardListState = {}
    self.define.BattlePassInfoData = _G.BattlePassInfo.data
    self.define.BattlePassConf = _G.BattlePassConf
    self.define.lastGet = {level = 0, cardType = -1}
    IsBattlePassPay = -1
end

--启动
function BattlePassRewardCtrl:Start()
    --将外部传入的参数存入model里
    self.model:SetIncomingParam(self.param)
    self:RegisterEvent("GIE_PAY_RESULT")
end

--刷新
function BattlePassRewardCtrl:Refresh()
    if not _G.BattlePassInfo or not _G.BattlePassInfo.data then
        Log("BattlePass net error")
        return
    end
    Log("BattlePassRewardCtrl:Refresh()")
    self.define.rewardListState = {up = {}, down = {}}
    --操作UI指针打开
    self.define.curLastLevel = 0
    local disableOperateUI = false
    if self.model:GetIncomingParam() then
        disableOperateUI = self.model:GetIncomingParam().disableOperateUI
    end
    if not disableOperateUI then
        if ClientCurGame and ClientCurGame.setOperateUI then
            ClientCurGame:setOperateUI(true)
        end
    end

    self.define.BattlePassInfoData = _G.BattlePassInfo.data
    self.define.BattlePassConf = _G.BattlePassConf

    --拥有的BP卡种类的计算
    local haveG, haveS = false, false
    if self.define.BattlePassInfoData.card then
        for _, v in pairs(self.define.BattlePassInfoData.card) do
            if v == 2 then
                haveG = true
            elseif v == 1 then
                haveS = true
            end
        end
    end
    if haveG then
        self.define.cardHave[2] = 2
        if haveS then
            self.define.cardHave[1] = 1
        else
            self.define.cardHave[1] = 0
        end
    else
        if haveS then
            self.define.cardHave[2] = 1
            self.define.cardHave[1] = 0
        else
            self.define.cardHave[2] = -1
            self.define.cardHave[1] = 0
        end
    end

    self.model:SetRewardData(self.define.BattlePassInfoData.reward)
    self.view:Refresh()
    self:RewardList_OnMouseMove()
end

--重置
function BattlePassRewardCtrl:Reset()
    --操作UI指针关闭
    local disableOperateUI = false
    if self.model:GetIncomingParam() then
        disableOperateUI = self.model:GetIncomingParam().disableOperateUI
    end
    if not disableOperateUI then
        if ClientCurGame and ClientCurGame.setOperateUI then
            ClientCurGame:setOperateUI(false)
        end
    end
end

--注册消息监听
function BattlePassRewardCtrl:RegisterEvent(eventName)
    self.view.root:RegisterEvent(eventName)
    table.insert(self.event, eventName)
end

--取消消息监听
function BattlePassRewardCtrl:UnRegisterEvent(eventName)
    self.view.root:UnRegisterEvent(eventName)
    for i = 1, #self.event do
        if self.event[i] == eventName then
            table.remove(self.event, i)
        end
    end
end

--处理消息监听
function BattlePassRewardCtrl:HandleEvent()
    local eventData = GameEventQue:getCurEvent()
    local eventName = arg1
    if arg1 == "GIE_PAY_RESULT" then
        local eventD = GameEventQue:getCurEvent()
        local result = eventD.body.paydata.result
        local responseData = eventD.body.paydata.productId
        local signature = eventD.body.paydata.tradeId
        local apiId = ClientMgr:getApiId()
        if apiId == 303 or apiId == 21 then
            if result == 1 and not (self.define.orderId == 0) then
                self:RequestServerCharge(responseData, signature)
            end
        end

        local MessageBoxFrame = getglobal("MessageBoxFrame")
        WaitShowPayMessageBox = 0
        if
            MessageBoxFrame:IsShown() and
                (MessageBoxFrame:GetClientString() == "充值客户端收不到回调" or MessageBoxFrame:GetClientString() == "应用宝支付收不到回调")
         then
            MessageBoxFrame:Hide()
        end

        local ge = GameEventQue:getCurEvent()

        if result == 0 or result == 2 or result == 3 or result == 4 then
            if result == 2 then
                ShowGameTips(GetS(727), 3)
            elseif result == 3 then
                ShowGameTips(GetS(6569), 3)
            elseif result == 4 then --Google play sdk初始化失败
                ShowGameTips(GetS(6568), 3)
            end
            AccountManager:getAccountData():notifyServerClearCharge()
        elseif result == 1 then
            if payMiniCoinNum > 0 or IsIosPlatform() then --apiId 45: 苹果充值可能在游戏刚启动时调用这里，此时payMiniCoinNum未初始化，应忽略payMiniCoinNum的值
                local re =
                    AccountManager:getAccountData():notifyServerCharge(payMiniCoinNum, payProductId, payTradeId, apiId)
                if re == 0 then --充值成功
                    AccountManager:data_update()
                    if payTradeId == 20 or payTradeId == 21 then
                        local itemId1 = 10014
                        if payTradeId == 21 then
                            itemId1 = 10015
                        end
                        local cardDef = DefMgr:getItemDef(itemId1)
                        if cardDef then
                            ShowGameTipsWithoutFilter(70013, cardDef.Name)
                        else
                            ShowGameTipsWithoutFilter(GetS(604))
                        end
                    end
                    LoadBattlePassSeasonInfo()
                    threadpool:wait(1)
                    self:Refresh()
                elseif re == 11 then --服务器收不到回调
                    ShowGameTips(GetS(722), 3)
                elseif re == 12 then --服务器验证失败
                    MessageBox(4, GetS(721))
                    getglobal("MessageBoxFrame"):SetClientString("充值服务器验证失败")
                elseif re == 13 then --MD5验证失败
                    MessageBox(4, GetS(725))
                    getglobal("MessageBoxFrame"):SetClientString("充值MD5验证失败")
                elseif re == ErrorCode.PRECHECK_ORDER_CANCEL then --SDK服务器回调通知充值失败
                    ShowGameTips(GetS(266), 3)
                    AccountManager:getAccountData():notifyServerClearCharge()
                else
                    if ClientMgr:isMobile() then
                        local text = GetS(3138)
                        MessageBox(12, text)
                        getglobal("MessageBoxFrame"):SetClientString("充值成功网络原因失败")
                    else
                        ShowGameTips("暂不可充值", 3)
                    end
                end
            end
        end
    end
end

--function BattlePassRewardCtrl:BattlePassBuyBtn_OnClick()
--功能：相应购买按钮点击事件
--参数：type==1为购买通行证，2为购买等级
function BattlePassRewardCtrl:BattlePassBuyBtn_OnClick(buyType)
    self.define.BPBuy:Show()
    if buyType == 1 then
        self.define.BPBuyLevel:Hide()
        local cardName
        local cardDef
        --if self.define.cardHave[1] == 1 then
        cardDef = DefMgr:getItemDef(10014)
        --elseif self.define.cardHave[1] == 2 then
        --    cardDef = DefMgr:getItemDef(10015)
        --end
        cardName = cardDef.Name

        if get_game_env() == 10 then
            self.define.BPBuyPassPrice:SetText(GetS(70012, "$", self.model:getBattlePassBuySet(0).hwprice))
        else
            self.define.BPBuyPassPrice:SetText(GetS(70012, "￥", self.model:getBattlePassBuySet(0).price))
        end
        self.define.BPBuyPass:Show()
        self.define.BPBuyPassItem1Name:SetText(cardName)
        self.define.BPBuyTitle:SetText(GetS(70057))
        SetItemIcon(self.define.BPBuyPassItem1Icon, 10014)
    else
        if self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + 1] then
            self.define.BPBuyLevel:Show()
            self.define.BPBuyPass:Hide()
            local price =
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + 1].PayMinicoin -
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].PayMinicoin
            self.view:SetBuyLevelValue(1, self.define.BattlePassInfoData.level, price)
            self.model:SetCurShowLevelValue(1, price)
            self.define.BPBuyTitle:SetText(GetS(70003))
        else
            self.define.BPBuy:Hide()
        end
    end
end

--BattlePass购买通行证确定按钮
function BattlePassRewardCtrl:BattlePassBuyPassConfirmBtn_OnClick()
    self.define.orderId = 0
    if self.define.cardHave[1] == 1 or self.define.cardHave[2] == 1 then
        ShowGameTipsWithoutFilter(GetS(9206))
    else
        self:BattlePassPayNew(0)
    end
    self.define.BPBuy:Hide()
end

--function BattlePassRewardCtrl:BattlePassPayNew(passType)
--功能：BattlePass支付购买发起相关模块，若添加支付入口尽量在这个函数内部处理，并用GetCtrl外部调用
--参数：
--passType:购买的卡的种类
function BattlePassRewardCtrl:BattlePassPayNew(passType)
    if AccountManager:getAccountData():isPaying() then
        ShowGameTips(GetS(534), 3)
        return
    end

    GetInst("UIManager"):GetCtrl("BattlePass"):CloseBtn_OnClick()
    ShowGameTipsWithoutFilter(GetS(789))

    passType = 0
    local bpBuySet = self.model:getBattlePassBuySet(passType) --battlepass相关配置
    local apiId = ClientMgr:getApiId()
    local payType = 0 --paytype: 支付类型     0是短信支付 1是第三方支付    (官方版本中 0是微信支付 1是支付宝支付)
    local amount = bpBuySet.price --价格
    if get_game_env() == 10 then
        amount = bpBuySet.hwprice
    end
    local payItemName = bpBuySet.name
    local tradeId = bpBuySet.tradeId
    local itemId = bpBuySet.itemId

    IsBattlePassPay = amount

    --[[
        itemId              tradeId     passType
        10014   悦享心动卡        20          0
        10015   悦享至尊卡        21          1
        10016   悦享初绽卡                    2

        itemId  :物品id，参考itemdef.csv
        tradeId :价位id，参考minicoin.csv
    ]]
    if SdkManager:hasTPPay() then
        if apiId == 1 or IsMiniCps(apiId) or apiId == 310 then --官网的特殊处理
            --打开选择界面
            SetPayInfo(payItemName, amount, tradeId, 1) --第四个参数为 nil/0 时购买迷你币， 为 1 时购买batllepass
            getglobal("ChoosePayTypeFrame"):Show()
            return
        end
        payType = 1
    else
        if apiId ~= 4 and apiId ~= 5 and apiId ~= 6 and (not IsIosPlatform()) then --提示没有移动短信支付（咪咕、沃商店、爱游戏、苹果除外）
            if ClientMgr:getImsi() == 0 then
                ShowGameTips(GetS(967), 3)
                return
            elseif ClientMgr:getImsi() == 1 then
                ShowGameTips(GetS(885), 3)
                return
            end
        end
    end

    if apiId == 102 then
        AccountManager:data_update()
        ClientMgr:SendProductPayInfoToWeGameSDK(tradeId, name, amount)
        local orderstring = ClientMgr:getEnterParam("order_new")
        ShowLoadingIndicator()
        if orderstring ~= "" then
            AccountManager:wegame_order_new(orderstring)
            for i = 1, 15 do
                if ClientMgr:WeGamePayWindowShow() then
                    while true do
                        if ClientMgr:WeGamePayWindowShow() == false then
                            HideLoadingIndicator()
                            return
                        end
                        threadpool:wait(0.1)
                    end
                end
                threadpool:wait(1)
            end
            HideLoadingIndicator()
        else
            ShowGameTips("orderstring is nil", 3)
        end
        HideLoadingIndicator()
        return
    elseif apiId == 402 then
        AccountManager:data_update()
        ClientMgr:SendProductPayInfoToSteam(tradeId, name, amount)
        local orderstring = ClientMgr:getEnterParam("steam_order_new")
        ShowLoadingIndicator()
        if orderstring ~= "" then
            if AccountManager:steam_order_new(orderstring) then
                for i = 1, 15 do
                    if ClientMgr:SteamTranWindowClose() == true then
                        HideLoadingIndicator()
                        return
                    end
                    threadpool:wait(1)
                end
                ShowGameTips(GetS(724), 3)
            else
                ShowGameTips(GetS(727), 3)
            end
        else
            ShowGameTips("orderstring is nil", 3)
        end
        HideLoadingIndicator()
        return
    end

    --为防止由于网络问导致的订单丢失，支付前调用服务器接口检测一下
    if AccountManager.recharge_retry then
        local ret, miniCoin = AccountManager:recharge_retry()
        if ret ~= 0 then
            Log("AccountManager:recharge_retry() ret code:" .. ret)
            ShowGameTips(GetS(1019))
            return
        elseif miniCoin ~= 0 then
            Log("AccountManager:recharge_retry() miniCoin:" .. miniCoin)
            ShowGameTips(GetS(1018, miniCoin))
            return
        end
    end

    local ret = self:BattlePassSdkPay(payItemName, amount, tradeId, payType)
    Log("SdkManager:pay return:" .. tostring(ret))
    if ret == -999 then
        ShowGameTips(GetS(534), 3)
    elseif ret == 0 then
        WaitShowPayMessageBox = 1
    elseif ret == 1001 then
        --实名认证
    else
        ShowGameTips(GetS(631), 3)
    end
end

--function BattlePassRewardCtrl:BattlePassSdkPay(PayItemName, amount, tradeId, payType)
--功能：BattlePass支付购买与SDK交互模块及相关参数初始化
--参数：
--payItemName: 购买的卡名称
--amount: 价格
--tradeId: 价位id，参考minicoin.csv
--paytype: 支付类型     0是短信支付 1是第三方支付    (官方版本中 0是微信支付 1是支付宝支付)
--itemId: 物品id，参考itemdef.csv
function BattlePassRewardCtrl:BattlePassSdkPay(payItemName, amount, tradeId, payType)
    if SdkManager:check_realname_auth(amount) == false then
        return ErrorCode.FAILED
    end

    Log("SdkManager:pay")
    if not AccountManager:isLogin() then --防止没有迷你号的情况传给服务器
        ShowGameTips(GetS(1073), 3)
        return
    end

    local itemId
    if tradeId == 20 then
        itemId = 10014
    elseif tradeId == 21 then
        itemId = 10015
    end

    local buyType = 1 --充值购买的类型（1是battlepass/0是迷你币）
    local apiId = ClientMgr:getApiId()
    local serverNotify = GetServerNotify(payType)
    local ext = {ApiID = apiId} --部分渠道的扩充参数

    local account = SdkManager.account
    if false then --account.order_info then
        local orderid = account.order_info.OrderID
        local code = AccountManager:remote_call("shopsvr", "order_check", orderid)
        if code ~= ErrorCode.OK or code ~= ErrorCode.PRECHECK_ORDER_CANCEL then
            return -999
        end
        account.order_info = nil
    end

    --额外参数处理
    if apiId == 21 or apiId == 47 then
        local Prepay_id = SdkManager:setPayExtendParamsToSdk(0)
        local Signature = SdkManager:setPayExtendParamsToSdk(1)
        local strext = SdkManager:setPayExtendParamsToSdk(2)

        ext = {
            Prepay_id = Prepay_id,
            Signature = Signature,
            strext = strext,
            ApiID = apiId
        }
    else
        local Prepay_id
        local Signature
        local strext
        local b
        b, Prepay_id, Signature, strext = ClientMgr:setPayExtendParamsByQQ(Prepay_id, Signature, strext)
        if b then
            ext = {
                Prepay_id = Prepay_id,
                Signature = Signature,
                strext = strext,
                ApiID = apiId
            }
        end
    end

    --扩充参数处理
    ext.battlepass = "item" .. itemId

    local businessCode = GetBusinessCode(tonumber(tradeId))

    --与账号服通信
    local code, info = AccountManager:remote_call("shopsvr", "order_new", amount, serverNotify, businessCode, ext)
    --ShowGameTips("充值返回code = " .. code, 3)

    local Account = account and account.Account
    local Uin = Account and Account.Uin or 0
    local sid = string.format("%d_%d", Uin, threadpool:msec())

    if code ~= ErrorCode.OK then
        return code
    end
    account.order_info = info

    --开启微信支付宝二维码支付的时候，需要将微信和支付宝区分成两个订单
    local enableQrPay = false
    if type(SdkManager.isQrPayEnabled) == "function" then
        enableQrPay = SdkManager:isQrPayEnabled()
    end
    if account.second_order_info then
        account.second_order_info = nil
    end
    local second_code, second_info = nil, nil
    if enableQrPay then
        second_code, second_info =
            AccountManager:remote_call("shopsvr", "order_new", amount, serverNotify, businessCode, ext)
        if second_code == ErrorCode.OK then
            account.second_order_info = second_info
        end
    end

    AccountManager:getAccountData():setPayExtendParamsToServer(0, info.ext.Prepay_id)
    AccountManager:getAccountData():setPayExtendParamsToServer(1, info.ext.Signature)
    AccountManager:getAccountData():setPayExtendParamsToServer(2, info.ext.strext)

    --BattlePass透传参数JSON编码
    local _, sId =
        pcall(
        JSON.encode,
        JSON,
        {
            uin = AccountManager:getUin(),
            env = ClientMgr:getGameData("game_env"),
            type = buyType,
            id = itemId,
            ts = os.time()
        }
    )
    Log("BattlePassReward sId = " .. sId)
    self.define.orderId = info.order.OrderID
    self.define.tradeId = tradeId
    payMiniCoinNum = 0
    local ret = SdkManager:payToNew2(info.order.OrderID, payItemName, amount, tradeId, payType, sId)
    --ShowGameTips("充值返回ret = " .. ret, 3)
    return code
end

--BattlePass展示页面确定按钮
function BattlePassRewardCtrl:ShowConfirmBtnClicked()
    self.view:CloseShowFrame()
end

--BattlePass购买页面关闭按钮
function BattlePassRewardCtrl:BattlePassBuyCloseBtn_OnClick()
    self.define.orderId = 0
    self.define.BPBuy:Hide()
end

--BattlePass奖励领取按钮
function BattlePassRewardCtrl:BattlePassRewardGet(cardType)
    local btnId = this:GetClientID()
    if not btnId or btnId == 0 then
        return
    end
    local isGet = true

    if
        cardType == 2 and self.define.rewardListState.up[btnId] == 1 or
            cardType == 1 and self.define.rewardListState.down[btnId] == 1
     then
        isGet = true
    else
        isGet = false
    end

    if self.define.lastGet.btnId == btnId and self.define.lastGet.cardType == cardType then
        isGet = false
        threadpool:work(
            function()
                threadpool:wait(5)
                self.define.lastGet.btnId = 0
                self.define.lastGet.cardType = -1
            end
        )
    end

    if isGet then
        local function RspBPRewardGet(ret)
            if ret and ret[1] and ret[1].ret == 0 then
                ShowGameTipsWithoutFilter(GetS(3717))
                threadpool:work(
                    function()
                        local canGiftNum = 0
                        for _, v in pairs(self.define.BattlePassInfoData.reward) do
                            if v.can and canGiftNum < 2 then
                                for _, q in pairs(v.can) do
                                    if q.rewardid and q.rewardid > 0 then
                                        canGiftNum = canGiftNum + 1
                                    end
                                end
                            end
                        end
                        if canGiftNum > 1 then
                            GetInst("BattlePassService"):BattlePassRedPointSwitch(1)
                        else
                            GetInst("BattlePassService"):BattlePassRedPointSwitch(0)
                        end
                    end
                )
            else
                ShowGameTipsWithoutFilter(GetS(3718))
            end
            LoadBattlePassSeasonInfo()
            threadpool:wait(1.5)
            self:Refresh()
        end

        self.define.lastGet.btnId = btnId
        self.define.lastGet.cardType = cardType
        cardType = self.define.cardHave[cardType]
        local url =
            g_http_common ..
            "/miniw/battlepass?&" ..
                http_getS1Map() ..
                    "&act=receive_reward&lv=" ..
                        btnId ..
                            "&card=" ..
                                cardType ..
                                    "&rewardid=" .. self.model:GetRewardDataByLevel(btnId, cardType + 1).rewardid
        ns_http.func.rpc(url, RspBPRewardGet, nil, nil, true)
    else
        if self.define.BattlePassConf.reward_icon[cardType][btnId] > 0 then
            local rewardDef =
                self.define.BattlePassConf.rewardList[self.define.BattlePassConf.reward_icon[cardType][btnId]]
            self.view:OpenBattlePassItemInfo(rewardDef.Item, rewardDef.count)
        end
    end
end

--特殊处理渠道
function BattlePassRewardCtrl:RequestServerCharge(responseData, signature)
    local appid = ClientMgr:getApiId()
    local url = "http://notice.pay.mini1.cn:802/"
    if appid == 303 then
        url = "http://hwnotice.pay.miniworldgame.com:802/"
    end
    local env = get_game_env()
    local time = os.time()
    local uin = AccountManager:getUin() or get_default_uin()
    local id = 10014
    if self.define.tradeId == 21 then
        id = 10015
    end
    local token =
        gFunc_getmd5(env .. id .. self.define.orderId .. time .. "1" .. uin .. "#62608e08adc29a8d6dbc9754e659f125")
    url =
        url ..
        "bi_agent_client.php?order=" ..
            self.define.orderId ..
                "&uin=" ..
                    uin ..
                        "&id=" ..
                            id ..
                                "&type=1" ..
                                    "&ts=" ..
                                        time ..
                                            "&env=" ..
                                                env ..
                                                    "&token=" ..
                                                        token ..
                                                            "&apiid=" ..
                                                                appid ..
                                                                    "&product_id=" ..
                                                                        gFunc_urlEscape(responseData) ..
                                                                            "&signature=" .. gFunc_urlEscape(signature)

    local BuyCallback = function(data)
        self.define.orderId = 0
        if data then
            local dataTable = JSON:decode(data)
            if dataTable.ret == "0" then
                ShowGameTips(GetS(604))
            else
                if ClientMgr:isMobile() then
                    local text = GetS(3138)
                    MessageBox(12, text)
                    getglobal("MessageBoxFrame"):SetClientString("充值成功网络原因失败")
                else
                    ShowGameTips("暂不可充值", 3)
                end
            end
        end
    end
    ns_http.func.rpc_string_raw(url, BuyCallback, nil, nil, false)
end

--function BattlePassRewardCtrl:BattlePassBuyLevelAdjustBtn_OnClick(value)
--BattlePass购买等级页面等级调整按钮
--参数：
--value: 点击的按钮值,0为左按钮,1为右按钮,2为满级按钮
function BattlePassRewardCtrl:BattlePassBuyLevelAdjustBtn_OnClick(value)
    local curValue, price = self.model:GetCurShowLevelValue()
    local maxValue = #self.define.BattlePassConf.BaseSetting[_G.BattlePassConf.seasonTitle].GeneralReward
    if (curValue < 2 and value == 0) or (curValue + self.define.BattlePassInfoData.level >= maxValue and value ~= 0) then
        return
    end
    if value == 0 then
        price =
            price -
            (self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + curValue].PayMinicoin -
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + curValue - 1].PayMinicoin)
        curValue = curValue - 1
    elseif value == 1 then
        curValue = curValue + 1
        price =
            price +
            (self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + curValue].PayMinicoin -
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + curValue - 1].PayMinicoin)
    else
        price =
            self.define.BattlePassConf.level[maxValue].PayMinicoin -
            self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].PayMinicoin
        curValue = maxValue - self.define.BattlePassInfoData.level
    end
    self.view:SetBuyLevelValue(curValue, self.define.BattlePassInfoData.level, price)
    self.model:SetCurShowLevelValue(curValue, price)
end

--function BattlePassRewardCtrl:BattlePassBuyLevelConfirmBtn_OnClick()
--BattlePass购买等级确定按钮，包含购买相关数据处理逻辑
function BattlePassRewardCtrl:BattlePassBuyLevelConfirmBtn_OnClick()
    self.define.BPBuy:Hide()
    local curValue, price = self.model:GetCurShowLevelValue()
    self.model:SaveBuyLevelData(self.define.BattlePassInfoData.level, self.define.BattlePassInfoData.level + curValue)
    if SdkManager:check_realname_auth(price / 10) == false then
        return
    end
    local hasNum = AccountManager:getAccountData():getMiniCoin()
    if hasNum >= price then
        self:BattlePassReqBuyLevel(self.define.BattlePassInfoData.level + curValue)
    else
        --迷你币不足
        local callBack = function(btnName)
            if btnName == "right" then
                --跳转到充值界面
                ShopJumpTabView(7)
                GetInst("UIManager"):GetCtrl("BattlePass"):CloseBtn_OnClick()
            end
        end

        local lackNum = price - hasNum
        local text = GetS(3597, lackNum)
        StoreMsgBox(1, text, GetS(456), -1, lackNum, price, nil, callBack)
    end
end

--function BattlePassRewardCtrl:RspBPBuyLevelResult(result)
--BattlePass等级购买结果处理
--参数：
--result: 购买结果（是否购买成功）
function BattlePassRewardCtrl:RspBPBuyLevelResult(result)
    if result == 0 then
        threadpool:wait(1)
        LoadBattlePassSeasonInfo()
        self.view:OpenShowFrame(self.model:GetBuyLevelData())
        threadpool:wait(1)
        self.view:Refresh()
    end
end

--function BattlePassRewardCtrl:BattlePassReqBuyLevel(level)
--BattlePass购买等级发起函数
--参数：
--level: 购买的等级
function BattlePassRewardCtrl:BattlePassReqBuyLevel(level)
    local function RspBPBuyLevel(re)
        if not re then
            Log("RspBPBuyLevel Failed, result == nil")
            ShowGameTipsWithoutFilter(GetS(9287))
            return
        end
        if re[1] and re[1].ret == 0 then
            ClientMgr:playSound2D("sounds/ui/bp/LVbp1.ogg", 2)
            Log("RspBPBuyLevel Success")
        else
            Log("RspBPBuyLevel Failed")
            ShowGameTipsWithoutFilter(GetS(9287))
        end

        self:RspBPBuyLevelResult(re[1].ret)
    end
    local url = g_http_common .. "/miniw/battlepass?" .. "&" .. http_getS1Map() .. "&act=upgrade&level=" .. level
    ns_http.func.rpc(url, RspBPBuyLevel, nil, nil, true)
end

--function BattlePassRewardCtrl:RewardList_OnMouseMove()
--BattlePass奖励列表滚动事件处理
function BattlePassRewardCtrl:RewardList_OnMouseMove()
    local offsetX = self.define.UIRewardsList:getCurOffsetX()
    local level = 5
    if offsetX < -32 then
        level = math.ceil((offsetX + 20) / -470) * 5 + 5
    end
    if level > self.define.BattlePassInfoData.reward_len then
        level = self.define.BattlePassInfoData.reward_len
    end
    if level ~= self.define.curLastLevel then
        self.view:SetRewardLastItem(level)
        self.define.curLastLevel = level
    end
end

--battlepass关闭物品信息页按钮处理
function BattlePassRewardCtrl:CloseItemInfo()
    self:Refresh()
    self.define.BPItemInfo:Hide()
end

--battlepass奖励领取按钮处理
function BattlePassRewardCtrl:BattlePassGetAllBtn_OnClick()
    ReceiveRewardTotal()
end
