--声明
local UIBaseModel = Class("UIBaseModel")

--创建
function UIBaseModel:Create(param)
	return ClassList["UIBaseModel"].new(param)
end

--初始化
function UIBaseModel:Init(param)
	self.data = {}
	self.define = param.define

    -- mvc界面自己的计数
    self.operateUI = 0
end

--接入外部参数
function UIBaseModel:SetIncomingParam(param)
	self.data.incomingParam = param
end

--获取外部参数
function UIBaseModel:GetIncomingParam()
	return self.data.incomingParam
end

--获取数据
function UIBaseModel:Get()
	return self.data
end

--通过键值获取数据
function UIBaseModel:GetByKey(key)
	return self.data[key]
end

--通过键值设置数据
function UIBaseModel:SetByKey(key,data)
	self.data[key] = data
end

-- 增加计数
function UIBaseModel:IncreaseOperateUI()
    if self.operateUI == 0 then
        self.operateUI = self.operateUI + 1
    end
end

-- 减少计数
function UIBaseModel:DecreaseOperateUI()
    if self.operateUI == 1 then
        self.operateUI = self.operateUI - 1
    end
end

-- 获取计数
function UIBaseModel:GetOperateUI()
    return self.operateUI
end