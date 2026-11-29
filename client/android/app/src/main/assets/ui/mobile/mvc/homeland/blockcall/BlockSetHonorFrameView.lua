--声明
local BlockSetHonorFrameView = Class("BlockSetHonorFrameView", ClassList["UIBaseView"])

--创建
function BlockSetHonorFrameView:Create(param)
    return ClassList["BlockSetHonorFrameView"].new(param)
end

--初始化
function BlockSetHonorFrameView:Init()
    --标题栏
    self:GetChild("TitleName"):SetText(GetS(41242))
    self.AchieveSuccessFrame = getglobal("ExhibitionAchieveSuccessFrame")
end

function BlockSetHonorFrameView:OptionTickShow()
end

function BlockSetHonorFrameView:Close()
    if self.AchieveSuccessFrame:IsShown() then
        self.AchieveSuccessFrame:Hide()
    end
end
