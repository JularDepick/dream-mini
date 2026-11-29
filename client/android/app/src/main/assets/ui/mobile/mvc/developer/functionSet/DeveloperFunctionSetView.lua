--声明
local DeveloperFunctionSetView = Class("DeveloperFunctionSetView",ClassList["UIBaseView"])

--创建
function DeveloperFunctionSetView:Create(param)
	return ClassList["DeveloperFunctionSetView"].new(param)
end

--初始化
function DeveloperFunctionSetView:Init()
	--获取控件
	self.bg = getglobal("DeveloperFunctionSetBg")
	self.btnList = {}
	for i = 1,self.define.btnMaxCount do 
		local btn = getglobal("DeveloperFunctionSetOption" .. i)
		table.insert(self.btnList,btn)
	end  
end

--初始化按钮位置
function DeveloperFunctionSetView:InitBtnPos(param,btnDefine)
	local btnPosY = self.define.btnStartY
	local count = 0
	local notshow = false
	for i = 1,#self.btnList do 
		local btn = self.btnList[i]
		notshow = false
		-- 局部触发器屏蔽插入(事件/条件/动作)
		if btnDefine[i] and btnDefine[i].fucName == "Insert" and param.localtrgger and param.localtrgger == true then
			notshow = true
		end
		if not notshow and btnDefine[i] and btnDefine[i].isShow then 
			count = count + 1
			btn:Show()
			if count % 2 == 0 then 
				self:GetChild("Checked",btn):Show()
			else
				self:GetChild("Checked",btn):Hide()
			end 
			self:GetChild("Name",btn):SetText(btnDefine[i].name)
			btn:SetPoint("top",self.bg:GetName(),"top",0,btnPosY)
			btnPosY = btnPosY + self.define.btnSpacingY
		else
			btn:Hide()
		end 
	end 
end
