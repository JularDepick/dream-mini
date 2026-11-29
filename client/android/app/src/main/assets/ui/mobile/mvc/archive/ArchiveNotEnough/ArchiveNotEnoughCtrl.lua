--声明
local ArchiveNotEnoughCtrl = Class("ArchiveNotEnoughCtrl",ClassList["UIBaseCtrl"])

--创建
function ArchiveNotEnoughCtrl:Create(param)
	return ClassList["ArchiveNotEnoughCtrl"].new(param)
end

--初始化
function ArchiveNotEnoughCtrl:Init(param)
end

--启动
function ArchiveNotEnoughCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
	self.view.Desc:SetText(GetS(10), 55,54,49)
end

--刷新
function ArchiveNotEnoughCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	local textList = {
						{id = 32016, richText=self.view.Desc1, current=GetCreateArchiveNum(), max=CreateArchiveMaxNum()},
						{id = 32017, richText=self.view.Desc2, current=GetDownArchiveNum(), max=DownArchiveMaxNum()},
					}
	for i,v in ipairs(textList) do
		if v.current >= v.max then
			v.richText:SetText(GetS(v.id) .. "  #cE91515" .. v.current .. "#c373631/" .. v.max, 55,54,49)
		else
			v.richText:SetText(GetS(v.id) .. "  " .. v.current .. "/" .. v.max, 55,54,49)
		end
	end
	textList = nil
end

--重置
function ArchiveNotEnoughCtrl:Reset()
end 

--消息处理
function ArchiveNotEnoughCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function ArchiveNotEnoughCtrl:CloseBtn_OnClick()
	g_RememberOperateBeforeBuyArchive = nil
	GetInst("UIManager"):Close(self.define.uiName)
end
--点击右边按钮
function ArchiveNotEnoughCtrl:RightBtn_OnClick()
	GetInst("UIManager"):Open("ArchiveBuy")
	self:CloseBtn_OnClick()
end
--点击左边按钮
function ArchiveNotEnoughCtrl:LeftBtn_OnClick()
	self:CloseBtn_OnClick()
end