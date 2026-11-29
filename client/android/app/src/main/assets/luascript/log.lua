if ClientMgr and ClientMgr.setBlockedLogLevel then ClientMgr:setBlockedLogLevel(1) end 

_G.print = function (...) --重写print函数 
    --{{{
    --{{{
    local a = {...}
    local m = string.format('[%s.%d][tick:%d][fps:%d]', os.date('%H:%M:%S', threadpool and threadpool:now() or sec), (threadpool and threadpool:msec() or starttime) % 1000, (threadpool and threadpool.env and threadpool.env.c or 0), (threadpool and threadpool.env and threadpool.env.fps or 0))
    for i, v in ipairs (a) do 
        if type(v) == 'table' then 
            local ss = table.tostring and table.tostring(v) or tostring(v)
            if #ss > 8000 then ss = string.sub(ss, 1, 8000) end 
            m = m .. ss .. ' ' 
        else
            local ss = tostring(v)
            if #ss > 8000 then ss = string.sub(ss, 1, 8000) end 
            m = m .. ss .. ' ' 
        end 
    end 
    --m = m .. '\n@@@@@@@@@Lua@@@@@@\n'
    --{{{

    if #m >= 8*1024 then m = string.sub(m, 1, 8*1024 - 1) end 
    if #a <= 0 then m = 'nil' end 
    LuaInterface:log( m )
    --}}}
    --}}}
    --}}}
end 

