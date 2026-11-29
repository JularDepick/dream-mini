if not class then return end 
-- 地图标记
return class.define('MapMark', {

    -- 新增一个形状(线，矩形，圆形)
    newShape = function(self, type, isshow, r, g, b)
        type = tonumber(type)
        isshow = isshow == true or false
        r = tonumber(r) or 255
        g = tonumber(g) or 255
        b = tonumber(b) or 255
        if MapMarkMgr and type then
            if MapMarkMgr.newShape ~= nil then
                local shapeid = MapMarkMgr:newShape(type, isshow, r, g, b)
                return ErrorCode.OK, shapeid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 删除一个形状
    deleteShape = function(self, shapeid)
        shapeid = tonumber(shapeid)
        if MapMarkMgr and shapeid then
            if MapMarkMgr.deleteShape ~= nil then
                MapMarkMgr:deleteShape(shapeid)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 设置形状颜色
    setShapeColor = function(self, shapeid, r, g, b)
        shapeid = tonumber(shapeid)
        r = tonumber(r) or 255
        g = tonumber(g) or 255
        b = tonumber(b) or 255
        if MapMarkMgr and shapeid then
            if MapMarkMgr.setShapeColor ~= nil then
                MapMarkMgr:setShapeColor(shapeid, r, g, b)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 设置形状显示 or 隐藏
    showShape = function(self, shapeid, showflag)
        shapeid = tonumber(shapeid)
        showflag = showflag == true or false
        if MapMarkMgr and shapeid then
            if MapMarkMgr.showShape ~= nil then
                MapMarkMgr:showShape(shapeid, showflag)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 更新形状(线形)，传入起始坐标和末尾坐标
    updateLine = function(self, shapeid, sx, sz, ex, ez)
        shapeid = tonumber(shapeid)
        sx = tonumber(sx)*100+50
        sz = tonumber(sz)*100+50
        ex = tonumber(ex)*100+50
        ez = tonumber(ez)*100+50
        if MapMarkMgr and shapeid and sx and sz and ex and ez then
            if MapMarkMgr.updateLine ~= nil then
                MapMarkMgr:updateLine(shapeid, sx, sz, ex, ez)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 更新形状(矩形)，传入起始坐标和尺寸
    updateRectangle = function(self, shapeid, sx, sz, w, h)
        shapeid = tonumber(shapeid)
        sx = tonumber(sx)*100+50
        sz = tonumber(sz)*100+50
        w = tonumber(w)*100
        h = tonumber(h)*100
        if MapMarkMgr and shapeid and sx and sz and w and h then
            if MapMarkMgr.updateRectangle ~= nil then
                MapMarkMgr:updateRectangle(shapeid, sx, sz, w, h)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 更新形状(圆形)，传入圆心坐标和半径
    updateCircle = function(self, shapeid, cx, cz, r)
        shapeid = tonumber(shapeid)
        cx = tonumber(cx)*100+50
        cz = tonumber(cz)*100+50
        r = tonumber(r)*100
        if MapMarkMgr and shapeid and cx and cz and r then
            if MapMarkMgr.updateCircle ~= nil then
                MapMarkMgr:updateCircle(shapeid, cx, cz, r)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)