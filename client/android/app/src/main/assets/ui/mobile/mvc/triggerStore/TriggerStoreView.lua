--声明
local TriggerStoreView = Class("TriggerStoreView",ClassList["UIBaseView"])

--创建
function TriggerStoreView:Create(param)
	return ClassList["TriggerStoreView"].new(param)
end

--
local function getName(subfix)
	local prefix = "TriggerStore"
	return prefix..subfix
end

--初始化
function TriggerStoreView:Init()
	print("TriggerStoreView:Init")
	self.widget = {};
	self.widget.PropTypeFrameList=getglobal(getName("PropTypeFrameList"))--商品类型（按钮）listview
	self.widget.PropFrameList=getglobal(getName("List"))--商品listview
	self.widget.Head=getglobal(getName("Head"))--头像，无网时显示
	self.widget.Txt=getglobal(getName("Txt"))--提示无网，无网时显示
	self.widget.EnsureBtn=getglobal(getName("EnsureBtn"))--确定按钮

	self.widget.Title=getglobal(getName("TitleFrameName"))--页面标题

	self:InitWidget()
end
--
function TriggerStoreView:InitWidget()
	self.widget.Title:SetText("开发者商店")
end

--关闭页面时
function TriggerStoreView:Reset()

end

function TriggerStoreView:IsShowNoNetworkLayer(bshow)
	if bshow then
		self.widget.PropTypeFrameList:Hide()
		self.widget.PropFrameList:Hide()
		
		self.widget.Head:Show()
		self.widget.Txt:Show()
		self.widget.EnsureBtn:Disable()
	else
		self.widget.PropTypeFrameList:Show()
		self.widget.PropFrameList:Show()
		self.widget.Head:Hide()
		self.widget.Txt:Hide()
		self.widget.EnsureBtn:Enable()
	end
end
--使侧边栏商品类型按钮显示为选中和未选中状态
function TriggerStoreView:updatePropTypeTabstate(cellname, state)
	local normal = getglobal(cellname.."Normal")
	local check = getglobal(cellname.."Check")
	if state == "selected" then
		normal:Hide()
		check:Show()
	else
		normal:Show()
		check:Hide()
	end
end

--使商品显示为选中和未选中状态
function TriggerStoreView:updateItemState(cellname, state)
	local Item = getglobal(cellname.."SelectBkg")
	if Item then
		if state=="selected" then
			Item:Show()
		else
			Item:Hide()
		end
	end
end

--基础动作滑动列表要通过C++回调 ShopAdvertCtrl ，初始化initData，
--商品类型
function TriggerStoreList_tableCellAtIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):List_tableCellAtIndex(tableview,idx)
end
function TriggerStoreList_numberOfCellsInTableView(tableview)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):List_numberOfCellsInTableView(tableview)
end
function TriggerStoreList_tableCellSizeForIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):List_tableCellSizeForIndex(tableview, idx)
end
function TriggerStoreList_tableCellWillRecycle(tableview, cell)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):List_tableCellWillRecycle(tableview, cell)
end

--商品
function TriggerStoreTabList_tableCellAtIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):TabList_tableCellAtIndex(tableview,idx)
end
function TriggerStoreTabList_numberOfCellsInTableView(tableview)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):TabList_numberOfCellsInTableView(tableview)
end
function TriggerStoreTabList_tableCellSizeForIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):TabList_tableCellSizeForIndex(tableview, idx)
end
function TriggerStoreTabList_tableCellWillRecycle(tableview, cell)
	return GetInst("UIManager"):GetCtrl("TriggerStore"):TabList_tableCellWillRecycle(tableview, cell)
