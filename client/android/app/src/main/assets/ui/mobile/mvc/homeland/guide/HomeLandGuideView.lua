--声明
local HomeLandGuideView = Class("HomeLandGuideView",ClassList["UIBaseView"])

--创建
function HomeLandGuideView:Create(param)
	return ClassList["HomeLandGuideView"].new(param)
end

--初始化
function HomeLandGuideView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.Bkg = self:GetChild("Bkg", self.root)
	self.FrameMask = self:GetChild("FrameMask", self.root)
	self.FrameThumb = self:GetChild("FrameThumb", self.root)

	self.FrameTips = self:GetChild("FrameTips", self.root)
	self.FrameTipsMask = self:GetChild("BkgMask", self.FrameTips)
	self.FrameTipsIcon = self:GetChild("Icon", self.FrameTips)
	self.FrameTipsArrow = self:GetChild("Arrows", self.FrameTips)
	self.FrameTipsLine = self:GetChild("Line", self.FrameTips)
	self.FrameTipsTitle = self:GetChild("Title", self.FrameTips)
	self.FrameTipsDesc = self:GetChild("Content", self.FrameTips)
	self.ClickTip = self:GetChild("ClickTips", self.FrameTips)

	self.FrameRole = self:GetChild("FrameRole", self.root)
	self.FrameRoleIcon = self:GetChild("Icon", self.FrameRole)
end

--设置大小和位置
local function applyPos(tFrame, config)
	if config.size then
		tFrame:SetSize(config.size.width, config.size.height)
	end
	if config.anchor then
		local anchor = config.anchor
		tFrame:SetPoint(anchor.point, anchor.relativeTo, anchor.relativePoint, anchor.x, anchor.y)
	end
end

--刷新显示
function HomeLandGuideView:RefreshUI()
	local config = self.define.guideSteps[self.define.guideIndex]
	if config then
		-- 背景
		if config.bkg then
			self.Bkg:Show()
		else
			self.Bkg:Hide()
		end
		-- 遮罩
		if config.mask then
			self.FrameMask:Show()
			if config.mask.framelevel then
				self.FrameMask:SetFrameLevel(config.mask.framelevel)
			end
		else
			self.FrameMask:Hide()
		end
		-- 缩略图
		if config.thumb then
			self.FrameThumb:Show()
			if config.thumb.framelevel then
				self.FrameThumb:SetFrameLevel(config.thumb.framelevel)
			end
		else
			self.FrameThumb:Hide()
		end
		-- 提示框
		if config.tips then
			self.FrameTips:Show()
			applyPos(self.FrameTips, config.tips)
			-- 提示框背景
			if config.tips.mask then
				self.FrameTipsMask:Hide()
				applyPos(self.FrameTipsMask, config.tips.mask)
			else
				self.FrameTipsMask:Hide()
			end
			--提示框标题
			if config.tips.title then
				self.FrameTipsTitle:Show()
				applyPos(self.FrameTipsTitle, config.tips.title)
				self.FrameTipsTitle:SetText(config.tips.title.str)
			else
				self.FrameTipsTitle:Hide()
			end
			-- 提示框线
			if config.tips.line then
				self.FrameTipsLine:Show()
				applyPos(self.FrameTipsLine, config.tips.line)
			else
				self.FrameTipsLine:Hide()
			end
			-- 提示框内容
			if config.tips.desc then
				self.FrameTipsDesc:Show()
				applyPos(self.FrameTipsDesc, config.tips.desc)
				self.FrameTipsDesc:SetText(config.tips.desc.str)
			else
				self.FrameTipsDesc:Hide()	
			end
			-- 高亮图标
			if config.tips.icon then
				self.FrameTipsIcon:Show()
				applyPos(self.FrameTipsIcon, config.tips.icon)
				self.FrameTipsIcon:SetTexture(config.tips.icon.imgpath)
			else
				self.FrameTipsIcon:Hide()
			end
			-- 提示框箭头
			if config.tips.arrow then
				self.FrameTipsArrow:Show()
				applyPos(self.FrameTipsArrow, config.tips.arrow)
				self.FrameTipsArrow:SetAngle(config.tips.arrow.rotateAngle)
			else
				self.FrameTipsArrow:Hide()
			end
			-- 点击提示
			if config.tips.clicktip then
				self.ClickTip:Show()
				applyPos(self.ClickTip, config.tips.clicktip)
				self.ClickTip:SetText(config.tips.clicktip.str)
                self.ClickTip:SetTextColor(config.tips.clicktip.color.r, config.tips.clicktip.color.g, config.tips.clicktip.color.b)
                self.ClickTip:SetFontSize(config.tips.clicktip.FontSize)
			else
				self.ClickTip:Hide()	
			end
		else
			self.FrameTips:Hide()
		end
		-- 兔美美
		if config.role then
			self.FrameRole:Show()
			applyPos(self.FrameRoleIcon, config.role)
		else
			self.FrameRole:Hide()
		end
	end
end
