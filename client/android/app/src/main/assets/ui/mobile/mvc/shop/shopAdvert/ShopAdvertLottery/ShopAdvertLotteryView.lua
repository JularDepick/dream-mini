--声明
local ShopAdvertLotteryView = Class("ShopAdvertLotteryView",ClassList["UIBaseView"])
local bit = require("bit")
local mnw = _G.mnw_my_global
local getglobal = _G.getglobal
local Cfg = _G.ShopAdvertLotteryCfg

--控件名字集合
local UiNameList = {
	RootName = Cfg.ClsName,
	--今日剩余奖励次数
	AdCountText = Cfg.ClsName.."AdCountText",
	LotteryBtn = Cfg.ClsName.."LotteryBtn",--抽奖按钮
	LotteryBtnBkg = Cfg.ClsName.."LotteryBtnBkg",--抽奖按钮背景图
	LotteryBtnHighLight = Cfg.ClsName.."WheelHighLight",--抽奖按钮背景图
	LotteryBtnBkg0 = Cfg.ClsName.."LotteryBtnBkg0",--抽奖按钮背景图
	LotteryBtnTxt = Cfg.ClsName.."LotteryBtnTxt",--抽奖按钮上面的字
	LotteryCost = Cfg.ClsName.."LotteryBtnCost",--抽奖按钮花费
	LotteryCostBkg = Cfg.ClsName.."LotteryBtnCostBkg",--花费或者获取更多迷你点
	LotteryCostTxt = Cfg.ClsName.."LotteryBtnCostTxt",--花费或者获取更多迷你点
	LotteryCostIcon = Cfg.ClsName.."LotteryBtnCostIcon",--抽奖按钮花费迷你点icon
	LotteryCostTxtCost = Cfg.ClsName.."LotteryBtnCostTxtCost",--抽奖按钮花费多少迷你点
	
	--观看广告
	WatchAd = Cfg.ClsName.."WatchAd",--观看广告按钮
	WatchAdImg = Cfg.ClsName.."WatchAdImg",--观看广告按钮
	WatchAdImg2 = Cfg.ClsName.."WatchAdImg2",--观看广告按钮
	

	HelpBtn = Cfg.ClsName.."HelpBtn",--帮助按钮
	PrizeText = Cfg.ClsName.."PrizeText",--大奖公示富文本
	--帮助
	HelpFrame = Cfg.ClsName.."HelpFrame",--帮助面板
	HelpFrameTitleCloseBtn = Cfg.ClsName.."HelpFrameTitleCloseBtn",--帮助面板关闭按钮
	HelpFrameTitle = Cfg.ClsName.."HelpFrameTitle",
	HelpFrameTitleName = Cfg.ClsName.."HelpFrameTitleTitleName",--帮助面板标题
	HelpFrameContent = Cfg.ClsName.."HelpFrameBoxContent",--帮助面板标题

	--获得奖励界面
	RewardListFrame = Cfg.ClsName.."RewardListFrame",
	RewardListFrameTitle = Cfg.ClsName.."RewardListFrameTitleTitleName",
	RewardListFrameBtnOk = Cfg.ClsName.."RewardListFrameBtnOk",
	RewardListFrameBtnClose = Cfg.ClsName.."RewardListFrameTitleCloseBtn",
	RewardListFrameList = Cfg.ClsName.."RewardListFrameListView",

	-- 特效
	ParticleDou = Cfg.ClsName.."ParticleDou",
	ParticleLight = Cfg.ClsName.."ParticleLight",
	
}



--创建
function ShopAdvertLotteryView:Create(param)
	return mnw.interface:inherit({ClassList["ShopAdvertLotteryView"].new(param)})
end

--初始化
function ShopAdvertLotteryView:Init()
	--
	
end

-- public
--start
function ShopAdvertLotteryView:Start()
	self:my_print("ShopAdvertLotteryView:Start..")

	self:__viewInit()

end

--reset
function ShopAdvertLotteryView:DoReset()
	self:ResetParticle()
end

