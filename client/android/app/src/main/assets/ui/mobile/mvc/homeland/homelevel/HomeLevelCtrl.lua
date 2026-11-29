--声明
local HomeLevelCtrl = Class("HomeLevelCtrl",ClassList["UIBaseCtrl"])

--创建
function HomeLevelCtrl:Create(param)
	return ClassList["HomeLevelCtrl"].new(param)
end

--初始化
function HomeLevelCtrl:Init(param)
 
end

--刷新
function HomeLevelCtrl:UpdateHomeLevel(level, nextlevel)
    local nextLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(nextlevel)
    if nextLevelInfo then
        self.view:UpdateUI(level, nextLevelInfo)
    end
end

-- 家园等级界面：关闭按钮
function HomeLevelCtrl:CloseBtn_OnClick()
    GetInst("UIManager"):Close("HomeLevel")
    MasterHomeAddExp(0)
end

-- 家园等级界面：炫耀按钮
function HomeLevelCtrl:ShareBtn_OnClick()
    GongNengFrameScreenshotBtn_OnClick()
end

