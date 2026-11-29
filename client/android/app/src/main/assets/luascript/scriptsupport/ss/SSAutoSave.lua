
-- 自动保存类
_G.SSClassAutoSave = {}
SSClassAutoSave.__index = SSClassAutoSave

SSClassAutoSave.delay_ticks = 10 -- 自动保存延迟。设置保存后，保存操作延迟0.5s执行
SSClassAutoSave.cd_ticks = 60 * 20 -- 自动保存CD。保存一次后，下一次保存最少间隔 1min

SSClassAutoSave.callback_save = nil -- 保存回调函数
SSClassAutoSave.save_flag = nil -- 保存标记
SSClassAutoSave.cur_save_tick = nil -- 当前保存tick
SSClassAutoSave.cur_cd_tick = nil -- 当前保存的冷却tick

--[[
    -- 回调:保存
    callback_save = function() end, -- 自动保存触发回调
--]]


-----------------------------------------------------------------------------------------

-- 实例
function SSClassAutoSave:Instance(callback_save)
    if type(callback_save) ~= "function" then
        return nil
    end

    local ins = {}
    setmetatable(ins, self)
    self.callback_save = callback_save
    self:InitData()
    return ins
end

-- 初始化/清除数据
function SSClassAutoSave:InitData()
    self.save_flag = false
    self.cur_save_tick = 0
    self.cur_cd_tick = 0
end

-- 设置自动保存
function SSClassAutoSave:SetFlag()
    self.save_flag = true
end

-- 清除自动保存
function SSClassAutoSave:CleanFlag()
    self:InitData()
end

-- tick
function SSClassAutoSave:Tick()
    -- 检测CD
    if self.cur_cd_tick > 0 then
        self.cur_cd_tick = self.cur_cd_tick - 1
        return 
    end

    if self.save_flag then
        self.cur_save_tick = self.cur_save_tick + 1
        if self.cur_save_tick >= SSClassAutoSave.delay_ticks then
            -- 清除
            self:CleanFlag()

            -- 进入CD
            self.cur_cd_tick = SSClassAutoSave.cd_ticks
    
            -- 保存
            if self.callback_save then
                self.callback_save()
            end
        end
    end
end