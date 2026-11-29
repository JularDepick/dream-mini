if not class then return end 
-- 监听函数列表
return class.define('ListenParam', {
    
	constructor = function(self)
        --{{{
		self.Mini = scriptsupport.wrapper.stub
        --}}}
        ScriptSupportListenMgr:setGraphicsCheckFinshFunc(self.snycGraphicsInfo2Client)
    end,

    -- 添加图文信息 监听触发器参数  刷新的对象id  参数信息  回调方法
    AddGraphicsListenParam = function(self, objid,funcs,param)
        if not objid or not funcs then return ErrorCode.FAILED end
        ScriptSupportListenMgr:addScriptListen(objid, self.OnGraphicsParamParamChange, funcs,param)
        return ErrorCode.OK
    end,
    
    --[[ *********** 内部函数 begin ****************   ]]--

    snycGraphicsInfo2Client = function ()
        scriptsupport.wrapper.stub.graphics.snycGraphicsInfo2Client()
    end,

    -- 触发器事件
    OnGraphicsParamParamChange = function(objid,data) --nowiki--
        if objid then
            if type(data[1]) == "string" then
                scriptsupport.wrapper.stub.graphics.updateGraphicsTextById(objid,data[1],data[2],data[3])
            elseif type(data[1]) == "number" then
                scriptsupport.wrapper.stub.graphics.updateGraphicsProgressById(objid,data[1],data[2])
            end
        end
    end,

    --[[ *********** 内部函数 end ****************   ]]--
    
}, class.Base)
