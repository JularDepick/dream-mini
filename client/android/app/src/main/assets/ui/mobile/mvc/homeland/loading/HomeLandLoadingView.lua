--声明
local HomeLandLoadingView = Class("HomeLandLoadingView",ClassList["UIBaseView"])

--创建
function HomeLandLoadingView:Create(param)
	return ClassList["HomeLandLoadingView"].new(param)
end

--初始化
function HomeLandLoadingView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.Bkg = self:GetChild("Bkg", self.root)
	self.Tips = self:GetChild("Tips", self.root)
	self.ProgressBarBkg = self:GetChild("ProgressBarBkg", self.root)
	self.WarningTips = self:GetChild("WarningTips", self.root)
	self.ProgressBar = self:GetChild("ProgressBar", self.root)
	self.CursorTex = self:GetChild("CursorTex", self.ProgressBar)
	self.root:setUpdateTime(0.05)
end

--刷新
function HomeLandLoadingView:Refresh()
	SetLoadingImg(self.Bkg)
end

--帧刷新
function HomeLandLoadingView:Update()
	-- local angle = self.Tex:GetAngle();
	-- angle = angle + 10;
	-- if angle > 360 then
	-- 	angle = 0;
	-- end
	-- self.Tex:SetAngle(angle);
end

--是否显示取消进度
function HomeLandLoadingView:ShowProgress(bShow)
	if bShow then
		self.ProgressBarBkg:Show()
		self.ProgressBar:Show()
		self.CursorTex:Show()
	else
		self.ProgressBarBkg:Hide()
		self.ProgressBarBkg:Hide()
		self.CursorTex:Hide()
	end
end

--设置进度
function HomeLandLoadingView:SetProgressValue(value)
	self.ProgressBar:SetValue(value)
	self.CursorTex:SetPoint("left", self.ProgressBar:GetName(), "left", 1280*value-2, 0);
end
--设置提示
function HomeLandLoadingView:SetTips(strTip)
	self.Tips:SetText(strTip)
end
