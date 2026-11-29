--[[
    家园农场商店视图部分
]]

-- 声明
local FarmlandUnlockView = Class("FarmlandUnlockView",ClassList["UIBaseView"])

-- 创建
function FarmlandUnlockView:Create(param)
	return ClassList["FarmlandUnlockView"].new(param)
end

-- 初始化
function FarmlandUnlockView:Init()
    -- 其他组件
    self.titleText          = getglobal("FarmlandUnlockTopPanelName")

    -- 提示
    self.tips               = getglobal("FarmlandUnlockTip")

    --当前耕地
    self.curLand = getglobal("FarmlandUnlockCurLand")

    --下一级耕地
    self.nextLand = getglobal("FarmlandUnlockNextLand")

    --箭头
    self.Arrow = getglobal("FarmlandUnlockArrow1")

    --等级信息
    self.levelInfo = getglobal("FarmlandUnlockLevel")

    --材料标题
    self.materialTitle = getglobal("FarmlandUnlockMaterialTitle")

    --材料背景
    self.materialBkg = getglobal("FarmlandUnlockMaterialBkg")

    --材料Icon
    self.materialIcon = getglobal("FarmlandUnlockMaterialIcon")

    --材料数量
    self.materialNum = getglobal("FarmlandUnlockMaterialNum")

    --扩建按钮
    self.upBtn = getglobal("FarmlandUnlockOkBtn")

    --扩建花费货币ICON
    self.CostIcon = getglobal("FarmlandUnlockOkBtnCostIcon")

    --扩建花费货币数量
    self.CostNum = getglobal("FarmlandUnlockOkBtnCostText")
    
    --达到最大等级
    self.maxTxt = getglobal("FarmlandUnlockOkBtnMax")

    --材料详情
    self.materialDetailsFrame = getglobal("FarmlandUnlockMaterialDetails")
    self.materialDetailsIcon = self:GetChild("Icon", self.materialDetailsFrame)
    self.materialDetailsName = self:GetChild("Name", self.materialDetailsFrame)
    self.materialDetailsDesc = self:GetChild("Desc", self.materialDetailsFrame)
end

-- 设置标题
function FarmlandUnlockView:SetTitleText()
	-- self.titleText:SetAnchorOffset(90, 0)
    self.titleText:SetText(GetS(41253))

end

-- 设置解锁信息
function FarmlandUnlockView:SetUnlockInfo(farmDef, lastDef)
    local needHomeLv    = farmDef.NeedHomeLv
    local curHomeLv     = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
    local costType      = farmDef.CostType
    local costNum       = farmDef.CostNum
    local homeColor, costColor, tipsText, levelText, coinText
    homeColor   = curHomeLv < needHomeLv and "#cEF2D2D" or "#c0AAA1A"
    tipsText    = GetS(41254)..homeColor..needHomeLv.."#c3D4546"..GetS(41357)
    levelText   = homeColor..curHomeLv.."#c3D4546/"..needHomeLv

    self.tips:SetText(tipsText, 61, 69, 70)

    self.curLand:SetText(lastDef.FarmlandID + 1)
    self.levelInfo:SetText(levelText)

    if lastDef and farmDef.FarmlandID > lastDef.FarmlandID then
        self.nextLand:Show();
        self.materialTitle:Show();
        self.materialBkg:Show()
        self.materialIcon:Show();
        self.materialNum:Show();
        self.Arrow:Show();

        self.nextLand:SetText(farmDef.FarmlandID + 1)
        local def = DefMgr:getItemDef(farmDef.CostItemID)
        if def then
            SetItemIcon(self.materialIcon, farmDef.CostItemID);
            local nowNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(farmDef.CostItemID);
            local needNum = farmDef.CostItemNum or 0;
            local color = ""
            if nowNum < needNum then
                color = "#cEF2D2D";
            else
                color = "#c3D4546"
            end
            self.materialNum:SetText(color .. tostring(nowNum) .. "#n#c3D4546/" .. tostring(needNum));

            SetItemIcon(self.materialDetailsIcon, farmDef.CostItemID);
            self.materialDetailsName:SetText(def.Name)
            self.materialDetailsDesc:SetText(def.Desc)
        else
            self.materialIcon:Hide()
            self.materialNum:Hide()
        end
        self.CostIcon:Show();
        self.CostNum:Show();
        self.upBtn:Enable(true);
        self.maxTxt:Hide();

        homelandFrameCostIconDeal(self.CostIcon,costType)
		self.CostNum:SetText(costNum)
    else
        self.nextLand:Hide();
        self.materialTitle:Hide();
        self.materialBkg:Hide()
        self.materialIcon:Hide();
        self.MaterialNum:Hide();
        self.Arrow:Hide();
        self.CostIcon:Hide();
        self.CostNum:Hide();
        self.upBtn:Disable(true);
        self.maxTxt:Show();
    end
end

function FarmlandUnlockView:setMaterialDetails(visible)
    if visible then
        self.materialDetailsFrame:Show(); 
    else
        self.materialDetailsFrame:Hide();  
    end
end

