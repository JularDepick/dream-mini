--声明
local mnw = _G.mnw_my_global
local PetExploreView = Class("PetExploreView",ClassList["UIBaseView"])


--创建
function PetExploreView:Create(param)
	return ClassList["PetExploreView"].new(param)
end

--初始化
function PetExploreView:Init()
	--初始化控件
	self.tabBtnDisableTip = {}
	--通关条件
	self.tabBtnUnloackStr = {}
	self.title = getglobal("PetExploreTitleFrameTitle")
	self.listview =  getglobal("PetExploreListView")
	self.listWidth = self.listview:GetRealWidth2()
	self.listHeight = self.listview:GetRealHeight2()
	self.foodListView =  getglobal("PetExploreContentFoodListView")
	self.foodListViewPlane = self:GetChild("Plane", self.foodListView)
	self.awardlistview =  getglobal("PetExploreContentMapInfoListView")
	self.awardlistWidth = self.awardlistview:GetRealWidth2()
	self.awardlistHeight = self.awardlistview:GetRealHeight2()
	self:InitExploreInfo()
	self.mileAwardlistview =  getglobal("PetExploreContentJourneyAwardDescAwardList")
	self.mileAwardlistWidth = self.mileAwardlistview:GetRealWidth2()
	self.mileAwardlistHeight = self.mileAwardlistview:GetRealHeight2()
end

--刷新
function PetExploreView:Refresh()
	local friendProfile = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUinProfile()
	self:SetTitle(self.define.Title)
	if friendProfile then
		local RoleInfo = friendProfile.RoleInfo
		if RoleInfo and  RoleInfo.NickName then
			self:SetTitle(GetS(42003, RoleInfo.NickName, self.define.Title))
		end
	end

end

--初始化探险信息
function PetExploreView:InitExploreInfo()
	self.mapInfo = getglobal("PetExploreContentMapInfo")
	self.mapName = getglobal("PetExploreContentName")
	self.exploreDistance = getglobal("PetExploreContentDistanceName")
	self.exploreMap = getglobal("PetExploreContentExploreBg")
	self.exploreBtn = getglobal("PetExploreContentExploreBtn")
	--通关条件
	self.exploreBtnUnlockText = getglobal("PetExploreContentExploreBtnUnlockText")
	self.exploreBtnName = getglobal("PetExploreContentExploreBtnName")
	self.explorePointArrivalTab = {}  --到达节点
	self.explorePointTab = {}  --节点
	self.explorePointFinishTab = {}  --节点完成图标
	for i = 1, self.define.ExplorePointCount do
		local point1 =  getglobal("PetExploreContentJourneyPoint"..i)
		local point2 =  getglobal("PetExploreContentJourneyPoint"..i.."Tick")
		local point3 = getglobal("PetExploreContentJourneyPoint"..i.."FinishPoint")
		-- if i == self.define.ExplorePointCount then
		-- 	point3:Show()
		-- else
			point3:Hide()
		-- end
		table.insert(self.explorePointTab,point1)
		table.insert(self.explorePointArrivalTab,point2)
		table.insert(self.explorePointFinishTab, point3)
	end
	--探险宠物模型
	self.petModelView = getglobal("PetExploreContentPetModel")


	self.exploreProgress = getglobal("PetExploreContentJourneyJourneyProgress")
	self.exploreProgressArrow = getglobal("PetExploreContentJourneyJourneyProgressArrow")
	--探险时间
	self.exploreTime = getglobal("PetExploreContentCallBackInfoTime")
	--探险地图技能相关
	--探险技能是否符合图片
	self.skillImg = getglobal("PetExploreContentSkillImg")
	--能力需求 带下划线
	self.skillTip = getglobal("PetExploreContentSkillTip")
	--这里不是self.skillTip:SetText不是手误复制3次，是因为现在有bug，只有这样，才能随主题颜色变换颜色
	self.skillTip:SetText("#L"..GetS(41681),224,220,202)
	self.skillTip:SetText("#L"..GetS(41681),224,220,202)
	self.skillTip:SetText("#L"..GetS(41681),224,220,202)
	self.skillText = getglobal("PetExploreContentSkillName")
	self.skillText:Show()
	self.exploreProgressArrow:Hide()
	self.petModelView:SetPoint("bottom","PetExploreContentExploreBg", "top", 0, 270)
	self.exploreProgress:SetValue(0)

	-- 携带道具相关
	self.AddPropsBtn = getglobal("PetExploreContentSelectPropsBtn")
	self.AddPropsIcon = self:GetChild("Icon", self.AddPropsBtn)
	self.AddPropsAddIcon = self:GetChild("AddIcon", self.AddPropsBtn)
	self.RemovePropsBtn =  self:GetChild("RemovePropBtn", self.AddPropsBtn)

	-- 探险宠物按钮状态刷新
	self.SelectPetBtn = getglobal("PetExploreContentSelectPetBtn")
	
	--里程碑Tips
	self.milePostTips = getglobal("PetExploreContentJourneyChallengeDesc")
	self.milePostTipsContent = getglobal("PetExploreContentJourneyChallengeDescDesc")
	self.milePostTipsTitle = getglobal("PetExploreContentJourneyChallengeDescName")
	self.milePostTipsArrow = getglobal("PetExploreContentJourneyChallengeDescArrow")
	self.milePostTipsBkg = getglobal("PetExploreContentJourneyChallengeDescBkg")
	self.milePostTipsContentBkg = getglobal("PetExploreContentJourneyChallengeDescContentBkg")

	self.exploreTips = getglobal("PetExploreContentTipsName")
	self.exploreTips:SetText("#L#cffffff"..GetS(41663))

	-- 探险食物信息
	self.SelectFoodTip = getglobal("PetExploreContentSelectFoodTip")
	--查看旅途
	getglobal("PetExploreContentCallBackInfoCheckJourney"):SetText("#L#c333737"..GetS(41645))
	--召回
	self.callBackFrame = getglobal("PetExploreContentCallBackInfo")
	self.callBackBtn = getglobal("PetExploreContentCallBackInfoCallBackBtn")
	--探险结束按钮
	self.harvestBtn = getglobal("PetExploreContentHarvestBtn")
	--探险未开始tips
	self.exploreNotStartTipsBg = getglobal("PetExploreContentProgressTipBg")
	self.exploreNotStartTips = getglobal("PetExploreContentProgressTip")
	--里程碑奖励节点Tips
	self.milePostAwardTips = getglobal("PetExploreContentJourneyAwardDesc")
	self.milePostAwardArrow = getglobal("PetExploreContentJourneyAwardDescArrow")
