--声明
local HomelandShopOpenBoxCtrl = Class("HomelandShopOpenBoxCtrl", ClassList["UIBaseCtrl"])

--创建
function HomelandShopOpenBoxCtrl:Create(param)
    return ClassList["HomelandShopOpenBoxCtrl"].new(param)
end

--初始化
function HomelandShopOpenBoxCtrl:Init(param)
    --创建时传入的参数
    self.param = param
    --定义
    self.define = {}
    self.define.uiName = string.gsub(self.className, "Ctrl", "")
    --事件
    self.event = {}
end

--启动
function HomelandShopOpenBoxCtrl:Start()
    --将外部传入的参数存入model里
    self.model:SetIncomingParam(self.param)
end

--刷新
function HomelandShopOpenBoxCtrl:Refresh()

    self.view:Refresh(self.model:IsDrawPet(), self:GetBuyAgainData())
    self.view:SetRewardTypeDesc(self.model:IsDrawPet())
end

function HomelandShopOpenBoxCtrl:UpdateTips(times, AddUpNum, isPet)
    self.view:UpdateTips(times, AddUpNum, isPet)
end

--重置
function HomelandShopOpenBoxCtrl:Reset()
end

--注册消息监听
function HomelandShopOpenBoxCtrl:RegisterEvent(eventName)
end

--取消消息监听
function HomelandShopOpenBoxCtrl:UnRegisterEvent(eventName)
end

--处理消息监听
function HomelandShopOpenBoxCtrl:HandleEvent()
end

function HomelandShopOpenBoxCtrl:CloseBtn_OnClick()
    self:CloseShopOpenBox()
end

function HomelandShopOpenBoxCtrl:Next()
    self:OpenDetailPage()
end

function HomelandShopOpenBoxCtrl:OpenBoxBtn_OnClick()
    self.view:PlayBeginPage(self.model:GetByKey("BestQuality"))
    self:OpenDetailPage()
    self.model:SetCurResultPage(1)
end

function HomelandShopOpenBoxCtrl:OpenDetailPage()
    self.model:SetDetailList()
    self.view:ShowDetailPage()
    self.define.curShowIndex = 0
    self:Detail_OnClick()
    self.view:RotateDetailItem()
end

function HomelandShopOpenBoxCtrl:Detail_OnClick()
    Log("HomelandShopOpenBoxCtrl:Detail_OnClick")
    --self.define.FadeProgress = 0  渐变相关参数
    self.define.curShowIndex = self.define.curShowIndex + 1
    if self.define.curShowIndex <= #self.model:GetDetailList() then
        self.view:SetDetailItem(self.model:GetDetailList()[self.define.curShowIndex])
    else
        self.view:ShowResultPage(self.model:GetRewards(), self.model:GetRewardNum())
    end
end

function HomelandShopOpenBoxCtrl:ResultConfirm_OnClick()
    self:CloseShopOpenBox()
end

--再开一次
function HomelandShopOpenBoxCtrl:BuyBtn_OnClick()
    self:CloseShopOpenBox()
    local buyData, idx = self:GetBuyAgainData()
    if buyData then
        local ctrl = nil
        if self.model:IsDrawPet() then
            --宠物抽奖
            ctrl = GetInst("UIManager"):GetCtrl("HomelandShopPet")
        elseif self.model:IsDunHuang() then
            ctrl = GetInst("UIManager"):GetCtrl("HomelandShopDunHuang")
        else
            --家具抽奖
            ctrl = GetInst("UIManager"):GetCtrl("HomelandShopSeriesFurniture")
        end
        if ctrl and ctrl.BuyBtn_OnClick then
            ctrl:BuyBtn_OnClick(idx)
        end
        
    end
end


function HomelandShopOpenBoxCtrl:CloseShopOpenBox()
    self.view:ResetPages()
    GetInst("UIManager"):Close("HomelandShopOpenBox")
end

function HomelandShopOpenBoxCtrl:ShowItemInfo(tag)
    if tag == 1 then
        local cellIndex = this:GetClientID()
        local posX = this:GetLeft()
        if posX > 520 then
            posX = posX - 500
        else
            posX = posX + 120
        end
        local posY = this:GetTop()
        if posY > 290 then
            posY = posY - 280
        else
            posY = posY + 120
        end
        self.view:OpenItemInfo(cellIndex, posX, posY)
    else
        self.view:CloseItemInfo()
    end
end

function HomelandShopOpenBoxCtrl:ResultPageBtn_OnClick(pageNum)
    if self.model:GetCurResultPage() ~= pageNum then
        self.model:SetCurResultPage(pageNum)
        self.view:SelectResultPage(self.model:GetRewardNum(), pageNum)
    end
end

--获取再开一次的数据
function HomelandShopOpenBoxCtrl:GetBuyAgainData()
    local showData = nil
    local curSelectIdx = nil
    
    local ctrl = nil
    if self.model:IsDrawPet() then
        --宠物抽奖
        ctrl = GetInst("UIManager"):GetCtrl("HomelandShopPet")
    elseif self.model:IsDunHuang() then
        ctrl = GetInst("UIManager"):GetCtrl("HomelandShopDunHuang")
    else
        --家具抽奖
        ctrl = GetInst("UIManager"):GetCtrl("HomelandShopSeriesFurniture")
    end
    if ctrl then
        local data = ctrl.model:GetByKey("curShowDetailData") or {}
        local idx = ctrl.curClickIdx--model:GetByKey("curSelectItemIdx")
        curSelectIdx = idx
        if data and idx then
            local btnAginData = data--data[idx]
            showData = 
            { 
            buyNum = btnAginData["Seat"..idx.."_BuyNum"],
            costId = btnAginData["Seat"..idx.."_ItemID"],
            costNum = btnAginData["Seat"..idx.."_CostNum"],
            costType = btnAginData["Seat"..idx.."_CostType"],}
        end
    end
    return showData, curSelectIdx
end
