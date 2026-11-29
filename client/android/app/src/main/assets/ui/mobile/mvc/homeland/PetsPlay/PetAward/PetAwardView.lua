--声明
local PetAwardView = Class("PetAwardView",ClassList["UIBaseView"])
local mnw = _G.mnw_my_global
--创建
function PetAwardView:Create(param)
	return ClassList["PetAwardView"].new(param)
end

--初始化
function PetAwardView:Init()
	--初始化控件
	self.awardlistview =  getglobal("PetAwardAwardListView")
	self.awardlistWidth = self.awardlistview:GetRealWidth2()
	self.awardlistHeight = self.awardlistview:GetRealHeight2()

	self.awardReviewlistview =  getglobal("PetAwardReviewListView")
	self.awardReviewlistWidth = self.awardReviewlistview:GetRealWidth2()
	self.awardReviewlistHeight = self.awardReviewlistview:GetRealHeight2()

	self.exploreDistance =  getglobal("PetAwardDistance")
	self.exploreTime =  getglobal("PetAwardTime")

	local templateName = "PetAwardReviewItemTemplate"
	local tableViewName = "UIClient"
	local itemName = "UIClientMyTestTestItem"--table.concat({tableViewName,"MyTestTestItem"})
	self.testReviewCell = UIFrameMgr:CreateFrameByTemplate("Frame",itemName,templateName,tableViewName)
end


function PetAwardView:ResetAwardCellData(cell,data,index)
	local itemBg = self:GetChild("Bkg",cell)
	local itemIcon = self:GetChild("Icon",cell)
	local itemName = self:GetChild("Name",cell)
	local itemCount = self:GetChild("Count",cell)
	if index % 2 == 0 then
		itemBg:Show()
	else
		itemBg:Hide()
	end

	if data.id == 10002 or data.id == 10013 or data.id == 10000 or data.id == 10009 then
		if data.id == 10002 then--迷你币
			itemName:SetText(GetS(74))
		elseif data.id == 10013 then--家园币
			itemName:SetText(GetS(41016))
		-- 迷你豆
		elseif data.id == 10000 then--迷你豆
			itemName:SetText(GetS(372))
		-- 迷你点
		elseif data.id == 10009 then --迷你点
			itemName:SetText(GetS(23042))
		end
		homelandFrameCostIconDeal(itemIcon,nil,nil,data.id)
	-- elseif data.id == -1 then
	-- 	mnw.util:SetUvByPathAndName(itemIcon, "ui/mobile/texture2/common_icon.xml", "icon_exp")
	else
		SetItemIcon(itemIcon, data.id)
	end

	itemCount:SetText(string.format("x%d",data.num))
	local itemDef = DefMgr:getItemDef(data.id)
	if itemDef then
		local str = itemDef.Name
		--返还显示

		local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
		local findGetPetFood = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemDef.ID, functionIdCfgEnum.PetFood)
		if findGetPetFood then
			str = str..GetS(41621)
		end
		itemName:SetText(str)
	end
end

--刷新cell,index从开始
function PetAwardView:AwardTableCellAtIndex(data,index)
	local templateName = "PetAwardItemTemplate"
	local tableViewName = "PetAwardAwardListView"
	local typeName = "Frame"
	local cell, uiidx = self.awardlistview:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()
	local t_index = index + 1

	self:ResetAwardCellData(cell,data[t_index],t_index)
	return cell
end

--cell总数
function PetAwardView:AwardNumberOfCellsInTableView(count)
	return count
end

--cell大小
function PetAwardView:AwardTableCellSizeForIndex(index)
	return 0, 0, 462, 40
end

--刷新宠物列表
function PetAwardView:RefreshAwardList()
	self.awardlistview:initData(self.awardlistWidth,self.awardlistHeight,1,1)
	self.awardReviewlistview:initData(self.awardReviewlistWidth,self.awardReviewlistHeight,1,1)
end

function PetAwardView:ShowExploreInfo(distance,time)
	local distanceText = GetS(41296)..': '..distance
	self.exploreDistance:SetText(distanceText)
	local hour = math.floor(time/3600)
	local remain = time - hour*3600
	local minute = math.ceil(remain/60)
	self.exploreTime:SetText(GetS(41291,hour,minute))
end



--事件回顾 cell 刷新
function PetAwardView:RefreshReviewCellData(cell,data)

	data = data or {}
	
	local richText = self:GetChild("Text",cell)
	local timeText = self:GetChild("Time",cell)
	local timeStr = ""
	local time = data.time
	if time  then
		timeStr = os.date("%Y/%m/%d-%H:%M",time)
	end
	--设置时间
	timeText:SetText(timeStr)

	local str = data.str or ""

	local color = "657476"
	str = "#c"..color..str.."#n"
	richText:SetText(str)

	local textHeight = 0
	local screenScale = UIFrameMgr:GetScreenScale()
	local screenScaleX = UIFrameMgr:GetScreenScaleX()
	local screenScaleY = UIFrameMgr:GetScreenScaleY()

	textHeight = richText:GetTotalHeight()
	if textHeight == 0 then
		textHeight = 20
	end
	if screenScaleY > 0 then
		textHeight = textHeight / screenScaleY 
	end
	local textW = 418
	--设置文本大小 418 
	richText:SetSize(418, textHeight)
	
	local ItemWidth = 464
	local startY = 21
	local adjustH = 8
	local x = 0
	local y = timeText:GetRealHeight() + adjustH
	richText:SetPoint("topleft", timeText:GetName(), "topleft", x, y)


	if screenScaleY > 0 then
		startY = startY / screenScaleY 
	end
	local h = startY + timeText:GetRealHeight() + adjustH + textHeight
	cell:SetSize(ItemWidth, h)
	return ItemWidth, h
end

--刷新cell,index从开始
function PetAwardView:AwardReviewTableCellAtIndex(data)
	local templateName = "PetAwardReviewItemTemplate"
	local tableViewName = "PetAwardReviewListView"
	local typeName = "Frame"
	local cell, uiidx = self.awardReviewlistview:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()

	self:RefreshReviewCellData(cell,data)
	return cell
end

--cell大小
function PetAwardView:AwardReviewTableCellSizeForIndex(data)
	local w, h = self:RefreshReviewCellData(self.testReviewCell, data)
	return 0, 0, w, h
end