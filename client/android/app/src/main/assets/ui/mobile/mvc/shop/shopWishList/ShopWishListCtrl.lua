--声明
local ShopWishListCtrl = Class("ShopWishListCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopWishListCtrl:Create(param)
	return ClassList["ShopWishListCtrl"].new(param)
end

--初始化
function ShopWishListCtrl:Init(param)
	--界面常量定义
	self.define.wishList = 
	{
		w = 0,
		y = 0,
		row = 1,
		col = 1,
		width = 190,
		height = 190,
		totalY = 30,
		topOffset = 40,
		leftOffset = 40,
		planeWidth = 800,
		rowCount = 4,
		empty = 9280,
	}	
end

--启动
function ShopWishListCtrl:Start()

end

--刷新
function ShopWishListCtrl:Refresh()
	--设置愿望单容量
	local wishListCurNum = GetInst("ShopDataManager"):GetWishListCurNum()
	local wishListMaxNum = GetInst("ShopDataManager"):GetWishListMaxNum()
	self.view:SetWishListNum(wishListCurNum,wishListMaxNum)
	--设置愿望单列表
	local wishList = GetInst("ShopDataManager"):GetWishList()
	self.view:SetWishList(wishList,wishListMaxNum)
end

--重置
function ShopWishListCtrl:Reset()
	
end 

--点击关闭按钮
function ShopWishListCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--根据部件索引删除部件
function ShopWishListCtrl:DeleteSkinPart(partIndex)
	--删除部件数据
	local wishList = GetInst("ShopDataManager"):GetWishList()
	local partId = wishList[partIndex]
	local function callback()
		local wishList = GetInst("ShopDataManager"):GetWishList()
		local wishListCurNum = GetInst("ShopDataManager"):GetWishListCurNum()
		local wishListMaxNum = GetInst("ShopDataManager"):GetWishListMaxNum()
		if wishListCurNum == 0 then
			self:CloseBtnClicked()
			ShowGameTips(GetS(self.define.wishList.empty))
		else
			--重置愿望单列表
			self.view:SetWishListNum(wishListCurNum,wishListMaxNum)
			self.view:SetWishList(wishList,wishListMaxNum)
		end  
	end 
	GetInst("ShopDataManager"):DelPartFromWishList(partId,callback)
end

--根据部件索引购买部件
function ShopWishListCtrl:BuySkinPart(partIndex)
	self.model:SetCurPartIndex(partIndex)

	local wishList = GetInst("ShopDataManager"):GetWishList()
	local partId = wishList[partIndex]
	--通用购买皮肤的方法
	GetInst("UIManager"):GetCtrl("Shop"):BuySkin(2,{partId})
end

--根据部件索引获取定义
function ShopWishListCtrl:GetPartDefByIndex(partIndex)
	local partDef = nil;

	if partIndex then
		local wishList = GetInst("ShopDataManager"):GetWishList()
		
		if wishList then
			local partId = wishList[partIndex]

			partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		end
	end

	return partDef;
end

--购买皮肤刷新界面
function ShopWishListCtrl:RefreshForBuySkin()
	local wishList = GetInst("ShopDataManager"):GetWishList()
	local wishListCurNum = GetInst("ShopDataManager"):GetWishListCurNum()
	local wishListMaxNum = GetInst("ShopDataManager"):GetWishListMaxNum()
	if wishListCurNum == 0 then
		self:CloseBtnClicked()
		ShowGameTips(GetS(self.define.wishList.empty))
	else
		--重置愿望单列表
		self.view:SetWishListNum(wishListCurNum,wishListMaxNum)
		self.view:SetWishList(wishList,wishListMaxNum)
	end  
end