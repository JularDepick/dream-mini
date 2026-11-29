-- 声明
local ComeBackEntranceCtrl = Class("ComeBackEntranceCtrl", ClassList["UIBaseCtrl"])

-- 创建
function ComeBackEntranceCtrl:Create(param)
    return ClassList["ComeBackEntranceCtrl"].new(param)
end

-- 初始化
function ComeBackEntranceCtrl:Init(param)

    -- 左侧按钮信息
    self.define.tabInfo = {
        [1] = {
            TabBtnStrId = GetS(35854), -- "冒险归来"
            UIName = "AdventurePanel"
        },
        [2] = {
            TabBtnStrId = GetS(35855), -- "热门地图"
            UIName = "HotMap"
        },
        [3] = {
            TabBtnStrId = GetS(35856), -- "精彩上新"
            UIName = "NewSkinShop"
        }
    }
    self.timer_gid = 0
   
end

function ComeBackEntranceCtrl:Start()
    
end

-- 重置 去掉会导致UIBaseCtrl的Reset调两次
function ComeBackEntranceCtrl:Reset()
    self:ClosePreTab()
end

-- 刷新
function ComeBackEntranceCtrl:Refresh()
    self.model:Refresh()
    self.view:Refresh()
    self:UpdateShowPanel(1)
    self:RefreshPanelTimer()
end

-- 显示当前页面
function ComeBackEntranceCtrl:UpdateShowPanel(curIdx)
    self:ClosePreTab()
    self.model:SetCurTabIndex(curIdx)
    self.view:SelectTabsByIndex(curIdx)
    local tabInfo = self.define.tabInfo -- 打开新界面
    local openpanel = tabInfo[curIdx].UIName
    GetInst("UIManager"):Open(openpanel)
    self:StopComeBackTableReported()
    self:StartReported()
end

function ComeBackEntranceCtrl:ClosePreTab()
    local tabInfo = self.define.tabInfo
    -- 关闭上一次打开的界面	
    local curTabIndex = self.model:GetCurTabIndex()
    if curTabIndex > 0 then
        GetInst("UIManager"):Close(tabInfo[curTabIndex].UIName)
    end
end

-- 刷新活动剩余展示时间
function ComeBackEntranceCtrl:RefreshPanelTimer()
    self:StopComeBackTimer()
    self:ComeBackTimerCtrl()
end

-- 关闭按钮回调
function ComeBackEntranceCtrl:CloseBtn_OnClick()
    local tabInfo = self.define.tabInfo
    local openpanel = tabInfo[1].UIName
    -- 关闭冒险归来界面任务倒计时
    GetInst("UIManager"):GetCtrl(openpanel):StopMissionTimer()
    -- 停止活动倒计时
    self:StopComeBackTimer() 
    GetInst("UIManager"):Close(self.define.uiName)
end

-- 左侧页签tab按钮回调
function ComeBackEntranceCtrl:TabBtn_OnClick()
    self:UpdateShowPanel(this:GetClientID())
    self.view:SelectTabsByIndex(self.model:GetCurTabIndex())
end

function ComeBackEntranceCtrl:HelpBtn_OnClick()
	getglobal("ComeBackHelpFrame"):Show();
		--标题
	getglobal("ComeBackHelpFrameTitleName"):SetText(GetS(35854));
		--内容
	getglobal("ComeBackHelpFrameBoxContent"):SetText(GetS(35852), 61, 69, 70);

end

-----------------------------------------'倒计时'定时器---------------------------------------------
function ComeBackEntranceCtrl:ComeBackTimerCtrl()

	local HOUR24 = 86400	-- 一天
	local HOUR = 3600       -- 1小时
	local MINUTE = 60       -- 1分钟

	-- 活动剩余时长
	local ComeBackTime = GetInst("ComeBackSysConfig"):GetCfgByKey("showdays") or 0
	if ComeBackTime > (HOUR24 + HOUR) then

        -- 大于24小时直接显示天数，不启用定时器
        local str = math.floor(ComeBackTime / HOUR24)
        str = string.format("（%s#c0aba1d%d%s#n）", GetS(35853), str, GetS(35890))
		self.view:SetComeBackTime(str)

	elseif ComeBackTime > 0 then

		-- 启动'倒计时'定时器
		local timerId = threadpool:timer(ComeBackTime, 1, function()
			ComeBackTime = ComeBackTime - 1 
            if ComeBackTime > HOUR24 then
                local str = math.floor(ComeBackTime / HOUR24)
                str = string.format("（%s#c0aba1d%d%s#n）", GetS(35853), str, GetS(35890))
                self.view:SetComeBackTime(str)
            elseif ComeBackTime > 0 then
				-- 格式化"23:12:03"
				local hh = math.floor(ComeBackTime / HOUR)
				local mm = math.floor((ComeBackTime % HOUR) / MINUTE)
				local ss = (ComeBackTime % MINUTE)
				local str = string.format("（%s#c0ABA1D%02d:%02d:%02d#n）", GetS(35853), hh, mm, ss)
				self.view:SetComeBackTime(str)
			else
				-- 任务结束
				self.view:SetComeBackTime("")
				-- 根据计时器id关闭指定计时器
				self:StopComeBackTimer()
			end
		end, nil)

		-- 保存计时器Id
		self.model:SetComeBackTimerId(timerId)
	else
		-- 任务结束
		self.view:SetComeBackTime("")
	end
end

-- 根据计时器id关闭指定计时器
function ComeBackEntranceCtrl:StopComeBackTimer()
	local timerId = self.model:GetComeBackTimerId()
	if timerId and timerId > 0 then
		threadpool:kick(timerId)
		self.model:SetComeBackTimerId(0)
	end
end

function ComeBackEntranceCtrl:StopComeBackTableReported()
    if self.timer_gid > 0 then
        threadpool:kick(self.timer_gid)
        self.timer_gid = 0
    end
end

function ComeBackEntranceCtrl:StartReported()
    local curTabIndex = self.model:GetCurTabIndex()
    local function finish_fun()
        statisticsGameEventNew(1302,tostring(get_game_lang()),curTabIndex)
    end 
    self.timer_gid = threadpool:delay(1.1,finish_fun)
end 
