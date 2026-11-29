--本文件无法做自动更新, 因为本文件是从script.toc里面加载的
local ok, msg = pcall(function ()
    --{{{
	
   
    if not LuaInterface then return end 
    local filecache = {}
    if not LuaInterface.log then LuaInterface.log = function () end end 
    --if 'test' then LuaInterface.geturl = function () return 'http://120.78.224.203:4000/' end end
    local www_dir = LuaInterface and LuaInterface.geturl and LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/' or ''

    local mode = ClientMgr and ClientMgr.mode and ClientMgr:mode() or 1
    local event_listeners = {}
    if mode == 0 then 
        --{{{ api 模式
        _G.ResetScreenSize = function (w, h)
            print('ResetScreenSize ', w, h)
        end 
        --如果是 api模式, 那么登录ui应该是没有的, 所以 GE_HTTP_DOWNLOAD_PROGRESS事件没有人处理, http操作回调回不来, 所以在这里处理
        event_listeners['GE_HTTP_DOWNLOAD_PROGRESS'] = function (eid, ...)
            if ns_http and ns_http.func and ns_http.func.handleHttpDownloadprogress then ns_http.func.handleHttpDownloadprogress() end 
        end 
        --}}}
    end 

    local loadpackage = function (pkgname)
        --{{{
        LuaInterface:log(' loadpackage ' .. pkgname)
        if LuaInterface and LuaInterface.loadpackage then 
            if not filecache[pkgname] then 
                local ok, pkg = pcall(LuaInterface.loadpackage, pkgname)
                if not ok then 
                    filecache[pkgname] = 'nil'
                else
                    filecache[pkgname] = pkg
                end 
            end 
            local t = filecache[pkgname]
            if t == 'ni' then return nil end 
            return t
        end 
        --}}}
    end 

    local StdioRoot = LuaInterface:getStdioRoot()
    LuaInterface:log('StdioRoot = ' .. StdioRoot .. ' mode = ' .. mode .. ' ns_http = ' .. type(ns_http))
    local is_debug = LuaInterface and LuaInterface:isdebug() or false
    if is_debug == true and LuaPanda then 
        local file = io.open(StdioRoot .. 'data/debugminiworld.txt', 'r') 
        LuaInterface:log('io open ：' .. StdioRoot .. 'data/debugminiworld.txt' )  
        if file then 
            local line = file:read('*l')
            if line then
                LuaInterface:log('LuaPanda.start ：' .. line )  
                LuaPanda.start(line,8818);
            end 
        else
            LuaPanda.start("127.0.0.1",8818);
        end
    end 
    
    local savetowwwcache = function (filename, str)
        --{{{
        if str and string.len(str) > 0 then 
            if g_recharge_md5_related and g_recharge_md5_related.md5sum then 
                --{{{
                local prefix = StdioRoot .. 'data/www/'  .. www_dir  .. LuaInterface:getCltVersion() .. '/'
                print('savetowwwcache ', prefix .. filename)
                local md5 = g_recharge_md5_related.md5sum(str, #str)
                local f = io.open(prefix .. filename .. '.data2', 'w+')
                --固定长度32字节
                if f then
                    f:write(md5 .. str)
                    f:close()
                else
                    print('savetowwwcache error1 ========== ', prefix .. filename)
                end 
                --}}}
            else
                --{{{
                local prefix = StdioRoot .. 'data/www/'  .. www_dir 
                print('origin savetowwwcache ', prefix .. filename)
                local f = io.open(prefix .. filename .. '.data', 'w+')
                if f then 
                    f:write(str)
                    f:close()               
                else
                    print('savetowwwcache error2 ========== ', prefix .. filename)
                end 
                --}}}
            end 
        end
        --}}}
    end 

    local hotfixsuccess = true -- 表示热更新是不是完全成功了. 如果完全成功了,那么使用热更新的逻辑

    local loadwwwcache = function (filename, force)
        --{{{
        --from cache 
        if not force and filecache[filename] then return filecache[filename][2] end 

        --from ./data/cache/{{{
        local prefix = StdioRoot.. 'data/www/' .. www_dir .. LuaInterface:getCltVersion() .. '/'
        filename = filename:gsub('/', '.')

        local is_pc_debug = LuaInterface and LuaInterface:isdebug() and LuaInterface:ispc() or false

        if hotfixsuccess and is_pc_debug == false then 
            -- load xxx.xxx.data2 {{{

            local cachepath2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
            local f = io.open(prefix..cachepath2, 'r')
            if f then 
                local ss = f:read('*a')
                --校验合法性
                if ss and #ss > 32 then 
                    local md5 = string.sub(ss, 1, 32)
                    local b64 = string.sub(ss, 33)
                    if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64) then 
                        local str = xxtea.decrypt_unzip(b64, string.len(b64), 'b64')
                        if str then 
                            local ok, func = pcall(loadstring, str, filename)
                            if ok and func then 
                                filecache[filename] = {ok, func()}
                                return filecache[filename][2]
                            end 
                        end
                    end 
                end 
                f:close()
            end 
            -- }}}

            --load xxx.xx.data{{{
            local cachepath = (filename:match('%.data$') and filename) or (filename .. '.data')
            print('loadwwwcache', cachepath)
            local f = io.open(prefix..cachepath, 'r')
            if f then 
                local b64 = f:read('*a')
                f:close()
                if string.len(b64) > 0 then 
                    local str = xxtea.decrypt_unzip(b64, string.len(b64), 'b64')
                    if str then 
                        local ok, func = pcall(loadstring, str, filename)
                        if ok and func then 
                            filecache[filename] = {ok, func()}
                            return filecache[filename][2]
                        end 
                    end 
                end 
            else
            end 
            --}}}
        end 

        --}}}
        --from luascript {{{
        --LuaInterface:loadpackage('luascript/init.lua')
        local pkgname = filename:gsub('%.lua$', ''):gsub('%.', '/'):match('([^/]+)$')
        local path = 'luascript/' .. (filename:gsub('%.data$', ''):gsub('%.lua$', ''):gsub('%.', '/') .. '.lua')
        local ok = LuaInterface and LuaInterface:loadpackage(path)
        if ok then 
            filecache[filename] = {ok, gPackages[pkgname]}
            return filecache[filename][2]
        else
            print('loadwwwcache loadpackage error', path)
            return nil
        end 
        --}}}
        return nil
        --}}}
    end 

    _G.loadwwwcache = loadwwwcache
    _G.savetowwwcache = savetowwwcache

    loadwwwcache('json')
    loadwwwcache('errorcode')
    loadwwwcache('errorcodetostring')

    local config = loadwwwcache('config')
    local threadpool = loadwwwcache('threadpool')
    local container = loadwwwcache('container')


    _G.check_use_new_server = function (self) return config.flag end 

    LuaInterface:log('xxxxxxxx config.flag = ' .. tostring((config and config.flag or false)) .. ' xxxxxxxxx')

    local http = function (url, timeout, tick)
        --{{{
        --print('http called by ', debug.traceback())
        print('ns_http = ', type(ns_http))
        while not ns_http do threadpool:wait(0) end 
        timeout = timeout or config and config.timeout or 30

        local seq = gen_gid()
        ns_http.func.rpc_string(url, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end, nil, 2)
        local code, http_result = threadpool:wait(seq, timeout, tick)
        --print('http ', url, 'code = ', code)

        if code == ErrorCode.OK then 
            local ok, json = pcall(JSON.decode, JSON, http_result)
            if ok then return code, json end 
            return ErrorCode.FAILED
        end 
        return code
        --}}}
    end
    local httpstring = function (url, timeout, tick)
        --{{{
        --print('http called by ', debug.traceback())
        while not ns_http do threadpool:wait(0) end 
        timeout = timeout or config and config.timeout or 30
        --timeout = timeout or 30
        local seq = gen_gid()
        ns_http.func.rpc_string(url, function (ret) 
            threadpool:notify(seq, ErrorCode.OK, ret) 
        end, nil, 2)
        return threadpool:wait(seq, timeout, tick)
        --}}}
    end

    _G.http_get_with_rpc = function (...)
        --{{{
        --print('http_get_with_rpc:', ...)
        local ret = {http(...)}
        if ret[1] ~= ErrorCode.OK then 
            return ret[1]
        else
            if type(ret[2]) == 'table' then 
                return unpack(ret[2])
            else
                return ErrorCode.OK
            end 
        end 
        --}}}
    end 
    _G.http_get_string_with_rpc = httpstring

    local init_finish = false
    local total_download_num = 0
    local current_download_num = 0
    local download_success_num = 0

    _G.g_check_init_finish = function () return init_finish, current_download_num, total_download_num end 

    _G.__init__ = function (sec, msec)
        --{{{
        if www_dir == '' then 
            if not LuaInterface:io_dir_exsit('./data/www/' .. LuaInterface:getCltVersion()) then 
                print('www dir do not exisit')
                LuaInterface:os_mkdir('./data/www/' .. LuaInterface:getCltVersion() .. '/') 
            else
                print('www dir already exisit')
            end
        else
            if not LuaInterface:io_dir_exsit('./data/www/' .. www_dir:gsub('/$', '') ..'/'..LuaInterface:getCltVersion()) then 
                print('www dir do not exisit')
                LuaInterface:os_mkdir('./data/www/' .. www_dir:gsub('/$', '') .. '/'..LuaInterface:getCltVersion() .. '/') 
            else
                print('www dir already exisit')
            end 
        end 
        local starttime = (msec + sec * 1000)
        local env = ClientMgr and ClientMgr.getGameData and ClientMgr:getGameData('game_env') or 0
        gIsSingleGame = ClientMgr and ClientMgr.isSingleGame and ClientMgr:isSingleGame()
        if gIsSingleGame and config then
            config.hotfix = false
            config.standalone = true
        end

        local apiid = LuaInterface and LuaInterface.getApiId and LuaInterface:getApiId() or 0
        if LuaInterface and LuaInterface:isdebug() == true and ClientMgr and type(ClientMgr.setBlockedLogLevel) == 'function' then ClientMgr:setBlockedLogLevel(0) end 
        local isprint = false;
        _G.print = function (...) --重写print函数 
            --{{{

            if isprint == true then 
                return 
            end
            isprint = true
            if init_finish  then 
                if apiid ~= 999 then 
                    if not config or not config.debug then return end 
                    if LuaInterface.isdebug and LuaInterface:isdebug() == false then
                        isprint = false;
                        return                         
                    end 
                    if env < 1 or env > 2 then 
                        isprint = false;
                        return 
                    end  --正式服不打印
                else
                    -- 999全放过
                end 
            end 
            --{{{
            local a = {...}
            do --{{{ 
                local info = debug.getinfo(2)
                if info then table.insert(a, 1, string.format('[%s:%d]', info.short_src or '', info.currentline or 0)) end 
            end --}}}
            local m = string.format('[%s.%d][tick:%d][fps:%d]', os.date('%H:%M:%S', threadpool and threadpool:now() or sec), (threadpool and threadpool:msec() or starttime) % 1000, (threadpool and threadpool.env and threadpool.env.c or 0), (threadpool and threadpool.env and threadpool.env.fps or 0))
            for i, v in ipairs (a) do 
                if type(v) == 'table' then 
                    local ss;
                    if v.toString then
                        ss = v:toString()
                    elseif table.tostring then
                        ss = table.tostring(v)
                    else
                        ss = tostring(v)
                    end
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
            --Log(m)
            --}}}
            --}}}
            --}}}
            isprint = false;
        end 

        print('getStdioRoot = ', StdioRoot)


        if config and config.flag ~= true then 
            print('set init_finish true')
            init_finish = true
            return 
        end 
		
        local url = LuaInterface:geturl()
        local ok, reason = pcall(function ()
            --{{{
            local threadnum = config and config.threadnum or 100
            if threadpool then 
                threadpool:init(sec * 1000 + msec, 100)
                threadpool:work(function ()
                    --update {{{
                    --local md5list 
                    --{{{
                    local ok, msg = pcall(function ()
                        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
                        print('before hotfix netstate ==== ', netstate)
                        if netstate ~= 0 and ClientMgr:isPureServer() == false then
                            --{{{
                            local list = loadwwwcache('list')
                            if list then 
                                --update {{{
                                local uin = delegate(function ()
                                    --{{{
                                    local ok, result = pcall(function ()
                                        --{{{
                                        local msgpack = loadwwwcache('MessagePack')
                                        if not g_recharge_md5_related then return 0 end 
                                        if not xxtea then return end 
                                        if not msgpack then return end 
                                        msgpack.set_number('float') -- lua 5.1的版本如果不设置float打包小数会报错
                                        msgpack.set_array('without_hole')
                                        --{{{
                                        local prefix = StdioRoot .. 'data/account/' .. LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/'
                                        --print('load_from_file', prefix..filename)
                                        local filename = 'current'

                                        -- load xxx.data2 {{{
                                        local path2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
                                        local f = io.open(prefix .. path2, 'r')
                                        if f then 
                                            --{{{
                                            local ss = f:read('*a')
                                            f:close()
                                            local md5 = string.sub(ss, 1, 32)
                                            local b64 = string.sub(ss, 33)
                                            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                                                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                                                local data = msgpack.unpack(pkgdata)
                                                return data
                                            end 
                                            --}}}
                                        end 
                                        -- }}}
                                        -- load xxx.data2tmp {{{
                                        local ff = io.open(prefix .. path2 .. 'tmp', 'r')
                                        if ff then 
                                            --{{{
                                            local ss = ff:read('*a')
                                            ff:close()
                                            local md5 = string.sub(ss, 1, 32)
                                            local b64 = string.sub(ss, 33)
                                            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                                                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                                                local data = msgpack.unpack(pkgdata)
                                                return data
                                            end 
                                            --}}}
                                        end
                                        -- }}}

                                        --load xxx.data {{{
                                        local path = (filename:match('%.data$') and filename) or (filename .. '.data')
                                        local f = io.open(prefix..path, 'r')
                                        if f then 
                                            local s = f:read('*a')
                                            f:close()
                                            local pkgdata = xxtea.decrypt(s, string.len(s), 'b64')
                                            local data = msgpack.unpack(pkgdata)
                                            return data
                                        end 
                                        --}}}
                                        --}}}
                                        --}}}
                                    end )
                                    return ok and type(result) == 'table' and result.Uin or 0
                                    --}}}
                                end )
                                print('Uin = ', uin)
                                if type(uin) ~= 'number' then
                                    uin = LuaInterface:getUin() or 1000000000+2999
                                end
                                local query = string.format('?cltversion=%d&clttype=%d&uin=%d&game_env=%d', LuaInterface:getCltVersion(), LuaInterface:getCltTye(), uin or LuaInterface:getUin(), ClientMgr:getGameData("game_env")) --{{{
                                local n = 0
                                for name, md5sum in pairs(list) do
                                    query = query .. '&' .. name .. '=' .. md5sum
                                    n = n + 1
                                end 
                                --apiid
                                --cltver

                                --}}}
                                url = url:gsub('/$', '')
								print('hotfix req =',url .. '/update' .. query);
                                local code, info = http(url .. '/update' .. query, 10)
                                print(' hotfix get update ', code, info)
                                if code == ErrorCode.OK and info then 
                                    --{{{
                                    if type(info.config) == 'table' then for k, v in pairs(info.config) do config[k] = v end end 
                                    if type(info._debug_dostring_) == 'string' then 
                                        --{{{
                                        pcall(function ()
                                            local str = xxtea.decrypt_unzip(info._debug_dostring_, string.len(info._debug_dostring_), 'b64')
                                            if type(str) == 'string' then 
                                                local func = loadstring(str)
                                                if type(func) == 'function' then func() end 
                                            end 
                                        end )
                                        --}}}
                                    end 

                                    if config.hotfix == true and type(info.update) == 'table' then 
                                        local hotfixthreadnum = config and config.hotfixthreadnum or 1
                                        if type(config.cdn) == 'table' and type(config.cdn.list) == 'table' and #config.cdn.list > 0 then 
                                            --{{{ 使用cdn下载
                                            local todolist = {}
                                            for k, v in pairs(info.update) do
                                                if not list[k] or list[k] ~= v then 
                                                    total_download_num = total_download_num + 1
                                                    table.insert(todolist, {k, v})
                                                end 
                                            end 
                                            
                                            local url_list = config.cdn.list

                                            local order = {} --优先级
                                            for i, v in ipairs (url_list) do order[v] = 0 end 

                                            for i = 1, hotfixthreadnum do
                                                threadpool:work(function ()
                                                    while true do 
                                                        local todo = table.remove(todolist)
                                                        if not todo then break end 
                                                        local name, md5sum = unpack(todo)
                                                        --{{{ download
                                                        if name and md5sum then 
                                                            --{{{ try cdn
                                                            local url_list_clone = {}
                                                            for j, url in ipairs (url_list) do table.insert(url_list_clone, url) end 
                                                            table.sort(url_list_clone, function (a, b) return order[a] < order[b] end ) -- 根据order排下序.
                                                            for j, url in ipairs (url_list_clone) do 
                                                                if not url:match('/$') then url = url .. '/' end 
                                                                local code, str = httpstring(string.format('%s%s', url, md5sum))
                                                                print('download using cdn code = ', code)
                                                                if code == ErrorCode.OK and type(str) == 'string' and #str > 0 then 
                                                                    print('download using cdn OK ', code)
                                                                    --{{{
                                                                    --str是不是合法的??? {{{
                                                                    local decrypt_string = xxtea.decrypt_unzip(str, string.len(str), 'b64')
                                                                    --}}}
                                                                    if decrypt_string then 
                                                                        --{{{
                                                                        local ok, func = pcall(loadstring, decrypt_string, name)
                                                                        if ok and type(func) == 'function' then 
                                                                            savetowwwcache(name, str)
                                                                            --loadwwwcache(k, 'force')
                                                                            list[name] = md5sum
                                                                            download_success_num = download_success_num + 1
                                                                        else
                                                                        end 
                                                                        --}}}
                                                                    else
                                                                        print('应该不合法,可能下载出错了')
                                                                    end

                                                                    info.update[name] = nil -- 完成了一个
                                                                    --}}}
                                                                    break
                                                                else
                                                                    print('download using cdn failed ', url)
                                                                    order[url] = (order[url] or 0) + 1 -- 如果这个url下载失败了, 那么 他的order 加一
                                                                end 
                                                            end 
                                                            --}}}
                                                            --{{{ try update svr
                                                            if info.update[name] then 
                                                                local code, str = httpstring(url .. '/data/get/?file=' .. name)
                                                                print('download using hotfix server code = ', code)
                                                                --{{{
                                                                if code == ErrorCode.OK and type(str) == 'string' and #str > 0 then 
                                                                    print('download using hotfix server ok')
                                                                    --str是不是合法的??? {{{
                                                                    local decrypt_string = xxtea.decrypt_unzip(str, string.len(str), 'b64')
                                                                    --}}}
                                                                    if decrypt_string then 
                                                                        --{{{
                                                                        local ok, func = pcall(loadstring, decrypt_string, name)
                                                                        if ok and type(func) == 'function' then 
                                                                            savetowwwcache(name, str)
                                                                            --loadwwwcache(k, 'force')
                                                                            list[name] = md5sum
                                                                            download_success_num = download_success_num + 1
                                                                        else
                                                                        end 
                                                                        --}}}
                                                                    else
                                                                        print('应该不合法,可能下载出错了')
                                                                    end 
                                                                    info.update[name] = nil -- 完成了一个
                                                                else
                                                                    print('download failed code = ', code)
                                                                end 
                                                                --}}}
                                                                
                                                            end 
                                                            --}}}
                                                        end 
                                                        --}}}
                                                        current_download_num = current_download_num + 1 -- 下载完成数加1
                                                    end 
                                                end )
                                            end 
                                            

                                            --等到全部的全部的文件都下载完成.
                                            while current_download_num < total_download_num do threadpool:wait(0.01) end 

                                            --}}}
                                        else
                                            --更新本地文件 {{{
                                            local todolist = {}
                                            for k, v in pairs(info.update) do
                                                if not list[k] or list[k] ~= v then
                                                    total_download_num = total_download_num + 1
                                                    table.insert(todolist, k)
                                                end
                                            end
                                            for i = 1, hotfixthreadnum do
                                                threadpool:work(function ()
                                                    while true do 
                                                        local k = table.remove(todolist)
                                                        if not k then break end  --如果没有事情可以做, 那么就退出协程
                                                        local v = info.update[k]
                                                        local code, str = httpstring(url .. '/data/get/?file='..k)
                                                        current_download_num = current_download_num + 1 -- 下载完成数加1
                                                        --{{{
                                                        if code == ErrorCode.OK and type(str) == 'string' and #str > 0 then 
                                                            --str是不是合法的??? {{{
                                                            local decrypt_string = xxtea.decrypt_unzip(str, string.len(str), 'b64')
                                                            --}}}
                                                            if decrypt_string then 
                                                                --{{{
                                                                local ok, func = pcall(loadstring, decrypt_string, k)
                                                                if ok and type(func) == 'function' then 
                                                                    savetowwwcache(k, str)
                                                                    --loadwwwcache(k, 'force')
                                                                    list[k] = v
                                                                    download_success_num = download_success_num + 1
                                                                end 
                                                                --}}}
                                                            else
                                                                print('应该不合法,可能下载出错了')
                                                            end 
                                                        else
                                                            print('download failed code = ', code)
                                                        end 
                                                        --}}}
                                                    end 
                                                end )
                                            end 
                                            --等到全部的全部的文件都下载完成.
                                            while current_download_num < total_download_num do threadpool:wait(0.01) end 

                                            --}}}
                                        end 
                                    end 
                                    if info.conn then 
                                        local conn_str = 'return "' .. info.conn .. '"\n'
                                        savetowwwcache('conn', xxtea.encrypt_zip(conn_str, #conn_str, 'b64'))
                                    end 
                                    --}}}
                                else
                                    --config.flag = false
                                    if code ~= ErrorCode.OK then 
                                        print('热更新失败,可能是网络错误') 
                                    end 
                                end 
                                --}}}
                                --save list {{{
                                local s = 'return {'
                                for k, v in pairs(list) do
                                    s = s .. '["' .. k .. '"] = "' .. v .. '",'
                                end 
                                s = s ..'}'
                                local b64string = xxtea.encrypt_zip(s, string.len(s), 'b64')
                                savetowwwcache('list', b64string)
                                --}}}
                            end
                            --}}}
                        end 
                        print('after hotfix netstate ==== ', netstate)
                    end )
                    hotfixsuccess = (download_success_num == total_download_num)
                    print('hot update ', ok, 'msg:', tostring(msg), ' hotfixsuccess = ', hotfixsuccess , ' download_success_num = ', download_success_num , ' total_download_num = ', total_download_num)
                    --}}}
                    --[[
                    if not config.flag then 
                        print('set init_finish true')
                        init_finish = true
                        return 
                    end]]
                    --reload something {{{
                    container = loadwwwcache('container', 'force')
                    loadwwwcache('json', 'force')
                    loadwwwcache('errorcode', 'force')
                    --}}}
                    --}}}
                    print('before init ==== ', netstate)
                    local ok, reason = pcall(container.init, container, config)
                    print('after init ==== ', netstate)
                    init_finish = true
                    print('set init_finish true')
                    if not ok then 
                        print(ok, 'XXXXXXXXX container init failed XXXXXXX ', reason) 
                        assert(false)
                    else
                        print('========== container init ok ===========')
                    end 
                end) 
            end 
            --}}}
        end )
        if not ok then 
            print('__init__', ok, reason) 
        else
            print('__init__ ok')
        end 
        --}}}
    end 
    -- 用来调度协程
    local __notify_list__ = {}
    _G.__tick__ = function (sec, msec)
        --{{{
        if not config or not config.flag then return end 
        if __notify_list__[1] then 
            --{{{
            for i = 1, 100 do
                local e = table.remove(__notify_list__, 1)
                if not e then break end 
                print('notify:',unpack(e))
                table.insert(e, 2, ErrorCode.OK)
                threadpool:notify(unpack(e))
            end 
            --}}}
        end 

        if container then 
            local ok, reason = pcall(container.tick, container, sec * 1000 + msec)
            if not ok then 
                local errorlist = threadpool.env and threadpool.env.errorlist or nil
                print('EXCEPTION', reason, debug.traceback(), errorlist and errorlist[#errorlist] or nil) 
            end 
        else
            threadpool:update(sec * 1000 + msec)
        end 
        --print(sec, ' ', msec)
        --}}}
    end
    _G.__work__ = function (s, f, ...) 
        --{{{
        if s:match('OnClick') then 
            if type(cb_press_btn) == 'function' then pcall(cb_press_btn, s) end 
            if not init_finish then 
                if type(ShowGameTips) == 'function' then ShowGameTips(GetS(354) or 'updating... please wait', 3) end 
                return 
            end  --避免提早点击
            print('点击', s) 
        else
            --print('__work__ ', s, f, ...)
        end 

        if config and config.flag and container and container.blocktable then 
            --专门屏蔽事件的.
            if arg1 and container.blocktable[arg1] then return end 
        end 

        if config and config.flag and threadpool and threadpool:free_count() > 0 and container then 
            local this = this
            --if s:match('LoginFrame_OnClick') then if pause then pause() end end 
            local hook = container.hook and container.hook[s]
            --if hook then while not init_finish do threadpool:wait(0) end end 
            if type(hook) == 'function' then 
                threadpool:work(hook, this, arg1, arg2, arg3, arg4)
            elseif type(hook) == 'table' then
                local obj = hook.obj
                local func = obj[hook.method]
                if type(func) == 'function' then 
                    rawset(obj, 'cpp', this)
                    threadpool:work(func, obj, arg1, arg2, arg3, arg4)
                else
                    assert(false)
                end 
            else
                threadpool:work(f, ...) 
            end 
        else
            local ok, reason = pcall(f, ...)
            if not ok then print('run ', s, 'failed, reason:', reason) end 
        end
        --}}}
    end 
    _G.__notify__ = function (...) 
        --{{{
        if #__notify_list__ >= 1000 then table.remove(__notify_list__, 1) end 
        table.insert(__notify_list__, {...})
        --}}}
    end 
    _G.__event__ = function (eid, ...) 
        --{{{
        local f = eid and event_listeners[eid]
        if type(f) == 'function' then 
            pcall(f, eid, ...)
        end 
        if type(container) == 'table' and type(container.trigger) == 'function' then 
            pcall(container.trigger, container, eid, ...) 
        end 
        --}}}
    end 

    _G.__fb_trace__ = function (name, buf)
        -- do nothing
    end 
    --}}}
end )
if not ok and LuaInterface and LuaInterface.log then LuaInterface:log(' init failed : ' ..  msg) end 
