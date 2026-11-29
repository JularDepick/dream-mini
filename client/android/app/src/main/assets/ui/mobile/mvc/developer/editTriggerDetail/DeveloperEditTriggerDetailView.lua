--声明
local DeveloperEditTriggerDetailView = Class("DeveloperEditTriggerDetailView",ClassList["UIBaseView"])

--创建
function DeveloperEditTriggerDetailView:Create(param)
	return ClassList["DeveloperEditTriggerDetailView"].new(param)
end

--初始化
function DeveloperEditTriggerDetailView:Init()
	--获取控件
	self.titleWidget = getglobal("DeveloperEditTriggerDetailTriggerTitle")
	self.optionNameWidget = getglobal("DeveloperEditTriggerDetailOptionName") 
	self.optionList = getglobal("DeveloperEditTriggerDetailOptionList")
	self.optionSwitchBtn = getglobal("DeveloperEditTriggerDetailSwitchBtn")
	self.optionPlayBtn = getglobal("DeveloperEditTriggerDetailPlayBtn")
	--临时ID
	self.tempID = nil 
end

--设置选项名字
function DeveloperEditTriggerDetailView:setDealMsg(deal)
	self.optionList:setDealMsg(deal);
end


--设置标题
function DeveloperEditTriggerDetailView:SetTitle(title)
	self.titleWidget:SetText(title)
end

--设置选项名字
function DeveloperEditTriggerDetailView:SetOptionName(optionName)
	self.optionNameWidget:SetText(optionName)
end

--设置选项状态
function DeveloperEditTriggerDetailView:SetOptionState(isUse)
	if isUse then
		self:GetChild("Check",self.optionSwitchBtn):Show()
	else
		self:GetChild("Check",self.optionSwitchBtn):Hide()
	end 
end

--清理所有选项数据
function DeveloperEditTriggerDetailView:ClearAllOptionAndTextData()
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local text = self:GetChild("Text" .. i,self.optionList)
		option:SetClientID(i)
		text:SetClientID(i)
		option:SetClientUserData(1,0)
		option:SetClientUserData(2,0)
		text:SetClientUserData(1,0)
		text:SetClientUserData(2,0)
		option:SetPoint("topleft","DeveloperEditTriggerDetailOptionListPlane","topleft",
		self.define.firstOptionPosX,self.define.firstOptionPosY)
		text:SetPoint("topleft","DeveloperEditTriggerDetailOptionListPlane","topleft",
		self.define.firstOptionPosX,self.define.firstOptionPosY)
	end 
	self.tempID = nil 
end

--清理所有选项数据，不还原位置
function DeveloperEditTriggerDetailView:ClearAllOptionAndTextDataEx()
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local text = self:GetChild("Text" .. i,self.optionList)
		option:SetClientID(i)
		text:SetClientID(i)
		option:SetClientUserData(1,0)
		option:SetClientUserData(2,0)
		text:SetClientUserData(1,0)
		text:SetClientUserData(2,0)
	end 
	self.tempID = nil 
end

--隐藏所有选项
function DeveloperEditTriggerDetailView:HideAllOptionAndText()
	for i = 1,self.define.optionCount do 
		self:GetChild("Option" .. i,self.optionList):Hide() 
		self:GetChild("Option" .. i .. "OpenBtn",self.optionList):Show()
		self:GetChild("Option" .. i .. "CloseBtn",self.optionList):Hide()
		self:GetChild("Text" .. i,self.optionList):Hide() 
	end 
end

--隐藏所有子选项
function DeveloperEditTriggerDetailView:HideAllChildOptionAndText(baseId)
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local text = self:GetChild("Text" .. i,self.optionList)
		local optionParentID = option:GetClientUserData(1) 
		local textParentID = text:GetClientUserData(1)
		if optionParentID and optionParentID == baseId then 
			option:Hide()
			--收起子选项，忽略状态
			local optionID = option:GetClientID() 
			self:HideAllChildOptionAndText(optionID)
		end 
		if textParentID and textParentID == baseId then 
			text:Hide()
		end 
	end
end

