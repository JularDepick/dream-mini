--声明
local HomeMainModel = Class("HomeMainModel",ClassList["UIBaseModel"])

--创建
function HomeMainModel:Create(param)
	return ClassList["HomeMainModel"].new(param)
end

--初始化
function HomeMainModel:Init()
    self.data.harvestItemAnimCfg = {                        -- 收获物动画控制参数
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
        {use = false, offsetX = 0, offsetY = 0},
    }    
    self.data.speedX    = 0     -- x方向变化速度
    self.data.speedY    = 0     -- y方向变化速度
    self.data.offsetX   = 0     -- x方向总偏移量
    self.data.offsetY   = 0     -- y方向总偏移量

    --是否刷新过欢迎来到xx家园
    self.data.isShowWelcomTip = false
    --第一次进入家园刷新标记
    self.data.isFirstEnterHomeLand = true
    --退出家园时需要关闭的界面
    self.data.needCloseList = {}
    --是否是从好友家园中返回至自己的家园
    self.data.isReturnFromFriendHome = false
end

--标记是否是从好友家园中返回至自己的家园
function HomeMainModel:IsReturnFromFriendHome()
	return self.data.isReturnFromFriendHome
end

function HomeMainModel:SetReturnFromFriendHome(status)
	self.data.isReturnFromFriendHome = status
end

--第一次进入家园刷新标记
function HomeMainModel:isFirstEnterHomeLand()
	return self.data.isFirstEnterHomeLand == true
end

function HomeMainModel:setFirstEnterHomeLand(bFirst)
	self.data.isFirstEnterHomeLand = bFirst
end

--退出家园时需要关闭的界面
function HomeMainModel:getNeedCloseList()
	return self.data.needCloseList or {}
end

function HomeMainModel:addCloseUiWhenQuit(ctrlName)
	table.insert(self.data.needCloseList, ctrlName)
end

--是否显示过欢迎标语
function HomeMainModel:isShowWelcomeTip()
	return self.data.isShowWelcomTip == true
end

function HomeMainModel:setShowWelcomeTip(b)
	self.data.isShowWelcomTip = b
end

-- 是否是家园主
function HomeMainModel:SetIsMaster(isMaster)
	self.data.isMaster = isMaster
end
function HomeMainModel:GetIsMaster()
	return self.data.isMaster
end


-- 收获物动画接口
function HomeMainModel:SetHarvestItemAnimCfgUse(index, value)
    if self.data.harvestItemAnimCfg[index] then
        self.data.harvestItemAnimCfg[index].use = value
    end
end

function HomeMainModel:SetHarvestItemAnimCfgOffset(index, offsetx, offsety)
    if self.data.harvestItemAnimCfg[index] then
        self.data.harvestItemAnimCfg[index].offsetX = offsetx
        self.data.harvestItemAnimCfg[index].offsetY = offsety
    end
end

function HomeMainModel:SetHarvestItemAnimCfgCallFunc(index, func)
    if self.data.harvestItemAnimCfg[index] then
        self.data.harvestItemAnimCfg[index].callFunc = func
    end
end

function HomeMainModel:GetHarvestItemAnimCfg(index)
    if index and self.data.harvestItemAnimCfg[index] then
        return self.data.harvestItemAnimCfg[index]
    end
    return self.data.harvestItemAnimCfg
end

-- 初始化动画的偏移量和速度等参数
function HomeMainModel:InitHarvestAnimData(startRect, endRect)
    self.data.offsetX = endRect.m_nRight + endRect:getWidth() / 2 - startRect.m_nRight
    self.data.offsetY = endRect.m_nTop - startRect.m_nTop
    self.data.speedX = self.data.offsetX / (self.define.harvestAnimTime / self.define.harvestAnimUpateTime)
    self.data.speedY = self.data.offsetY / (self.define.harvestAnimTime / self.define.harvestAnimUpateTime)
end

-- 获取动画总偏移量
function HomeMainModel:GetHarvestAnimOffset()
    return self.data.offsetX, self.data.offsetY
end

-- 获取动画速度
function HomeMainModel:GetHarvestAnimSpeed()
    return self.data.speedX, self.data.speedY
end