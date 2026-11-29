--声明
local MiniLobbyExModel = Class("MiniLobbyExModel",ClassList["UIBaseModel"])

--创建
function MiniLobbyExModel:Create(param)
	return ClassList["MiniLobbyExModel"].new(param)
end

--初始化
function MiniLobbyExModel:Init()

    -- 是否是第一次显示大厅界面
    self.data.MiniLobbyEx_FirstShow = true

    -- 进入大厅角色动作随机表
    self.data.enterRandomAnim           = {
        {100108},                               -- 角色对应表
        {100108,100140},                        -- 皮肤对应表
        {100108,100140}                         -- avatar对应表
    }

    -- 点击切换角色动作随机表
    self.data.clickRandomAnim           = {
        {100108},                               -- 角色对应表
        {100163,100140,100158,100131},          -- 皮肤对应表
        {100163,100140,100158,100131,100155}    -- avatar对应表
    }

    -- 空闲一段时间切换角色动作随机表
    self.data.randomAnim                = {
        {},                                     -- 角色对应表
        {100130,100163},                        -- 皮肤对应表
        {100108,100130,100163}                  -- avatar对应表
    }

    -- 空闲时间最大值
    self.data.idleTimeMax               = 30

    -- 空闲时间最小值
    self.data.idleTimeMin               = 20

    -- 当前角色modelview旋转角度
    self.data.initModelViewAngle        = 0

    -- 空闲改变角色动作的判定时间
    self.data.changeAnimTotalTime       = 0

    -- 当前角色空闲的时间
    self.data.changeAnimCountdown       = 0

    -- 跑马灯速度
    self.data.noticeMoveWidthTick       = 2

    -- 角色点击播放随机动作间隔
    self.data.changeAnimOffsetTime      = 3

    -- 角色点击上次时间记录
    self.data.changeAnimLastClickTime   = 0

    -- 生日选择界面UI是否初始化
    self.data.IsInitBirthSelectUI       = false

    -- 版本文件加载检测控制参数
    self.data.versionLoadChecked        = false

    -- 资源包下载全局变量
    self.data.srcPackDownloadParam     = {
        ["checkTime"] = 0,
        ["needCkeck"] = false
    }

    -- 每3s本地查询一次vip领奖信息，持续1min
    -- 倒计时
    self.data.checkVipRewardInfoCountdown = 3
    -- 总时间
    self.data.checkVipRewardInfoTotalTime = 60

    -- 跑马灯底板是否开始渐隐
    self.data.noticeBoardSlowHideStart  = false

    -- 当前角色模型播放动作seqid
    self.data.curRoleViewAnimSeqID      = nil
end

-- 是否是第一次显示大厅
function MiniLobbyExModel:IsFirstShowLobbyEx()
    return self.data.MiniLobbyEx_FirstShow
end

function MiniLobbyExModel:SetFirstShowLobbyExStatus(status)
    self.data.MiniLobbyEx_FirstShow = status
end

-- 点击角色时获取随机动作
function MiniLobbyExModel:GetClickRandomAnim(typ)
    if #self.data.clickRandomAnim[typ] == 0 then
        return nil
    end

    local len = #self.data.clickRandomAnim[typ]
    local index = math.random(1, 10000)
    index = index % len + 1
    return self.data.clickRandomAnim[typ][index]
end

-- 空闲一段时间获取随机动作
function MiniLobbyExModel:GetRandomAnim(typ)
    if #self.data.randomAnim[typ] == 0 then
        return nil
    end
    local len = #self.data.randomAnim[typ]
    local index = math.random(1, 10000)
    index = index % len + 1
    return self.data.randomAnim[typ][index]
end

-- 进入大厅获取随机动作
function MiniLobbyExModel:GetEnterRandomAnim(typ)
    local len = #self.data.enterRandomAnim[typ]
    local index = math.random(1, 10000)
    index = index % len + 1
    return self.data.enterRandomAnim[typ][index]
end

