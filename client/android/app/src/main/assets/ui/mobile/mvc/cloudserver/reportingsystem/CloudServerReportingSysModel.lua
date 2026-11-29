--声明
local CloudServerReportingSysModel = Class("CloudServerReportingSysModel",ClassList["UIBaseModel"])

--创建
function CloudServerReportingSysModel:Create(param)
    return ClassList["CloudServerReportingSysModel"].new(param)
end

--初始化
function CloudServerReportingSysModel:Init()
    
    self.data.curReportType = 0 --当前的投诉类型type

    --通过SetByKey GetByKey 来操作
    self.data.tid = 0 --当前的投诉情景Tid
    self.data.opUin = 0 
    self.data.nickname = ""
    self.data.wid = 0
    self.data.title = ""
    self.data.roomId = 0
    self.data.screenShot = false --是否带截图

    --聊天相关
    self.data.content = "" --聊天内容
    self.data.chatType = 0 --聊天类型 
    self.data.chatExt = 0  --聊天的群组id 或者 云服id

    self.data.hadSetSnapShot = false

    --退出时清理
    self.data.exitCleaning = false
end

function CloudServerReportingSysModel:GetReportDef(tid)
	if not tid or tid == 0 then
		return nil
	end

	for k, v in pairs(self.define.ReportDef) do
		if v.tid == tid then
			return v.content
		end
	end

	return nil
end


function CloudServerReportingSysModel:GetCurReportType()
    return self.data.curReportType or 0
end

function CloudServerReportingSysModel:SetCurReportType(_type)
    self.data.curReportType = _type
end

function CloudServerReportingSysModel:Reset()
    self:Init()
end