--展示所有子选项
function DeveloperEditTriggerDetailView:ShowAllChildOptionAndText(baseId,stateList)
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local text = self:GetChild("Text" .. i,self.optionList)
		local optionParentID = option:GetClientUserData(1) 
		local textParentID = text:GetClientUserData(1)
		if optionParentID and optionParentID == baseId then 
			option:Show()

			--如果子选项的状态是展开，继续展开子选项
			local optionID = option:GetClientID()
			if stateList[optionID] then 
				self:ShowAllChildOptionAndText(optionID,stateList)
			end 
		end 
		if textParentID and textParentID == baseId then 
			text:Show()
		end 
	end
end

--隐藏选项
function DeveloperEditTriggerDetailView:HideOption(curOptionIndex)
	self:GetChild("Option" .. curOptionIndex,self.optionList):Hide()
end

--更新列表大小
function DeveloperEditTriggerDetailView:UpdateListSize(isOrigin)
	if isOrigin then
		local TotalWidth = 200
		for idx = 1, self.define.optionCount do 
			local option = self:GetChild("Option"..idx, self.optionList)
			local text = self:GetChild("Text"..idx, self.optionList)
			
			if option:IsShown() then 
				TotalWidth = TotalWidth + option:GetWidth()
			end 
			if text:IsShown() then 
				TotalWidth = TotalWidth + text:GetWidth()
			end
		end
		if TotalWidth < self.define.optionList.baseWidth then
			TotalWidth = self.define.optionList.baseWidth
		end
		self:GetChild("Plane",self.optionList):SetSize(TotalWidth, self.define.optionList.baseHeight)
	else
		local curLevel = 0
		local lastWidget = nil
		local lastIndex = 0
		for i = 1,self.define.optionCount do 
			local option = self:GetChild("Option" .. i,self.optionList)
			local text = self:GetChild("Text" .. i,self.optionList)
			local optionID = option:GetClientID()
			if option:IsShown() then
				local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(optionID)
				if level > curLevel then 
					curLevel = level
				end 
				if i > lastIndex then 
					i = lastIndex 
					lastWidget = option 
				end 
			end 
			if text:IsShown() then 
				if i > lastIndex then 
					i = lastIndex 
					lastWidget = text 
				end 
			end 
		end 
		local width = self:GetListWidthByWidget(lastWidget)
		if curLevel * self.define.optionList.baseOffsetY > self.define.optionList.baseHeight then
			self:GetChild("Plane",self.optionList):SetSize(width,curLevel * self.define.optionList.baseOffsetY)
		else
			self:GetChild("Plane",self.optionList):SetSize(width,self.define.optionList.baseHeight)
		end 
	end 
end

--根据控件获取当前列表宽度
function DeveloperEditTriggerDetailView:GetListWidthByWidget(widget)
	local width = self.define.optionList.baseWidth * 2

	return width
end

