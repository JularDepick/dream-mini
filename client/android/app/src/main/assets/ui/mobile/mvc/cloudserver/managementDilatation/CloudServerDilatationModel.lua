--声明
local CloudServerDilatationModel = Class("CloudServerDilatationModel",ClassList["UIBaseModel"])

--创建
function CloudServerDilatationModel:Create(param)
    return ClassList["CloudServerDilatationModel"].new(param)
end

--初始化
function CloudServerDilatationModel:Init()
    self.data.list = {
        { name = "1", size = "50M",  price = 9000, icon = "ui/roleicons/1.png" },
        { name = "2", size = "100M", price = 10000, icon = "ui/roleicons/1.png" },
        { name = "3", size = "200M", price = 20000, icon = "ui/roleicons/1.png" },
        { name = "4", size = "300M", price = 30000, icon = "ui/roleicons/1.png" },
        { name = "5", size = "400M", price = 40000, icon = "ui/roleicons/1.png" },
    }
    self.data.selectIndex = 1
    self.data.selfCoin = 6000
end

--获取扩容列表信息
function CloudServerDilatationModel:GetDilatationData()
    return self.data.list
end

--获取当前拥有的金币数
function CloudServerDilatationModel:GetSelfCoinNum()
    return self.data.selfCoin
end


--获取当前选择的索引
function CloudServerDilatationModel:GetCurSelectedIndex()
    return self.data.selectIndex
end

--设置当前选择的索引
function CloudServerDilatationModel:SetCurSelectedIndex(index)
    self.data.selectIndex = index
end

function CloudServerDilatationModel:GetCurSelectedData(index)
    local t_index = index

    if t_index == nil then t_index = self.data.selectIndex end
    local data = self.data.list[t_index]

    return data
end
