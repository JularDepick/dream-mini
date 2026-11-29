--声明
local CloudServerManagementModel = Class("CloudServerManagementModel",ClassList["UIBaseModel"])

--创建
function CloudServerManagementModel:Create(param)
    return ClassList["CloudServerManagementModel"].new(param)
end

--初始化
function CloudServerManagementModel:Init()
    self.data.curLeftTab = 1
    self.data.pageData = {
        [1] ={
            name = "haha的房间",
            introduce = "这个房间非常的好玩",
            password = "",
            permission = {
                canFriendEnter = 0,
                canWhitelistEnter = 1,
            }
        },
        [4] ={
            serverState = {
                { name = 21742 , otherName = 21743 ,state = true,},
                { name = "开启" , otherName = "关闭" ,state = true,},
            },
            notice = "请输入云服公告"
        },
    }

    self.data.currRoomId = 1;
    self.data.key =nil;
    self.data.isNeedSave = false
    self.data.setRoomInfoTba = {}

    self.data.roomPartCellIndex = nil
end

function CloudServerManagementModel:SetRoomNotice(notice)
    if notice == nil then return end
    self.data.pageData[4].notice= notice
end

function CloudServerManagementModel:GetRoomNotice()
    return self.data.pageData[4].notice
end

--设置当前房间的key
function CloudServerManagementModel:SetRoomKey(key)
    self.data.key = key
end


--获取当前房间的key
function CloudServerManagementModel:GetRoomKey()
    return self.data.key
end

--设置当前房间id
function CloudServerManagementModel:SetCurrRoomId(id)
    self.data.currRoomId = id
end

function CloudServerManagementModel:SetRoomPartCellIndex(index)
    --从我的 迷你云服列表进来的 才不为空
    self.data.roomPartCellIndex = index
end

function CloudServerManagementModel:GetRoomPartCellIndex()
    return self.data.roomPartCellIndex
end


--获取当前房间id
function CloudServerManagementModel:GetCurrRoomId()
    return  self.data.currRoomId
end

--获取左侧tab列表索引
function CloudServerManagementModel:GetCurLeftTab()
    return self.data.curLeftTab
end

--设置左侧tab按钮索引
function CloudServerManagementModel:SetCurLeftTab(index)
    self.data.curLeftTab = index
end

--获取右侧界面索引值
function CloudServerManagementModel:GetRightPageData(index)
    if self.data.pageData[index] == nil then return end

    return self.data.pageData[index]
end

--设置按钮状态值
function CloudServerManagementModel:SetSwitchState(index,state)

    local param = self.data.pageData[self.define.tabType.ServerTab].serverState[index]
    param.state = state

end

function CloudServerManagementModel:SetRoomName(index,name)
    self.data.pageData[index].name = name;
end

function CloudServerManagementModel:SetRoomIntroduction(index,introduction)
    self.data.pageData[index].introduce = introduction;
end

function CloudServerManagementModel:SetRoomPassword(index,password)
    self.data.pageData[index].password = password;
end

function CloudServerManagementModel:SetRoomFriendEnterState(index,state)
    self.data.pageData[index].permission.canFriendEnter = state;
end

function CloudServerManagementModel:SetRoomWhitelistEnterState(index,state)
    self.data.pageData[index].permission.canWhitelistEnter = state;
end

function CloudServerManagementModel:SetRoomInfo(data)
    if data == nil then return end

    local infoData = self:GetRightPageData(self.define.tabType.RoomTab)
    local permitData = self:GetRightPageData(self.define.tabType.ServerTab);

    if infoData ~= nil then
        infoData.name = data.name
        infoData.introduce = data.room_memo
        infoData.password = data.password
        infoData.permission.canFriendEnter = data.friend_enter
        infoData.permission.canWhitelistEnter = data.whitelist_enter

    end

    if permitData ~= nil and permitData.serverState ~= nil then
        permitData.serverState[1].state = data.stat ==1 and true or false
        permitData.serverState[2].state = data.maintain == 1 and true or false
        permitData.notice = data.notice
    end

end
