--声明
local ResourceCenterCreateBoardModel = Class("ResourceCenterCreateBoardModel",ClassList["UIBaseModel"])

--创建
function ResourceCenterCreateBoardModel:Create(param)
	return ClassList["ResourceCenterCreateBoardModel"].new(param)
end

--初始化
function ResourceCenterCreateBoardModel:Init()
end

--刷新资源数据
--[[
	"msg": "",
	"data": [{
		"cid": 2752501,
		"thumb_url": "https:\/\/indevelop.mini1.cn:8088\/map\/1\/20200612\/cfeb4333514a07505764c0258417be2e.png",
		"uin": 206308250,
		"wid": 1106423,
		"url": "https:\/\/indevelop.mini1.cn:8088\/map\/1\/20200602\/457ca740a882ef6b416804dab4d27261",
		"push_time": 1592897284,
		"miniworld": 1
	}],
	"code": 0
--]]
function ResourceCenterCreateBoardModel:ReloadResources( ret )
	if ret and ret.code == 0 then
		self.define.current_show_resources = ret.data
	else
		print("ResourceCenterCreateBoardModel:ReloadResources( ret ):", ret)
	end
end
