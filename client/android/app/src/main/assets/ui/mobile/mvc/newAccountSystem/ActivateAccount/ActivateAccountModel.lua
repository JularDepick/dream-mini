--声明
local ActivateAccountModel = Class("ActivateAccountModel", ClassList["UIBaseModel"])

--创建
function ActivateAccountModel:Create(param)
	return ClassList["ActivateAccountModel"].new(param)
end

--初始化
function ActivateAccountModel:Init(param)
	self:Reset()
end

function ActivateAccountModel:Reset()
	self.data.ActivateType = "Activate"  -- 操作类型
	self.data.Uin = 0                    -- 当前账号
	self.data.VCCode = ""                -- 验证码
	self.data.SelectQue = 0              -- 已经选中的问题序号，1-6
	self.data.CurQuestion = 0            -- 正在选择的问题序号，问题1，问题2
	self.data.PassWord = ""              -- 经过校验的迷你账号密码
	self.data.Quesition = {
		[1] = {questionId = 0, password = ""}, -- 问题1，密码
		[2] = {questionId = 0, password = ""}  -- 问题1，密码
	}
	self.data.SaveData = {}              -- 最终保存的密码数据
end

-- 最终保存到本地的密码数据
function ActivateAccountModel:GetSaveData()
	return self.data.SaveData
end

function ActivateAccountModel:SetSaveData(dataInfo)
	if dataInfo then
		self.data.SaveData = dataInfo
	end
end

-- 获取当前正在设置的账号
function ActivateAccountModel:GetCurUin()
	if self.data.Uin == 0 then
		self.data.Uin = AccountManager:getUin()
	end
	return self.data.Uin
end

function ActivateAccountModel:SetCurUin(uin)
	if uin and self.data.Uin ~= uin then
		self.data.Uin = uin
	end
end

-- 获取外部传入的验证码
function ActivateAccountModel:GetVCCode()
	return self.data.VCCode
end

function ActivateAccountModel:SetVCCode(code)
	if code and self.data.VCCode ~= code then
		self.data.VCCode = code
	end
end

-- 获取操作类型
function ActivateAccountModel:GetActivateType()
	return self.data.ActivateType
end

function ActivateAccountModel:SetActivateType(activate)
	if activate and self.data.ActivateType ~= activate then
		self.data.ActivateType = activate
	end
end

-- 获取已经选中的问题序号
function ActivateAccountModel:GetSelectQue()
	return self.data.SelectQue
end

function ActivateAccountModel:SetSelectQue(selectQue)
	if selectQue and self.data.SelectQue ~= selectQue then
		self.data.SelectQue = selectQue
	end
end

-- 获取当前正在设置的文字密码序号
function ActivateAccountModel:GetCurQuestion()
	return self.data.CurQuestion
end

function ActivateAccountModel:SetCurQuestion(curQuestion)	
	if curQuestion and self.data.CurQuestion ~= curQuestion then
		self.data.CurQuestion = curQuestion
	end
end

-- 存储设置的密码
function ActivateAccountModel:GetPassWord()
	return self.data.PassWord
end

function ActivateAccountModel:SetPassWord(pw)
	if pw and self.data.PassWord ~= pw then
		self.data.PassWord = pw
	end
end

-- 存储文字密码
function ActivateAccountModel:GetQuePassWordQue(id)
	return self.data.Quesition[id].questionId
end

function ActivateAccountModel:GetQuePassWordPW(id)
	return self.data.Quesition[id].password
end

function ActivateAccountModel:SetQuePassWordQue(id, questionId)
	if id and questionId then
		self.data.Quesition[id].questionId = questionId
	end
end

function ActivateAccountModel:SetQuePassWordPW(id, pw)
	if id and pw then
		self.data.Quesition[id].password = pw
	end
end