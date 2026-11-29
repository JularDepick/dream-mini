--[[
    充值限定引导界面显示部分
]]


-- 声明
local ShopRechargeGuideView = Class("ShopRechargeGuideView", ClassList["UIBaseView"])

-- 创建
function ShopRechargeGuideView:Create(param)
	return ClassList["ShopRechargeGuideView"].new(param)
end

-- 初始化
function ShopRechargeGuideView:Init(param)
    -- 顶部标题区域
    self.shopRechargeGuideHead                      = getglobal("ShopRechargeGuideHead")
    self.shopRechargeGuideHeadLimit                 = self:GetChild("Limit", self.shopRechargeGuideHead)

    -- 特殊档位区域
    self.guideSp                                    = getglobal("ShopRechargeGuideSp")
    self.guideSpRechargeBtn                         = self:GetChild("RechargeBtn", self.guideSp)
    self.guideSpRechargeBtnBkg                      = self:GetChild("Bkg", self.guideSpRechargeBtn)

    -- 普通档位区域
    self.guideNor                                   = getglobal("ShopRechargeGuideNor")
    self.guideNorRechargeBox                        = self:GetChild("RechargeBox", self.guideNor)
    self.guideNorRechargeBoxPlane                   = self:GetChild("Plane", self.guideNorRechargeBox)
    self.guideNorTips                               = self:GetChild("Tips", self.guideNor)

    -- 背景
    self.shopRechargeGuideBkg                       = getglobal("ShopRechargeGuideBkg")
end

-- 设置普通档位充值按钮位置布局
function ShopRechargeGuideView:UpdateItemLayout(showNum)
    -- 如果只有一个充值档位，居中显示
    if showNum == 1 then
        for i = 1, self.define.miniCoinBoxMaxNum  do
            local prop = self:GetChild("Item" ..i, self.guideNorRechargeBox)
            prop:SetPoint("top", "ShopRechargeGuideNorRechargeBoxPlane", "top", 0, 10)
        end
    else
        local showIndex = 1
        for i = 1, self.define.miniCoinBoxMaxNum do
			local prop = self:GetChild("Item" ..i, self.guideNorRechargeBox)
			if prop:IsShown() then
				if showIndex % 2 == 1 then
					prop:SetPoint("topright", "ShopRechargeGuideNorRechargeBoxPlane", "top", -7, (math.ceil(showIndex / 2) - 1) * 140 + 10)
				else
					prop:SetPoint("topleft", "ShopRechargeGuideNorRechargeBoxPlane", "top", 7, (math.ceil(showIndex / 2) - 1) * 140 + 10)
				end
				showIndex = showIndex + 1
			end
        end
    end

	self.rechargeBoxRealHeight       = self.guideNorRechargeBox:GetRealHeight2()
	self.rechargeBoxRealWidth        = self.guideNorRechargeBox:GetRealWidth2()
    self.guideNorRechargeBoxPlane:SetSize(self.rechargeBoxRealWidth, self.rechargeBoxRealHeight)
    
    -- 界面高度变化
    local bkgHeight = 606
    if self.define.haveSpecial then
        if showNum < 3 then
            bkgHeight = 466
        end
    else
        if showNum < 3 then
            bkgHeight = 323
        else
            bkgHeight = 463
        end
    end

    self.shopRechargeGuideBkg:SetSize(1038, bkgHeight)
    -- 没有专属档位
    if not self.define.haveSpecial then
        self.guideSp:Hide()
        self.guideNor:SetPoint("top", "ShopRechargeGuideBkg", "top", 0, 50)

        self.guideNorTips:SetText(GetS(30304))
    end
end

-- 根据迷你币商品数量更新Plane高度
function ShopRechargeGuideView:UpdateRechargeBoxPlaneHeight(num)
	local row = math.ceil(num / 2)
	local plane = self.guideNorRechargeBoxPlane

	if  plane ~= nil and num ~= 0 then
		plane:SetSize(self.rechargeBoxRealWidth, row * 140)
    end
    
    self.guideNor:SetSize(self.rechargeBoxRealWidth, row * 140 + 60)
    self.guideNorRechargeBox:resetOffsetPos()

    -- 超过2行才可以滑动
    if row > 2 then
        self.guideNorRechargeBox:setDealMsg(true)
    else
        self.guideNorRechargeBox:setDealMsg(false)
    end
end

-- 更新界面
function ShopRechargeGuideView:Refresh(rechargeItemList, monthRechargeData, haveSpecial)
    self.shopRechargeGuideHeadLimit:SetText(GetS(30302, monthRechargeData.total, monthRechargeData.limit))

    -- 专属档位按钮
    self:UpdateSpRechargeBtn(monthRechargeData)

    -- 普通档位按钮
    self:UpdateRechargeBox(rechargeItemList, monthRechargeData, haveSpecial)
end

