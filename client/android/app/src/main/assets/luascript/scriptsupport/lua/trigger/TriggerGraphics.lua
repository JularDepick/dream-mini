if not class then return end

-- 触发器，图文信息
class.define("TriggerGraphics", {
    constructor = function(self)
    end,

    -- 创建文字板信息
    makeGraphicsText = function (self,title,font,apha,itype)
        if not title then return nil end
        return Graphics:makeGraphicsText(title,font,apha,itype)
    end,

    -- 创建漂浮文字信息
    makeflotageText = function (self,title,font,itype)
        if not title then return nil end
        return Graphics:makeflotageText(title,font,itype)
    end,
    
    -- 创建血条信息
    makeGraphicsPro = function (self,v1,v2,color,itype)
        if not color then return nil end
        return Graphics:makeGraphicsProgress(v1,v2,color,itype)
    end,

    getRandomColor = function (self)
        local color1 = math.random(0,255)
        local color2 = math.random(0,255)
        local color3 = math.random(0,255)
        local color4 = math.random(0,255)
        local color = string.format("%02X%02X%02X%02X",color1,color2,color3,color4)
        return tonumber(color,16)
    end,

    createGraphicsByPos = function (self,pos,GraphicInfo)
        local x,y = 0,0
        if GraphicInfo.Type == GRAPHICS.GRAPHICS_PROGRESS then
            return self:createProGressByPos(pos,GraphicInfo,x,y)
        elseif GraphicInfo.Type == GRAPHICS.GRAPHICS_SUSPENDBOOK then
            return self:createFlotageTxtByPos(pos,GraphicInfo,x,y)
        elseif GraphicInfo.Type == GRAPHICS.GRAPHICS_HORNBOOK then 
            return self:createGraphicsTxtByPos(pos,GraphicInfo,x,y)
        end
        return ErrorCode.FAILED
    end,

    createGraphicsByActor = function (self,objid,info,dir,offest)
        local x,y = 0,0
        if info.Type == GRAPHICS.GRAPHICS_PROGRESS then
            return self:createProGressByActor(objid,info,dir,offest,x,y)
        elseif info.Type == GRAPHICS.GRAPHICS_SUSPENDBOOK then
            return self:createFlotageTxtByActor(objid,info,dir,offest,x,y)
        elseif info.Type == GRAPHICS.GRAPHICS_HORNBOOK then
            return self:createGraphicsTxtByActor(objid,info,dir,offest,x,y)
        end
        return ErrorCode.FAILED
    end,

     createGraphicsByPos2 = function (self,pos,GraphicInfo,x,y)
        if GraphicInfo.Type == GRAPHICS.GRAPHICS_PROGRESS then
            return self:createProGressByPos(pos,GraphicInfo,x,y)
        elseif GraphicInfo.Type == GRAPHICS.GRAPHICS_SUSPENDBOOK then
            return self:createFlotageTxtByPos(pos,GraphicInfo,x,y)
        elseif GraphicInfo.Type == GRAPHICS.GRAPHICS_HORNBOOK then 
            return self:createGraphicsTxtByPos(pos,GraphicInfo,x,y)
        end
        return ErrorCode.FAILED
    end,

    createGraphicsByActor2 = function (self,objid,info,x,y)
        local dir = {x = 1,y=1,z = 1}
        local offest = 0
        if info.Type == GRAPHICS.GRAPHICS_PROGRESS then
            return self:createProGressByActor(objid,info,dir,offest,x,y)
        elseif info.Type == GRAPHICS.GRAPHICS_SUSPENDBOOK then
            return self:createFlotageTxtByActor(objid,info,dir,offest,x,y)
        elseif info.Type == GRAPHICS.GRAPHICS_HORNBOOK then
            return self:createGraphicsTxtByActor(objid,info,dir,offest,x,y)
        end
        return ErrorCode.FAILED
    end,



    -- 位置和图文信息
    createGraphicsTxtByPos = function (self,pos,GraphicInfo,x,y)
        if pos == nil or not pos.x or not pos.y or not pos.z then
            return ErrorCode.FAILED
        end
        return Graphics:createGraphicsTxtByPos(pos.x,pos.y,pos.z,GraphicInfo,x,y)
    end,

    -- 位置和图文信息
    createGraphicsTxtByActor = function (self,objid,info,dir,offest,x,y)
        return Graphics:createGraphicsTxtByActor(objid,info,dir,offest,x,y)
    end,
    
    -- 位置和图文信息
    createFlotageTxtByPos = function (self,pos,GraphicInfo,x,y)
        if pos == nil or not pos.x or not pos.y or not pos.z then
            return ErrorCode.FAILED
        end
        return Graphics:createflotageTextByPos(pos.x,pos.y,pos.z,GraphicInfo,x,y)
    end,

    createFlotageTxtByActor = function (self,objid,info,dir,offest,x,y)
        return Graphics:createflotageTextByActor(objid,info,dir,offest,x,y)
    end,

    -- 创建进度条
    createProGressByPos = function (self,pos,info,x,y)
        if pos == nil or not pos.x or not pos.y or not pos.z then
            return ErrorCode.FAILED
        end
        return Graphics:createGraphicsProgressByPos(pos.x,pos.y,pos.z,info,x,y)
    end,
    
    -- 创建进度条
    createProGressByActor = function (self,objid,info,dir,offest,x,y)
        return Graphics:createGraphicsProgressByActor(objid,info,dir,offest,x,y)
    end,
        
    removeGraphicsByPos = function (self,pos,itype,graphType)
        if pos == nil or not pos.x or not pos.y or not pos.z then
            return ErrorCode.FAILED
        end
        return Graphics:removeGraphicsByPos(pos.x,pos.y,pos.z,itype,graphType)
    end,

    removeGraphicsByObjID = function (self,objid,itype,graphType)
        return Graphics:removeGraphicsByObjID(objid,itype,graphType)
    end,

}, class.Base)
