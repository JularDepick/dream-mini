--声明
local BattlePassDrawCtrl = Class("BattlePassDrawCtrl", ClassList["UIBaseCtrl"])

--创建
function BattlePassDrawCtrl:Create(param)
    return ClassList["BattlePassDrawCtrl"].new(param)
end

--初始化
function BattlePassDrawCtrl:Init(param)
    Log("BattlePassDrawCtrl:Init(param)")
    --创建时传入的参数
    self.param = param
    --定义
    self.define = {}
    self.define.uiName = string.gsub(self.className, "Ctrl", "")
    --事件
    self.event = {}

    --玩家抽到的礼物的停止位置（0表示转盘没有开始转动）
    self.define.gifStop = 0
    --转盘当前旋转角度
    self.define.rotatePos = 1
    --调整旋转速率与变速
    self.define.wheelInitTime = 0.0005
    self.define.wheelUpdateTime = self.define.wheelInitTime
    self.define.rotateCounts = 0

    self.define.maxCard = 0
    self.define.IsUIBlockShow = false
    self.BattlePassInfoData = _G.BattlePassInfo.data
    self.BattlePassConf = _G.BattlePassConf
end

--启动
function BattlePassDrawCtrl:Start()
    --将外部传入的参数存入model里
    self.model:SetIncomingParam(self.param)
    self.view:ResetSeasonView()
end

--刷新
function BattlePassDrawCtrl:Refresh()
    self.BattlePassInfoData = _G.BattlePassInfo.data
    if not _G.BattlePassInfo or not _G.BattlePassInfo.data then
        Log("BattlePass net error")
        return
    end
    --操作UI指针打开
    local disableOperateUI = false
    if self.model:GetIncomingParam() then
        disableOperateUI = self.model:GetIncomingParam().disableOperateUI
    end
    if not disableOperateUI then
        if ClientCurGame and ClientCurGame.setOperateUI then
            ClientCurGame:setOperateUI(true)
        end
    end

    self.define.maxCard = 0
    if self.BattlePassInfoData.card then
        for _, v in pairs(self.BattlePassInfoData.card) do
            if v > self.define.maxCard then
                self.define.maxCard = v
            end
        end
    end

    --初始化转盘
    self.view:SetGiftsPosition(1)

    self.BattlePassInfoData = _G.BattlePassInfo.data
    self.BattlePassConf = _G.BattlePassConf
    if self.model:GetCurFrame() == 4 then
        self.define.Season = self.BattlePassInfoData.last_seaon_info.Title
        self.define.Level = self.BattlePassInfoData.last_seaon_info.Level or 45
        self.define.Integral = self.BattlePassInfoData.last_seaon_info.Integral
    else
        self.define.Season = self.BattlePassConf.seasonTitle
        self.define.Level = self.BattlePassInfoData.level or 45
        self.define.Integral = self.BattlePassInfoData.integral
    end

    local ff = ns_battle_pass_conf

    self.define.drawConfig =
        self.BattlePassConf.draw[self.BattlePassConf.BaseSetting[self.define.Season].Draw[self.define.maxCard + 1][2]]

    self.define.lottoryConfig = {
        [1] = {
            time = self.define.drawConfig.TimePrice[1][1],
            price = self.define.drawConfig.TimePrice[1][2]
        },
        [2] = {
            time = self.define.drawConfig.TimePrice[2][1],
            price = self.define.drawConfig.TimePrice[2][2]
        }
    }
    self.view:Refresh()
    self.view:SwitchPage(self.model:GetCurFrame())
end

--重置
function BattlePassDrawCtrl:Reset()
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
function BattlePassDrawCtrl:RegisterEvent(eventName)
    self.view.root:RegisterEvent(eventName)
    table.insert(self.event, eventName)
end

--取消消息监听
function BattlePassDrawCtrl:UnRegisterEvent(eventName)
    self.view.root:UnRegisterEvent(eventName)
    for i = 1, #self.event do
        if self.event[i] == eventName then
            table.remove(self.event, i)
        end
    end
end

--处理消息监听
function BattlePassDrawCtrl:HandleEvent()
    local eventData = GameEventQue:getCurEvent()
    local eventName = arg1
end

--BattlePass主页关闭按钮处理
function BattlePassDrawCtrl:MainCloseBtn_OnClick()
    GetInst("UIManager"):Close("BattlePass")
end

--抽奖按钮StartLotteryBtn_OnClick点击处理
function BattlePassDrawCtrl:StartLotteryBtn_OnClick(times)
    self:ReqBPDraw(times, self.model:GetCurFrame() == 4)
end

--function BattlePassDrawCtrl:RotateWheel(itemId, num)
--功能：启动转盘的转动
--参数：
--itemId：转盘停下位置的物品id
--num：转盘停下位置的物品数量
function BattlePassDrawCtrl:RotateWheel(itemId, num)
    local stopPos = 0
    for i = 1, 12 do
        if self.BattlePassConf.draw[self.define.maxCard + 1].Item1[i][1] == itemId then
            stopPos = 12 - i + 1
            if self.BattlePassConf.draw[self.define.maxCard + 1].Item1[i][2] == num then
                stopPos = 12 - i + 1
                break
            end
        end
    end
    --初始化转盘数据
    self.define.gifStop =
        self.define.wheelGiftPositionNum * self.define.rotateTimes + stopPos * self.define.giftGapDis + 1
    self.define.rotatePos = 0
    self.define.rotateCounts = 0
    self.define.wheelUpdateTime = self.define.wheelInitTime
    ClientMgr:playSound2D("sounds/ui/bp/BPSound2.ogg", 2)
    self.define.UIWheel:setUpdateTime(self.define.wheelInitTime)
    --self.view:RotateTurntable(8)	--旋转抽奖转盘指针
    self.view:SetBlockDraw(true) --转动期间屏蔽玩家操作
    self.define.IsUIBlockShow = true
