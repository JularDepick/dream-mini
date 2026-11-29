--声明
local ShopWishListView = Class("ShopWishListView",ClassList["UIBaseView"])

--创建
function ShopWishListView:Create(param)
	return ClassList["ShopWishListView"].new(param)
end

--初始化
function ShopWishListView:Init()
	--获取控件
	self.numText = getglobal("ShopWishListPagePlaneNum")
	self.page = getglobal("ShopWishListPage")
end

--设置愿望单容量
function ShopWishListView:SetWishListNum(curNum,maxNum)
	local text = "" .. curNum .. "/" .. maxNum
	self.numText:SetText(text)
end

--设置愿望单列表
function ShopWishListView:SetWishList(wishList,maxNum)
	local x = self.define.wishList.x
	local y = self.define.wishList.y
	local row = self.define.wishList.row
	local col = self.define.wishList.col
	local width = self.define.wishList.width
	local height = self.define.wishList.height
	local totalY = self.define.wishList.totalY
	local topOffset = self.define.wishList.topOffset
	local leftOffset = self.define.wishList.leftOffset
	local planeWidth = self.define.wishList.planeWidth
	local rowCount = self.define.wishList.rowCount

	local planeWidget = self:GetChild("Plane",self.page)
	for i = 1,maxNum do 
		--控件
		local cell = self:GetChild("Item" .. i,self.page)
		if i <= #wishList then 
			--数据
			local partId = wishList[i]

			row = math.floor((i - 1) / rowCount)
			col = (i - 1) % rowCount
			x = col * width + leftOffset
			y = row * height + topOffset

			local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
			self:UpdatePartCellUI(cell,partDef)
			cell:SetPoint("topleft",planeWidget:GetName(),"topleft",x,y)
			
			cell:Show()
		else
			cell:Hide()
		end  
	end 
	totalY = totalY + y + height

	--重置滑动框大小
	local boxHeight = self.page:GetRealHeight()
	if totalY < boxHeight then totalY = boxHeight end
	planeWidget:SetSize(planeWidth,totalY)
end

--刷新皮肤部件
function ShopWishListView:UpdatePartCellUI(cell,partDef)
	--通用部分调用通用方法
	local customSkinLibCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
	if customSkinLibCtrl then 
		--图标
		customSkinLibCtrl.view:UpdatePartCellIcon(cell,partDef)
		--体验状态
		customSkinLibCtrl.view:UpdatePartCellExperienceState(cell,partDef)
		--标签
		customSkinLibCtrl.view:UpdatePartCellTag(cell,partDef)
	end 
	--其余部分自行处理
	self:UpdatePartCellBottomBtn(cell,partDef)
	self:UpdatePartCellCheckState(cell,partDef)
	self:UpdatePartCellDeleteBtn(cell,partDef)
end 

function ShopWishListView:UpdatePartCellBottomBtn(cell,partDef)
	local useBtn = self:GetChild("UseBtn",cell)
	local buyBtn = self:GetChild("BuyBtn",cell)
	local buyLimitTips = self:GetChild("BuyLimit",cell)
	if partDef.ownedTime ~= -1 then
		useBtn:Hide()
		buyBtn:Show()
		buyLimitTips:Hide()
		self:UpdatePartCellCost(buyBtn,partDef)
	else
		useBtn:Hide()
		buyBtn:Hide()
		buyLimitTips:Hide()
	end 
end

function ShopWishListView:UpdatePartCellCost(buyBtn,partDef)
	local customSkinLibCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
	if customSkinLibCtrl then
		customSkinLibCtrl.view:UpdatePartCellCost(buyBtn,partDef)
	end 
end

function ShopWishListView:UpdatePartCellCheckState(cell,partDef)
	local check = self:GetChild("Check",cell)
	check:Hide()
end

function ShopWishListView:UpdatePartCellDeleteBtn(cell,partDef)
	local deleteBtn = self:GetChild("DeleteBtn",cell)
	if partDef.ownedTime ~= -1 then
		deleteBtn:Show()
	else
		deleteBtn:Hide()
	end 
end