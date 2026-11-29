--声明
local HomelandStoveView = Class("HomelandStoveView",ClassList["UIBaseView"])

--创建
function HomelandStoveView:Create(param)
	return ClassList["HomelandStoveView"].new(param)
end

--初始化
function HomelandStoveView:Init()
    self.viewTitle = getglobal("HomelandStoveBodyTitleName"); --标题
    self.top = getglobal("HomelandStoveBodyTitle");
    self.miniCoin           = self:GetChild("MyMiniCoin", self.top)
    self.miniCoinText       = self:GetChild("Font", self.miniCoin)
    self.miniCoinAnim       = self:GetChild("UvA", self.miniCoin)
    self.manorCoin          = self:GetChild("MyManorCoin", self.top)
    self.manorCoinText      = self:GetChild("Font", self.manorCoin)
    self.manorCoinAnim      = self:GetChild("UvA", self.manorCoin)

    -- 拥有数量
    self.ownNumLayer = getglobal("HomelandStoveContentOwnNumLayerBtn")
    self.ownNumText = getglobal("HomelandStoveContentOwnNumLayerText")

    self.goodsIcon = getglobal("HomelandStoveContentGoodsIcon"); --制作的物品图标
    self.goodsName = getglobal("HomelandStoveContentGoodsName"); --制作的物品名称
    self.goodsDesc = getglobal("HomelandStoveContentGoodsDesc"); --制作的物品介绍
    self.createBtn = getglobal("HomelandStoveContentCreateBtn"); --制作按钮
    self.createTxt = getglobal("HomelandStoveContentCreateBtnText"); --制作文字
    self.createNum = getglobal("HomelandStoveContentCreateNum"); --制作产出的数量（一份材料能获得的数量）
    self.createMoneyIcon = getglobal("HomelandStoveContentCreateBtnIcon"); --制作按钮货币图标
    self.createCostNum = getglobal("HomelandStoveContentCreateBtnCostNum"); --制作花费
    self.createFree = getglobal("HomelandStoveContentCreateBtnFree"); --免费
    self.unlockTxt = getglobal("HomelandStoveContentUnlockTxt"); --制作产出的数量（一份材料能获得的数量）

    self.typeBtn = {} --左侧类型按钮数据
    for i = 1, self.define.maxTypeNum do
        local btn = getglobal("HomelandStoveTypeBtn"..i);
        if btn then
            local txtName = getglobal("HomelandStoveTypeBtn"..i.."Name"); --按钮文本
            local txtCheckedName = getglobal("HomelandStoveTypeBtn"..i.."CheckedName"); --选中按钮时展现的文本
            local checkBg = getglobal("HomelandStoveTypeBtn"..i.."CheckedBG"); --选中按钮bg
            local btnData = {
                btn,
                txtName,
                txtCheckedName,
                checkBg,             
            }
            self.typeBtn[#self.typeBtn + 1] = btnData;
        end
    end

    self.goodsListView = getglobal("HomelandStoveGrid"); --制作物品列表

    self.materialItems = {} --右侧材料列表
    for i = 1, self.define.maxMaterialType do
        local item = getglobal("HomelandStoveContentMaterialItem"..i);
        if item then
            local icon = getglobal("HomelandStoveContentMaterialItem"..i.."Icon"); --图标
            local txtNeedNum = getglobal("HomelandStoveContentMaterialItem"..i.."NeedNum"); --需要数量
            local itemData = {
                item,
                icon,
                txtNeedNum,
            }
            self.materialItems[#self.materialItems + 1] = itemData;
        end
    end

    --物品详情相关
    self.details = getglobal("HomelandStoveContentGoodsDetails") --详情节点
    self.detailsIcon = getglobal("HomelandStoveContentGoodsDetailsIcon") --详情Icon
    self.detailsName = getglobal("HomelandStoveContentGoodsDetailsName") --详情Name
    self.detailsType = getglobal("HomelandStoveContentGoodsDetailsType") --详情Type
    self.detailsDesc = getglobal("HomelandStoveContentGoodsDetailsDesc") --详情Desc

    self.batchBkg = getglobal("HomelandStoveContentBatchNumBkg") --批量制作数量文本背景
    self.batchNum = getglobal("HomelandStoveContentEdit") --批量制作数量文本编辑框
    self.batchSubBtn = getglobal("HomelandStoveContentSubNumBtn") --批量制作减少数量按钮
    self.batchAddBtn = getglobal("HomelandStoveContentAddNumBtn") --批量制作增加数量按钮
    self.maxBtn = getglobal("HomelandStoveContentMaxBtn") --批量制作最大可数量按钮
end

function HomelandStoveView:Refresh()
    self:initView();
end

--初始化界面
function HomelandStoveView:initView()
    self.viewTitle:SetText(GetS(41101)); --TO DO 后续改为读取字符串
    self:resetGoodsList();

    self:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
    self:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())

    for i = 1, #self.typeBtn do
        if self.define.CreateTypeInfo[i] then
            self.typeBtn[i][1]:Show()
            self.typeBtn[i][2]:SetText(self.define.CreateTypeInfo[i].name)
            self.typeBtn[i][3]:SetText(self.define.CreateTypeInfo[i].name)
        else
            self.typeBtn[i][1]:Hide()
        end
    end
    self:updateTypeBtnState(1)
end

--刷新左侧类型按钮状态
function HomelandStoveView:updateTypeBtnState(selectIdx)
    for i = 1, #self.typeBtn do
        if i == selectIdx then
            self.typeBtn[i][2]:Hide();
            self.typeBtn[i][3]:Show();
            self.typeBtn[i][4]:Show();
        else
            self.typeBtn[i][2]:Show();
            self.typeBtn[i][3]:Hide();
            self.typeBtn[i][4]:Hide();
        end
    end
end

--显示选中物品的信息
function HomelandStoveView:showSelectGoods(data, idx, oldIdx, num)
    if idx > 0 then
        self.goodsIcon:Show();
        SetItemIcon(self.goodsIcon, data.ItemID);
        local itemDef = DefMgr:getItemDef(data.ItemID)
        if itemDef then
            self.goodsName:SetText(itemDef.Name);
            
            local desc = itemDef.Desc
            --食品tips后添加探险相关属性描述
            if (IsInHomeLandMap and IsInHomeLandMap()) then
                --只处理家园
                desc= Homeland_GetExpeditionDesc(itemDef)
            end
            self.goodsDesc:SetText(desc)
        end
        self.createBtn:Show();
        if data.CostType == 0 then
            self.createMoneyIcon:Hide();
            self.createCostNum:Hide();
            self.createFree:Show();
            self.createTxt:Hide();
        else
            self.createTxt:Show()
            self.createMoneyIcon:Show();
            self.createCostNum:Show();
            self.createCostNum:SetText(data.CostNum * num);
            local wid = self.createCostNum:GetTextExtentWidth(self.createCostNum:GetText());
            self.createMoneyIcon:SetPoint("top", "HomelandStoveContentCreateBtnText", "bottom", -wid / 2 - 2, -2)
            self.createCostNum:SetPoint("left", "HomelandStoveContentCreateBtnIcon", "right", 4, 0)
            self.createFree:Hide();
            homelandFrameCostIconDeal(self.createMoneyIcon, data.CostType)
        end
        self.batchBkg:Show();
        self.batchNum:Show();
        self.batchSubBtn:Show();
        self.batchAddBtn:Show();
        self.maxBtn:Show();
        self:setGridItemCheckVisible(oldIdx, false);
        self:setGridItemCheckVisible(idx, true);
    else
        self.goodsIcon:Hide();
        self.goodsName:SetText("");
        self.goodsDesc:SetText("");
        self.createBtn:Hide();
        self.batchBkg:Hide();
        self.batchNum:Hide();
        self.batchSubBtn:Hide();
        self.batchAddBtn:Hide();
        self.maxBtn:Hide();
    end

    self:updateMaterialInfo(data, num);
end

--更新所需材料界面信息
function HomelandStoveView:updateMaterialInfo(data, num)
    data = data or {}
    num = num or 1;
    for i = 1, self.define.maxMaterialType do
        local IDKey = "Material"..i.."_ID";
        local numKey = "Material"..i.."_NUM";
        if data[IDKey] and data[IDKey] > 0 and data[numKey] and data[numKey] > 0 then
            self.materialItems[i][1]:Show();
            SetItemIcon(self.materialItems[i][2], data[IDKey]);
            local nowNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data[IDKey]);
            local needNum = data[numKey] * num;
            local color = ""
            if nowNum < needNum then
                color = "#cEF2D2D";
            else
                color = "#c0AAA1A"
            end
            self.materialItems[i][3]:SetText(color .. tostring(nowNum) .. "#n#c3D4546/" .. tostring(needNum));
        else
            self.materialItems[i][1]:Hide();
        end
    end
    self.createNum:SetText(GetS(41056) .. ((data.ProduceNUM or 0) * num));
    
    self.unlockTxt:Hide();
    if not self:IsItemUnLock(data) then
        self.createBtn:Hide();
        self.createNum:Hide();
        self.batchAddBtn:Hide();
        self.maxBtn:Hide();
        self.batchSubBtn:Hide();
        self.batchNum:Hide();
        self.batchBkg:Hide();
        if data.UnlockType == 1 then
            self.unlockTxt:Show();
            self.unlockTxt:SetText(GetS(41060, data.UnlockVal));
        end
    else
        self.createNum:Show();
        self.createBtn:Show();
        self.batchAddBtn:Show();
        self.maxBtn:Show();
        self.batchSubBtn:Show();
        self.batchNum:Show();
        self.batchBkg:Show();
    end
