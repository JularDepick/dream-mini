--声明
local ShopCustomSkinSaveView = Class("ShopCustomSkinSaveView",ClassList["UIBaseView"])

--创建
function ShopCustomSkinSaveView:Create(param)
	return ClassList["ShopCustomSkinSaveView"].new(param)
end

--初始化
function ShopCustomSkinSaveView:Init()
	--获取控件
	self.bean = getglobal("ShopCustomSkinSaveMiniBean")
	self.coin = getglobal("ShopCustomSkinSaveMiniCoin")
    self.page = getglobal("ShopCustomSkinSavePage")
    
    -- 保存试穿按钮
    self.saveUseBtn = getglobal("ShopCustomSkinSaveSaveUseBtn")

    -- 滑动区域
    self.savePage = getglobal("ShopCustomSkinSavePage")

    -- 未拥有文字描述
    self.ShopCustomSkinSaveBodyDesc         = getglobal("ShopCustomSkinSaveBodyDesc")

    -- avatar特权卡信息区域
    self.ShopCustomSkinSaveAvatarVIP        = getglobal("ShopCustomSkinSaveAvatarVIP")
    self.ShopCustomSkinSaveAvatarVIPText    = self:GetChild("Text", self.ShopCustomSkinSaveAvatarVIP)
end

--设置迷你豆和迷你币
function ShopCustomSkinSaveView:SetCoinAndBean()
	self:GetChild("Font",self.bean):SetText(AccountManager:getAccountData():getMiniBean())
	self:GetChild("Font",self.coin):SetText(AccountManager:getAccountData():getMiniCoin())
end

--设置皮肤部件列表
function ShopCustomSkinSaveView:SetSkinParts(skinParts)
    -- 刷新布局和界面
    self:UpdateByAvatarVIP(skinParts)

	--列表布局定义信息
	local x = self.define.sliding.x
	local y = self.define.sliding.y
	local row = self.define.sliding.row
	local col = self.define.sliding.col
	local width = self.define.sliding.width
	local height = self.define.sliding.height
	local totalY = self.define.sliding.totalY
	local topOffset = self.define.sliding.topOffset
	local leftOffset = self.define.sliding.leftOffset
	local groupWidth = self.define.sliding.groupWidth
	local rowCount = self.define.sliding.rowCount

	for i = 1,#self.define.parts do 
		--控件
		local planeWidget = self:GetChild("Plane",self.page)
		local groupWidget = self:GetChild("Group" .. i,self.page)
		--单组数据
		local parts = skinParts[i]

		if #parts > 0 then
			for j = 1,self.define.maxItemNum do
				local cell = self:GetChild("Item" .. j,groupWidget)
				if j <= #parts then 					
					row = math.floor((j - 1) / rowCount)
					col = (j - 1) % rowCount
					x = col * width + leftOffset
					y = row * height + topOffset

					local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(parts[j].ModelID)
					self:UpdatePartCellUI(cell,partDef)
					cell:SetPoint("topleft",groupWidget:GetName(),"topleft",x,y)
					
					cell:Show()
				else
					cell:Hide()
				end 
			end

			local groupHeight = y + height
			self:GetChild("Title",groupWidget):SetText(self.define.parts[i].title)
			groupWidget:SetSize(groupWidth,groupHeight)
			groupWidget:SetPoint("top",planeWidget:GetName(),"top",-6,totalY)
			totalY = totalY + groupHeight

			groupWidget:Show()
		else
			groupWidget:Hide()
		end 
	end 
end

--刷新皮肤部件
function ShopCustomSkinSaveView:UpdatePartCellUI(cell,partDef)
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

function ShopCustomSkinSaveView:UpdatePartCellBottomBtn(cell,partDef)
	local useBtn = self:GetChild("UseBtn",cell)
	local buyBtn = self:GetChild("BuyBtn",cell)
	local buyLimitTips = self:GetChild("BuyLimit",cell)
	if partDef.ownedTime == 0 then
		useBtn:Hide()
		buyBtn:Show()
		buyLimitTips:Hide()
		self:UpdatePartCellCost(buyBtn,partDef)
	else
		if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(partDef.ModelID) == 0 then
			useBtn:Hide()
			buyBtn:Hide()
			buyLimitTips:Hide()
		else
			useBtn:Hide()
			buyBtn:Show()
			buyLimitTips:Hide()
			self:UpdatePartCellCost(buyBtn,partDef)
		end 
	end 
end

function ShopCustomSkinSaveView:UpdatePartCellCost(buyBtn,partDef)
	local customSkinLibCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
	if customSkinLibCtrl then
		customSkinLibCtrl.view:UpdatePartCellCost(buyBtn,partDef)
	end 
end

function ShopCustomSkinSaveView:UpdatePartCellCheckState(cell,partDef)
	local check = self:GetChild("Check",cell)
	check:Hide()
end

function ShopCustomSkinSaveView:UpdatePartCellDeleteBtn(cell,partDef)
	local deleteBtn = self:GetChild("DeleteBtn",cell)
	if partDef.ownedTime == 0 then
		deleteBtn:Show()
	else
		deleteBtn:Hide()
	end 
end

-- 根据是否有avatar特权专享，刷新和调整界面
function ShopCustomSkinSaveView:UpdateByAvatarVIP(skinParts)
    local avatarVIP = GetInst("ShopDataManager"):GetAvatarVIP()

    --是avatar特权卡用户且有特权专享avatar
    if avatarVIP and skinParts[1] and #skinParts[1] > 0 then
        self.ShopCustomSkinSaveBodyDesc:Hide()
        self.ShopCustomSkinSaveAvatarVIP:Show()
        self.saveUseBtn:Show()
        self.ShopCustomSkinSaveAvatarVIPText:SetText(GetS(30254, GetInst("ShopDataManager"):GetAvatarVIPLeftDay()))

        self.savePage:SetSize(800, 430)
        self.savePage:SetPoint("top", "ShopCustomSkinSaveBg", "top", 9, 135)
    else
        self.ShopCustomSkinSaveBodyDesc:Show()
        self.ShopCustomSkinSaveAvatarVIP:Hide()
        self.saveUseBtn:Hide()

        self.savePage:SetSize(800, 470)
        self.savePage:SetPoint("top", "ShopCustomSkinSaveBg", "top", 9, 95)
    end
end