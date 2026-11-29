--声明
local CloudServerCopyModel = Class("CloudServerCopyModel",ClassList["UIBaseModel"])

--创建
function CloudServerCopyModel:Create(param)
    return ClassList["CloudServerCopyModel"].new(param)
end

--初始化
function CloudServerCopyModel:Init()
    self.data.copyList = {
        { name = "玩家的介绍1",uin = "112233",icon = "ui/roleicons/1.png" ,type = "生存" },
        --{ create_time="1573614287", file_id = 0,label = 0,room_name = "魔王德博拉的玩法",size = 16217, thumbnail = "http://indevelop.mini1.cn:8080/map/1/room_time/a1c117450938c1db2f99d69b54405034.webp_" ,url_root = "http://indevelop.mini1.cn:8071/dzip/",zip_path="mini734577505_1/data/w31341110936417_0.zip" }

    }
    self.data.selectIndex = 1

end

--设置当前选中的索引
function CloudServerCopyModel:SetSelectIndex(index)
    self.data.selectIndex = index
end

--获取当前选择索引
function CloudServerCopyModel:GetSelectIndex()
    return self.data.selectIndex
end

--获取复制列表数据
function CloudServerCopyModel:GetCopyData()
    return self.data.copyList
end

function CloudServerCopyModel:SetArchiveData(data,currRoomId)
    if data == nil then return end

    self.data.copyList = {}
    for k,v in pairs( data ) do
        --{ create_time="1573614287", file_id = 0,label = 0,room_name = "魔王德博拉的玩法",size = 16217, thumbnail = "http://indevelop.mini1.cn:8080/map/1/room_time/a1c117450938c1db2f99d69b54405034.webp_" ,url_root = "http://indevelop.mini1.cn:8071/dzip/",zip_path="mini734577505_1/data/w31341110936417_0.zip" }
        local roomData = {
            label = v.label or 1,
            room_name = GetCSRoomNameShow(v),
            thumbnail = v.thumbnail or nil,
            zip_path= v.thumb_path or nil,
            key = v._k_ or "",
        }
        local _, _, uin, roomid = string.find(roomData.key, "(%d+)_(%d+)");
        roomid = tonumber(roomid)
        if roomid and currRoomId and  roomid ~= currRoomId then
            table.insert( self.data.copyList,roomData)
        end
    end

end

function CloudServerCopyModel:GetArchiveData()
    return self.data.copyList
end

function CloudServerCopyModel:GetSelectRoomId()
    local index = self.data.selectIndex
    if  self.data.copyList == nil or  self.data.copyList[index] == nil then
        print("获取房间数据失败")
    end
    local key = self.data.copyList[index].key
    local _, _, uin, roomid = string.find(key, "(%d+)_(%d+)");

    return roomid

end

