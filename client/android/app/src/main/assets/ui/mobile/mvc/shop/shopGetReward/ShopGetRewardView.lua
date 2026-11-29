--声明
local ShopGetRewardView = Class("ShopGetRewardView", ClassList["UIBaseView"])

--创建
function ShopGetRewardView:Create(param)
	return ClassList["ShopGetRewardView"].new(param)
end

--初始化
function ShopGetRewardView:Init(param)
	self.ShopGetReward = getglobal("ShopGetReward")
	self.Tip = self:GetChild("Tips", self.ShopGetReward)
	self.OKBtn = self:GetChild("OKBtn", self.ShopGetReward)
	self.RecordList = self:GetChild("List", self.ShopGetReward)
end

-- 更新主界面UI
function ShopGetRewardView:UpdateUI(isShowBtn)
	if isShowBtn then
		self.Tip:Hide()
		self.OKBtn:Show()
	else
		self.Tip:Show()
		self.OKBtn:Hide()
	end
end

--更新ListView
function ShopGetRewardView:UpdateListView()
	local listDef = self.define.ListDef
	self.RecordList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
	self.RecordList:setCurOffsetY(0)
end

function ShopGetRewardView:ResetCellUI(cell, data, isSelect)
	if cell then
		if isSelect then
			self:GetChild("PushedBG", cell):Show()
		else
			self:GetChild("PushedBG", cell):Hide()
		end
		
		if data then
			local itemIcon = self:GetChild("Icon", cell)
			if itemIcon then
				SetItemIcon(itemIcon, data[1])
			end
						
			local Num = self:GetChild("Num", cell)
			if Num then
				Num:SetText(data[2])
			end

			-- 增加碎片标识
			local chip = self:GetChild("Chip", cell)
			local itemDef = DefMgr:getItemDef(data[1])
			if itemDef and itemDef.Chip == 1 and chip then
				chip:Show()
			else
				chip:Hide()
			end
		end
	end
end