--[[
通用函数
本文件的函数最好只添加不要修改
]]
local mnw = _G.mnw_my_global
local util = {}
--os.date("%Y/%m/%d-%H:%M",os.time())
--设置纹理
function util:SetUvByPathAndName(ui, uvPath, uvName)
    if ui and uvPath and uvPath then
        ui:SetTextureHuiresXml(uvPath)
	    ui:SetTexUV(uvName)
    end
end



mnw:SetG("util", util)

