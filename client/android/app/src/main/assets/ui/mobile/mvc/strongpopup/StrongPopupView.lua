--声明
local StrongPopupView = Class("StrongPopupView",ClassList["UIBaseView"])

--创建
function StrongPopupView:Create(param)
	return ClassList["StrongPopupView"].new(param)
end

--初始化
function StrongPopupView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.Bg = self:GetChild("Bg", self.root)
	self.PictureBtn = self:GetChild("PictureBtn", self.root)
end

--刷新图片显示
function StrongPopupView:RefreshPicture()
	local path = self:GetLocalPicPath()
	if self.define.downloading then
		return
	end
	if not gFunc_isFileExist(path) then
		return
	end
	self.Bg:ReleaseTexture(path)
	self.Bg:SetTexture(path)
	local width, height = self.Bg:getRelWidth(), self.Bg:getRelHeight()
	self.Bg:SetWidth(width)
	self.Bg:SetHeight(height)

	self.PictureBtn:SetWidth(width)
	self.PictureBtn:SetHeight(height)
end

--本地图片路径
function StrongPopupView:GetLocalPicPath()
	if self.define.popupInfo and self.define.popupInfo.pic_url then
		local path = g_download_root .. ns_advert.func.trimUrlFile(self.define.popupInfo.pic_url) .."_"
		return path
	end
	return ""
end

--本地下载图片临时路径
function StrongPopupView:GetTempPicPath()
	if self.define.popupInfo and self.define.popupInfo.pic_url then
		local path = g_download_root .. ns_advert.func.trimUrlFile(self.define.popupInfo.pic_url) ..".tmp"
		return path
	end
	return g_download_root .. "strongpopup.tmp"
end