--刷新广告信息
function ShopAdvertLotteryView:RefreshAdInfo(info)
	--抽奖转盘抽奖按钮
	--广告视图 次数txt及广告按钮
	local scaleX = UIFrameMgr:GetScreenScaleX()
	local scaleY = UIFrameMgr:GetScreenScaleY()
	info = info or {}
	-- enableTouchBtn
	-- canLottery
	--info.costNum
	local enableTouchBtn = (info.enableTouchBtn == true)
	local canLottery = (info.canLottery == true)
	local canWatchAd = (info.canWatchAd == true)
	local costNum = info.costNum or 0

	--剩余观看广告次数
	local AdCountText = self:getUiByName(UiNameList.AdCountText)
	AdCountText:resizeRect( AdCountText:GetTextExtentWidth( info.adStr )*scaleX, 18*scaleY )
	AdCountText:SetText(info.adStr or "")

	--广告按钮处理
	local costBkg = self:getUiByName(UiNameList.LotteryCostBkg)
	local LotteryBtnTxt = self:getUiByName(UiNameList.LotteryBtnTxt)
	local desc = canLottery and GetS(30131) or GetS(30122)
	local w = LotteryBtnTxt:GetTextExtentWidth(desc)
	-- LotteryBtnTxt:SetSize(math.min(w, 120), 40)
	LotteryBtnTxt:SetText(desc)

	local LotteryCostTxt = self:getUiByName(UiNameList.LotteryCostTxt)
	local tmpStr = canLottery and GetS(30128) or GetS(30129)
	local txtWidth = LotteryCostTxt:GetTextExtentWidth(tmpStr)
	if canLottery then
		costBkg:SetSize(105, 23)
	else
		
		costBkg:SetSize(txtWidth/scaleX+20, 23)
	end
	LotteryCostTxt:SetSize(txtWidth, 15)
	LotteryCostTxt:SetText(tmpStr)--(canLottery and GetS(30128) or GetS(30128))
	LotteryCostTxt:SetFontType(canLottery and "BlackFont" or "BlackFont14")
	LotteryCostTxt:SetPoint("topleft",costBkg:GetName(),"topleft", 10, 5)
	self:getUiByName(UiNameList.LotteryCostTxtCost):SetText("x"..tostring(costNum))
	self:setUiVisible(self:getUiByName(UiNameList.LotteryCostTxtCost), canLottery)
	self:setUiVisible(self:getUiByName(UiNameList.LotteryCostIcon), canLottery)




	
	self:getUiByName(UiNameList.LotteryBtn):SetGray(not enableTouchBtn)
	self:getUiByName(UiNameList.WatchAdImg):SetGray((not enableTouchBtn) or (not canWatchAd))
	self:getUiByName(UiNameList.WatchAdImg2):SetGray((not enableTouchBtn) or (not canWatchAd))
end

--刷新道具列表
function ShopAdvertLotteryView:RefreshItemList(itemListData)
	itemListData = itemListData or {}

	--转盘道具列表
	for index, item in ipairs(self.LotteryItemList) do
		local itemData = itemListData[index]
		if itemData then
			--item.img
			SetItemIcon(item.img, itemData.itemId)
			--TailorString
			local name = itemData and itemData.itemDef.Name or ""
			name = self:TailorString(name, item.txt, Cfg.LotteryItemNameMaxWidth)
			item.txt:SetText(name)
		end
		item.img:SetSize(70, 70)
		mnw.interface:setUiVisible(item.img, itemData ~= nil)
		mnw.interface:setUiVisible(item.txt, itemData ~= nil)
	end

	--奖励一览列表
	for index, item in ipairs(self.PrizeItemList) do
		local itemData = itemListData[index]
		if itemData then
			SetItemIcon(item.icon, itemData.itemId)
			item.icon:SetSize(56, 56)
			mnw.interface:setUiVisible(item.icon, true)
			self:__setQuality(item, itemData.level)--itemData and itemData.itemDef.Quality)
		end
		mnw.interface:setUiVisible(item.item, itemData ~= nil)
		
	end	
end

--展示奖励界面
function ShopAdvertLotteryView:ShowRewardList(t)
	mnw.interface:setUiVisible(self:getUiByName(UiNameList.RewardListFrame), t ~= nil)
	if not t then
		return
	end
	local title = t.title or ""
	local list = t.list or {}

	self:getUiByName(UiNameList.RewardListFrame):Show()
	self:getUiByName(UiNameList.RewardListFrameTitle):SetText(title)

	self:RefreshRewardListView(list)