end

--设置格子选中框可见性
function HomelandStoveView:setGridItemCheckVisible(idx, visible)
    local cell = self.goodsListView:cellAtIndex(idx-1);
    if cell then
        local check = self:GetChild("Check", cell)
        if visible then
            check:Show();
        else
            check:Hide();
        end
    end
end

--设置制作按钮可用性
function HomelandStoveView:setCreateBtnEnabled(enable)
    if enable then
        self.createBtn:Enable(true);
    else
        self.createBtn:Disable(true);
    end
end

--物品格子
function HomelandStoveView:UpdateNormalBoxPartCellInfo(index, data, itemIdx, cell)
	if not data then
		cell:Hide()
		return
	end 

	local icon = self:GetChild("Icon", cell)
	local check = self:GetChild("Check", cell)

    local lock = self:GetChild("Lock", cell)
    local num = self:GetChild("CreateNum", cell)

	if index == itemIdx then
		check:Show()
	else
		check:Hide()
    end
    
    if data.state == 0 then
        icon:SetGray(false);
        --lock:Hide();
    else
        icon:SetGray(true);
        --lock:Show();
    end

    if data.createNum == -1 then
        icon:Hide()
        num:Hide();
    else
        icon:Show()
        if data.createNum and data.createNum > 0 and not lock:IsShown() then
            num:SetText(data.createNum)
            num:Show();
        else
            num:Hide();
        end
        
        SetItemIcon(icon, data.ItemID)
    end
