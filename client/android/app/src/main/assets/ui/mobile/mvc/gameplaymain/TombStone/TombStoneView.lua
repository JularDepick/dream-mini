--声明
local TombStoneView = Class("TombStoneView",ClassList["UIBaseView"])

--创建
function TombStoneView:Create(param)
    return ClassList["TombStoneView"].new(param)
end

--初始化
function TombStoneView:Init()
    self.tombStoneTitle = self:GetChild("EditTitle")
    self.tombStoneTitleBg = self:GetChild("LinkEditBkg")
    self.tombStoneFontStringTitle =  self:GetChild("TitleStr")
    self.tombStoneContent1 = self:GetChild("Content1")
    self.tombStoneContent2 = self:GetChild("Content2")
    self.tombStoneSaveBtn = self:GetChild("SaveBtn")
    self.tombStoneCloseBtn = self:GetChild("CloseBtn")
    self.tombStoneEmptyBg = self:GetChild("EmptyBg")
end

--获取编辑的标题文本
function TombStoneView:GetEditTitleContent()
    if self.tombStoneTitle:IsShown() then
        return self.tombStoneTitle:GetText()
    elseif self.tombStoneFontStringTitle:IsShown() then
        return self.tombStoneFontStringTitle:GetText()
    end
end

--设置标题文本
function TombStoneView:SetEditTitleContent(titleStr)
    if self.tombStoneTitle:IsShown() then
        self.tombStoneTitle:SetText(titleStr)
    elseif self.tombStoneFontStringTitle:IsShown() then
        self.tombStoneFontStringTitle:SetText(titleStr)
    end
end

--设置内容文本
function TombStoneView:SetContent1(str1)
    self.tombStoneContent1:SetText(str1)
    --local textH = self.tombStoneContent1:GetTextExtentHeight(str1);
    --self.tombStoneContent1:SetHeight(textH);
    --self.define.content1Height = textH
end

function TombStoneView:SetContent2(str2)
    self.tombStoneContent2:SetText(str2);
   -- self.tombStoneContent2:SetPoint("top",self.tombStoneContent1:GetName(),"bottom",0,45)
end

function TombStoneView:EnableEidtTitle(flag)
    self.tombStoneTitle:enableEdit(flag)
end

function TombStoneView:ShowTitleFrameByType(isCanEdit)
    if isCanEdit then
        self.tombStoneTitleBg:Show()
        self.tombStoneTitle:Show()
        self.tombStoneFontStringTitle:Hide()
        self.tombStoneSaveBtn:Show()
    else
        self.tombStoneTitle:Hide()
        self.tombStoneTitleBg:Hide()
        self.tombStoneSaveBtn:Hide()
        self.tombStoneFontStringTitle:Show()
    end
end

function TombStoneView:ShowOrHideEmptyBg(isShow)
    if isShow then
        self.tombStoneEmptyBg:Show()
    else
        self.tombStoneEmptyBg:Hide()
    end
end