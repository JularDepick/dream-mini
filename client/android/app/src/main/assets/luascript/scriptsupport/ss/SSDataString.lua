if not SSDataClassBase then assert(false) return end

-- SSDataClassString 字符串变量
_G.SSDataClassString = SSDataClassBase:Class()
SSDataClassString.__index = SSDataClassString
