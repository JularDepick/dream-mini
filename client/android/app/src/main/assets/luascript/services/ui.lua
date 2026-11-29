if not class then return end 
-- UI服务
return class.define('UIService', {
    --{{{

    --OnXXX {{{
    OnInit = function (self)
    end,
    --}}}

    --本地函数 {{{
    --}}}

    --服务函数{{{
    list = function (self, opt)
        --{{{
        local list = {}
        local num = UIFrameMgr:GetFrameCount()
        for i = 0, num - 1 do
            local Frame = UIFrameMgr:GetFrameByIndex(i)
            if Frame:IsShown() or (opt and opt == 'all') then 
                local Name = Frame:GetName()
                table.insert(list, Name)
            end 
        end 
        return ErrorCode.OK, list
        --}}}
    end,

    show = function (self, name)
        local ui = getglobal(name)
        if ui then
            ui:Show();
        end
    end,

    hide = function (self, name)
	   if name then 
            print("do hide:"..name)
            local ui = getglobal(name)
            if ui then
                ui:Hide();
            end
		end
    end,
    reg = function (self, name)
    end,
    block = function (self, key)
    end,
    load = function (self, path)
    end,
    xmllist = function (self)
        return ErrorCode.OK, self.toload
    end,

    makedummy  = function (self, name)
    end,

    -- 设置战斗总结UI
    setGBattleUI = function(self, name, value)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        if G_Battle_UI then
            -- 脏词过滤
            if type(value) == 'string' then
                value = ReplaceFilterString(value)
            end
            if name == 'left_title' then
                -- 左标题（第1）
                if type(value) == 'string' then
                    G_Battle_UI.leftTitle.text = value
                    return ErrorCode.OK
                end
            elseif name == 'right_title' then
                -- 右标题（/40）
                if type(value) == 'string' then
                    G_Battle_UI.rightTitle.text = value
                    return ErrorCode.OK
                end
            elseif name == 'left_desc' then
                -- 左描述（大吉大利，我是第一）
                if type(value) == 'string' then
                    G_Battle_UI.leftDesc.text = value
                    return ErrorCode.OK
                end
            elseif name == 'left_little_desc' then
                -- 左简述（排名1）
                if type(value) == 'string' then
                    G_Battle_UI.leftLittleDesc.text = value
                    return ErrorCode.OK
                end
            elseif name == 'right_little_desc' then
                -- 右简述（战胜4）
                if type(value) == 'string' then
                    G_Battle_UI.rightLittleDesc.text = value
                    return ErrorCode.OK
                end
            elseif name == 'battle_btn' then
                -- 比分导航栏面板按钮显示
                if type(value) == 'boolean' then
                    G_Battle_UI.battleBtn.isShow = value
                    return ErrorCode.OK
                end
            elseif name == 'result' then
                -- 比赛结果显示
                if type(value) == 'boolean' then
                    G_Battle_UI.result.isShow = value
                    return ErrorCode.OK
                end
            elseif name == 'result_bkg' then
                -- 比赛结果底板显示
                if type(value) == 'boolean' then
                    G_Battle_UI.resultBkg.isShow = value
                    return ErrorCode.OK
                end
            elseif name == 'reopen' then
                -- 再来一局按钮显示
                if type(value) == 'boolean' then
                    G_Battle_UI.reopen.isShow = value
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 世界坐标转换到小地图
    world2RadarPos = function(self, x, z)
        x = tonumber(x)
        z = tonumber(z)
        if ClientCurGame and x and z then
            if ClientCurGame.world2RadarPos ~= nil then
                x = x * 100.0
                z = z * 100.0
                x, z = ClientCurGame:world2RadarPos(x, z)
                return ErrorCode.OK, x, z
            end
        end
        return ErrorCode.FAILED, 0, 0
    end,

    -- 世界长度转换到小地图
    world2RadarDist = function(self, length)
        length = tonumber(length)
        if ClientCurGame and length then
            if ClientCurGame.world2RadarDist ~= nil then
                length = length * 100.0
                length = ClientCurGame:world2RadarDist(length)
                return ErrorCode.OK, length
            end
        end
        return ErrorCode.FAILED, 0
    end,

    -- 设置小地图模式。1：45度旋转视角；2：全图俯视角
    setMinimapRenderMode = function(self, mode)
        local modeid = tonumber(mode)
        if ClientMgr and modeid then
            if ClientMgr.setMinimapRenderMode ~= nil then
                ClientMgr:setMinimapRenderMode(modeid)
                return ErrorCode.OK
            end
        end
		return ErrorCode.FAILED
    end,

    -- 地图标记形状设置，设置成线条(LineShape)
    setShapeLine = function(self, uiname, p1x, p1y, p2x, p2y)
        local ui = getglobal(uiname)
        if ui and ui.SetLine ~= nil then
            ui:SetLine(p1x, p1y, p2x, p2y)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 地图标记形状设置，设置成圆(LineShape)
    setShapeCircle = function(self, uiname, x, y, radius)
        local ui = getglobal(uiname)
        if ui and ui.SetCircle ~= nil then
            ui:SetCircle(x, y, radius)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 显示屏幕特效
    -- type : 1表示speedline，2表示powerline，3表示fog
    -- isloop ：是否循环播放
    -- incspeed ： 播放一次需要的时间
    -- bshow ：（新增显示）true->显示 false->隐藏 默认显示
    ShowScreenEffect = function(self, type, isloop, incspeed,bshow)
        bshow = bshow == nil and true or bshow
        if bshow == false then
            InitScreenEffect() -- 隐藏效果
            return ErrorCode.OK
        end
        if ShowScreenEffect ~= nil then
            ShowScreenEffect(type, isloop, incspeed)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- print重载到打印窗口
    Print2Wnd = function(self, ...)
        -- print('Server:Print2Wnd:');
        local a = {...};
        --第一个参数为tag, 固定为"global"
        scriptprintDataMgr:AddLog("global", ...);
        return ErrorCode.OK;
    end,

    --日志输出到窗口, 带tag, ...至少有两个参数, 第一个固定为tag, 如果tag空, 则默认值为tag="default"
    Print2WndWithTag = function(self, tag, ...)
        local a = {...};
        
        --只有一个参数, 则默认添加一个tag="default";
        if nil == a or nil == next(a) then
            local content = tag;
            tag = "default";
            scriptprintDataMgr:AddLog(tag, content);
        else
            scriptprintDataMgr:AddLog(tag, ...);
        end

        return ErrorCode.OK;
    end,

    -- 初始化日志数据
    InitPrintData = function(self)
        print('InitPrintData:');
        if scriptprintDataMgr then
            scriptprintDataMgr:Init();
            return ErrorCode.OK;
        end
        return ErrorCode.FAILED
    end,

    --}}}
    --}}}
}, class.ServiceBase)
