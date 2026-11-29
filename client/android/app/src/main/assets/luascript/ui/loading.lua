-- *loading.lua*
if not loadwwwcache then return end 
local class = loadwwwcache('class')
loadwwwcache('ui.base')
local itween = loadwwwcache('itween')

class.define('LoadingFrame', {
    --{{{
    --{{{
    loadprogress = 0, -- 加载进度
    speed = 0.001, -- 
    tips = '',
    modtips = '',
    --}}}
    OnInit = function (self)
        --{{{
        print(' ========= add LoadingFrame ========= ')
        --{{{
        self:hook('LoadingFrame_OnLoad();', 'OnLoad')
        self:hook('LoadingFrame_OnShow();', 'OnDummy')
        self:hook('LoadingFrame_OnHide();', 'OnDummy')
        --}}}
        --}}}
    end,
    OnLoad = function (self)
        print('LoadingFrame OnLoad')
    end,
    OnShow = function (self)
        --{{{
        print('LoadingFrame OnShow')
        self.loadprogress = 0
        self.tips = self:randomtips()
        self:Refresh()

        --}}}
    end,
    OnHide = function (self)
        print('LoadingFrame OnHide')
    end,

    OnRefresh = function (self)
        --{{{
        local value = self.loadprogress or 0
        print('LoadingFrame OnRefresh  progress = ', value)
        self:refresh({
            ProgressBar = {
                value = value ,
                CursorTex = {
                    point = {"left", "LoadingFrameProgressBar", "left", 1280 * value - 2, 0},
                },
            },
            Tips = {
                text = self.tips,
            },
            ModTips = {
                text = self.modtips,
            },
        })
        --}}}
    end,
    OnLoop = function (self)
        --{{{
        local msec = threadpool:msec()
        while self.valid and self:IsShown() do 
            local value = self.ProgressBar and self.ProgressBar.value or 0
            local loadprogress = self.loadprogress or 0
            local diff = loadprogress - value
            if diff > 0 then 
                local step = self.speed * (threadpool:msec() - msec) * diff/math.abs(diff)
                --print('======= ', 'step ', step, ' diff ', diff, ' msec', threadpool:msec() - msec)
                if math.abs(step)  >= math.abs(diff) then 
                    self:refresh({
                        ProgressBar = { value = loadprogress},
                    })
                else
                    self:refresh({
                        ProgressBar = { value = value + step},
                    })
                end
            else
                if value < 1 then 
                    self:refresh({
                        ProgressBar = { value = value + self.speed * 0.01 * (threadpool:msec() - msec)},
                    })
                else
                    self:refresh({
                        ProgressBar = { value = 1},
                    })
                end 
            end 
            msec = threadpool:msec()
            self:wait(0)
        end 
        --}}}
    end,

    --{{{
    progress = function (self, value)
        self.loadprogress = value
    end,

    randomtips = function (self)
        --{{{
        local TipsStringIdBegin = 3202
        local TipsStringIdEnd = 3239
        local stringId = math.random(TipsStringIdBegin, TipsStringIdEnd)
        return GetS(stringId)
        --}}}
    end,
    --}}}
    --}}}
}, class.BaseUI)

class.define('LoadLoopFrame2', {
}, class.BaseUI)

