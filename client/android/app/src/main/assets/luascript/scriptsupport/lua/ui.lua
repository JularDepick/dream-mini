if not class then return end 
-- UI服务
return class.define('UI', {
    --{{{
	constructor = function(self)
        --{{{
        self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
  
    --服务函数{{{
    list = function (self, opt)
        --{{{
       
        return ErrorCode.OK, list
        --}}}
    end,

    show = function (self, name)
	    print("uimgr show:"..name)
	    self.Mini.ui.show(name)
    end,

    hide = function (self, name)
	    if name == nil then print("------hide name is nil-------") end 
	    print("uimgr hide:"..name)
	    self.Mini.ui.hide(name)
    end,
    reg = function (self, name)
    end,
    block = function (self, key)
    end,
    load = function (self, path)
    end,
    xmllist = function (self)
        return self.Mini.ui.xmllist()
    end,

    makedummy  = function (self, name)
    end,

	--{{{ 设置战斗总结UI
	--name : value type : describe
	--'left_title' : string : 左标题（第1）
	--'right_title' : string : 右标题（/40）
	--'left_desc' : string : 左描述（大吉大利，我是第一）
	--'left_little_desc' : string : 左简述（排名1）
	--'right_little_desc' : string : 右简述（战胜4）
	--'battle_btn' : boolean : 比分导航栏面板按钮显示
	--'result' : boolean : 比赛结果显示
	--'result_bkg' : boolean : 比赛结果底板显示
	--'reopen' : boolean : 再来一局按钮显示
	--}}}
    
	setGBattleUI = function(self, name, value)
		return self.Mini.ui.setGBattleUI(name, value)
	end,

	-- 世界坐标转换到小地图
	world2RadarPos = function(self, x, y)
		return self.Mini.ui.world2RadarPos(x, y)
	end,
	-- 世界长度转换到小地图
	world2RadarDist = function(self, length)
		return self.Mini.ui.world2RadarDist(length)
	end,

	-- 设置小地图模式。1：45度旋转视角；2：全图俯视角
	setMinimapRenderMode = function(self, mode)
		return self.Mini.ui.setMinimapRenderMode(mode)
	end,

    -- 地图标记形状设置，设置成线条(LineShape)
    setShapeLine = function(self, uiname, p1x, p1y, p2x, p2y)
        return self.Mini.ui.setShapeLine(uiname, p1x, p1y, p2x, p2y)
    end,

    -- 地图标记形状设置，设置成圆(CircleShape)
    setShapeCircle = function(self, uiname, x, y, radius)
        return self.Mini.ui.setShapeCircle(uiname, x, y, radius)
    end,

    -- 显示屏幕特效
    ShowScreenEffect = function(self, type, isloop, incspeed)
        return self.Mini.ui.ShowScreenEffect(type, isloop, incspeed)
    end,

    -- print重载到打印窗口
    Print2Wnd = function(self, ...) --nowiki--
        -- local a = {...};
        return self.Mini.ui.Print2Wnd(...);
    end,

    --日志输出到窗口, 带tag, 第一个参数固定为tag
    Print2WndWithTag = function(self, tag, ...) --nowiki--
        return self.Mini.ui.Print2WndWithTag(tag, ...);
    end,

    -- 初始化日志数据
    InitPrintData = function(self) --nowiki--
        return self.Mini.ui.InitPrintData();
    end,

    --}}}
    --}}}
}, class.Base)