--显示描述文字
function DeveloperEditTriggerDetailView:ShowText(name,nameLen,curTextIndex,parentType,layOnIndex)
	if curTextIndex <= self.define.optionCount and layOnIndex <= self.define.optionCount then
		local curTextWidget = self:GetChild("Text" .. curTextIndex,self.optionList)
		if parentType == self.define.parentType.none then 
			--平级
			if layOnIndex == 0 then 
				--第一个，位置固定
				curTextWidget:SetPoint("topleft","DeveloperEditTriggerDetailOptionListPlane","topleft",
				self.define.firstOptionPosX,self.define.firstOptionPosY)
				curTextWidget:SetClientUserData(1,0)

				curTextWidget:SetClientString("01");
			else
				curTextWidget:SetPoint("left","DeveloperEditTriggerDetailOptionListOption" .. layOnIndex,"right",
				self.define.optionSpacingX,0)
				local lastParentId = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientUserData(1)
				curTextWidget:SetClientUserData(1,lastParentId)
				local lastId = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientID()
				curTextWidget:SetClientUserData(2,lastId)
				self.tempID = nil 

				local __lastTreeIdStr = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientString();
				local __myTreeIdStr = string.format("%s%02d",string.sub(__lastTreeIdStr,1,-3) or "",tonumber(string.sub(__lastTreeIdStr,-2,-1))+1)
				curTextWidget:SetClientString(__myTreeIdStr);
			end
		else
			--子节点
			local lastId = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientID()
			local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(lastId) 
			self.tempID = (level + 1) * self.define.optionLevelBase + 1 
			curTextWidget:SetPoint("left","DeveloperEditTriggerDetailOptionListOption" .. layOnIndex,"left",
			self.define.childOptionSpacingX,self.define.optionSpacingY)
			curTextWidget:SetClientUserData(1,lastId)

			local __lastTreeIdStr = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientString();
			local __myTreeIdStr = __lastTreeIdStr.."01"
			curTextWidget:SetClientString(__myTreeIdStr);
		end

		--设置名字
		self:GetChild("Name",curTextWidget):SetText(name)
		self:GetChild("Name",curTextWidget):SetSize(nameLen,self.define.optionNameHeight)
		curTextWidget:SetSize(nameLen,self.define.optionNameHeight)
		--显示
		curTextWidget:Show()
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--设置选项
function DeveloperEditTriggerDetailView:SetOption(name,nameLen,curOptionIndex,canOpen,textColor)
	local curOptionWidget = self:GetChild("Option" .. curOptionIndex,self.optionList)
	local openBtn = self:GetChild("OpenBtn",curOptionWidget)
	local closeBtn = self:GetChild("CloseBtn",curOptionWidget)
	if not canOpen then
		closeBtn:Hide()
		openBtn:Hide()
		curOptionWidget:SetClientUserData(2,0)
		self:GetChild("Name",curOptionWidget):SetPoint("center",curOptionWidget:GetName(),"center",0,0)
	else
		curOptionWidget:SetClientUserData(2,1)
		self:GetChild("Name",curOptionWidget):SetPoint("center",curOptionWidget:GetName(),"center",self.define.optionNameOffsetX,0)
	end 
	--设置名字
	self:GetChild("Name",curOptionWidget):SetText(name)
	if textColor then
		self:GetChild("Name",curOptionWidget):SetTextColor(textColor[1],textColor[2],textColor[3])
	end 
	self:GetChild("Name",curOptionWidget):SetSize(nameLen,self.define.optionNameHeight)
	curOptionWidget:SetSize(nameLen + self.define.optionExtraWidth,self.define.optionNameHeight)
end

--显示活着隐藏翻译按钮
function DeveloperEditTriggerDetailView:TranslateBtnActive(optionIdex, acitve)
	local curOptionWidget = self:GetChild("Option" .. optionIdex,self.optionList)
	local translate = self:GetChild("TranslateDesc", curOptionWidget)
	if acitve then
		translate:Show()
		if ShowTranslateBtn("trigger_node_lang_desc"..optionIdex, WorldMgr:getWorldId()) then
			ShowTranslateTextState("trigger_node_lang_desc"..optionIdex, WorldMgr:getWorldId())
		end
	else
		threadpool:work(function ()
			threadpool:wait(0.02)
			translate:Hide()
		end)
	end
end

