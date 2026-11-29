

--{{{
local upload = function (filepath)
    print('上传文件 ', filepath, 'Uin ')
    if threadpool and LuaInterface then 
        local Uin = delegate(function ()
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
                local StdioRoot = LuaInterface:getStdioRoot()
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
            print('上传文件 ', ok, result)
            return ok and type(result) == 'table' and result.Uin or 0
            --}}}
        end )

        print('上传文件 has threadpool', filepath, Uin)
        threadpool:work(function ()
            --{{{
            if ClientMgr and ClientMgr.zipAndUploadSpecFile and type(filepath) == 'string' then 
                for i = 1, 300 do
                    if mapservice and mapservice.getserver_buginfo then break end 
                    threadpool:wait(1)
                end 
                if not mapservice or not mapservice.getserver_buginfo then return print('上传地址缺失') end 
                print('上传文件 开始上传 ', filepath)
                for i = 1, 3 do
                    print('上传文件 wait to start ', i)
                    threadpool:wait(1)
                end 
                
                for i = 1, 300 do
                    print('上传文件 ', g_check_init_finish and g_check_init_finish())
                    if g_check_init_finish and g_check_init_finish() then break end 
                    threadpool:wait(1)
                end 
                print('上传文件 call zipAndUploadSpecFile ', filepath, ' Uin', Uin, ' url ', mapservice.getserver_buginfo())
                ClientMgr:zipAndUploadSpecFile(Uin, mapservice.getserver_buginfo(), filepath)
                print('上传文件 ', filepath)
                return ErrorCode.OK, 'ok'
            else
                print('上传文件 ClientMgr not ok or filepath not ok', tostring(ClientMgr), tostring(filepath))
                return ErrorCode.OK
            end 
            --}}}
        end )
    else
        print('上传文件 do not has threadpool')
    end 
end 
--}}}

local file = 'mods'
upload(file)
return 'upload ok ' .. file
