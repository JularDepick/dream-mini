--声明
local MiniWorksMainView = Class("MiniWorksMainView",ClassList["UIBaseView"])

--创建
function MiniWorksMainView:Create(param)
	return ClassList["MiniWorksMainView"].new(param)
end

--初始化
function MiniWorksMainView:Init()
	--获取控件
	self.listframe = getglobal("MiniWorksMainListFrame")
	self.emptyframe = getglobal("MiniWorksMainLoadErrorFrame")
	self.statistics_403 = {}
end

--初始化左侧面板
function MiniWorksMainView:InitTopFrame()
	local size, name, btn = self.define.listItems[1].size, self.define.listItems[1].tag
	for i = 1,size do
		btn = getglobal(name .. "Btn" .. i)
		btn:SetPoint("topleft", name, "topleft", 23+(btn:GetWidth()+3)*(i-1), 0)
	end
end

--初始化精选推荐，为你推荐
function MiniWorksMainView:InitCommendFrame(listitemidx,func)
	local listdata = GetInst("MiniWorksService"):GetMainCommendRandom(listitemidx)
	if #listdata == 0 then return 0 end

	local maps = mapservice.mapInfoCache
	listitemidx = listitemidx + 1
	local size, name, item, index = math.min(self.define.listItems[listitemidx].size, #listdata), self.define.listItems[listitemidx].tag
	getglobal(name):Show()
	local txt = getglobal(name.."EnterDetailBtnText")
	local strtxt = GetS(self.define.listItems[listitemidx].nameID)

	txt:SetText(strtxt)
	local scale = UIFrameMgr:GetScreenScale()
	local more = getglobal(name.."EnterDetailBtnMore")
	more:SetPoint("left", name.."EnterDetailBtnText", "left", txt:GetTextExtentWidth(strtxt)/scale+8, -4);

	--'更多'按钮文字
	getglobal(name .. "SeeMoreBtnText"):SetText(GetS(25215) .. "》");

	local rect = self.listframe:getAbsRect()
	local listPanel, listFrame = getglobal("MiniWorksMainListFramePlane")
	local height, shownum, offsetY = 185, 0, 185
	for i=2,#self.define.listItems do
		listFrame = getglobal(self.define.listItems[i].tag)
		if listFrame and listFrame:IsShown() then

			height = height + listFrame:GetHeight()+60
			shownum = shownum + 1

			if shownum == 2 then
				offsetY = 1112
			elseif shownum == 3 then
				offsetY = 2042
			end
			listFrame:SetPoint("top", "MiniWorksMainListFramePlane", "top", 0, offsetY)
		end
	end

	if shownum == 3 then height = 2950 end
	listPanel:SetWidth(rect and rect:getWidth() or 1099)
	listPanel:SetHeight(height)

	local listviewCallBack = function(idx, name)
		local listitem = getglobal(name)
		if idx > size then
			listitem:Hide()
			return
		end

		local w, h, offsetx, offsety = 10, 18, 19, 10
		if listitemidx == self.define.listItemType.connoisseur then
			listitem:SetHeight(334)
			h = 28
		end
		local loadnum = idx-1
		local itemwidth, itemheight = listitem:GetWidth(), listitem:GetHeight()
		local itemdata = maps[tonumber(listdata[idx])]

		local width = (getglobal("MiniWorksMainListFramePlane"):GetRealWidth()-1100)/2
		listitem:SetPoint("topleft", listitem:GetParent().."Bkg", "top", (loadnum%4-2)*(w+itemwidth), offsety+math.floor(loadnum/4)*(h+itemheight))
		listitem:Show()
		SetMiniWorksMainListMapItemInfo(listitemidx-1, name, itemdata)
		if func then
			func(listitemidx-1,name)
		end
	end

	local onceload, functab = 4, {}
	for i=1,size do
		table.insert(functab, {name=name .. "Item" .. i, tmpname="MiniWorksMainListMapItem", 
				parentname=name, clientid=i, idx=i, func=listviewCallBack})
		if i%onceload == 0 or i == size then
			listviewMgr:createListItemsAsync(functab)
			functab = {}
		end
	end

	return size
end

--设置轮播图
function MiniWorksMainView:SetPic(idx,fromUI)
	local def = GetInst("MiniWorksService"):GetDef()
	local picList = GetInst("MiniWorksService"):GetDetailDataInfo("picInfoData", "picList")
	if not picList or #picList == 0 then return end

	local size, count, picPath, uiname, picInfo = self.define.listItems[1].size, #picList
	local uinamelist = {"Btn1Pic", "Btn2Pic", "Btn3Pic"}
	local dataidx, index = {idx, idx%count + 1, (idx+1)%count + 1}

	for i=1,size do
		uiname = "MiniWorksMainListFrameTopFrame"..uinamelist[i]
		index = dataidx[i]
		picInfo = picList[index]

		if picInfo then
			getglobal(uiname):Show()
			getglobal(uiname):SetTexture("ui/mobile/texture2/bigtex/ckjm_diban04.png")
			picPath = "data/http/thumbs/"..GetCacheFileNameFromUrl(picInfo.url)
			DownloadThumbnail({picInfo.url}, picPath, uiname)

			if not self.statistics_403[index] then
				statisticsGameEvent(403, "%d", index)
				self.statistics_403[index] = 1
			end
			if not fromUI then
				standReportEvent("3","MINI_WORKSHOP_BANNER_1","RecCard","view",{slot=tostring(index)})
			end
		else
			getglobal(uiname):Hide()
		end
	end
end

function MiniWorksMainView:ShowErrorFrame(bShow)
	if bShow then
		self.listframe:Hide()
		self.emptyframe:Show()
	else
		self.listframe:Show()
		self.emptyframe:Hide()
	end
end

function MiniWorksMainView:UpdateMoreBtnRedTagState(strType, state)
	local uiList = {
		choice = "MiniWorksMainListFrameChoiceCommendFrameSeeMoreBtnRedTag",
		toyou = "MiniWorksMainListFrameToYouCommendFrameSeeMoreBtnRedTag",
		jsj = "MiniWorksMainListFrameConnoisseurCommendFrameSeeMoreBtnRedTag",
	};

	if strType then
		local redtagUI = uiList[strType];

		if redtagUI then
			local redtag = getglobal(redtagUI);

			if state then
				redtag:Hide();
			else
				redtag:Show();
			end
		end
	end
end

function MiniWorksMainView:UpdateUI_WaterMark_UI()
	local time = AccountManager:getSvrTime();
	local timeText = "N/A";
	if time > 0 then
		timeText ="["..os.date("%m", time).."/"..os.date("%d", time).."]" .. os.date("%H", time)..":"..os.date("%M", time).."#n";
	end
	local text = GetMyUin() .. "    "..timeText.." "..get_game_env().."   ["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"
	local isOversea = get_game_env() >= 10
	if isOversea then
		text = GetMyUin() .. "    "..timeText.." "..get_game_env().."  [" .."Global" .. "]" .."["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"	
    end
	getglobal("MiniWorksMainWaterMarkFrameRightFont"):SetText(text)
end