--[[
    农场解锁页面逻辑部分
]]

-- 声明
local FarmlandUnlockCtrl = Class("FarmlandUnlockCtrl",ClassList["UIBaseCtrl"])

-- 创建
function FarmlandUnlockCtrl:Create(param)
	return ClassList["FarmlandUnlockCtrl"].new(param)
end

-- 初始化
function FarmlandUnlockCtrl:Init(param)
    -- 农场扩建面板view统一上报表
    self.define.standReportViewEventTable = {
        FARMING_AREA  = {
            FarmAmount          = "FarmlandUnlock",                 -- 农场扩建界面
            FarmAmountUp        = "FarmlandUnlockOkBtn",            -- 确定扩建按钮
            --FarmLevelUpCancel   = "FarmlandUnlockCancelBtn",        -- 取消按钮-- 取消按钮 (取消按钮已被移除)
            Close               = "FarmlandUnlockCloseBtn"          -- 关闭按钮
        },
    }
end

-- 启动
function FarmlandUnlockCtrl:Start()
    -- 设置标题
    self.view:SetTitleText()
end

-- 刷新
function FarmlandUnlockCtrl:Refresh()
    local nowLevelData = self.model:GetIncomingParam()
    local lastLevelData = DefMgr:getFarmInfoDef(nowLevelData.FarmlandID - 1 or 0)
    self.view:SetUnlockInfo(nowLevelData, lastLevelData)

    -- 统一埋点view上报
    self:StandReportView()
end

-- 统一上报view埋点
function FarmlandUnlockCtrl:StandReportView()
    local event = "view"
    
	for cID, oTable in pairs(self.define.standReportViewEventTable) do
		for oID, frameName in pairs(oTable) do
            if IsUIFrameShown(frameName) then
                if frameName == "FarmlandUnlock" then
                    local nowLevelData = self.model:GetIncomingParam()
                    local lastLevelData = DefMgr:getFarmInfoDef(nowLevelData.FarmlandID - 1 or 0)
                    if lastLevelData and nowLevelData.FarmlandID > lastLevelData.FarmlandID then
                        local currentAmount = lastLevelData.FarmlandID + 1
                        -- 将点击场景中公告板的click事件上报放到这里，好获得所需参数
                        Homeland_StandReportSingleEvent(cID, oID, "click", {standby1 = tostring(currentAmount)})

                        Homeland_StandReportSingleEvent(cID, oID, event, {standby1 = tostring(currentAmount)})
                    else
                        Homeland_StandReportSingleEvent(cID, oID, event)
                    end
                else
                    Homeland_StandReportSingleEvent(cID, oID, event)
                end
			end
		end
	end
end

-- 点击关闭按钮
function FarmlandUnlockCtrl:CloseBtnClicked()
    -- 隐藏主界面
    GetInst("UIManager"):Close(self.define.uiName)

    -- 埋点click上报
    Homeland_StandReportSingleEvent("FARMING_AREA", "Close", "click")
end

-- 确定按钮
function FarmlandUnlockCtrl:OkBtnClicked()
    -- 客户端校验参数
    local checkThrough  = true

    local farmDef       = self.model:GetIncomingParam()
    local needHomeLv    = farmDef.NeedHomeLv
    local curHomeLv     = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
    local costType      = farmDef.CostType
    local costNum       = farmDef.CostNum
    local costItemId    = farmDef.CostItemID
    local costItemNum   = farmDef.CostItemNum
    if curHomeLv >= needHomeLv then
        local costItemList = {} -- 传下去 用来请求完成 清除消耗
        --{sid1,num1}
        local ok, costList = GetInst("HomeLandDataManager"):GetBackpackCostList(costItemId, costItemNum)
        if not ok then
            ShowGameTips(GetS(609)) --道具不足 提前提示了
            checkThrough = false
        end

        if costType ~= 0 and checkThrough then
            local preText, curNum = "", 0
            -- 迷你币
            if costType == 1 then
                preText = GetS(74)
                curNum  = AccountManager:getAccountData():getMiniCoin()
            -- 家园币
            elseif costType == 2 then
                preText = GetS(41016)
                curNum  = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
            -- 迷你豆
            elseif costType == 3 then
                preText = GetS(372)
                curNum  = AccountManager:getAccountData():getMiniBean()
            -- 迷你点
            elseif costType == 4 then
                preText = GetS(23042)
                curNum  = AccountManager:getAccountData():getADPoint()
            -- 道具
            elseif costType == 5 and farmDef.CostItemID then
                local def = DefMgr:getItemDef(farmDef.CostItemID)
                preText = ""
                if def then
                    preText = def.Name
                end
                curNum  = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(farmDef.CostItemID)
            end

            if curNum < costNum then
                local tips = GetS(41485, preText) --@1不足，无法扩建农田
                ShowGameTipsWithoutFilter(tips, 3)
                checkThrough = false
            end
        end
    else
        --41104 家园等级
        local homeLvTxt = GetS(41104)
        local tips = GetS(41485, homeLvTxt) --@1不足，无法扩建农田
        ShowGameTipsWithoutFilter(tips, 3)

        checkThrough = false
    end


    -- 客户端校验通过
    if checkThrough then
        -- 隐藏主界面
        GetInst("UIManager"):Close(self.define.uiName)

        -- 请求解锁农田
        HomelandFarm_requestUnlock(farmDef.FarmlandID)

        -- 埋点click上报（可以扩建，附带扩建后的数量）
        local nowLevelData = self.model:GetIncomingParam()
        local lastLevelData = DefMgr:getFarmInfoDef(nowLevelData.FarmlandID - 1 or 0)
        if lastLevelData and nowLevelData.FarmlandID > lastLevelData.FarmlandID then
            local nextAmount = nowLevelData.FarmlandID + 1
            Homeland_StandReportSingleEvent("FARMING_AREA", "FarmAmountUp", "click", {standby1 = 1, standby2 = nextAmount})
        end
    else
        -- 埋点click上报（不能扩建，附带当前数量）
        local nowLevelData = self.model:GetIncomingParam()
        local lastLevelData = DefMgr:getFarmInfoDef(nowLevelData.FarmlandID - 1 or 0)
        if lastLevelData and nowLevelData.FarmlandID > lastLevelData.FarmlandID then
            local currentAmount = lastLevelData.FarmlandID + 1
            Homeland_StandReportSingleEvent("FARMING_AREA", "FarmAmountUp", "click", {standby1 = 0, standby2 = currentAmount})
        end
    end
end

-- 取消按钮
function FarmlandUnlockCtrl:CancelBtnClicked()
    -- 隐藏主界面
    GetInst("UIManager"):Close(self.define.uiName)

    -- 埋点click上报
    Homeland_StandReportSingleEvent("FARMING_AREA", "FarmLevelUpCancel", "click")
end

function FarmlandUnlockCtrl:FarmlandUnlockMaterial_OnMouseDown()
    self.view:setMaterialDetails(true)
end

function FarmlandUnlockCtrl:FarmlandUnlockMaterial_OnMouseUp()
    self.view:setMaterialDetails(false)
end

function FarmlandUnlockCtrl:FarmlandUnlockMaterial_OnMouseEnter_PC()
    self.view:setMaterialDetails(true)
end

function FarmlandUnlockCtrl:FarmlandUnlockMaterial_OnMouseLeave_PC()
    self.view:setMaterialDetails(false)
end
