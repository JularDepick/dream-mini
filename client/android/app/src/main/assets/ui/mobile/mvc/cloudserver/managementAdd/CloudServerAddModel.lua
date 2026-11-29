--声明
local CloudServerAddModel = Class("CloudServerAddModel",ClassList["UIBaseModel"])

--创建
function CloudServerAddModel:Create(param)
    return ClassList["CloudServerAddModel"].new(param)
end

--初始化
function CloudServerAddModel:Init()
    self.data.playerList = {
        { name = "玩家的介绍1",uin = "112233",icon = "ui/roleicons/1.png" ,type = "生存" },
        { name = "玩家的介绍2",uin = "112233",icon = "ui/roleicons/2.png" ,type = "逻辑" },
        { name = "玩家的介绍3",uin = "112233",icon = "ui/roleicons/3.png" ,type = "跑酷" },
        { name = "玩家的介绍4",uin = "112233",icon = "ui/roleicons/4.png" ,type = "竞技" },
        { name = "玩家的介绍5",uin = "112233",icon = "ui/roleicons/5.png" ,type = "生存" },
        { name = "玩家的介绍6",uin = "112233",icon = "ui/roleicons/6.png" ,type = "气派" },
        { name = "玩家的介绍7",uin = "112233",icon = "ui/roleicons/7.png" ,type = "战斗" },
        { name = "玩家的介绍8",uin = "112233",icon = "ui/roleicons/8.png" ,type = "打仗" },
        { name = "玩家的介绍9",uin = "112233",icon = "ui/roleicons/9.png" ,type = "生存" },
    }

    self.data.selectIndex = 1;
    self.data.type = 1

end

--获取好友列表数据
function CloudServerAddModel:GetPlayerListData()
    return self.data.playerList
end

--设置好友列表数据
function CloudServerAddModel:SetPlayerListData(data)
    if  data == nil then return end

    self.data.playerList ={}

    for k,v in pairs(data) do
        if v.uin ~=1000 then
            table.insert(self.data.playerList,v)
        end
    end

end

--索引获取指定玩家数据
function CloudServerAddModel:GetPlayerDataByIndex(index)
    local id = index;
    if index == nil then  id = self.data.selectIndex end

    if self.data.playerList ==nil  then return end

    return self.data.playerList[id];

end

--获取当前添加玩家的类型
function CloudServerAddModel:GetCurrType()
    return self.data.type;
end

function CloudServerAddModel:SetCurrType(type)
    if type == nil then return end
    self.data.type = type
end

function CloudServerAddModel:SetCurrSelectedId(index)
    self.data.selectIndex = index
end

function CloudServerAddModel:GetCurrSelectedId()
    return self.data.selectIndex
end


