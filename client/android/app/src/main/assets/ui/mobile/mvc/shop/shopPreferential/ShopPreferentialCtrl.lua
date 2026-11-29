--声明
local ShopPreferentialCtrl = Class("ShopPreferentialCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopPreferentialCtrl:Create(param)
	return ClassList["ShopPreferentialCtrl"].new(param)
end

--初始化
function ShopPreferentialCtrl:Init(param)
	self.define.tabType = 
	{
		none = 0,
		gift = 1,
		item = 2,
	}
	--页签
	self.define.tabs =
	{
		{index = 1,tag = 'ShopGift',bHide = false,nameID = 30058,nColor = {191,228,227},cColor ={76,76,76}},
		{index = 2,tag = 'ShopItem',bHide = false,nameID = 3128,nColor = {191,228,227},cColor ={76,76,76}},
	}
	self.shopGift = getglobal("ShopGift")
	self.shopItem = getglobal("ShopItem")
end

--启动
function ShopPreferentialCtrl:Start()
	--礼包入口
	self:ShowGiftTab()

end

--礼包入口开关
function ShopPreferentialCtrl:ShowGiftTab()
	local id = self:GetIdByTabType(self.define.tabType.gift)
	local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig")
	if giftConfig and giftConfig.totalSwitch and giftConfig.totalSwitch == 1 then
		self.define.tabs[id].bHide = false
	else
		self.define.tabs[id].bHide = true
	end
end

--页签TabType转换id
function ShopPreferentialCtrl:GetIdByTabType(tabType)
	for i, v in pairs(self.define.tabs) do
		if tabType == v.index then
			return i
		end
	end
	return 0
end

--刷新
function ShopPreferentialCtrl:Refresh()
	--切换到指定页签
	local incomingParam = self.model:GetIncomingParam()
	local tabType = self.model:GetCurTabType()
	if incomingParam and incomingParam.tabType then
		tabType = incomingParam.tabType 
	end 
	self:Show()
	
end

--重置
function ShopPreferentialCtrl:Reset()

end 

--清理页面缓存
function ShopPreferentialCtrl:ClearCache()
	--self.model:ClearTabOpenList()
	self.model:SetCurTabType(self.define.tabType.gift)
end

--切换页签
function ShopPreferentialCtrl:ChangeTab(tabType)
	--是否进入页签的条件
	if not self:CanChangeTab(tabType) then 
		return 
	end 


	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):Hide(curTabTag)
		--部分界面需要隐藏回调
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.Hide then 
			curTabCtrl:Hide()
		end 
	end 
	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
	self.view:UpdateTab(tabType)
	--打开选中的子页
	local tabOpenList = self.model:GetTabOpenList()
	if tabType ~= self.define.tabType.none then
		local tabTag = self:GetTagByTabType(tabType)
		if not tabOpenList[tabType] then
			--子页没有打开过 
			GetInst("UIManager"):Open(tabTag)
			self.model:AddTabToOpenList(tabType)
		else
			--子页已经被打开过
			GetInst("UIManager"):Show(tabTag)
			--部分界面需要显示回调
			local curTabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
			if curTabCtrl and curTabCtrl.Show then 
				curTabCtrl:Show()
			end 
		end 
	end 
end

--点击切换页签
function ShopPreferentialCtrl:TypeBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end

function ShopPreferentialCtrl:Hide()
	local tabOpenList = self.model:GetTabOpenList()
	for k,v in pairs(tabOpenList) do
		local tabTag = self:GetTagByTabType(k)
		GetInst("UIManager"):Hide(tabTag)
		--部分界面需要隐藏回调
		local tabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
		if tabCtrl and tabCtrl.Hide then 
			tabCtrl:Hide()
		end 
	end 
	--清理缓存
	self:ClearCache()
end

function ShopPreferentialCtrl:Show()
	if self.define.tabs[1].bHide == true then 
		self:ChangeTab(self.define.tabType.item)
	else
		self:ChangeTab(self.define.tabType.gift)
	end 
end

--根据TabType获取tag
function ShopPreferentialCtrl:GetTagByTabType(tabType)
	for i, v in pairs(self.define.tabs) do
		if tabType == v.index then
			return v.tag
		end
	end
	return ""
end

--是否满足进入页签的条件
function ShopPreferentialCtrl:CanChangeTab(tabType)
	local flag = true 
	if tabType == self.define.tabType.none then
		flag =  false
	else
		if tabType == self.define.tabType.gift then
			local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig")
			if not giftConfig then
				flag = false
			end

			--礼包页签点击次数
			statisticsInGameToStr(42080, -1, get_userset_lang())
		end 
	end 
	if not flag then 
		ShowGameTips(GetS(4085))
	end 
	return flag 
end