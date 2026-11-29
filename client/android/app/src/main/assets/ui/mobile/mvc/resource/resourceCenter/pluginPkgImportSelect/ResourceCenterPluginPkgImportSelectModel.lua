--声明
local ResourceCenterPluginPkgImportSelectModel = Class("ResourceCenterPluginPkgImportSelectModel",ClassList["UIBaseModel"])

--创建
function ResourceCenterPluginPkgImportSelectModel:Create(param)
	return ClassList["ResourceCenterPluginPkgImportSelectModel"].new(param)
end

function ResourceCenterPluginPkgImportSelectModel:GetItemData()
    return self.ItemData;
end

function ResourceCenterPluginPkgImportSelectModel:InitData()
    self.ItemData = {};
    local num = AccountManager:getMyWorldList():getNumWorld();
    for i=1, num do
        local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);
        if worldInfo and (worldInfo.worldtype <= 6) then
            if worldInfo.realowneruin ~= 0 and worldInfo.realowneruin ~= 1 and worldInfo.owneruin ~= worldInfo.realowneruin then
                --下载别人的图
            elseif worldInfo.openpushtype >= 3 then
                --本地未下载
            else
                local data = {};
                data.index = i;
                setmetatable(data, {__index = function(index, key)
                    local worldInfo = AccountManager:getMyWorldList():getWorldDesc(data.index-1);
                    if worldInfo then
                        return worldInfo[key];
                    else
                        return;
                    end
                end})
                table.insert(self.ItemData, data); 
                
            end
        end
	end
end

function ResourceCenterPluginPkgImportSelectModel:FilterData(type, name)
    local filter;
    local ret_datas;

    if type <= 1 and name == nil then
        return self.ItemData;
    end

    if type <= 1 then
        filter = function()
            return true;
        end
    elseif type == 4 then
        filter = function(data)
            return data.worldtype == 4 or data.worldtype == 5;
        end
    elseif type == 2 then
        filter = function(data)
            return data.worldtype == 0 or data.worldtype == 2 or  data.worldtype == 6;
        end

    elseif type == 3 then
        filter = function(data)
            return data.worldtype == 1 or data.worldtype == 3;
        end
    end

    if name ~= nil then
        local nameFilter = function(data)
           return string.find(data.worldname, name);
        end
        return self:_FilterData(function(data)
            return (filter(data) and nameFilter(data));
        end)
    else
        return self:_FilterData(function(data)
            return filter(data);
        end)
    end
end

function ResourceCenterPluginPkgImportSelectModel:_FilterData(filter)
    local ret_datas = {};
    for index, value in ipairs(self.ItemData) do
        if filter(value) then
            table.insert(ret_datas, value);
        end
    end
    return ret_datas;
end

function ResourceCenterPluginPkgImportSelectModel:GetCurSelectType()
    return self.selecType;
end

function ResourceCenterPluginPkgImportSelectModel:SetCurSelectType(type)
    self.selecType = type;
end

function ResourceCenterPluginPkgImportSelectModel:GetModId()
    return self:GetIncomingParam().uuid;
end

function ResourceCenterPluginPkgImportSelectModel:IsOut()
    return self:GetIncomingParam().Out or false;
end

function ResourceCenterPluginPkgImportSelectModel:GetCloseCallBack()
    if self:GetIncomingParam().OnClose and type(self:GetIncomingParam().OnClose) == "function" then
        return self:GetIncomingParam().OnClose;
    else   return function() end        end
end

function ResourceCenterPluginPkgImportSelectModel:GetSucessCallBack()
    if self:GetIncomingParam().sucessCallback and type(self:GetIncomingParam().sucessCallback) == "function" then
        return self:GetIncomingParam().sucessCallback;
    else   return function() end        end
end

function ResourceCenterPluginPkgImportSelectModel:GetFailCallBack()
    if self:GetIncomingParam().failCallback and type(self:GetIncomingParam().failCallback) == "function" then
        return self:GetIncomingParam().failCallback;
    else   return function() end        end
end

--初始化
function ResourceCenterPluginPkgImportSelectModel:Init(param)
    self.ItemData = {};
    self:InitData();
end