-- 更新特殊档位充值按钮显示信息
function ShopRechargeGuideView:UpdateSpRechargeBtn(monthRechargeData)
    local item          = self.guideSpRechargeBtn
    local bkg           = self:GetChild("Bkg", item)
    local icon          = self:GetChild("Icon", item)
    local name          = self:GetChild("Name", item)
    local cost          = self:GetChild("Cost", item)
    local desc          = self:GetChild("Desc", item)
    local tag           = self:GetChild("Tag", item)
    local tagName       = self:GetChild("TagName", item)
    local vipIcon       = self:GetChild("VipIcon", item)
    local vipCost       = self:GetChild("VipCost", item)
    local buyBtn        = self:GetChild("BuyBtn", item)
    local chip          = self:GetChild("Chip", item)
    local redTag        = self:GetChild("RedTag", item)
    local miniIcon      = self:GetChild("MiniIcon", item)
    local rightNum      = self:GetChild("RightNum", item)
    local currencyIcon  = self:GetChild("CurrencyIcon", item)

    icon:Hide()
    chip:Hide()
    redTag:Hide()
    miniIcon:Show()
    rightNum:Hide()
    currencyIcon:Hide()
    cost:Show()
    tag:Hide()
    tagName:Hide()
    vipCost:Hide()
    vipIcon:Hide()
    buyBtn:Hide()

    -- 专属档位的充值金额等于限定额度 - 本月充值总额
    local price = monthRechargeData.limit - monthRechargeData.total
    if ClientMgr:getApiId() >= 300 then
        cost:SetText(GetS(457)..string.format("%.2f", price))
    else
        cost:SetText(string.format("%.2f", price)..GetS(454))
    end

    bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml")
    bkg:SetTexUV("board_shop_recharge_blue")
end

-- 更新普通档位充值按钮显示信息
function ShopRechargeGuideView:UpdateRechargeBox(rechargeItemList, monthRechargeData, haveSpecial)
	if not rechargeItemList then return	end

    local showNum = 0
	--充值面额
	for i = 1, self.define.miniCoinBoxMaxNum do
		local item = self:GetChild("Item" .. i, self.guideNorRechargeBox)
		if i <= #(rechargeItemList) and rechargeItemList[i].Cost <= (monthRechargeData.limit - monthRechargeData.total) then
			item:Show()

			local bkg           = self:GetChild("Bkg", item)
			local icon          = self:GetChild("Icon", item)
			local name          = self:GetChild("Name", item)
			local cost          = self:GetChild("Cost", item)
			local desc          = self:GetChild("Desc", item)
			local tag           = self:GetChild("Tag", item)
			local tagName       = self:GetChild("TagName", item)
			local vipIcon       = self:GetChild("VipIcon", item)
			local vipCost       = self:GetChild("VipCost", item)
			local buyBtn        = self:GetChild("BuyBtn", item)
			local chip          = self:GetChild("Chip", item)
			local redTag        = self:GetChild("RedTag", item)
			local miniIcon      = self:GetChild("MiniIcon", item)
			local rightNum      = self:GetChild("RightNum", item)
			local currencyIcon  = self:GetChild("CurrencyIcon", item)

			icon:Hide()
			chip:Hide()
			redTag:Hide()
			miniIcon:Show()
			rightNum:Hide()
			currencyIcon:Hide()
			cost:Show()
			tag:Show()
			tagName:Show()

			item:SetClientUserData(0, i)
			SetItemIcon(miniIcon, rechargeItemList[i].IconId)
			name:SetText(rechargeItemList[i].Name)
            desc:SetText(rechargeItemList[i].Desc, 254, 249, 209)
            
            if ClientMgr:getApiId() >= 300 then
				cost:SetText(GetS(457)..string.format("%.2f", rechargeItemList[i].Cost))
			else
				cost:SetText(string.format("%.2f", rechargeItemList[i].Cost)..GetS(454))
			end

			if isQQGame() then  --QQ大厅移动版/pc版
				vipCost:Show()
				vipCost:SetText((rechargeItemList[i].Cost * 0.8)..GetS(454))
				local vipCostW = vipCost:GetTextExtentWidth(vipCost:GetText()) / UIFrameMgr:GetScreenScale() + 3
				vipIcon:Show()
				vipIcon:SetTexUV("vip_qq_blue_0_x34")
				vipIcon:SetPoint("right", vipCost:GetName(), "right", -vipCostW, 0)
			elseif ClientMgr:getApiId() == 109 then  --QQ空间
				vipCost:Show()
				vipCost:SetText((rechargeItemList[i].Cost * 0.8)..GetS(454))
				local vipCostW = vipCost:GetTextExtentWidth(vipCost:GetText()) / UIFrameMgr:GetScreenScale() + 3
				vipIcon:Show()
				vipIcon:SetTexUV("vip_qq_yellow_0_x34")
				vipIcon:SetPoint("right", vipCost:GetName(), "right", -vipCostW, 0)
			else
				vipCost:Hide()
				vipIcon:Hide()
			end

			if rechargeItemList[i].Tag > 0 then
				tag:Show()
				if rechargeItemList[i].Tag == 1 then
					tagName:SetText(GetS(191))
				elseif rechargeItemList[i].Tag == 2 then
					tagName:SetText(GetS(626))
				end
				bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml")
				bkg:SetTexUV("board_shop_recharge_p.png")
				--bkg:SetTexture("ui/mobile/texture2/bigtex/board_shop_recharge_p.png");
			else
				tag:Hide()
				tagName:Hide()
				bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml")
				bkg:SetTexUV("board_shop_recharge_y.png")
				--bkg:SetTexture("ui/mobile/texture2/bigtex/board_shop_recharge_y.png");
			end

			if ClientMgr:getApiId() == 5 then
				buyBtn:Show()
			else
				buyBtn:Hide()
            end
            
            showNum = showNum + 1
		else
			item:Hide()
		end
    end
    
    self:UpdateItemLayout(showNum, haveSpecial)

    --设置滑动范围
	self:UpdateRechargeBoxPlaneHeight(showNum)
end
