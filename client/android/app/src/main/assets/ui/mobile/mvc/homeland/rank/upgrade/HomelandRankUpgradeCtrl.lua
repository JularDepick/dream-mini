--声明
local HomelandRankUpgradeCtrl = Class("HomelandRankUpgradeCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandRankUpgradeCtrl:Create(param)
	return ClassList["HomelandRankUpgradeCtrl"].new(param)
end

--初始化
function HomelandRankUpgradeCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.CostType = {
		Free = 0,
		MiniCoin = 1,
		HomeCoin = 2,
		HomeBean = 3,
		MiniPoint = 4,
		Item = 5
    }

    -- 牧场升级面板view统一上报表
    self.define.standReportViewEventTable = {
        BREEDING_AREA  = {
            BreedingLevel           = "HomelandRankUpgrade",                    -- 牧场升级界面
            BreedingLevelUp         = "HomelandRankUpgradeBodyUpgradeBtn",      -- 升级按钮
            --BreedingLevelUpCancel   = "HomelandRankUpgradeBody",                -- 取消按钮 (取消按钮已被移除)
            Close                   = "HomelandRankUpgradeBodyCloseBtn"         -- 关闭按钮
        },
    }
end

--启动
function HomelandRankUpgradeCtrl:Start()

end

--刷新
function HomelandRankUpgradeCtrl:Refresh()
	--print("HomelandRankUpgradeCtrl Refresh")
	local nextrank = GetInst("HomeLandDataManager"):GetNextRankInfo()
	local currentrank = GetInst("HomeLandDataManager"):getCurrentRankInfo()
	--print(nextrank)
	--print(currentrank)
	local viewdata =
	{
		Level = currentrank.Level,
		AnimalNum = currentrank.AnimalNum,
		AnimalMaxNum = currentrank.AnimalMaxNum,
		ConditionHomeLv = nextrank.NeedHomeLv,
		CostType = nextrank.CostType,
		CostNum = nextrank.CostNum,
		NextLevel = nextrank.PastureLv,
		CostItemID = nextrank.CostItemID,
		CostItemNum = nextrank.CostItemNum,
	}

	self.model:SetByKey("upData", viewdata)

	local nextData ={
		Level = nextrank.PastureLv,
		AnimalNum = nextrank.RaiseNum,
	}

	self.view:UpdateFrameInfo(viewdata, nextData)
    self.model:SetByKey("NextLevel",nextrank.PastureLv)
    
    -- 统一埋点view上报
    self:StandReportView()
end

--重置
function HomelandRankUpgradeCtrl:Reset()

end 

--事件
function HomelandRankUpgradeCtrl:HandleEvent()

end
--隐藏
function HomelandRankUpgradeCtrl:OnHide()

end

-- 统一上报view埋点
function HomelandRankUpgradeCtrl:StandReportView()
    local event = "view"
    
	for cID, oTable in pairs(self.define.standReportViewEventTable) do
		for oID, frameName in pairs(oTable) do
            if IsUIFrameShown(frameName) then
                -- 等级面板view上报附加当前牧场等级字段
                if frameName == "HomelandRankUpgrade" then
                    local upData = self.model:GetByKey("upData")
                    local currentLevel = upData.Level
                    -- 将点击场景中公告板的click事件上报放到这里，好获得所需参数
                    Homeland_StandReportSingleEvent(cID, oID, "click", {standby1 = tostring(currentLevel)})

                    Homeland_StandReportSingleEvent(cID, oID, event, {standby1 = tostring(currentLevel)})
                else
                    Homeland_StandReportSingleEvent(cID, oID, event)
                end
			end
		end
	end
end

--关闭按钮
function HomelandRankUpgradeCtrl:HomelandRankUpgradeCloseBtn_OnClick()
    GetInst("UIManager"):Close("HomelandRankUpgrade")
    
    -- 埋点click上报
    Homeland_StandReportSingleEvent("BREEDING_AREA", "Close", "click")
end

--升级按钮
function HomelandRankUpgradeCtrl:UpgradeClicked()
    -- 客户端校验参数
    local checkThrough  = true

    local upData        = self.model:GetByKey("upData")
    local needHomeLv    = upData.ConditionHomeLv
    local curHomeLv     = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
    local costType      = upData.CostType
    local costNum       = upData.CostNum
    local costItemId    = upData.CostItemID
    local costItemNum   = upData.CostItemNum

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
                local tips = GetS(41582, preText) --@1不足，无法升级养殖场
                ShowGameTipsWithoutFilter(tips, 3)
                checkThrough = false
            end
        end
    else
        --41104 家园等级
        local homeLvTxt = GetS(41104)
        local tips = GetS(41582, homeLvTxt) --@1不足，无法升级养殖场
        ShowGameTipsWithoutFilter(tips, 3)

        checkThrough = false
    end

    -- 客户端校验通过
    if checkThrough then
        local params = {
            act = "breed_unlock",
            next_level = self.model:GetByKey("NextLevel")
        }

        local function cb(ret, userdata)
            MessageBox(5, GetS(41572), function(btn)
                if btn == 'left' then
                    --重新加载地图
                    EnterHomeLandInfo= { step = HomeLandInterativeStep.RELOAD_OWN_HOME_LAND }
                    ExitHomeLandAndTurnToNextOperate()
                end
            end)
            -- ShowGameTipsWithoutFilter(GetS(41312))
            GetInst("UIManager"):Close("HomelandRankUpgrade")
        end

        GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_Rank_Next_Unlock", {callback = cb})

        -- 埋点click上报（可以升级，附带升级后等级）
        local nextLevel = self.model:GetByKey("NextLevel")
        Homeland_StandReportSingleEvent("BREEDING_AREA", "BreedingLevelUp", "click", {standby1 = 1, standby2 = nextLevel})
    else
        -- 埋点click上报（不能升级，附带当前等级）
        local upData = self.model:GetByKey("upData")
        local currentLevel = upData.Level
        Homeland_StandReportSingleEvent("BREEDING_AREA", "BreedingLevelUp", "click", {standby1 = 0, standby2 = currentLevel})
    end
end

function HomelandRankUpgradeCtrl:HomelandRankUpgradeMaterial_OnMouseDown()
    self.view:setMaterialDetails(true)
end

function HomelandRankUpgradeCtrl:HomelandRankUpgradeMaterial_OnMouseUp()
    self.view:setMaterialDetails(false)
end

function HomelandRankUpgradeCtrl:HomelandRankUpgradeMaterial_OnMouseEnter_PC()
    self.view:setMaterialDetails(true)
end

function HomelandRankUpgradeCtrl:HomelandRankUpgradeMaterial_OnMouseLeave_PC()
    self.view:setMaterialDetails(false)
end