--显示选项
function DeveloperEditTriggerDetailView:ShowOption(name,nameLen,curOptionIndex,parentType,layOnIndex,useInput,canOpen,textColor, pEditBoxOriValue, langIdx)
	local id, parentId
	if curOptionIndex <= self.define.optionCount and layOnIndex <= self.define.optionCount then
		local curOptionWidget = self:GetChild("Option" .. curOptionIndex,self.optionList)
		local openBtn = self:GetChild("OpenBtn",curOptionWidget)
		local closeBtn = self:GetChild("CloseBtn",curOptionWidget)
		local translate = self:GetChild("TranslateDesc", curOptionWidget)
		if langIdx then
			translate:Show()
			if ShowTranslateBtn("trigger_node_lang_desc"..curOptionIndex, WorldMgr:getWorldId()) then
				ShowTranslateTextState("trigger_node_lang_desc"..curOptionIndex, WorldMgr:getWorldId())
			end
		else
			translate:Hide()
		end
		if not canOpen then
			closeBtn:Hide()
			openBtn:Hide()
			curOptionWidget:SetClientUserData(2,0)
			self:GetChild("Name",curOptionWidget):SetPoint("center",curOptionWidget:GetName(),"center",0,0)
		else
			curOptionWidget:SetClientUserData(2,1)
			self:GetChild("Name",curOptionWidget):SetPoint("center",curOptionWidget:GetName(),"center",self.define.optionNameOffsetX,0)
		end 
		if parentType == self.define.parentType.none then 
			--平级
			if layOnIndex == 0 then 
				--第一个，位置固定
				curOptionWidget:SetPoint("topleft","DeveloperEditTriggerDetailOptionListPlane","topleft",
				self.define.firstOptionPosX,self.define.firstOptionPosY)
				curOptionWidget:SetClientUserData(1,0)
				parentId = 0

				curOptionWidget:SetClientString("01");
			else
				curOptionWidget:SetPoint("left","DeveloperEditTriggerDetailOptionListText" .. layOnIndex,"right",
				self.define.optionSpacingX,0)
				local lastParentId = self:GetChild("Text" .. layOnIndex,self.optionList):GetClientUserData(1)
				curOptionWidget:SetClientUserData(1,lastParentId)
				parentId = lastParentId

				local __lastTreeIdStr = self:GetChild("Text" .. layOnIndex,self.optionList):GetClientString();
				local __myTreeIdStr = string.format("%s%02d",string.sub(__lastTreeIdStr,1,-3) or "",tonumber(string.sub(__lastTreeIdStr,-2,-1))+1)
				curOptionWidget:SetClientString(__myTreeIdStr);
			end 
		else
			--子节点
			local lastId = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientID()
			curOptionWidget:SetPoint("left","DeveloperEditTriggerDetailOptionListOption" .. layOnIndex,"left",
			self.define.childOptionSpacingX,self.define.optionSpacingY)
			curOptionWidget:SetClientUserData(1,lastId)
			parentId = lastId

			local __lastTreeIdStr = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientString();
			local __myTreeIdStr = __lastTreeIdStr.."01"
			curOptionWidget:SetClientString(__myTreeIdStr);
		end 
		--设置名字
		self:GetChild("Name",curOptionWidget):SetText(name)
		self:GetChild("Name",curOptionWidget):SetTextColor(textColor[1],textColor[2],textColor[3])
		self:GetChild("Name",curOptionWidget):SetSize(nameLen,self.define.optionNameHeight)

		-- self:GetChild("NameEditBox",curOptionWidget):SetSize(nameLen,self.define.optionNameEditBoxHeight)
		curOptionWidget:SetSize(nameLen + self.define.optionExtraWidth,self.define.optionNameHeight)
		--是否使用输入框
		if useInput then 
			self:GetChild("NameEditBox",curOptionWidget):Show()
			self:GetChild("NameEditBox",curOptionWidget):SetText(pEditBoxOriValue or "")
			UIFrameMgr:setCurEditBox(self:GetChild("NameEditBox",curOptionWidget));
			if not ClientMgr:isPC() then
				threadpool:delay(0.01, function()
					self:GetChild("NameEditBox",curOptionWidget):enableIME(true);
			  	end);
			end
			self:GetChild("Name",curOptionWidget):Hide()
			curOptionWidget:Disable()
		else
			self:GetChild("NameEditBox",curOptionWidget):Hide()
			self:GetChild("Name",curOptionWidget):Show()
			curOptionWidget:Enable()
		end 
		--显示
		curOptionWidget:Show()
		--设置ID
		if self.tempID then 
			id = self.tempID + curOptionIndex * self.define.optionIndexBase
			self.tempID = nil 
		else
			id = self:GenerateOptionID(curOptionIndex,parentType,layOnIndex)
		end 
		curOptionWidget:SetClientID(id)
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 

	return id, parentId
end

--生成选项ID
function DeveloperEditTriggerDetailView:GenerateOptionID(curOptionIndex,parentType,layOnIndex)
	local id = 0
	if curOptionIndex == 1 then 
		id = self.define.optionLevelBase + self.define.optionIndexBase +  1
	else
		if parentType == self.define.parentType.none then
			local lastId = self:GetChild("Text" .. layOnIndex,self.optionList):GetClientUserData(2)
			local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(lastId)
			id = level * self.define.optionLevelBase + curOptionIndex * self.define.optionIndexBase + paramIndex + 1  
		else
			local lastId = self:GetChild("Option" .. layOnIndex,self.optionList):GetClientID()
			local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(lastId) 
			id = (level + 1) * self.define.optionLevelBase + curOptionIndex * self.define.optionIndexBase + 1
		end 
	end 
	return id 