end

--设置标题
function PetExploreView:SetTitle(text)
	self.title:SetText(text)
end

--更新左侧Tab按钮点击状态
function PetExploreView:UpdateTabBtnState(cell,index)
	local lastcell = self.listview:cellAtIndex(self.define.LastTabIndex - 1)
	if lastcell and self.define.LastTabIndex ~= self.define.CurTabIndex then
		local check = self:GetChild("CheckBkg",lastcell)--icon
		check:Hide()
	end
	if cell then	
		local check = self:GetChild("CheckBkg",cell)--icon
		if index == self.define.CurTabIndex then
			check:Show()
		else
			check:Hide()
		end
	end
end

function PetExploreView:ResetCellData(cell,data,exploreMapData,index)
	self:UpdateMapState(cell,data,exploreMapData, index)
	self:UpdateTabBtnState(cell,index)
end

--刷新cell,index从开始
function PetExploreView:TableCellAtIndex(data,exploreMapData,index)
	local templateName = "PetExploreTabBtnTemplate"
	local tableViewName = "PetExploreListView"
	local typeName = "Button"
	local cell, uiidx = self.listview:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()

	local t_index = index + 1
	self:ResetCellData(cell,data[t_index],exploreMapData,t_index)
	return cell
end

--cell总数
function PetExploreView:NumberOfCellsInTableView(count)
	return count
end

--cell大小
function PetExploreView:TableCellSizeForIndex(index)
	return 8, 8, 177, 74
end

function PetExploreView:RefreshList()
	self.listview:initData(self.listWidth,self.listHeight,1,1,false)
end

