--声明
local HomelandRankUpgradeView = Class("HomelandRankUpgradeView",ClassList["UIBaseView"])

--创建
function HomelandRankUpgradeView:Create(param)
	return ClassList["HomelandRankUpgradeView"].new(param)
end

--初始化
function HomelandRankUpgradeView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	getglobal("HomelandRankUpgradeBodyTitleName"):SetText(GetS(41314))
	self.CurrentLvFont = getglobal("HomelandRankUpgradeBodyCurrentLvFont")
	self.NextLvFont = getglobal("HomelandRankUpgradeBodyNextLvFont")
	self.CurAnimalsFont = getglobal("HomelandRankUpgradeBodyCurAnimalsFont")
	self.NextAnimalsFont = getglobal("HomelandRankUpgradeBodyNextAnimalsFont")
	self.MaterialTitle = getglobal("HomelandRankUpgradeBodyMaterialTitle")
	self.MaterialBkg = getglobal("HomelandRankUpgradeBodyMaterialBkg")
	self.MaterialIcon = getglobal("HomelandRankUpgradeBodyMaterialIcon")
	self.MaterialNum = getglobal("HomelandRankUpgradeBodyMaterialNum")
	self.MaterialBtn = getglobal("HomelandRankUpgradeBodyMaterialBtn")
	self.Tips = getglobal("HomelandRankUpgradeBodyTips")
	self.Arrow1 = getglobal("HomelandRankUpgradeBodyArrow1")
	self.Arrow2 = getglobal("HomelandRankUpgradeBodyArrow2")

	self.materialDetailsFrame = getglobal("HomelandRankUpgradeBodyMaterialDetails")
    self.materialDetailsIcon = self:GetChild("Icon", self.materialDetailsFrame)
    self.materialDetailsName = self:GetChild("Name", self.materialDetailsFrame)
    self.materialDetailsDesc = self:GetChild("Desc", self.materialDetailsFrame)
	
	self.CostIcon = getglobal("HomelandRankUpgradeBodyUpgradeBtnIcon")
	self.CostNum = getglobal("HomelandRankUpgradeBodyUpgradeBtnNum")

	self.upgradebtn = getglobal("HomelandRankUpgradeBodyUpgradeBtn")
	self.fullUpgradBtn = getglobal("HomelandRankUpgradeBodyFullUpgradeBtn")
	self.fullUpgradBtn:Disable()
	self.fullUpgradBtn:SetGray(true)
	--self:GetChild("Normal",self.fullUpgradBtn):SetGray(true)
end

function HomelandRankUpgradeView:UpdateFrameInfo(viewData, nextData)
	print("HomelandRankUpgradeView:UpdateFrameInfo", viewData)

	self.CurrentLvFont:SetText(viewData.Level .. GetS(479))
	self.CurAnimalsFont:SetText(viewData.AnimalMaxNum)
	if viewData.ConditionHomeLv then
		self.Tips:Show()
		self.Tips:SetText(GetS(41317,viewData.ConditionHomeLv))
	else
		self.Tips:Hide()
	end

	if viewData.NextLevel and viewData.Level < viewData.NextLevel then
		self.MaterialBtn:Enable(true);
		self.Arrow1:Show()
		self.Arrow2:Show()
		self.NextLvFont:Show()
		self.NextAnimalsFont:Show()
		self.MaterialTitle:Show()
		self.MaterialBkg:Show();
		self.MaterialIcon:Show()
		self.MaterialNum:Show()

		self.NextLvFont:SetText(nextData.Level .. GetS(479))
		self.NextAnimalsFont:SetText(nextData.AnimalNum)

		local def = DefMgr:getItemDef(viewData.CostItemID)
		if def then
			SetItemIcon(self.MaterialIcon, viewData.CostItemID);
			local nowNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(viewData.CostItemID);
            local needNum = viewData.CostItemNum or 0;
            local color = ""
            if nowNum < needNum then
                color = "#cEF2D2D";
            else
                color = "#c3D4546"
            end
			self.MaterialNum:SetText(color .. tostring(nowNum) .. "#n#c3D4546/" .. tostring(needNum));

			SetItemIcon(self.materialDetailsIcon, viewData.CostItemID);
            self.materialDetailsName:SetText(def.Name)
            self.materialDetailsDesc:SetText(def.Desc)
		else
			self.MaterialIcon:Hide()
			self.MaterialNum:Hide()
		end

		self.upgradebtn:Show()
		homelandFrameCostIconDeal(self.CostIcon,viewData.CostType)
		self.fullUpgradBtn:Hide()
		self.CostNum:SetText(viewData.CostNum)
	else
		self.MaterialBtn:Disable(true)
		self.Arrow1:Hide()
		self.Arrow2:Hide()
		self.NextLvFont:Hide()
		self.NextAnimalsFont:Hide()
		self.MaterialTitle:Hide()
		self.MaterialBkg:Hide();
		self.MaterialIcon:Hide()
		self.MaterialNum:Hide()

		self.upgradebtn:Hide()
		self.fullUpgradBtn:Show()
	end
end

function HomelandRankUpgradeView:setMaterialDetails(visible)
    if visible then
        self.materialDetailsFrame:Show(); 
    else
        self.materialDetailsFrame:Hide();  
    end
end