end

--显示选项开关状态
function DeveloperEditTriggerDetailView:ShowOptionState(option,state,stateList)
	local openBtn = self:GetChild("OpenBtn",option)
	local closeBtn = self:GetChild("CloseBtn",option)
	local baseId = option:GetClientID()
	if state then 
		openBtn:Hide()
		closeBtn:Show()
		--收起该层其他节点的所有子节点
		local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(baseId) 
		for i = 1,self.define.optionCount do 
			local option = self:GetChild("Option" .. i,self.optionList)
			local optionOpenBtn = self:GetChild("OpenBtn",option)
			local optionCloseBtn = self:GetChild("CloseBtn",option)
			local optionID = option:GetClientID()
			local optionLevel,optionWidgetIndex,optionParamIndex = self:GetOptionLevelAndIndex(optionID)
			if optionLevel == level and optionID ~= baseId and option:IsShown() then 
				--同一层
				local canOpen = option:GetClientUserData(2)
				if canOpen == 1 then
					stateList[optionID] = false
					optionOpenBtn:Show()
					optionCloseBtn:Hide()
					self:HideAllChildOptionAndText(optionID)
				end 
			end 
		end  
		--将该子节点的下层节点展开
		self:ShowAllChildOptionAndText(baseId,stateList)
	else
		openBtn:Show()
		closeBtn:Hide()
		--将该子节点的下层节点收起
		self:HideAllChildOptionAndText(baseId)
	end 
end

--根据选项ID找到选项索引
function DeveloperEditTriggerDetailView:GetOptionIndexByID(id,pIsAll)
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local optionID = option:GetClientID() 
		if optionID == id and (option:IsShown() or pIsAll )then
			return i 
		end 
	end
end

--根据层级找到选项ID
function DeveloperEditTriggerDetailView:GetOptionIDByLevel(level)
	local optionIDs = {}
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local optionID = option:GetClientID() 
		local optionLevel,optionWidgetIndex,optionParamIndex = self:GetOptionLevelAndIndex(optionID)
		if optionLevel == level then
			table.insert(optionIDs,optionID)
		end 
	end
	return optionIDs
end

--根据选项ID获取层级和索引
function DeveloperEditTriggerDetailView:GetOptionLevelAndIndex(id)
	local temp = id

	local level = math.floor(temp / self.define.optionLevelBase) 
	temp = temp - level * self.define.optionLevelBase

	local widgetIndex = math.floor(temp / self.define.optionIndexBase) 
	temp = temp - widgetIndex * self.define.optionIndexBase 

	local paramIndex = temp 

	return level,widgetIndex,paramIndex
end

--根据索引获取选项
function DeveloperEditTriggerDetailView:GetOptionByIndex(index)

	if index <= self.define.optionCount then
		local option = self:GetChild("Option" .. index,self.optionList)
		return option
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--根据treeid找到对应的id
function DeveloperEditTriggerDetailView:GetOptionIdByTreeId(pTreeId)

	for i=1,self.define.optionCount do
		local option = self:GetChild("Option" .. i,self.optionList)
		if option:GetClientString() == pTreeId then
			return option:GetClientID();
		end
	end

end

--获取选项编辑框文字
function DeveloperEditTriggerDetailView:GetOptionEditBoxString(option)
	local nameEditBox = self:GetChild("NameEditBox",option)
	local nameEditBoxString = nameEditBox:GetText()
	return nameEditBoxString
end

--获取选项文本文字
function DeveloperEditTriggerDetailView:GetOptionText(option)
	local nameText = self:GetChild("Name",option)
	local nameTextString = nameText:GetText()
	return nameTextString
end

--改变选项编辑框大小
function DeveloperEditTriggerDetailView:ChangeOptionEditSize(option,editBoxStr,editBoxStrLen)
	local nameEditBox = self:GetChild("NameEditBox",option)
	self:GetChild("Name",option):SetSize(editBoxStrLen,self.define.optionNameHeight)
	-- self:GetChild("NameEditBox",option):SetSize(editBoxStrLen,self.define.optionNameEditBoxHeight)
	option:SetSize(editBoxStrLen + self.define.optionExtraWidth,self.define.optionNameHeight)