end

--展示帮助信息界面
function ShopAdvertLotteryView:ShowHelpFrame(t)
	mnw.interface:setUiVisible(self:getUiByName(UiNameList.HelpFrame), t ~= nil)
	if not t then
		return
	end
	local title = t.title or ""
	local content = t.content or ""
	local list = t.list or {}

	self:getUiByName(UiNameList.HelpFrameTitle):Show()
	self:getUiByName(UiNameList.HelpFrameTitleName):SetText(title)
	self:getUiByName(UiNameList.HelpFrameContent):SetText(content,55, 54, 47)
end

--刷新抽奖后的奖励列表界面
function ShopAdvertLotteryView:RefreshRewardListView(listData)
	listData = listData or {}
	
	local listLen = #listData
	local uiFrame = self:getUiByName(UiNameList.RewardListFrameList)
	local column = Cfg.RewardListView.Column
	local row = math.ceil(listLen/column) 
	local scaleY = UIFrameMgr:GetScreenScaleY()
	local listWidth = uiFrame:GetWidth()
	local listHeight = uiFrame:GetHeight()
	local itemHeight = Cfg.RewardListView.Item.Size.h
	local panelHeight = (itemHeight*row)/ scaleY
	if panelHeight < listHeight then
		panelHeight = listHeight
	end
	--初始化listview
	uiFrame:initData(listWidth, listHeight, 1, column, true)
end

function ShopAdvertLotteryView:RewardListTableCellAtIndex(tableView, index, fData)
	--LUA的索引跟C++相差1
	local luaIdx = index + 1
	--从缓存中取cell复用
	local templateName = "ShopAdvertRewardListItemTemplate"
	local uiFrame = tableView
	local cell, uiIndex = uiFrame:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then
		local itemName = uiFrame:GetName() .. "Frame" .. uiIndex
		local tableViewName = uiFrame:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", itemName, templateName, tableViewName)
		cell.helper = class.RewardListItem.new(cell)
		cell:Hide()
	end
	cell:Show()
	--根据数据刷新cell
	cell.helper:refreshByData(fData, luaIdx)

	--返回cell
	return cell
end


--#region
function ShopAdvertLotteryView:getPrizeText()
	return self:getUiByName(UiNameList.PrizeText)
end

--
function ShopAdvertLotteryView:SetLotteryArrowAngle(angle, showHightLight)
	if angle then
		local LotteryBtnBkg = self:getUiByName(UiNameList.LotteryBtnBkg)
		local LotteryBtnHighLight = self:getUiByName(UiNameList.LotteryBtnHighLight)
		local preAngle = LotteryBtnBkg:GetAngle()
		LotteryBtnBkg:SetAngle(angle)
		--一格一格转
		local tmp = math.ceil((angle-20)/40)*40
		self:getUiByName(UiNameList.LotteryBtnHighLight):SetAngle(tmp)
	end

	self:setUiVisible(self:getUiByName(UiNameList.LotteryBtnHighLight), showHightLight == true)
end

--豆子特效
function ShopAdvertLotteryView:DoPlayParticleDou(isStop)
	local pView = self:getUiByName(UiNameList.ParticleDou)
	local particlePath = "particles/ui_zp_dou.ent"
	if isStop then
		pView:deleteBackgroundEffect(particlePath)
		return
	end
	pView:deleteBackgroundEffect(particlePath)
	pView:Show()
	pView:addBackgroundEffect(particlePath, -1, 102, -290)
end

--灯特效
function ShopAdvertLotteryView:DoPlayParticleLight(isStop)
	local pView = self:getUiByName(UiNameList.ParticleLight)
	local particlePath = "particles/ui_zp_deng.ent"
	if isStop then
		pView:deleteBackgroundEffect(particlePath)
		return
	end
	pView:deleteBackgroundEffect(particlePath)
	pView:Show()
	pView:addBackgroundEffect(particlePath, -0.5, 100, -290)
end


