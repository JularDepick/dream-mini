--声明
local DeveloperFunctionSetCtrl = Class("DeveloperFunctionSetCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperFunctionSetCtrl:Create(param)
	return ClassList["DeveloperFunctionSetCtrl"].new(param)
end

--初始化
function DeveloperFunctionSetCtrl:Init(param)
	--界面常量定义
	self.define.btnMaxCount = 5
	self.define.btnStartY = 0
	self.define.btnSpacingY = 60
	self.define.groupDefine = 
	{
		{name = GetS(13039),isShow = true,fucName = "Rename"},
		{name = GetS(13040),isShow = true,fucName = "Sort"},
		{name = GetS(13041),isShow = true,fucName = "Copy"},
		{name = GetS(13046),isShow = true,fucName = "Delete"},
	}
	self.define.itemDefine = 
	{
		{name = GetS(13039),isShow = true,fucName = "Rename"},
		{name = GetS(13040),isShow = true,fucName = "Sort"},
		{name = GetS(13041),isShow = true,fucName = "Copy"},
		{name = GetS(13042),isShow = true,fucName = "Move"},
		{name = GetS(13046),isShow = true,fucName = "Delete"},
	}
	self.define.optionDefine = 
	{	
		{	
			{name = GetS(13040),isShow = true,fucName = "Sort"},
			{name = GetS(13041),isShow = true,fucName = "Copy"},
			{name = GetS(13042),isShow = true,fucName = "Move"},
			{name = GetS(13043),isShow = true,fucName = "Insert"},
			{name = GetS(13046),isShow = true,fucName = "Delete"},
		},
		{	
			{name = GetS(13040),isShow = true,fucName = "Sort"},
			{name = GetS(13041),isShow = true,fucName = "Copy"},
			{name = GetS(13042),isShow = true,fucName = "Move"},
			{name = GetS(13044),isShow = true,fucName = "Insert"},
			{name = GetS(13046),isShow = true,fucName = "Delete"},
		},
		{	
			{name = GetS(13040),isShow = true,fucName = "Sort"},
			{name = GetS(13041),isShow = true,fucName = "Copy"},
			{name = GetS(13042),isShow = true,fucName = "Move"},
			{name = GetS(13045),isShow = true,fucName = "Insert"},
			{name = GetS(13046),isShow = true,fucName = "Delete"},
		},
	}
	self.define.fucType = 
	{
		none = 0,
		group = 1,
		item = 2,
		option = 3,
	}
end

--启动
function DeveloperFunctionSetCtrl:Start()

end

--刷新
function DeveloperFunctionSetCtrl:Refresh()
	local param = self.model:GetIncomingParam()
	local btnDefine = self:GetBtnDefine()
	self.view:InitBtnPos(param,btnDefine)
end

--重置
function DeveloperFunctionSetCtrl:Reset()
	
end

--获取功能类别（操作一组/操作一个/操作一条）
function DeveloperFunctionSetCtrl:GetFucType()
 	local param = self.model:GetIncomingParam()
 	if param.groupIndex then 
		if not param.itemIndex then
			--操作一组
			return self.define.fucType.group
		else
			if not param.itemInnerIndex then 
				--操作一个
				return self.define.fucType.item
			else
				--操作一项
				return self.define.fucType.option
			end 
		end 
	end 
end 

--获取按钮定义
function DeveloperFunctionSetCtrl:GetBtnDefine()
	local fucType = self:GetFucType()
	local btnDefine = nil 
	if fucType == self.define.fucType.group then 
		btnDefine = self.define.groupDefine
	elseif fucType == self.define.fucType.item then 
		btnDefine = self.define.itemDefine
	elseif fucType == self.define.fucType.option then 
		--btnDefine = self.define.optionDefine
		local param = self.model:GetIncomingParam();
		local opType = param.itemInnerIndex or 1;
		btnDefine = self.define.optionDefine[opType];
	end 
	return btnDefine
end

--点击关闭按钮
function DeveloperFunctionSetCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击选项按钮
function DeveloperFunctionSetCtrl:OptionBtnClicked()
	local optionId = this:GetClientID()
	local btnDefine = self:GetBtnDefine()
	if btnDefine and btnDefine[optionId] then 
		local fucName = btnDefine[optionId].fucName
		if fucName == "Rename" then 
			--重命名
			self:Rename()
		elseif fucName == "Sort" then
			--排序 
			self:Sort()
		elseif fucName == "Delete" then
			--删除 
			self:Delete()
		elseif fucName == "Copy" then
			--复制
			self:Copy()
		elseif fucName == "Move" then 
			--移动
			self:Move()
		elseif fucName == "Insert" then 
			--插入
			self:Insert()
		end 
	end 
	self:CloseBtnClicked()
end

--重命名
function DeveloperFunctionSetCtrl:Rename()
	local editCtrl = self.model:GetIncomingParam().editCtrl
	local fucType = self:GetFucType()

	local function callback(name)
		if fucType == self.define.fucType.group then
			editCtrl:RenameGroup(name,self.model:GetIncomingParam())
		elseif fucType == self.define.fucType.item then 
			editCtrl:RenameItem(name,self.model:GetIncomingParam())
		end
	end 

	local param = {}
	param.callback = callback
	param.name = ""
	if fucType == self.define.fucType.group then
		param.name = editCtrl:GetGroupName(self.model:GetIncomingParam())
	elseif fucType == self.define.fucType.item then 
		param.name = editCtrl:GetItemName(self.model:GetIncomingParam())
	end
	GetInst("UIManager"):Open("DeveloperRename",param)
end 

--删除
function DeveloperFunctionSetCtrl:Delete() 
	local callback = function(flag,param)
		if flag == "left" then
			local fucType = self:GetFucType()
			local editCtrl = param.editCtrl
			if fucType == self.define.fucType.group then
				editCtrl:DeleteGroup(param)
			elseif fucType == self.define.fucType.item then 
				editCtrl:DeleteItem(param)
			elseif fucType == self.define.fucType.option then
				editCtrl:DeleteOption(param)
			end
		end  
	end 

	local param = self.model:GetIncomingParam()
	MessageBox(5,GetS(13048),callback,param)
end 

--排序
function DeveloperFunctionSetCtrl:Sort()
	local fucType = self:GetFucType()
	local editCtrl = self.model:GetIncomingParam().editCtrl
	editCtrl:ItemChildShowUpDownBtn(self.define.fucType, fucType, self.model:GetIncomingParam());
end 

--复制
function DeveloperFunctionSetCtrl:Copy()
	local param = self.model:GetIncomingParam()
	local fucType = self:GetFucType()
	local editCtrl = param.editCtrl
	if fucType == self.define.fucType.group then
		editCtrl:ClickGroupCopyBtn(param)
	elseif fucType == self.define.fucType.item then 
		editCtrl:EnterItemCopyMode(param)
	elseif fucType == self.define.fucType.option then
		editCtrl:EnterOptionCopyMode(param)
	end
end

--移动
function DeveloperFunctionSetCtrl:Move()
	local param = self.model:GetIncomingParam()
	local fucType = self:GetFucType()
	local editCtrl = param.editCtrl
	if fucType == self.define.fucType.item then 
		editCtrl:EnterItemMoveMode(param)
	elseif fucType == self.define.fucType.option then
		editCtrl:EnterOptionMoveMode(param)
	end
end

--插入
function DeveloperFunctionSetCtrl:Insert()
	local param = self.model:GetIncomingParam()
	local editCtrl = param.editCtrl
	editCtrl:EnterOptionInsertMode(param)
end