--更新探险添加的道具
function PetExploreView:UpdateExploreAddProps(item_id)
	if item_id and item_id > 0 then
		self.AddPropsAddIcon:Hide()
		if self.define.ExploreState ~= 0  then --探险中
			self.RemovePropsBtn:Hide()
		else
			self.RemovePropsBtn:Show()
		end
		self.AddPropsIcon:Show()
		SetItemIcon(self.AddPropsIcon, item_id)
	else
		if self.define.ExploreState ~= 0  then --探险中
			self.AddPropsAddIcon:Hide()	
		else
			self.AddPropsAddIcon:Show()
		end
		self.RemovePropsBtn:Hide()
		self.AddPropsIcon:Hide()

	end
end


--[[=============================================探险食物相关 start===============================================]]
-- 初始化食物列表
function PetExploreView:RefreshFoodListView(progress)
	if progress then
		self.SelectFoodTip:SetText(GetS(41675, progress))
	else
		self.SelectFoodTip:SetText(GetS(41668))
	end
	if self.define.ExploreState == 0 then
		self.SelectFoodTip:Show()
	else
		self.SelectFoodTip:Hide()
	end
	self.foodListViewPlane:SetWidth(300)
	self.foodListView:initData(300, 120, 1, 10, true)
	self.foodListViewPlane:SetPoint("topleft", self.foodListView:GetName(), "topleft", 0, 0)
end

function PetExploreView:FoodTableCellAtIndex(data, index)
	if self.define.ExploreState ~= 0 then
		index = index + 1
	end
	local templateName = "FoodBtnTemplate"
	local tableViewName = "PetExploreContentFoodListView"
	local cell, uiidx = self.foodListView:dequeueCell(0, templateName)
	if not cell then
		local itemName = tableViewName.."Item"..uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", itemName, templateName, tableViewName)
	end
	cell:Show()
	cell:SetClientID(index)
	local width = self.foodListViewPlane:GetWidth()
	self.foodListViewPlane:SetWidth(width + 90)
	self:ResetFoodCell(cell, data[index])

	return cell
end

-- 重置探险食物UI
function PetExploreView:ResetFoodCell(cell, data)
	local icon =  self:GetChild("Icon", cell)
	local score =  self:GetChild("Score", cell)
	local addIcon = self:GetChild("AddIcon", cell)
	local removeFoodBtn = self:GetChild("RemoveFoodBtn", cell)
	if data then
		local itemDef = DefMgr:getItemDef(data.id or data.item_id)
		icon:SetTexture("items/"..itemDef.Icon..".png")
		score:SetText(data.num)

		icon:Show()
		score:Show()
		if self.define.ExploreState ~= 0  then --探险中
			removeFoodBtn:Hide()
		else
			removeFoodBtn:Show()
		end
		addIcon:Hide()
	else
		icon:Hide()
		score:Hide()
		removeFoodBtn:Hide()
		addIcon:Show()
	end
end

--[[=============================================探险食物相关 end===============================================]]

-- 刷新探险宠物信息
function PetExploreView:UpdatePetData(data)
	local cell = self.SelectPetBtn
	local icon =  self:GetChild("Icon", cell)
	local score =  self:GetChild("Score", cell)
	local name =  self:GetChild("Name", cell)
	local scoreBg =  self:GetChild("TitleBkg", cell)
	local addIcon = self:GetChild("AddIcon", cell)
	if data and next(data) then
		icon:Show()
		score:Show()
		scoreBg:Show()
		addIcon:Hide()
		name:Show()
		local petDef = DefMgr:getPetDef(data.pet_id, data.pet_state,data.pet_quality)
		local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
		if petDef and monsterDef then
			score:SetText(table.concat({GetS(41650),data.pet_power}))
			local path = split(petDef.HeadIcon,".")
			if path and #path > 0 and path[1] and path[2] then
				icon:SetTexture("ui/"..path[1].."/"..path[2]..".png")
			end
			name:SetText(monsterDef.Name)
		else
			name:Hide()
		end
	else
		icon:Hide()
		score:Hide()
		scoreBg:Hide()
		addIcon:Show()
		name:SetText(GetS(41643))
	end
end