end

--清除子选项和描述的父选项ID
function DeveloperEditTriggerDetailView:ResetChildOptionAndTextParentID(optionID)
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local text = self:GetChild("Text" .. i,self.optionList)
		local optionParentID = option:GetClientUserData(1) 
		local textParentID = text:GetClientUserData(1) 
		local optionLevel,optionWidgetIndex,optionParamIndex = self:GetOptionLevelAndIndex(optionID)
		if optionParentID == optionID then
			option:SetClientUserData(1,0) 
		end 
		if textParentID == optionID then
			text:SetClientUserData(1,0) 
		end 
	end
end

--隐藏所有包围框
function DeveloperEditTriggerDetailView:HideAllBox()
	for i = 1,self.define.boxCount do 
		local box = self:GetChild("Box" .. i,self.optionList)
		box:Hide()
	end 
end

--显示包围框
function DeveloperEditTriggerDetailView:ShowBox(layOnNode,index,width,height,isShowLine)
	if layOnNode:IsShown() then
		local layOnName = layOnNode:GetName()
		if index <= self.define.boxCount then
			local box = self:GetChild("Box" .. index,self.optionList)
			box:SetSize(width,height)
			box:SetPoint("left",layOnName,"left",-self.define.boxSpacingX / 2,0)
			box:Show()
			if isShowLine then
				self:GetChild("HLine",box):Show()
				self:GetChild("VLine",box):Show()
			else
				self:GetChild("HLine",box):Hide()
				self:GetChild("VLine",box):Hide()
			end 
		else
			ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
		end 
	end 
end

--显示参数包围框
function DeveloperEditTriggerDetailView:ShowBoxForSelectedParam(stateList)
	local function showChildBox(option,index)
		local id = option:GetClientID()
		local layOnNode = nil
		local isOver = false
		local width = 0
		local height = option:GetHeight() + self.define.boxSpacingX
		for i = 1,self.define.optionCount do 
			local option = self:GetChild("Option" .. i,self.optionList)
			local optionParentId = option:GetClientUserData(1)
			local optionId = option:GetClientID()
			if optionParentId == id then 
				if not layOnNode then 
					layOnNode = option
				else
					if optionId == layOnNode:GetClientUserData(2) then 
						layOnNode = option
					end 
				end 
				width = width + option:GetWidth() + self.define.optionSpacingX

				if stateList[optionId] then 
					showChildBox(option,index + 1)
				end 
			end
			local text = self:GetChild("Text" .. i,self.optionList)
			local textParentId = text:GetClientUserData(1) 
			local textLastId = text:GetClientUserData(2)
			if textParentId == id then 
				if not isOver then 
					if not layOnNode then 
						layOnNode = text
					else
						if textLastId then
							if textLastId ~= layOnNode:GetClientID() then
								layOnNode = text 
							end 
						else
							layOnNode = text 
						end 
					end 
					isOver = true
				end 
				width = width + text:GetWidth() + self.define.optionSpacingX
			end
		end 
		if layOnNode then
			self:ShowBox(layOnNode,index,width,height,true)
		end
	end
	for i = 1,self.define.optionCount do 
		local option = self:GetChild("Option" .. i,self.optionList)
		local id = option:GetClientID()
		local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(id)
		local state = stateList[id]
		if level == 1 then 
			--第一层展开的节点框起来
			if state then 
				local layOnName = option:GetName()
				local index = level
				local width = option:GetWidth() + self.define.boxSpacingX
				local height = option:GetHeight() + self.define.boxSpacingX
				self:ShowBox(option,index,width,height,false)
				showChildBox(option,index + 1)
			end 
		end 
	end 
end

function DeveloperEditTriggerDetailView:ShowBoxForValueInput(optionIndex)
	local option = self:GetChild("Option" .. optionIndex,self.optionList) 
	if option then 
		local layOnName = option:GetName()
		local index = 0
		for i = 1,self.define.boxCount do 
			local box = self:GetChild("Box" .. i,self.optionList)
			if not box:IsShown() then 
				index = i 
				break 
			end 
		end
		local width = option:GetWidth() + self.define.boxSpacingX
		local height = option:GetHeight() + self.define.boxSpacingX
		self:ShowBox(option,index,width,height,true)
	end 
