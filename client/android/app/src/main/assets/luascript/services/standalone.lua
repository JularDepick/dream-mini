if not class then return end 
-- 单机模式
return class.define('StandAlone', {
    --{{{
    -- attr {{{
    --}}}
    --OnXXX {{{
    OnReload = function (self, origin)
    end,
    --}}}

    --本地函数 {{{
    --}}}

    --服务函数{{{
    --单机模式下, 进入某个存档
    enter = function (self, worldid)
    end,
    --}}}

    --}}}
}, class.ServiceBase)

