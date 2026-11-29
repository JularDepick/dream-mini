--声明
local CloudServerCreateRoomModel = Class("CloudServerCreateRoomModel",ClassList["UIBaseModel"])

--创建
function CloudServerCreateRoomModel:Create(param)
    return ClassList["CloudServerCreateRoomModel"].new(param)
end

--初始化
function CloudServerCreateRoomModel:Init()
    self.data.TabType = 1  -- 创建房间选择的类型
    self.data.MapIndex = 1 -- 地图选择index
    self.data.MapBtnName = "CloudServerCreateRoomMapBoxBtn1" -- 选中的地图按钮name
    self.data.AllowFriends = false
    self.data.AllowWhiteList = false
    self.data.PassWord = false
    self.data.OpeningRoomMatModUuid = -1

    -- 用来判断是否被用户修改过
    self.data.OldRoomName = "" --记录原来的房间名字
    self.data.OldRoomDesc = "" --记录原来的房间描述
end