-- 显示开始探险按钮 state 0 正常 1 探险中 2 探险结束
function PetExploreView:ShowExploreBtn(state)
	self.define.ExploreState = state

	self.callBackBtn:SetGray(false)
	self.harvestBtn:SetGray(false)
	self.exploreBtn:SetGray(false)
	local curShowBtn = nil
	if state == 0 then
		curShowBtn = self.exploreBtn
		self.exploreBtn:Show()
		self.callBackFrame:Hide()
		self.harvestBtn:Hide()
	elseif state == 1 then
		curShowBtn = self.callBackBtn
		self.harvestBtn:Hide()
		self.exploreBtn:Hide()
		self.callBackFrame:Show()
	elseif state == 2 then
		curShowBtn = self.harvestBtn
		self.exploreBtn:Hide()
		self.callBackFrame:Hide()
		self.harvestBtn:Show()
	end
	local isGray = self:getTabBtnDisableTip(self.define.CurTabIndex) ~= nil
	if isGray then
		self.exploreBtnUnlockText:Show()
	else
		self.exploreBtnUnlockText:Hide()
	end

	self.exploreBtnName:SetPoint("center", self.exploreBtn:GetName(), "center", 0, isGray and -10 or 0)
	self.exploreBtnUnlockText:SetPoint("top", self.exploreBtn:GetName(), "bottom", 0, isGray and -35 or 0)
	self.exploreBtnUnlockText:SetText(self.tabBtnUnloackStr[self.define.CurTabIndex] or "")
	
	self.exploreBtn:SetGray(isGray)

	if curShowBtn and not IsMyHomeMap() then
		curShowBtn:SetGray(true)
	end
	
end


--根据探险地图的宠物pet_server_id查找宠物数据
function PetExploreView:ShowPetModel(pet_server_id)
	local petData = nil
	if IsMyHomeMap() then 
		petData = GetInst("HomeLandDataManager"):FindPetByServerID(pet_server_id)
	else 
		petData = GetInst("HomeLandDataManager"):GetFriendPetDataByServerID(pet_server_id)
	end 
	if petData and next(petData) then		
		--显示模型
		local petDef = DefMgr:getPetDef(petData.pet_id,petData.pet_state,petData.pet_quality)
		if petDef then
			local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
			if monsterDef then		
				local actor = self.petModelView:getActorbody()
				if actor then
					actor:detachUIModelView(self.petModelView)
					actor = nil
				end	
				actor = UIActorBodyManager:getMonsterBody(monsterDef.ID)
				if actor then
					actor:attachUIModelView(self.petModelView)
					self.petModelView:setRotateAngle(0)
				end
			end
		end
	end
end

--显示探险进度及节点信息
function PetExploreView:ShowProgressInfo(totalDistance,data)
	local realityDistance = data.total_distance--实际所跑的路程
	if realityDistance > totalDistance then --实际跑的路程超过总路程
		realityDistance = totalDistance
	end
	local realityTime = data.total_explore_time --实际所耗费的时间
	local totalTime = realityDistance > 0 and  math.ceil(totalDistance * realityTime / realityDistance) or 1 --探险总时间
	local startTime = data.explore_time --开始探险的时间戳
	local endTime = startTime  + realityTime --结束时间
	local speed = totalTime ~= 0 and (totalDistance / totalTime)  or 1--速度
	local refreshTime = 1 --刷新时间
	local day = 0
	local HOUR24 = 86400	--一天等于多少秒
	local HOUR8  = 28800	--8小时等于多少秒
	--是否达到探险节点
	self.define.milePosReach = {false,false,false,false,false}
	--清空显示时间
	self.exploreTime:SetText("")
	--展示宠物模型
	self:ShowPetModel(data.pet_server_id)
	--根据时间来刷新进度条
	if self.exploreProgressThread then
		threadpool:kick(self.exploreProgressThread)
		self.exploreProgressThread = nil
	end
	if not self.exploreProgressThread then
		local func = function()
			local curTime = AccountManager:getSvrTime() --现在的时间戳
			local costTime = curTime - startTime --当前花费的时间
			local leftTime = endTime - curTime

			if leftTime <= 0 then	
				self.exploreProgressArrow:Show()
				self:ShowExploreBtn(2)
				local lastval = realityDistance / totalDistance
				self:ShowProgressPos(math.ceil(840 * lastval),lastval)
				self:ShowExploreMapMilePointState(math.ceil(840 * lastval))
				--更新探险时间和旅程
				GetInst("PetPlayDataManager"):SetExploreTimeAndDistance(data.total_explore_time,data.total_distance)
				--刷新地图状态
				self:RefreshList()
				if self.exploreProgressThread then
					threadpool:kick(self.exploreProgressThread)
					self.exploreProgressThread = nil
				end
				return
			end
		
			if leftTime > HOUR24 then
				day = math.floor(leftTime / HOUR24)
			end
			--剩下的秒数
			leftTime = leftTime - day * HOUR24
			--减去8小时
			leftTime = leftTime - HOUR8
			if leftTime < 0 then
				leftTime = leftTime + HOUR24
			end
			local formatTime = os.date("%H:%M:%S", leftTime)
			self.exploreTime:SetText(formatTime)
			local curDistance = speed * costTime
			local val = totalDistance ~= 0 and (curDistance / totalDistance)  or 0
			self.exploreProgressArrow:Show()
			local curPointPos = math.ceil(840 * val)
			self:ShowProgressPos(curPointPos,val)
			--更新探险时间和旅程
			GetInst("PetPlayDataManager"):SetExploreTimeAndDistance(costTime,math.ceil(curDistance))
			--显示当前的节点状态
			self:ShowExploreMapMilePointState(curPointPos)
		end
		-- +100防止threadpool实际走的时间并没有realityTime这么多
		self.exploreProgressThread = threadpool:timer(realityTime + 100,refreshTime,func,nil)
	end                          
