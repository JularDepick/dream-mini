if not BTClass then assert(false) return end
if not loadwwwcache then assert(false) return end

-- 基础功能
local BTCommandClass = BTClass:Class("BTCommand")


------------------------------------------------------

-- 加载文件，获取lua返回值
function BTCommandClass:LoadConfig(dir, filename)
    -- 加载文件
    local path = dir .. "." .. filename
    local cfg = loadwwwcache(path)
    if not cfg then
        -- print("BT ERROR : load config failed! path=" .. tostring(path))
        return nil
    end

    return cfg
end
