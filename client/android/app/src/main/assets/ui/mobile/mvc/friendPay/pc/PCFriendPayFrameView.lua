--声明
local  PCFriendPayFrameView = Class("PCFriendPayFrameView",ClassList["UIBaseView"])

--创建
function PCFriendPayFrameView:Create(param)
	return ClassList["PCFriendPayFrameView"].new(param)
end

--初始化
function PCFriendPayFrameView:Init()
    self.desc = getglobal("PCFriendPayFrame")
end

--字符串显示代付与分享
function PCFriendPayFrameView:UpdateView(money,num)
    local text = GetS(9902,money,num);
    if text then
        self:GetChild("Desc",self.desc):SetText(text,37,36,31);
    end
    self:GetChild("Desc2",self.desc):SetText(GetS(9903),37,36,31);
end
