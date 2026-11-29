--声明
local KuaiShouBindMessageBoxView = Class("KuaiShouBindMessageBoxView",ClassList["UIBaseView"])

--创建
function KuaiShouBindMessageBoxView:Create(param)
	return ClassList["KuaiShouBindMessageBoxView"].new(param)
end

--初始化
function KuaiShouBindMessageBoxView:Init()
	self.DescFrame = getglobal("KuaiShouBindMessageBoxDesc")
end
