--声明
local CloudServerBlackListModel = Class("CloudServerBlackListModel",ClassList["UIBaseModel"])

--创建
function CloudServerBlackListModel:Create(param)
    return ClassList["CloudServerBlackListModel"].new(param)
end

--初始化
function CloudServerBlackListModel:Init()
    self.data.playerInfoData = { }
    self.data.selectIndex = 1
    self.data.room_id = -1;

end


function CloudServerBlackListModel:RemovePlayerDataByUin(uin)
    if uin == nil then return end

    for k,v in pairs(self.data.playerInfoData) do
        if tonumber(k) == tonumber(uin) then
           self.data.playerInfoData[k] = nil
        end
    end

end

function CloudServerBlackListModel:SetPlayerDetailInfo(uin,data)
    if data == nil then return end

    --profile数据不存在清空
    if data == nil then
        table.remove( self.data.playerInfoData,uin)
        return
    end

    local cellInfo = {  }
    cellInfo.name = data.NickName
    cellInfo.uin = uin
    cellInfo.online = false
    --cellInfo.icon = "ui/roleicons/2.png"
    cellInfo.model = data.Model
    cellInfo.skinId = data.SkinID
    cellInfo.headId = data.head_id

    self.data.playerInfoData[uin]= cellInfo;
end



