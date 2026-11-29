if not threadpool then return end 
threadpool:work(function ()
    print(pcall(function ()
        --print('just a tet ..... ', scriptsupport, threadpool:count())
        --[[ local wrapper = scriptsupport.wrapper
        local Mini = wrapper.stub

        print(Mini)
        print('xxxxxxx ', type(Mini.statics))

        ----local code, n = Mini.block.attr_get()

        print('test .. ', code, n)

       ----- local code, msg = Mini.game.foo(1, 2, 3)

       ---- print('game.foo return ', code, msg , ' XXXXXXXXXXXXXX ')


        do --{{{ 

            local code, status = Mini.game.status()
            print('当前游戏状态 ', code, status)

            if code == ErrorCode.OK and status and status.authed  then 
                for i = 1, 20 do
                    local code, ret = Mini.homesvr.chest_update()
                    print(i, 'XXXXXXXXXXXXXXXX cccccccccc =  Mini.homesvr.chest_update = ', code, ret)
                end 
            end 

        end --}}}

        do --{{{  test reg

            wrapper:reg('foo', 'wait', function ()
                print('XXXXXXXXXXX foo.wai before wait.... ', threadpool:now(), debug.traceback())
                threadpool:wait(1)
                print('XXXXXXXXXXX foo.wai after wait.... ', threadpool:now())
                return ErrorCode.OK, 'foo.wait ok'
            end , true)

            --TODO 支持跨语言调用

            --再游戏测调用
            --print(self.cluster.scriptsupport.call('foo', 'random'))

        end --}}}


        do --{{{ test listento
            wrapper:listento('foo.msgid', function (...)
                print('msg trigger : ', ...)
            end, ScriptListenType.ScriptListenTypeSilence )

        end --}}}]]---

        -- C++侧 触发事件 
        -- int ClientManager::event_trigger(const char* msgid, const char* format, ...); 
        -- #define EVENT_TRIGGER(...) ClientManager::getSingleton().event_trigger(##__VA_ARGS__) 
        --
        -- etc.
        -- int type = EVENT_TRIGGER("foo.msgid", "iss", 123, "xxx", "hehe")

    end ))
end )
