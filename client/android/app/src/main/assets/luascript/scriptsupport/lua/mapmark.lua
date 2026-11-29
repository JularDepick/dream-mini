if not class then return end 
-- 地图标记
return class.define('MapMark', {

	constructor = function (self)
        --{{{
		self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 新增一个形状(线，矩形，圆形)
    newShape = function(self, type, isshow, r, g, b)
        return self.Mini.mapmark.newShape(type, isshow, r, g, b)
    end,
	
    -- 删除一个形状
    deleteShape = function(self, shapeid)
        return self.Mini.mapmark.deleteShape(shapeid)
    end,

    -- 设置形状颜色
    setShapeColor = function(self, shapeid, r, g, b)
        return self.Mini.mapmark.setShapeColor(shapeid, r, g, b)
    end,

    -- 设置形状显示 or 隐藏
    showShape = function(self, shapeid, showflag)
        return self.Mini.mapmark.showShape(shapeid, showflag)
    end,

    -- 更新形状(线形)，传入起始坐标和末尾坐标
    updateLine = function(self, shapeid, sx, sz, ex, ez)
        return self.Mini.mapmark.updateLine(shapeid, sx, sz, ex, ez)
    end,

    -- 更新形状(矩形)，传入起始坐标和尺寸
    updateRectangle = function(self, shapeid, sx, sz, w, h)
        return self.Mini.mapmark.updateRectangle(shapeid, sx, sz, w, h)
    end,

    -- 更新形状(圆形)，传入圆心坐标和半径
    updateCircle = function(self, shapeid, cx, cz, r)
        return self.Mini.mapmark.updateCircle(shapeid, cx, cz, r)
    end,

}, class.Base)