end

--清理临时ID
function DeveloperEditTriggerDetailView:ClearTempID()
	self.tempID = nil
end

--测试用
function DeveloperEditTriggerDetailView:TestOption()
	
end

function DeveloperEditTriggerDetailView:ShowEventDescView(factor, isComplete, isPaUseful)
	local itemDef = ScriptSupportFunc:getTriggerItemDef(factor)
	local descView = getglobal("DeveloperEditTriggerDetailDescView")
	
	descView:Hide() --默认隐藏
	self:GetChild("RedTag1", descView):Hide()
	self:GetChild("RedTag2", descView):Hide()
	self:GetChild("RedTag3", descView):Hide()
	self:GetChild("EventDesc1", descView):Hide()
	self:GetChild("EventDesc2", descView):Hide()
	self:GetChild("EventDesc3", descView):Hide()
	
	local SighTexts = {}--需要显示的数据
	if itemDef then
		--事件参数或者事件描述至少有一种提示
		local paramNames = {}
		local strParams = itemDef['TriggerEventParams']
		local paramFactors = StringSplit(strParams, "|")
		if type(paramFactors)=='table' then
			for idx = 1, #paramFactors do
				local paramId = tonumber(paramFactors[idx])
				local enumDef = ScriptSupportFunc:getTriggerEnumDef(paramId, true)
				if enumDef then paramNames[#paramNames+1] = enumDef['EnumName'] end
			end
		end

		-- 事件参数描述
		local contents = ''
		if #paramNames ~= 0 then
			for idx = 1, #paramNames do
				local strParam = string.format('#B%s#n', paramNames[idx])
				contents = contents..strParam..', '
			end
			contents = string.gsub(contents, '(, )$', '')
			contents = GetS(13056)..': '..contents
			SighTexts[#SighTexts+1] = contents
		end

		if not isComplete or not isPaUseful then
			local paramDesc = GetS(13058)..': '
			if not isComplete then paramDesc = paramDesc..GetS(13059) end
			if not isPaUseful then --参数不可用提示
				local flag = isComplete and '' or ', '
				paramDesc = paramDesc..flag..GetS(13060) 
			end
			SighTexts[#SighTexts+1] = paramDesc
		end

		-- 事件用法描述
		local remark = itemDef['Remarks']
		if remark and string.len(remark)>0 then
			remark = GetS(13057)..': '..remark
			SighTexts[#SighTexts+1] = remark
		end
	end
	--遍历显示提示信息
	for idx = 1, #SighTexts do
		local tag = "RedTag"..idx
		local desc = "EventDesc"..idx
		self:GetChild(tag, descView):Show()
		self:GetChild(desc, descView):Show()
		self:GetChild(desc, descView):SetText(SighTexts[idx])
	end
	if #SighTexts > 0 then 
		descView:Show()
		local height = 56 --默认单行
		if #SighTexts==2 then height = 91 end
		if #SighTexts==3 then height = 125 end
		descView:SetHeight(height)
	end
end

function DeveloperEditTriggerDetailView:SetShownPlayBtn(factor)
	-- 有试听功能的动作ID，没法通过动作直接判断，此处先写死
	local factors = {3140012, 3140013, 3140014, 3140018, 3140019}
	for idx, value in ipairs(factors) do
		if factor == value then
			self.optionPlayBtn:Show()
			self:SetPlayBtnState('Play')
			return
		end
	end
	self.optionPlayBtn:Hide()
end

function DeveloperEditTriggerDetailView:SetPlayBtnState(state)
	local btnText = state=='Play' and GetS(15397) or GetS(15398)
	local btnUV = state=='Play' and 'ico_ani_play' or 'ico_ani_pause'
	self.optionPlayBtn:SetText(btnText)
	self:GetChild('Icon', self.optionPlayBtn):SetTexUV(btnUV)
end

function DeveloperEditTriggerDetailView:IsDoPlaying()
	local isShown = self.optionPlayBtn:IsShown()
	local btnText = self.optionPlayBtn:GetText()
	if not isShown then return false end

	if btnText == GetS(15398) then return true end
	
	return false
end