end

local drawRspRet = {}

--function BattlePassDrawCtrl:LotteryWheelUpdate()
--功能：注册update事件，刷新转盘转动状态，setUpdateTime刷新时间间隔影响转动速度
function BattlePassDrawCtrl:LotteryWheelUpdate()
    --gifStop表示玩家抽到的礼物的停止位置（0表示转盘没有开始转动）
    if self.define.gifStop ~= 0 then
        if self.define.gifStop >= self.define.rotatePos then
            self.view:SetGiftsPosition(self.define.rotatePos)
            self.define.rotatePos = self.define.rotatePos + 1
        else
            self.define.gifStop = 0
        end
        self.define.rotateCounts = self.define.rotateCounts + 1
        --转盘半圈减速一次，结束前再减速一次
        if self.define.rotateCounts > self.define.wheelGiftPositionNum / 2 then
            if self.define.wheelUpdateTime < 0.01 then
                self.define.wheelUpdateTime = self.define.wheelUpdateTime * 1.8
                self.define.rotateCounts = 0
                self.define.UIWheel:setUpdateTime(self.define.wheelUpdateTime)
            elseif self.define.gifStop - self.define.rotatePos < 6 then
                self.define.wheelUpdateTime = self.define.wheelUpdateTime + 0.01
                self.define.UIWheel:setUpdateTime(self.define.wheelUpdateTime)
            end
        end
    else
        if self.define.IsUIBlockShow then
            self.define.IsUIBlockShow = false
            self.view:SetBlockDraw(false)
            --{id = ..., num=...}
            local reward_list = {}
            for _, value in ipairs(drawRspRet.data.reward) do
                table.insert(reward_list, {id = value[1], num = value[2]})
            end
            SetGameRewardFrameInfo(GetS(3403), reward_list, "")
            self:Refresh()
        end
    end
end

--function BattlePassDrawCtrl:ReqBPDraw(btn)
--功能：发起抽奖请求
--参数：
--btn 抽奖点击按钮id
function BattlePassDrawCtrl:ReqBPDraw(btn, isSettle)
    local act = isSettle and "last_draw" or "draw"
    local url =
        g_http_common ..
        "/miniw/battlepass?" ..
            "&" .. http_getS1Map() .. "&act=" .. act .. "&times=" .. self.define.lottoryConfig[btn].time
    print("BattlePassDrawCtrl:ReqBPDraw(payId, nickName, callback) ", url)
    --抽奖返回
    local function RspBPDraw(ret)
        if ret and ret[1] and ret[1].ret == 0 and ret.data then
            drawRspRet = ret
            self:RotateWheel(ret.data.reward[1][1], ret.data.reward[1][2])
            threadpool:wait(1)
            LoadBattlePassSeasonInfo()
        else
            ShowGameTipsWithoutFilter(GetS(146))
        end
    end
    ns_http.func.rpc(url, RspBPDraw, nil, nil, true)
end

--------BattlePass 宝箱结算奖励相关 start---------

function BattlePassDrawCtrl:BattlePassTreasureCloseBtn_OnClick(passId)
    self.view:CloseTreasure()
end

function BattlePassDrawCtrl:BattlePassTreasureOpenBtn_OnClick()
    self.view:OpenTreasure()
end

function BattlePassDrawCtrl:BattlePassSettleGetBtn_OnClick()
    local function GetBtnMessageBoxCallback(btnStr)
        if btnStr == "right" then
            local url = GetInst("BattlePassService"):Getserver() .. "miniw/battlepass?act=last_receive_reward"
            url = UrlAddAuth(url)
            local function LastReceiveRewardCallback(ret)
                if ret and ret[1] then
                    Log("LastReceiveRewardCallback" .. tostring(ret))
                    if ret[1].ret == 0 then
                        self:BattlePassDisableSettle()
                        ShowGameTipsWithoutFilter(GetS(3717))
                        return
                    elseif ret[1].ret == 12 then
                        ShowGameTipsWithoutFilter(GetS(3029))
                        return
                    end
                end
                Log("LastReceiveRewardCallback get ret error")
                ShowGameTipsWithoutFilter(GetS(3718))
            end
            ns_http.func.rpc(url, LastReceiveRewardCallback, nil, nil, true)
        end
    end
    MessageBox(31, GetS(70022), GetBtnMessageBoxCallback)
    --function MessageBox(type, note, callback, callback_data, anywhere_hide, countdown, isCanClose, closeCallback, desc1)
end

function BattlePassDrawCtrl:BattlePassDisableSettle()
    self.view:SetSettleBtn(false)
    GetInst("UIManager"):GetCtrl("BattlePass"):CloseBtn_OnClick()
    self.view:SetSettleBtn(true)
    JumpToBattlePass()
end
--------BattlePass 宝箱奖励相关 end---------
