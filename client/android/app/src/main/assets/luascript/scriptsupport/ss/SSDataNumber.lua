if not SSDataClassBase then assert(false) return end

-- SSDataClassNumber 数字变量
_G.SSDataClassNumber = SSDataClassBase:Class()
SSDataClassNumber.__index = SSDataClassNumber

-- 标准化
-- param : val : varval : 变量实际值
-- return : @1 : varval : 标准化后的变量实际值
function SSDataClassNumber:Normalize(val)
    return tonumber(val)
end

-- 检测值是否有效
-- param : val : varval : 变量实际值
-- return : @1 : boolean : 有效返回true，否则返回false
function SSDataClassNumber:CheckValAvailable(val)
    return tonumber(val) and true or false
end