end

function PetExploreView:ShowProgressPos(curPointPos,val)
	local offfsetX = curPointPos - 16 --16箭头宽度一半
	if offfsetX < 0 then
		offfsetX = 0	
	elseif offfsetX > 790 then
		offfsetX = 790
	end
	self.exploreProgressArrow:SetPoint("bottomleft",self.exploreProgress:GetName(), "bottomleft", offfsetX,-18)
	self.petModelView:SetPoint("bottom",self.exploreProgressArrow:GetName(), "top", 0, 5)
	self.exploreProgress:SetValue(val)
end

function PetExploreView:DetachPetModelView()
	local actor = self.petModelView:getActorbody()                                         
	if actor then
		actor:detachUIModelView(self.petModelView)
		actor = nil
    end
end


function PetExploreView:HideProgressInfo()
	if self.exploreProgressThread then
		threadpool:kick(self.exploreProgressThread)
		self.exploreProgressThread = nil
	end
	self.exploreProgress:SetValue(0)
	self.exploreProgressArrow:Hide()
end

--显示地图信息
function PetExploreView:ShowMapInfo(isshow)
	if isshow then
		self.mapInfo:Show()
	else
		self.mapInfo:Hide()
	end
end

function PetExploreView:GetMapInfo()
	return self.mapInfo:IsShown()
end

--显示探险地图信息
function PetExploreView:ShowExploreMapInfo(petExploreTabData, isMapNeedOk)
	--探险地图
	local mapPath = split(petExploreTabData.mapTexture,".")
	if #mapPath > 0 and mapPath[1] and mapPath[2] then
		self.exploreMap:SetTexture("ui/"..mapPath[1].."/"..mapPath[2]..".png")
	end
	--探险地图距离
	self.exploreDistance:SetText(GetS(41662,petExploreTabData.milepostDistance[5]))
	--地图名
	self.mapName:SetText(GetS(petExploreTabData.mapNameID))
	--是否需要特殊技能
	local petSkillsDef = DefMgr:getPetSkillsDef(petExploreTabData.specialSkill)
	self.skillText:SetText(GetS(petSkillsDef and petSkillsDef.SkillName or 58))
	--是否满足当前特殊技能
	self:UpdateSkillImg(isMapNeedOk and self.tabBtnDisableTip[self.define.CurTabIndex]==nil)
	--设置各个里程节点位置
	local ratio = 0
	self.define.milePos = {}
	self.define.milePostPosX = {}
	self.define.milePostAwardPosX = {}
	for i = 1, self.define.ExplorePointCount do
		if petExploreTabData.milepostDistance[5] > 0 then
			ratio =  petExploreTabData.milepostDistance[i] / petExploreTabData.milepostDistance[5]
		end
		local pointPos  =  math.ceil(840 * ratio) - 20 --节点的大小为40,取中心点
		if self.define.ExplorePointCount == i then
			pointPos = pointPos - 15
		end
		self.explorePointTab[i]:SetPoint("left","PetExploreContentJourneyJourneyProgress", "left", pointPos, 0)
		local posX = pointPos - 35 --箭头偏移值
		local awardPosX = 840 * ratio
		table.insert(self.define.milePostPosX, posX)
		table.insert(self.define.milePostAwardPosX, awardPosX)
		table.insert(self.define.milePos, math.ceil(840 * ratio))
	end