end
function TriggerStoreView:setStoreSkuInfo(cellname, data,selected)
	local SelectBkg = getglobal(cellname.."SelectBkg");
	local bkg = getglobal(cellname.."Bkg");
	local icon = getglobal(cellname.."Icon");
	local rightNum = getglobal(cellname.."RightNum");
	local name = getglobal(cellname.."Name");
	local currencyIcon = getglobal(cellname.."CurrencyIcon");
	local cost = getglobal(cellname.."Cost");
	local desc = getglobal(cellname.."Desc");
	local tag = getglobal(cellname.."Tag");
	local tagName = getglobal(cellname.."TagName");
	local discountIcon = getglobal(cellname.."DiscountIcon");
	local discountCost = getglobal(cellname.."DiscountCost");
	local discountLine = getglobal(cellname.."DiscountLine");
	local miniPointIcon = getglobal(cellname.."MiniPointIcon");
	local miniPoint = getglobal(cellname.."MiniPoint");
	local swapBkg = getglobal(cellname.."SwapBkg")
	local shopMove = getglobal(cellname.."ShopMove")
	if selected then
		SelectBkg:Show()
	else
		SelectBkg:Hide()
	end
	
	icon:Show();
	rightNum:Show();
	name:Show();
	currencyIcon:Show();
	cost:Show();
	desc:Show();
	tag:Show();
	tagName:Show();
	discountIcon:Hide();
	discountCost:Hide();
	discountLine:Hide();
	miniPointIcon:Hide();
	miniPoint:Hide();
	swapBkg:Hide();
	shopMove:Hide();

	if not data then return end
	local itemDef = ModEditorMgr:getItemDefById(data.ItemID) or ModEditorMgr:getBlockItemDefById(data.ItemID) or DefMgr:getItemDef(data.ItemID)
	if itemDef ==nil then
		SetItemIcon(icon, 0);
		name:SetText(GetS(23002));
		desc:SetText(GetS(23002), 228, 218, 207);
	else
		SetItemIcon(icon, data.ItemID);
		name:SetText(itemDef.Name);
		desc:SetText(data.Desc, 228, 218, 207);
	end
	
	rightNum:SetText("×1");
	cost:SetText(data.CostNum);
	if data.CostType == g_DeveloperConfig.Developer.CurrencyType.Money then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		currencyIcon:SetTexUV("icon_coin");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		discountIcon:SetTexUV("icon_coin");
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.Coin then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		currencyIcon:SetTexUV("icon_bean");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		discountIcon:SetTexUV("icon_bean");
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		currencyIcon:SetTexUV("icon10009");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		discountIcon:SetTexUV("icon10009");
		cost:SetText(data.MiniPoint);
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		currencyIcon:SetTexUV("icon_coin");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		discountIcon:SetTexUV("icon_coin");
		miniPointIcon:Show();
		miniPoint:Show();
		miniPoint:SetText(data.MiniPoint);
	end

	currencyIcon:SetPoint("right",cellname.."Cost","left",-4,2)
	cost:SetPoint("bottomright",cellname,"bottomright",-5,-12)
	
	if data.Tag > g_DeveloperConfig.Developer.TagType.None then
		tag:Show();
		if data.Tag == g_DeveloperConfig.Developer.TagType.None then
			tagName:SetText("");
			tag:Hide();
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Hot then
			tagName:SetText(GetS(21670));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			tag:SetTexUV("label_shop_set_hot");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.New then
			tagName:SetText(GetS(21671));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_new");
	    elseif data.Tag == g_DeveloperConfig.Developer.TagType.Recommend then
	    	tagName:SetText(GetS(21629));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_commend");
	    elseif data.Tag == g_DeveloperConfig.Developer.TagType.Popular then
	    	tagName:SetText(GetS(21630));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_rage");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Timelimit then --限时
			data.PropCurTime = data.LimitEnd - utils.ts2day(getServerNow())
			if data.PropCurTime < 0 then
				data.PropCurTime = 0
			end
			local str = GetS(21610,data.PropCurTime)
			tagName:SetText(str);
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			tag:SetTexUV("label_shop_set_time");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Discount then --折扣
			if data.LimitStart ~= data.LimitEnd then
				data.PropCurTime = data.LimitEnd - utils.ts2day(getServerNow())
				local str = ""
				if data.PropCurTime > 0 then
					str = GetS(21610,data.PropCurTime)
					discountIcon:Show();
					discountCost:Show();
					discountLine:Show();
					discountIcon:SetGray(true)
					discountCost:SetText(data.CostNum);
					cost:SetText(data.DiscountCostNum);
					-- currencyIcon:SetPoint("right",cellname.."Cost","left",-4,0)
					-- cost:SetPoint("bottomright",cellname,"bottomright",-16,-36)
					tagName:SetText(str);
				else
					tagName:SetText("")
					tag:Hide();
				end
			else
				tagName:SetText(GetS(21632));
			end
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_sale");
		end				
	else
		tag:Hide();
		tagName:SetText("");
	end
end