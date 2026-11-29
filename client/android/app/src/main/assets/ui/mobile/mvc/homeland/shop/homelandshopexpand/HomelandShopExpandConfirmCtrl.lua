
--声明
local HomelandShopExpandConfirmCtrl = Class("HomelandShopExpandConfirmCtrl",ClassList["UIBaseCtrl"])
--创建
function HomelandShopExpandConfirmCtrl:Create(param)
	return ClassList["HomelandShopExpandConfirmCtrl"].new(param)
end
--初始化
function HomelandShopExpandConfirmCtrl:Init(param)
end
--启动
function HomelandShopExpandConfirmCtrl:Start()
end

--刷新
function HomelandShopExpandConfirmCtrl:Refresh()
    local params = self.model:GetIncomingParam()
    self.view:InitView(params.data)
end

--重置
function HomelandShopExpandConfirmCtrl:Reset()
    self.model:Reset()
end

--取消
function HomelandShopExpandConfirmCtrl:CancelBtn_OnClick()
    GetInst("UIManager"):Close("HomelandShopExpandConfirm")
end

--确定
function HomelandShopExpandConfirmCtrl:SureBtn_OnClick()
    local params = self.model:GetIncomingParam()

    --货币类型（0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点，5=道具）
    local costId = params.data.CostItemID
    local costMaterialNum = params.data.CostItemNum
    local costNum = params.data.CostNum
    local costType = params.data.CostType

    local function callback(ret, userdata)
        ShowGameTips(GetS(41478))--"成功扩展家园")

        if params.callback then
            params.callback(ret)

            GetInst("UIManager"):Close("HomelandShopExpandConfirm")
        end
    end

    local isSatisfy = false
    local hasNum = 0
    local str = ""
    if costType == 0 then

    elseif costType == 1 then -- 迷你币	
        hasNum = AccountManager:getAccountData():getMiniCoin()
        str = GetS(41011)
    elseif costType == 2 then -- 家园币	
        hasNum = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
        str = GetS(41012)
    elseif costType == 3 then -- 迷你豆
        hasNum = AccountManager:getAccountData():getMiniBean()
        str = GetS(41013)
    elseif costType == 4 then -- 迷你点
        hasNum = AccountManager:getAccountData():getADPoint()
        str = GetS(41014)
    end
    if costType ~= 0 then
        if hasNum >= costNum then
            isSatisfy = true
        else
            ShowGameTipsWithoutFilter(str, 3)
            return;
        end
    else
        isSatisfy = true
    end

    if isSatisfy then
        local costItemList = {} -- 传下去 用来请求完成 清除消耗
        --{sid1,num1}
        local ok, costList = GetInst("HomeLandDataManager"):GetBackpackCostList(costId, costMaterialNum)
        if not ok then
            ShowGameTips(GetS(609)) --道具不足 提前提示了
            return
        end

        for k, v in pairs(costList or {}) do
            table.insert(costItemList, {itemId = costId, sid=v.sid, num = v.num, costType = costType})
        end
        GetInst("HomeLandService"):ReqBuildingExtend(costItemList, callback)
    end
end

function HomelandShopExpandConfirmCtrl:HomelandShopExpandConfirmMaterial_OnMouseDown()
    self.view:setMaterialDetails(true)
end

function HomelandShopExpandConfirmCtrl:HomelandShopExpandConfirmMaterial_OnMouseUp()
    self.view:setMaterialDetails(false)
end

function HomelandShopExpandConfirmCtrl:HomelandShopExpandConfirmMaterial_OnMouseEnter_PC()
    self.view:setMaterialDetails(true)
end

function HomelandShopExpandConfirmCtrl:HomelandShopExpandConfirmMaterial_OnMouseLeave_PC()
    self.view:setMaterialDetails(false)
end
