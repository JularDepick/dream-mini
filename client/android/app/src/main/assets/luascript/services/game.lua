if not class then return end 
-- 管理接口
return class.define('Game', {
    --{{{
    -- attr {{{
    --}}}
    --OnXXX {{{
    OnInit = function (self)
    end,
    --}}}

    --本地函数 {{{

    --}}}

    --服务函数{{{
    --单机模式下, 进入某个存档
    reload = function (self, servicename)
        --{{{
        local container = self.container
        local servicemap = container.servicemap
        local servicelist = container.servicelist
        local service = servicemap[servicename]
        local cfg = container.cfg.services[servicename]

        if not service then return ErrorCode.FAILED, string.format('@om %s can not reload', servicename) end 

        class.undefine(service.__cls__) 

        local cls = loadwwwcache(cfg.service, 'force')
        if not cls then return ErrorCode.FAILED, string.format('load %s failed', servicename) end 
        
        
        local new_service = cls.new()
        -- reset default value from old service {{{
        local keylist = {'cfg', 'container', 'name', 'order', 'conn', 'cluster'}
        for i, v in ipairs (keylist) do 
            new_service[v] = service and service[v]
        end 
        -- }}}
        -- remove old service from servicelist {{{
        for i, v in ipairs (servicelist) do 
            if v == service then 
                table.remove(servicelist, i)
                break
            end 
        end 
        servicemap[servicename] = new_service

        new_service:OnReload(service)
        --}}}
        return ErrorCode.OK, string.format('@om reload %s ok', servicename)
        --}}}
    end,

    mode = function (self, mode)
    end,

    enter = function (self, name)
        --{{{
        ClientMgr:gotoGame(name)
        return ErrorCode.OK
        --}}}
    end,
    list = function (self)
        --{{{
        return ErrorCode.OK, {"DummyGame", "MainMenuStage", "SurviveGame", "MPSurviveGame", "StandaloneServer"}
        --}}}
    end,

    login = function (self, Uin, Passwd)
        --{{{
        return AccountManager:login(Uin, Passwd)
        --}}}
    end,

    update = function (self, data)
        --{{{
        
        if not data then return ErrorCode.PRECHECK_TYPE_ERROR end 

        local account = delegate(function ()
            --{{{
            local account = AccountManager.account
            if not account or not account.Uin or account.Uin ~= (data.Uin or 1) then 
                AccountManager:create_account(data.Uin or 1)
                AccountManager:requestEnterGame2New()
                AccountManager:enterGame2New()
                account = AccountManager.account
            end
            return account
            --}}}
        end )

         
        local Account = account.Account
        local BillDataSvr = Account.BillDataSvr

        local RoleInfo = data.RoleInfo
        if RoleInfo then 
            Account.RoleInfo = RoleInfo
        end 
        local Uin = account.Uin
        local NickName = Account and Account.RoleInfo and Account.RoleInfo.NickName
        if Uin and NickName then 
            ClientMgr:setAccount(Uin, NickName)
        end 

        local ItemInfo = data.ItemInfo
        if ItemInfo then 
            --{{{
            BillDataSvr.ItemInfo = ItemInfo
            BillDataSvr.ItemInfoNum = #ItemInfo
            --}}}
        end 

        local RiderInfo = data.RiderInfo
        if RiderInfo then 
            BillDataSvr.UnlockRiderInfo = RiderInfo
            BillDataSvr.UnlockRiderInfoNum = #RiderInfo
        end 
        local ItemUnlock = data.ItemUnlock

        if ItemUnlock then 
            BillDataSvr.ItemUnlock = ItemUnlock
        end 


        account:OnAccountDirty()
        self:listento('GE_WORLDLIST_CHANGE', function (code, eid, event)
            return code == ErrorCode.OK
        end )

        print('update account data ok')
        return ErrorCode.OK
        --}}}
    end,


    status = function (self)
        --{{{
        local authed = AccountManager.account and true or false
        return ErrorCode.OK, {
            authed = authed,
        }
        --}}}
    end,

    foo  = function (self, a, b, c)
        --{{{
        print('game.foo before ', threadpool:now(),  ' args : ', a, b, c)
        threadpool:wait(1)
        print('game.foo after ', threadpool:now(),  ' args : ', a, b, c)
        return ErrorCode.OK, 'foo is ok'
        --}}}
    end,
     	 

    doGameEnd = function(self)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		if WorldMgr then
			GameMakerMgr = WorldMgr:getGameMakerManager();
		   	if GameMakerMgr and GameMakerMgr.doGameEnd ~= nil then
				GameMakerMgr:doGameEnd()
				return ErrorCode.OK
		   	end
		end
		return ErrorCode.FAILED
	end,

    -- 获取默认自定义字符串
    getDefString = function(self, id, ...)
        if GetS ~= nil then
            return ErrorCode.OK, GetS(id, ...)
        end
        return ErrorCode.FAILED
    end,

    -- 设置脚本参数，供自定义使用
    setScriptVar = function(self, index, val)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        index = tonumber(index)
        val = tonumber(val)
        if WorldMgr and index and val and index >= 1 then
            if WorldMgr.setScriptVar ~= nil then
                WorldMgr:setScriptVar(index-1, val)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取脚本参数，自定义使用
    getScriptVar = function(self, index)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        index = tonumber(index)
        if WorldMgr and index and index >= 1 then
            if WorldMgr.getScriptVar ~= nil then
                local val = WorldMgr:getScriptVar(index-1)
                return ErrorCode.OK, val
            end
        end
        return ErrorCode.FAILED, 0
    end,

    -- 上传设置好的脚本参数
    sendScriptVars2Client = function(self)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        if WorldMgr then
            if WorldMgr.sendScriptVars2Client ~= nil then
                WorldMgr:sendScriptVars2Client()
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    --{{{ render effect
    -- 新增全局效果
    addRenderGlobalEffect = function(self, path)
        if CurWorld and type(path) == 'string' then
            if CurWorld.getRenderer ~= nil then
                local render = CurWorld:getRenderer()
                if render.addGlobalEffect ~= nil then
                    local effectid = render:addGlobalEffect(path)
                    return ErrorCode.OK, effectid
                end
            end
        end
        return ErrorCode.FAILED, -1
    end,

    -- 移除全局效果
    removeRenderGlobalEffect = function(self, effectid)
        if CurWorld and type(effectid) == 'number' then
            if CurWorld.getRenderer ~= nil then
                local render = CurWorld:getRenderer()
                if render.removeGlobalEffect ~= nil then
                    render:removeGlobalEffect(effectid)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 设置全局效果位置
    setRenderGlobalEffectPos = function(self, effectid, x, y, z)
		x = x and x * 100.0+50.0
		y = y and y * 100.0+50.0
		z = z and z * 100.0+50.0
        if CurWorld and type(effectid) == 'number' then
            if CurWorld.getRenderer ~= nil then
                local render = CurWorld:getRenderer()
                if render.setGlobalEffectPos ~= nil then
                    render:setGlobalEffectPos(effectid, x, y, z)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 设置全局效果缩放
    setRenderGlobalEffectScale = function(self, effectid, scalex, scaley, scalez)
        if CurWorld and type(effectid) == 'number' then
            if CurWorld.getRenderer ~= nil then
                local render = CurWorld:getRenderer()
                if render.setGlobalEffectScale ~= nil then
                    render:setGlobalEffectScale(effectid, scalex, scaley, scalez)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,
    --}}}

	getName = function(self)
        if ClientCurGame then
            return ErrorCode.OK, ClientCurGame:getName();
        end
        return ErrorCode.FAILED, "";
    end,
	
    getLoadStep = function(self)
        if ClientCurGame then
            local progress = ClientCurGame:getLoadStep()
            if ClientCurGame:getName() == "MainMenuStage" then
                if progress == 100 then
                    return ErrorCode.OK, 1, 100;
                else
                    return ErrorCode.OK, 0, progress;
                end
            else
               return ErrorCode.OK, ClientCurGame:getLoadStep()+2, 0;
            end
        end
        return ErrorCode.FAILED, 0,0;
    end,

    getVersionForEducation = function(self)
        if ClientMgr then
            return ErrorCode.OK,ClientMgr:clientVersionStr()
        end
        return ErrorCode.FAILED, 0;
    end,
    --}}}

    msgBox = function(self, msg)
        if MessageBox then
            if type(msg)=='string' then
                msg = ReplaceFilterString(msg)--过滤
            else
                msg = tostring(msg)
            end
            MessageBox(4, msg, nil, nil, true)
        end
    end,

    --}}}
}, class.ServiceBase)