end

function PetExploreView:ExploreAwardTableCellAtIndex(data,index)
	local templateName = "PetExploreMapAwardItemTemplate"
	local tableViewName = "PetExploreContentMapInfoListView"
	local typeName = "Frame"
	local cell, uiidx = self.awardlistview:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()

	local t_index = index + 1
	self:UpdateAwardInfoData(cell,data[t_index],t_index)
	return cell
end

--cell大小
function PetExploreView:ExploreAwardTableCellSizeForIndex()
	return 0, 2, 256, 48
end

function PetExploreView:RefreshExploreAwardList()
	self.awardlistview:initData(self.awardlistWidth,self.awardlistHeight,1,1,false)
end

function PetExploreView:UpdateAwardInfoData(cell,data,index)
	local itemBg = self:GetChild("Bkg",cell)
	local itemIcon = self:GetChild("ItemIcon",cell)
	local itemID = self:GetChild("ItemID",cell)
	local itemDef = DefMgr:getItemDef(data)
	if itemDef then
		if index % 2 == 0 then
			itemBg:Show()
		else
			itemBg:Hide()
		end
		
		SetItemIcon(itemIcon, data)
		itemID:SetText(itemDef.Name)
	end
end

--按钮不能点击的提示
function PetExploreView:getTabBtnDisableTip(idx)
	return self.tabBtnDisableTip[idx]
end
function PetExploreView:setTabBtnDisableTip(idx, tip)
	self.tabBtnDisableTip[idx] = tip
end

