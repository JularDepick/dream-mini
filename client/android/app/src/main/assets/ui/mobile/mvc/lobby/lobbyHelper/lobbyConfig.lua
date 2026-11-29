--声明
local lobbyConfig = Class("lobbyConfig")

--实例
local instance = nil

--获取实例
function lobbyConfig:GetInst()
	if instance == nil then 
		instance = ClassList["lobbyConfig"].instance()
	end 
	return instance
end

--初始化
function lobbyConfig:Init()
    
end