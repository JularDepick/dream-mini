
--声明
local ModifyNameCtrl = Class("ModifyNameCtrl",ClassList["UIBaseCtrl"])

--创建
function ModifyNameCtrl:Create(param)
	return ClassList["ModifyNameCtrl"].new(param)
end

--初始化
function ModifyNameCtrl:Init(param)

end

--启动
function ModifyNameCtrl:Start()

end

--刷新
function ModifyNameCtrl:Refresh()

end

--重置
function ModifyNameCtrl:Reset()

end

function ModifyNameCtrl:OnTextEditFocusGained()
	local text = ReplaceFilterString(this:GetText())
	if text == GetS(9233) then
		getglobal("CloudServerNoticeTextEdit"):SetText("")
	end
end

function ModifyNameCtrl:OnTextEditOnFocusLost()
	local text = ReplaceFilterString(this:GetText())
	if text == "" then
		this:SetText(GetS(9233))
	else
		this:SetText(text)
	end
end

--点击确认
function ModifyNameCtrl:SureBtnClick()
	local text = ReplaceFilterString(self.view:getEditText())
	if text == "" or text == GetS(9233) then
		ShowGameTips(GetS(10625))
	else
		local objId = self.model:GetIncomingParam().objId
		if objId then
			AIFunctionMgr:modifyName(objId, text)
		end
		GetInst("UIManager"):Close("ModifyName")
	end
end