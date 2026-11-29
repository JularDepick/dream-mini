if not class then return end 
return class.define('Graphics', {
    
	constructor = function(self)
        --{{{
		self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
    
    -- 创建文字板信息
    makeGraphicsText = function (self,title,font,apha,itype)
        if not title then return nil end
        local data = {}
        data.title = title
        data.fontsize = font
        data.apha = apha
        data.itype = itype
        data.Type = GRAPHICS.GRAPHICS_HORNBOOK
        return data
    end,

    -- 创建漂浮文字信息
    makeflotageText = function (self,title,font,itype)
        if not title then return nil end
        local data = {}
        data.title = title
        data.fontsize = font
        data.itype = itype
        data.Type = GRAPHICS.GRAPHICS_SUSPENDBOOK
        return data
    end,
    
    -- 创建进度条信息
    makeGraphicsProgress = function (self,v1,v2,color,itype)
        if not color then return  nil end
        if type(color) =="string" then
            color = tonumber(color,16)
        end
        color = color or 0xFFFFFF
        local data = {curvalue = v1 , maxvalue = v2 , color = color,itype = itype,Type = GRAPHICS.GRAPHICS_PROGRESS }
        return data
    end,

    -- 在位置上创建文字板
    createGraphicsTxtByPos = function (self,x,y,z,graphicInfo,x2,y2)
        if graphicInfo == nil or not x or not y or not z then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.createGraphicsTxtByPos(x,y,z,graphicInfo,x2,y2)
    end,
    
    -- 在生物身上创建文字板
    createGraphicsTxtByActor = function (self,objid,graphicInfo,dir,offest,x2,y2)
        if graphicInfo == nil or not dir or not offest then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.createGraphicsTxtByActor(objid,graphicInfo,dir,offest,x2,y2)
    end,

    --在位置上创建漂浮文字
    createflotageTextByPos = function (self,x,y,z,graphicInfo,x2,y2)
        if graphicInfo == nil or not x or not y or not z then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.createflotageTextByPos(x,y,z,graphicInfo,x2,y2)
    end,
    -- 在生物身上创建漂浮文字
    createflotageTextByActor = function (self,objid,graphicInfo,dir,offest,x2,y2)
        if graphicInfo == nil or not dir or not offest then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.createflotageTextByActor(objid,graphicInfo,dir,offest,x2,y2)
    end,


    -- 在位置上创建进度条
    createGraphicsProgressByPos = function (self,x,y,z,graphicInfo,x2,y2)
        if graphicInfo == nil or not x or not y or not z then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.createGraphicsProgressByPos(x,y,z,graphicInfo,x2,y2)
    end,

    -- 在生物身上创建进度条
    createGraphicsProgressByActor = function (self,objid,graphicInfo,dir,offest,x2,y2)
        if graphicInfo == nil or not dir or not offest then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.createGraphicsProgressByActor(objid,graphicInfo,dir,offest,x2,y2)
    end,
    
    -- 删除位置上的图文信息
    removeGraphicsByPos = function (self,x,y,z,itype,graphType)
        if not x or not y or not z or not itype or not graphType then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.removeGraphicsByPos(x,y,z,itype,graphType)
    end,

    -- 删除生物的图文信息
    removeGraphicsByObjID = function (self,objid,itype,graphType)
        if not objid  or not itype or not graphType then
            return ErrorCode.FAILED
        end
        return self.Mini.graphics.removeGraphicsByObjID(objid,itype,graphType)
    end,

    -- 更新图文信息的文字内容
    updateGraphicsTextById = function (self,graphid,title,fontsize,apha)
        return self.Mini.graphics.updateGraphicsTextById(graphid,title,fontsize,apha)
    end,

    -- 更新进度条的进度
    updateGraphicsProgressById = function (self,graphid,val1,val2)
        return self.Mini.graphics.updateGraphicsProgressById(graphid,val1,val2)
    end,

    -- 刷新信息至客机,在更新图文信息接口之后调用
    snycGraphicsInfo2Client = function (self)
        return self.Mini.graphics.snycGraphicsInfo2Client()
    end,

}, class.Base)
