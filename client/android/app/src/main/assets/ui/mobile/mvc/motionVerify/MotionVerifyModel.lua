--声明
local MotionVerifyModel = Class("MotionVerifyModel",ClassList["UIBaseModel"])

--创建
function MotionVerifyModel:Create(param)
	return ClassList["MotionVerifyModel"].new(param)
end

--初始化
function MotionVerifyModel:Init(param)
	self.data = {}
	self.data.curActionType = self.define.actionDef[2]
    self.data.actionList = {}

    self.data.actionDataFunc = {
        ["ui_Check"] = self.HandleActionDataByCheck
    }
    self.data.curCheckItem = 0

    --modelView的数据
    self.data.modelViewData = {
        yawAngle = 0,
        pitchAngle = 0,
        cameraX = 0,
        cameraY = 0,
        cameraZ = 0,
        rotateDir = "",
        modelScale = 1.0,
        viewAngle = 0,
    }

end

function MotionVerifyModel:SetActionType(type)
	if type and self.define.actionDef[type] then
		self.data.curActionType = self.define.actionDef[type]
	end
end

function MotionVerifyModel:GetCurActionType()
	return self.data.curActionType
end

function MotionVerifyModel:GetModelViewData()
    return self.data.modelViewData
end

function MotionVerifyModel:SetModelViewData(viewData)
    self.data.modelViewData = viewData
end


function MotionVerifyModel:InsertAction(list, callback)
    if #self.data.actionList >= self.define.MaxActionNum or type(list) ~= 'table' then
        return
    end
    for i, v in ipairs(list) do
        if #self.data.actionList >= self.define.MaxActionNum then
            break
        end
        table.insert(self.data.actionList, v)
        local motionID = v.id
        local uin = v.uin
        ARMotionCapture:LoadMotionFileData(motionID, uin)
        ARMotionCapture:CheckSingleLocalFile(motionID, uin)
        local fileData = ARMotionCapture:IDGetMotionFileData(motionID, uin)
        table.merge(self.data.actionList[i], fileData or {})
        if fileData and fileData.NeedDownload then
            local downloadInfo = {motionID = fileData.MotionID, motionType = fileData.MotionType, uin = uin}
            downloadInfo.callback = callback
            ARMotionCapture:DownloadMotionFile(downloadInfo)
        elseif callback then
            callback()
            if fileData then
                ARMotionCapture:LoadMotionRes(motionID, uin)
            end
        end

    end
end

function MotionVerifyModel:GetActionList()
    return self.data.actionList or {}
end

function MotionVerifyModel:ClearActionList()
    self.data.actionList = {}
end

function MotionVerifyModel:UpdateActionData(index, key, value)
    if self.data.actionList[index] then
        self.data.actionList[index][key] = value
        if self.data.actionDataFunc[key] then
            self.data.actionDataFunc[key](self, index)
        end
    elseif index == "all" then
        for i, v in ipairs(self.data.actionList) do
            self.data.actionList[i][key] = value
        end
    end
end

function MotionVerifyModel:HandleActionDataByCheck(index)
    local lastIndex = self.data.lastCheckIndex
    if not lastIndex or not (self.data.actionList[lastIndex] and self.data.actionList[lastIndex].ui_Check) then
        for k, v in pairs(self.data.actionList) do
            if k == index then
                self.data.actionList[k].ui_Check = true
            else
                self.data.actionList[k].ui_Check = false
            end
        end
    else
        if self.data.actionList[lastIndex] then
            self.data.actionList[lastIndex].ui_Check = false
        end
        self.data.actionList[index].ui_Check = true
    end
    self.data.lastCheckIndex = index
    self.data.curCheckItem = index
end

function MotionVerifyModel:GetCurCheckItemIndex()
    return self.data.curCheckItem
end

--构建封禁信息
function MotionVerifyModel:BuildReqJudgeInfo(param)
    --单个元素表示一个审核：{act_id, judge,reason,mark}
    --act_id动作id， judge审核结果(0表示通过，1表示封禁) reason封禁原因选项，mark自输入封禁原因
    local judgeTab = {act_id = "", judge = "",reason = "",mark = ""}
    if param then
        judgeTab.act_id = param.MotionID or 0
        judgeTab.judge = param.judge or 0
        judgeTab.reason = param.index or 0
        judgeTab.mark = param.text or ""
    end
    return judgeTab
end

--移除列表中的动作
function MotionVerifyModel:DelActionInList(MotionID)
    if type(self.data.actionList) == 'table' then
        for i, v in ipairs(self.data.actionList) do
            if v.MotionID == MotionID then
                table.remove(self.data.actionList, i)
                break
            end
        end
    end
end

--清理数据缓存
function MotionVerifyModel:ClearDataCache()
    self.data.actionList = {}
    self.data.curActionType = self.define.actionDef[2]
    self.data.curCheckItem = 0
end