-- 角色modelView旋转角度接口
function MiniLobbyExModel:SetModelViewAngle(angle)
    self.data.initModelViewAngle = angle
end

function MiniLobbyExModel:GetModelViewAngle()
    return self.data.initModelViewAngle
end

-- 角色空闲随机切换动作接口
function MiniLobbyExModel:ResetChangeAnimTotalTime()
    self.data.changeAnimTotalTime = math.random(self.data.idleTimeMin, self.data.idleTimeMax)
end

function MiniLobbyExModel:GetChangeAnimTotalTime()
    return self.data.changeAnimTotalTime
end

function MiniLobbyExModel:SetChangeAnimCountdown(countDown)
    self.data.changeAnimCountdown = countDown
end

function MiniLobbyExModel:UpdateChangeAnimCountdown(ts)
    self.data.changeAnimCountdown = self.data.changeAnimCountdown + ts
end

function MiniLobbyExModel:GetChangeAnimCountdown()
    return self.data.changeAnimCountdown
end

-- 跑马灯速度接口
function MiniLobbyExModel:SetNoticeMoveWidthTick(moveWidthTick)
    self.data.noticeMoveWidthTick = moveWidthTick
end

function MiniLobbyExModel:GetNoticeMoveWidthTick()
    return self.data.noticeMoveWidthTick
end

-- 角色点击播放随机动作间隔接口
function MiniLobbyExModel:GetChangeAnimOffsetTime()
    return self.data.changeAnimOffsetTime
end

-- 角色点击上次时间记录接口
function MiniLobbyExModel:SetChangeAnimLastClickTime(t)
    self.data.changeAnimLastClickTime = t
end

function MiniLobbyExModel:GetChangeAnimLastClickTime()
    return self.data.changeAnimLastClickTime
end

-- 获取生日选择界面初始化控制参数
function MiniLobbyExModel:SetIsInitBirthSelectUI(isInit)
    self.data.IsInitBirthSelectUI = isInit
end

function MiniLobbyExModel:GetIsInitBirthSelectUI()
    return self.data.IsInitBirthSelectUI
end

-- 版本文件检测控制参数接口
function MiniLobbyExModel:SetVersionLoadChecked(value)
    self.data.versionLoadChecked = value
end

function MiniLobbyExModel:GetVersionLoadChecked()
    return self.data.versionLoadChecked
end

-- 资源包下载全局变量接口
function MiniLobbyExModel:SetSrcPackDownloadParam(key, value)
    if self.data.srcPackDownloadParam[key] then
        self.data.srcPackDownloadParam[key] = value
    end
end

function MiniLobbyExModel:GetSrcPackDownloadParam(key)
    if self.data.srcPackDownloadParam[key] then
        return self.data.srcPackDownloadParam[key]
    end
end

-- 查询vip领奖信息倒计时、持续时间接口
function MiniLobbyExModel:SetcheckVipRewardInfoCountdown(value)
    self.data.checkVipRewardInfoCountdown = value
end

function MiniLobbyExModel:GetcheckVipRewardInfoCountdown()
    return self.data.checkVipRewardInfoCountdown
end

function MiniLobbyExModel:SetcheckVipRewardInfoTotalTime(value)
    self.data.checkVipRewardInfoTotalTime = value
end

function MiniLobbyExModel:GetcheckVipRewardInfoTotalTime()
    return self.data.checkVipRewardInfoTotalTime
end

-- 跑马灯底板渐隐控制参数接口
function MiniLobbyExModel:SetNoticeBoardSlowHideStart(value)
    self.data.noticeBoardSlowHideStart = value
end

function MiniLobbyExModel:GetNoticeBoardSlowHideStart()
    return self.data.noticeBoardSlowHideStart
end

-- 当前角色模型播放动作seqid接口
function MiniLobbyExModel:SetCurRoleViewAnimSeqID(value)
    self.data.curRoleViewAnimSeqID = value
end

function MiniLobbyExModel:GetCurRoleViewAnimSeqID()
    return self.data.curRoleViewAnimSeqID
end