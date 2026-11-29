if not BTClass then assert(false) return end

-- 行为树枚举类
local BTEnumClass = BTClass:Class("BTEnum")


------------------------------------------------------

-- 定义节点执行结果(同C枚举)
BTEnumClass.BTNODERESULT = {
    SUCCESS = 0, -- 执行成功
    FAIL = 1, -- 执行失败
    WAIT = 2, -- 执行等待
}