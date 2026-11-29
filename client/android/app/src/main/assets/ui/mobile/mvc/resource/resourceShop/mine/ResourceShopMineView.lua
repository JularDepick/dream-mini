--声明
local ResourceShopMineView = Class("ResourceShopMineView",ClassList["UIBaseView"])

--创建
function ResourceShopMineView:Create(param)
	return ClassList["ResourceShopMineView"].new(param)
end

--初始化
function ResourceShopMineView:Init()
	--我的售卖、我的购买、我的收藏
	self.listView =
	{
		['Sell'] = {obj = getglobal("ResourceShopMineSellList")},
		['Buy'] = {obj = getglobal("ResourceShopMineBuyList")},
		['Collect'] = {obj = getglobal("ResourceShopMineCollectList")},
	}
	self.curListViewTag = "Sell"
	--筛选类型
	self.typeSelectList = {}
	self.curSelectType = self.define.selectType.all
	self.typeSelect			    = getglobal("ResourceShopMineTypeSelect")
	self.downListBtnName		= getglobal("ResourceShopMineDownListBtnName")
	--商品数量描述文字
	self.goodsCountDesc 		= getglobal("ResourceShopMineGoodsCountDesc")

	self.reflashBtn		 		= getglobal("ResourceShopMineReflash")
	self.noneFrame		 		= getglobal("ResourceShopMineNone")
	self.noneFrameText	 		= getglobal("ResourceShopMineNoneText")
end

--加载选择类型格子
function ResourceShopMineView:LoadTypeSelectList()
	if #self.typeSelectList > 0 then return end

	local itemNum = #self.define.typeSelectList
	local y = 0
	local offsetY = 50
	local boxFrameName = "ResourceShopMineTypeSelectBox"
	for i = 1, itemNum do
		local itemName = boxFrameName .. "Item" .. i
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, "TemplateResourceShopMineDownListItem", boxFrameName)
		local typeDesc = self.define.typeSelectList[i]

		if item then
			item:SetClientID(typeDesc.type)

			local node = {}
			node.item = item
			node.itemName = getglobal(itemName .. "Name")
			node.checked = getglobal(itemName .. "Checked")

			node.itemName:SetText(GetS(typeDesc.nameId))
			item:SetPoint("top", "ResourceShopMineDownListBtn", "bottom", 0, y);
			y = y + offsetY
			table.insert(self.typeSelectList, typeDesc.type, node);
		end
	end

	--选中第一个
	self:CheckedTypeSelectBtn(self.define.selectType.all)
end

--选中筛选按钮
function ResourceShopMineView:CheckedTypeSelectBtn(type)
	local typeItem = self.typeSelectList[type]
	if type and type ~= self.curSelectType and typeItem then
		local curTypeItem = self.typeSelectList[self.curSelectType]
		if curTypeItem then
			curTypeItem.checked:Hide()
		end
		typeItem.checked:Show()
		local name = typeItem.itemName:GetText()
		self.downListBtnName:SetText(name)
		self.curSelectType = type
	end
end

--打开下拉表
function ResourceShopMineView:ShowDownList(isShow)
	if isShow then
		--if self.curSelectType ==  self.define.selectType.none then
		--	--选中第一个
		--	self:CheckedTypeSelectBtn(self.define.selectType.all)
		--end
		self.typeSelect:Show()

	else
		self.typeSelect:Hide()
	end

end

--打开或关闭下拉表
function ResourceShopMineView:ShowOrHideDownList()
	if self.typeSelect:IsShown() then
		self:ShowDownList(false)
	else
		self:ShowDownList(true)
	end
end

--设置商品数量描述文字
function ResourceShopMineView:SetGoodsCount(text)
	if text then
		self.goodsCountDesc:SetText(text)
	end
end

--初始化滑动列表
function ResourceShopMineView:InitListView(tag,isStatic)
	if self.listView[tag] then
		local listview = self.listView[tag].obj
		local listWidth = listview:GetRealWidth2()
		local listHeight = listview:GetRealHeight2()

		listview:initData(listWidth, listHeight, 2, 6 , isStatic)
	end
end

--切换子页签
function ResourceShopMineView:ChangeChildView(tag)
	if self.listView[tag] then
		--隐藏之前的
		self.listView[self.curListViewTag].obj:Hide()
		--显示现在的
		self.listView[tag].obj:Show()
		self.curListViewTag = tag
	end
end

function ResourceShopMineView:GetListView(tag)
	if tag and self.listView[tag] then
		return self.listView[tag].obj
	end
end

--刷新当前页
--config =
--{
--	tag = "Sell",
--	isShowNone = false,
--}
function ResourceShopMineView:UpdatePage(config)
	if config and config.tag then
		local curTag = config.tag
		local defConfig = self.define.listViews[curTag]

		if config.isShowNone then
			local text = defConfig.noneText and GetS(defConfig.noneText) or ""
			self.noneFrame:Show()
			self.noneFrameText:SetText(text)
		else
			self.noneFrame:Hide()
		end

		if curTag == "Sell" or curTag == "Buy" then
			self.reflashBtn:Show()
			self.goodsCountDesc:SetPoint("right", "ResourceShopMineReflash", "left", -21, 0)
		else
			self.reflashBtn:Hide()
			self.goodsCountDesc:SetPoint("right", "ResourceShopMineReflash", "left", 44, 0)
		end
	end
end