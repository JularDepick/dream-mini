--声明
local UIBaseCtrl = Class("UIBaseCtrl")

--创建
function UIBaseCtrl:Create(param)
	return ClassList["UIBaseCtrl"].new(param)
end

--初始化
function UIBaseCtrl:Init(param)
	--创建时传入的参数
	self.param = param
	--定义
	self.define = {}
	self.define.uiName = string.gsub(self.className,"Ctrl","")
	--事件
	self.event = {}
end

--启动
function UIBaseCtrl:Start()
	--将外部传入的参数存入model里
	self.model:SetIncomingParam(self.param)
end

--刷新
function UIBaseCtrl:Refresh()
	--操作UI指针打开
	local disableOperateUI = false
	if self.model:GetIncomingParam() then 
		disableOperateUI = self.model:GetIncomingParam().disableOperateUI
	end
    
	if not disableOperateUI then
		if ClientCurGame and ClientCurGame.setOperateUI and self.model:GetOperateUI() == 0 then
			ClientCurGame:setOperateUI(true)
		end 
	end 

    self.model:IncreaseOperateUI()
end

--重置
function UIBaseCtrl:Reset()
	--操作UI指针关闭
	local disableOperateUI = false
	if self.model:GetIncomingParam() then 
		disableOperateUI = self.model:GetIncomingParam().disableOperateUI
	end 

	if not disableOperateUI then
        if ClientCurGame and ClientCurGame.setOperateUI and self.model:GetOperateUI() == 1 then
			ClientCurGame:setOperateUI(false)
		end 
	end 

    self.model:DecreaseOperateUI()
end

--注册消息监听
function UIBaseCtrl:RegisterEvent(eventName)
	self.view.root:RegisterEvent(eventName)
	table.insert(self.event,eventName)
end

--取消消息监听
function UIBaseCtrl:UnRegisterEvent(eventName)
	self.view.root:UnRegisterEvent(eventName)
	for i = 1,#self.event do 
		if self.event[i] == eventName then 
			table.remove(self.event,i)
		end 
	end 
end

--处理消息监听
function UIBaseCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end