--更新地图状态 
function PetExploreView:UpdateMapState(cell,data,exploreMapData, index)

	if cell and data then	
		self.tabBtnDisableTip[index] = nil
		local cellstate = self:GetChild("State",cell)--状态
		local cellName = self:GetChild("Name",cell)--状态
		local cellstateBg = self:GetChild("StateBg",cell)
		local cellunlockBg = self:GetChild("UnlockBg",cell)--解锁
		local cellunlockText = self:GetChild("UnlockText",cell)
		cellunlockBg:Hide()
		cellunlockText:Hide()
		cellName:SetText(GetS(data.mapNameID))
		cellName:SetPoint("center",cell:GetName(), "center", 0, 4)


		local isExploreEnd = false --探险结束(宠物已回归)
		local isExploreStart = false --当前地图是否在探险中
		local isReachHomelv = false --是否达到家园等级
		local isUnlockMap = false --是否解锁地图
		--data 配置数据 exploreMapData 探险中的地图数据

		--判断当前地图是否探险 
		for k, v in pairs(exploreMapData) do
			if v.explore_id == data.explore_id then
				isExploreStart = true
				break
			end
		end
		
		--GetFriendHomeLevel
		--判断当前地图的解锁状态
		local myLevel
		if IsMyHomeMap() then 
			myLevel = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
		else
			myLevel = GetInst("HomeLandDataManager"):GetFriendHomeLevel()
		end
		if  myLevel >= data.homeLV  then
			isReachHomelv = true
			--判断是否通关
			--通关的地图数据
			local passData = GetInst("HomeLandDataManager"):GetAllExploreMapPastState()
			if data.unlock_explore_id ~= 0 then 
				--判断解锁条件 
				for k, v in pairs(passData) do
					if v.explore_id == data.unlock_explore_id then --比较解锁的地图ID
						isUnlockMap = true
						break
					end
				end
			else --配置没有数据 默认为0 该地图不需要解锁条件
				isUnlockMap = true
			end
		end
	
		--解锁状态
		if isReachHomelv then
			if isUnlockMap then --解锁
				-- cellunlockBg:Hide()
				-- cellunlockText:Hide()
				cellstateBg:Hide()
				cellstate:Hide()
				--探险中
				if isExploreStart then
					cellstateBg:Show()
					cellstate:Show()
					cellstateBg:SetTexUV(self.define.ExploreMapState[1].uvName) 
					cellstate:SetText(self.define.ExploreMapState[1].name)
				end
				
				local curExploreData = GetInst("HomeLandDataManager"):GetExploreMapDataByExploreid(data.explore_id)
				if curExploreData then
					local curTime = AccountManager:getSvrTime() --现在的时间戳
					local leftTime = curExploreData.explore_time + curExploreData.total_explore_time - curTime
					if leftTime <= 0 then
						isExploreEnd = true
					end
				end

				--探险结束
				if isExploreEnd then
					cellstateBg:Show()
					cellstate:Show()
					cellstateBg:SetTexUV(self.define.ExploreMapState[2].uvName) 
					cellstate:SetText(self.define.ExploreMapState[2].name)
				end
				-- cellName:SetPoint("center",cell:GetName(), "center", 0, 4)
				cellName:SetTextColor(55, 54, 49)
			else
				self.tabBtnDisableTip[index] = GetS(41690)--上个地图未通关
				-- cellunlockBg:Show()
				-- cellunlockText:Show()
				
				-- cellName:SetPoint("center",cell:GetName(), "center", 0, -10)
				cellName:SetTextColor(55, 54, 50)
				local petExploreDef = DefMgr:getPetExploreDef(data.unlock_explore_id)
				if petExploreDef then
					-- cellunlockText:SetText(GetS(41648,GetS(petExploreDef.MapName)))
					self.tabBtnUnloackStr[index] = GetS(41648,GetS(petExploreDef.MapName))
				end
			end
		else
			self.tabBtnDisableTip[index] = GetS(41689)--家园等级不够
			-- cellunlockBg:Show()
			--cellunlockText:Show()
			-- cellName:SetPoint("center",cell:GetName(), "center", 0, -10)
			cellName:SetTextColor(55, 54, 50)
			--cellunlockText:SetText(GetS(41658,data.homeLV))
			self.tabBtnUnloackStr[index] = GetS(41658,data.homeLV)
		end
	end
end

--显示里程碑未达到时的Tips
function PetExploreView:ShowMilePostTips(title,content,index)
	self.milePostTips:Show()
	self.milePostTipsTitle:SetText(title)
	self.milePostTipsContent:SetText(content,224,220,202)
	
	local ajustH = 0
	local textHeight = self.milePostTipsContent:GetTotalHeight()--270, 60  
	if textHeight == 0 then
		textHeight = 18
	end
	
	local screenScaleY = UIFrameMgr:GetScreenScaleY()
	if screenScaleY > 0 then
		textHeight = textHeight / screenScaleY 
	end
	if textHeight > 60 then
		ajustH = textHeight - 60
		ajustH = math.max(ajustH, 0)
	end
	self.milePostTipsContent:SetSize(270, textHeight)

	self.milePostTipsBkg:SetSize(304, 134+ajustH)--304 134
	self.milePostTipsContentBkg:SetSize(290, 78+ajustH)--290 78

	if index > 3 then
		self.milePostTips:SetPoint("left","PetExploreContentJourneyJourneyProgress", "left",self.define.milePostPosX[index]-190, -96 - ajustH)
		self.milePostTipsArrow:SetPoint("topleft","PetExploreContentJourneyChallengeDescBkg", "bottomleft",238 ,-6)
	else
		self.milePostTips:SetPoint("left","PetExploreContentJourneyJourneyProgress", "left",self.define.milePostPosX[index], -96 - ajustH)
		self.milePostTipsArrow:SetPoint("topleft","PetExploreContentJourneyChallengeDescBkg", "bottomleft",50 ,-6)
	end
end

--隐藏里程碑Tips
function PetExploreView:HideMilePostTips()
	self.milePostTips:Hide()
end

