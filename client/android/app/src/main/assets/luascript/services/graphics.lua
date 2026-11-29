-- *graphics.lua* 
-- graphics本地服务
if not class then return end 
return class.define('graphics', {

    constructor = function(self)
        --{{{
        --}}}
    end,
    
    -- 创建图文信息
    createGraphicsTxtByPos = function (self,x,y,z,info,x2,y2)

        x2 = x2 or 0
        y2 = y2 or 0

        if not info or type(info) ~= "table" or not x or not y or not z then
            return ErrorCode.FAILED
        end
        local title = info.title
        if not title then return ErrorCode.FAILED end
        local itype = info.itype
        local fontsize = info.fontsize > 80 and 80 or info.fontsize
        local apha = info.apha or 100
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        title = DefMgr:filterString(title)	--过滤敏感词
        if CurWorld and CurWorld.createGraphicsTextByPos and title then
            local objid =  CurWorld:createGraphicsTextByPos(x,y,z,title,fontsize,itype,apha,x2,y2)
            if objid and objid > 0 then
                return ErrorCode.OK ,objid
            end
        end
 
        return ErrorCode.FAILED
    end,
    
    -- 创建图文信息
    createGraphicsTxtByActor = function (self,objid,info,dir,offest,x2,y2)

        x2 = x2 or 0
        y2 = y2 or 0

        if info == nil or not dir or not offest or not objid then
            return ErrorCode.FAILED
        end

        local title = info.title
        if not title then return ErrorCode.FAILED end
        local itype = info.itype
        local fontsize = info.fontsize > 80 and 80 or info.fontsize
        local apha = info.apha or 100
        local dx = dir.x * offest
        local dy = dir.y * offest
        local dz = dir.z * offest
        title = DefMgr:filterString(title)	--过滤敏感词
        if CurWorld and CurWorld.createGraphicsTextByObjId and title then
            local objid =  CurWorld:createGraphicsTextByObjId(objid,title,fontsize,itype,apha,dx,dy,dz,1,x2,y2)
            if objid and objid > 0 then
                return ErrorCode.OK ,objid
            end
        end
        return ErrorCode.FAILED
    end,
    
    
    -- 创建漂浮文字
    createflotageTextByPos = function (self,x,y,z,info,x2,y2)
        x2 = x2 or 0
        y2 = y2 or 0
        if not info or type(info) ~= "table" or not x or not y or not z then
            return ErrorCode.FAILED
        end
        local title = info.title
        if not title then return ErrorCode.FAILED end
        local itype = info.itype
        local fontsize = info.fontsize > 80 and 80 or info.fontsize
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        title = DefMgr:filterString(title)	--过滤敏感词
        if CurWorld and CurWorld.createFloatingTextByPos and title then
            local objid =  CurWorld:createFloatingTextByPos(x,y,z,title,fontsize,itype,x2,y2)
            if objid and objid > 0 then
                return ErrorCode.OK ,objid
            end
        end

        return ErrorCode.FAILED
    end,
    
    -- 创建漂浮文字
    createflotageTextByActor = function (self,objid,info,dir,offest,x2,y2)
        x2 = x2 or 0
        y2 = y2 or 0
        if info == nil or not dir or not offest or not objid then
            return ErrorCode.FAILED
        end

        local title = info.title
        if not title then return ErrorCode.FAILED end
        local itype = info.itype
        local fontsize = info.fontsize > 80 and 80 or info.fontsize
        local dx = dir.x * offest
        local dy = dir.y * offest
        local dz = dir.z * offest
        title = DefMgr:filterString(title)	--过滤敏感词
        if CurWorld and CurWorld.createFloatingTextByObj and title then
            local objid =  CurWorld:createFloatingTextByObj(objid,title,fontsize,itype,dx,dy,dz,1,x2,y2)
            if objid and objid > 0 then
                return ErrorCode.OK ,objid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 创建进度条
    createGraphicsProgressByPos = function (self,x,y,z,info,x2,y2)
        x2 = x2 or 0
        y2 = y2 or 0
        if not info or type(info) ~= "table" or not x or not y or not z then
            return ErrorCode.FAILED
        end
        local curvalue = info.curvalue
        local maxvalue = info.maxvalue
        local color = info.color
        local itype = info.itype
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        if CurWorld and CurWorld.createGraphicsProgressByPos then
            local objid =  CurWorld:createGraphicsProgressByPos(x,y,z,curvalue,maxvalue,color,itype,x2,y2)
            if objid and objid > 0 then
                return ErrorCode.OK ,objid
            end
        end

        return ErrorCode.FAILED
    end,
    
    -- 创建图文信息
    createGraphicsProgressByActor = function (self,objid,info,dir,offest,x2,y2)
        x2 = x2 or 0
        y2 = y2 or 0
        if info == nil or not dir or not offest or not objid then
            return ErrorCode.FAILED
        end
        local curval = info.curvalue
        local maxval = info.maxvalue
        local color = info.color or 0xff0000
        local itype = info.itype
        local dx = dir.x * offest
        local dy = dir.y * offest
        local dz = dir.z * offest
        if CurWorld and CurWorld.createGraphicsProgressByObjId then
            local id = CurWorld:createGraphicsProgressByObjId(objid,curval,maxval,color,itype,dx,dy,dz,1,x2,y2)
            if id > 0 then
                return ErrorCode.OK ,id
            end
        end
     
        return ErrorCode.FAILED
    end,

    -- 删除图文信息
    removeGraphicsByPos = function (self,x,y,z,itype,graphType)
        if not x or not y or not z or not itype or not graphType then
            return ErrorCode.FAILED
        end
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        if CurWorld and CurWorld.removeGraphicsByPos then
            CurWorld:removeGraphicsByPos(x,y,z,itype,graphType)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 删除图文信息
    removeGraphicsByObjID = function (self,objid,itype,graphType)
        if not objid or not itype or not graphType then
            return ErrorCode.FAILED
        end
        
        if CurWorld and CurWorld.removeGraphicsByObjID then
            CurWorld:removeGraphicsByObjID(objid,itype,graphType)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,


    -- 更新图文信息标题
    updateGraphicsTextById = function (self,graphid,title,fontsize,apha)
        if not graphid then
            return ErrorCode.FAILED
        end
        if not title then
            title = ""
        else
            title = DefMgr:filterString(title)	--过滤敏感词
        end
        if CurWorld and CurWorld.updateGraphicsTextById and title then
            CurWorld:updateGraphicsTextById(graphid,title,fontsize or -1 , apha or -1)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 更新进度条数字
    updateGraphicsProgressById = function (self,graphid,val1,val2)
        if not graphid then
            return ErrorCode.FAILED
        end
        if CurWorld and CurWorld.updateGraphicsProgressById then
            CurWorld:updateGraphicsProgressById(graphid,val1 or -1,val2 or -1,-1) -- -1颜色值暂时保留 
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,
    
    -- 刷新信息至客机
    snycGraphicsInfo2Client = function (self)
        if CurWorld and CurWorld.SnycGraphicsData then
            CurWorld:SnycGraphicsData()
            return ErrorCode.OK
        end
    end,
}, class.ServiceBase)