--private----------------------------
function ShopAdvertLotteryView:__viewInit()
	self.allUi = self:cacheAllUi(UiNameList)

	--奖励列表
	self:getUiByName(UiNameList.RewardListFrame):Hide()
	
	
	--touch事件 重写
	self:getUiByName(UiNameList.HelpFrameTitleCloseBtn):addScriptFunc(mnw.CONFIG.ScriptEventId.OnClick, 
														"GetInst('UIManager'):GetCtrl('ShopAdvertLottery'):HelpFrameCloseBtnClicked()")

	self:getUiByName(UiNameList.RewardListFrameBtnClose):addScriptFunc(mnw.CONFIG.ScriptEventId.OnClick, 
														"GetInst('UIManager'):GetCtrl('ShopAdvertLottery'):RewardListFrameCloseBtnClicked()")

	-- self:getUiByName(UiNameList.RewardListFrameBtnOk):addScriptFunc(mnw.CONFIG.ScriptEventId.OnClick, 
	-- 													"GetInst('UIManager'):GetCtrl('ShopAdvertLottery'):RewardListCloseBtnClicked()")

	--转盘道具列表
	self.LotteryItemList = {}
	--奖励一览列表
	self.PrizeItemList = {}
	
	--转盘道具
	for i = 1, Cfg.LotteryItemListMax do
		local keyImg = "WheelItemImg"..i
		local keyTxt = "WheelItemTxt"..i
		
		local uiTxt = getglobal(Cfg.ClsName..keyTxt)
		uiTxt:SetSize(Cfg.LotteryItemNameMaxWidth, 16)
		table.insert(self.LotteryItemList, {
			img = getglobal(Cfg.ClsName..keyImg),
			txt = uiTxt,
		})
	end

	--奖励一览
	for i = 1, Cfg.PrizeItemListMax do
		local keyFramePrize = "Prize"..i
		local keyIcon = keyFramePrize.."Icon"
		local keyQuality = keyFramePrize.."Quality"
		table.insert(self.PrizeItemList, {
			item = getglobal(Cfg.ClsName..keyFramePrize),
			icon = getglobal(Cfg.ClsName..keyIcon),
			qualityBg = getglobal(Cfg.ClsName..keyQuality),
		})
	end
end

--隐藏特效
function ShopAdvertLotteryView:ResetParticle()
	--特效隐藏
	self:getUiByName(UiNameList.ParticleDou):Hide()
	self:getUiByName(UiNameList.ParticleLight):Hide()
end

--设置品质
function ShopAdvertLotteryView:__setQuality(item, quality)
	quality = quality or 0
	----品质（0普通，1稀有，2珍贵，3传说）
	local file = "ui/mobile/texture0/pandabox.xml"
	--配置的level 只有level 1 和 level2显示背景
	local tPathList = {
		[1] = "img_icon_shortcut_y",
		[2] = "img_icon_shortcut_p",
	}
	local tPath = tPathList[quality]
	if tPath then
		item.qualityBg:SetTextureHuiresXml(file)
		item.qualityBg:SetTexUV(tPath)
	end
	mnw.interface:setUiVisible(item.qualityBg, (quality == 1 or quality == 2))
end

--TailorStringcopy from shopFragMentView
function ShopAdvertLotteryView:TailorString(convertStr, item, width)
	if type(convertStr)~="string" then
		return convertStr
	end

	if item:GetTextExtentWidth(convertStr) <= width then
		return convertStr
	end
	local num1=string.byte(convertStr)
	local ret = "";
	local j = 1;
	local curWidth = 0;
	while num1~=nil do

		if num1 >= 0x00 and num1 <= 0x7f then
			local str = string.sub(convertStr, j, j);
			curWidth  = curWidth + item:GetTextExtentWidth(str);
			if curWidth > width then
				break;
			end
			ret = ret..str;
			j = j + 1;

		elseif bit.band(num1,0xe0)== 0xc0 then

			local str = string.sub(convertStr, j, j+1);
			curWidth  = curWidth + item:GetTextExtentWidth(str);
			if curWidth > width then
				break;
			end
			ret = ret..str;
			j = j + 2;

		elseif bit.band(num1,0xf0)== 0xe0 then
			local str = string.sub(convertStr, j, j+2);
			curWidth  = curWidth + item:GetTextExtentWidth(str);
			if curWidth > width then
				break;
			end
			ret = ret..str;
			j = j + 3;
		end

		num1=string.byte(convertStr,j)
	end

	return ret
end