end

function HomelandStoveView:UpdateGoodsGridCell_UI(index, itemIdx, data)
	--LUA的索引跟C++相差1
    local idx = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandStoveGridGoodsButtonTemplate"
    local cell, uiIndex = self.goodsListView:dequeueCell(0)
    --没有可复用的，创建cell
	if cell == nil then
		local tableViewName = self.goodsListView:GetName()
        local itemName = tableViewName .. "Btn" .. uiIndex
        cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName, templateName, tableViewName)
    end
    cell:SetClientUserData(0, idx);
    cell:Show()

    self:UpdateNormalBoxPartCellInfo(idx, data, itemIdx, cell)
    --返回cell
    return cell
end

--刷新物品锁定状态
function HomelandStoveView:updateGoodsLockStatus(data, selectIdx)
    for k, v in ipairs(data) do
        local cell = self.goodsListView:cellAtIndex(k - 1)
        if cell then
            self:UpdateNormalBoxPartCellInfo(k, v, selectIdx, cell);
        end
    end
    self.goodsListView:Show();
end

--刷新物品列表
function HomelandStoveView:updateGoodsGrid(data)
	local row = math.ceil(#(data or {}) / self.define.GoodsGridColumn)
    local listWidth = self.goodsListView:GetRealWidth2()
    local listHeight = self.goodsListView:GetRealHeight2()
    self.goodsListView:Show();
	self.goodsListView:initData(listWidth, listHeight, row, self.define.GoodsGridColumn, false)
end

--显示物品详情界面
function HomelandStoveView:setGoodsDetailsView(id, goodsType, visible)
    if visible and id then
        SetItemIcon(self.detailsIcon, id);
        local itemDef = DefMgr:getItemDef(id);
        if itemDef then
            self.detailsName:SetText(itemDef.Name);
            self.detailsType:SetText(goodsType);
            self.detailsDesc:SetText(itemDef.Desc);
        end
        self.details:Show();
    else
        self.details:Hide();
    end
end

function HomelandStoveView:IsItemUnLock(data)
    if data.UnlockType == 0 then
        return true
    elseif data.UnlockType == 1 then --家园等级解锁
        local s = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
        return s >= data.UnlockVal
    elseif data.UnlockType == 2 then
        return data.lock == 0;
    end
    return false
end

-- 显示迷你币动画
function HomelandStoveView:ShowMiniCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.miniCoinText:GetText())
		local curNum    = AccountManager:getAccountData():getMiniCoin()
		if curNum > lastNum then
			self.miniCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置迷你币数量
function HomelandStoveView:SetMiniCoinText(coinNum)
	self.miniCoinText:SetText(coinNum)
end

-- 显示家园币动画
function HomelandStoveView:ShowManorCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.manorCoinText:GetText())
		local curNum    = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if curNum > lastNum then
			self.manorCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置家园币数量
function HomelandStoveView:SetManorCoinText(manorCoinNum)
	self.manorCoinText:SetText(manorCoinNum)
end

--更新批量制作数量
function HomelandStoveView:updateBatchNum(newNum)
    self.batchNum:SetText(newNum);
end

-- 刷新编辑框
function HomelandStoveView:UpdateEdit()
    local curValue = tonumber(self.batchNum:GetText())
    if not curValue then
        curValue = 1
    end

    if curValue < 1 then
        curValue = 1
    end

    self:updateBatchNum(curValue);
    return curValue;
end

function HomelandStoveView:resetGoodsList()
    self.goodsListView:Hide();
    self:showSelectGoods(nil, -1, -1);
end

-- 更新拥有数量
function HomelandStoveView:UpdateOwnNum(itemId)
    local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId)
    self.ownNumText:SetText(GetS(459)..ownNum, 101, 116, 118)
end