--显示每个里程碑节点奖励数据
function PetExploreView:ShowMilePostAwardTips(index)
	self.milePostAwardTips:Show()
	if index > 3 then
		self.milePostAwardTips:SetPoint("left","PetExploreContentJourneyJourneyProgress", "left",self.define.milePostPosX[index]-190, -144)
		self.milePostAwardArrow:SetPoint("topleft","PetExploreContentJourneyAwardDescBkg", "bottomleft",238 ,-6)
	else
		self.milePostAwardTips:SetPoint("left","PetExploreContentJourneyJourneyProgress", "left",self.define.milePostPosX[index], -144)
		self.milePostAwardArrow:SetPoint("topleft","PetExploreContentJourneyAwardDescBkg", "bottomleft",50 ,-6)
	end
	--刷新
	self:RefreshMilePostAwardList()
end

--隐藏里程碑节点奖励Tips
function PetExploreView:HideMilePostAwardTips()
	self.milePostAwardTips:Hide()
end

--刷新节点奖励数据
function PetExploreView:ExploreRichAwardTableCellAtIndex(data,index)
	local templateName = "PetExploreChallengeAwardItemTemplate"
	local tableViewName = "PetExploreContentJourneyAwardDescAwardList"
	local typeName = "Frame"
	local cell, uiidx = self.mileAwardlistview:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()

	local t_index = index + 1
	self:UpdateExploreRichAwardCellData(cell,data[t_index],t_index)
	return cell
end

function PetExploreView:UpdateExploreRichAwardCellData(cell,data,index)
	local itemBg = self:GetChild("Bkg",cell)
	local itemIcon = self:GetChild("Icon",cell)
	local itemName = self:GetChild("Name",cell)
	local itemNum = self:GetChild("Num",cell)
	local itemDef = DefMgr:getItemDef(data.id)
	if itemDef then
		if index % 2 == 0 then
			itemBg:Show()
		else
			itemBg:Hide()
		end
		SetItemIcon(itemIcon, data.id)
		itemName:SetText(itemDef.Name)
		local numStr = "x"..data.num
		itemNum:SetText(numStr)
	end
end

function PetExploreView:RefreshMilePostAwardList()
	self.mileAwardlistview:initData(self.mileAwardlistWidth,self.mileAwardlistHeight,1,1,false)
end

--重置探险节点UI
function PetExploreView:ResetMilePointAward()
	for i = 1, self.define.ExplorePointCount do
		local uv = self.define.PointUV[self.define.PointEnum.UnReach]
		self.explorePointArrivalTab[i]:SetSize(uv.size.w, uv.size.h)
		mnw.util:SetUvByPathAndName(self.explorePointArrivalTab[i], uv.path, uv.name)
	end
end

--显示通关地图Tips
function PetExploreView:ShowPassMapTips(isPass)
	if isPass then
		self.exploreNotStartTipsBg:Hide()
		self.exploreNotStartTips:Hide()
	else
		self.exploreNotStartTipsBg:Show()
		self.exploreNotStartTips:Show()
	end
end

--判断当前进度是否到达节点
function PetExploreView:ShowExploreMapMilePointState(pointPos)
	for i = 1, self.define.ExplorePointCount do
		local isReach = pointPos >= self.define.milePos[i]
		self.define.milePosReach[i] = isReach
		local uv = self.define.PointUV[self.define.PointEnum.UnReach]
		if isReach then --进度条到达节点
			--是否挑战成功
			local reachData = GetInst("HomeLandDataManager"):GetExploreMilePostReachData()
			if reachData then
				uv = self.define.PointUV[reachData[i] and self.define.PointEnum.Success or self.define.PointEnum.Fail]
				--如果是终点成功的要更换纹理
				if reachData[i] and self.define.ExplorePointCount == i then
					uv = self.define.PointUV[self.define.PointEnum.Finish]
				end
			end
		end
		if uv then
			self.explorePointArrivalTab[i]:SetSize(uv.size.w, uv.size.h)
			mnw.util:SetUvByPathAndName(self.explorePointArrivalTab[i], uv.path, uv.name)
		end
	end
end

--更新是否符合技能图片
function PetExploreView:UpdateSkillImg(isOk)

	local tPath = "ui/mobile/texture2/common_icon.xml"
	local texture = isOk and "icon_tick" or "btn_quit"

	mnw.util:SetUvByPathAndName(self.skillImg, tPath, texture)
end


