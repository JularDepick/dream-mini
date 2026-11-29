if not scriptsupport then return end 
scriptsupport.log('xxxxxxxxxxxxxxxxxxxxxx')

do --{{{ 
    _G.print = function (...) --重写print函数 
        --{{{
        --{{{
        local a = {...}
        do --{{{ 
            local info = debug.getinfo(2)
            if info then table.insert(a, 1, string.format('[%s:%d]', info.short_src or '', info.currentline or 0)) end 
        end --}}}
        local m = string.format('[%s.%d][tick:%d][fps:%d]', os.date('%H:%M:%S', threadpool and threadpool:now() or sec), (threadpool and threadpool:msec() or starttime or os.time()) % 1000, (threadpool and threadpool.env and threadpool.env.c or 0), (threadpool and threadpool.env and threadpool.env.fps or 0))
        for i, v in ipairs (a) do 
            if type(v) == 'table' then 
                local ss = table.tostring and table.tostring(v) or tostring(v)
                if #ss > 64000 then ss = string.sub(ss, 1, 64000) end 
                m = m .. ss .. ' ' 
            else
                local ss = tostring(v)
                if #ss > 64000 then ss = string.sub(ss, 1, 64000) end 
                m = m .. ss .. ' ' 
            end 
        end 
        --m = m .. '\n@@@@@@@@@Lua@@@@@@\n'
        --{{{

        if #m >= 8*1024 then m = string.sub(m, 1, 8*1024 - 1) end 
        if #a <= 0 then m = 'nil' end 
        scriptsupport.log(m)
        --Log(m)
        --}}}
        --}}}
        --}}}
    end 
end --}}}

_G.__init__ = function (cfg, msec)
    threadpool:init(msec, 100)
    scriptsupport.log('__init__ ', cfg)
    local c = JSON:decode(cfg)
    scriptsupport.log('__init__ ', c, table.tostring(c))

    scriptsupport.wrapper = class.ScriptSupport.new()
    scriptsupport.wrapper:init(c)
	
	scriptsupport.loadpredefines()
		-----加载其他的游戏预先提供的接口框架文件
	--[[local prefscripts = 'res/luascript/scriptsupport/lua'
	for file in lfs.dir(prefscripts) do
		if file ~= '.' and file ~= '..' then
			local scriptpath = prefscripts .. '\\' .. file
			scriptsupport.log('xxxx load prefscript: '..scriptpath)
			local scriptret = scriptsupport.wrapper.stub.scriptsupport.dofile(scriptpath)
			if scriptret ~= ErrorCode.OK then
				scriptsupport.log('----!!!!! load prefscript err !!!: '..scriptpath)
			end 
		end
	end ]]--		
	
end 

_G.__tick__ = function (msec)
    if threadpool:count() > 0 then threadpool:update(msec) end 
end 
