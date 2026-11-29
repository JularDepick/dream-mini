--声明
local ResourceConfig = Class("ResourceConfig")

--实例
local instance = nil

--获取实例
function ResourceConfig:GetInst()
	if instance == nil then 
		instance = ClassList["ResourceConfig"].instance()
	end 
	return instance
end

--初始化
function ResourceConfig:Init()
	--本地配置
	self.localCfg = nil 
	--服务器配置
	self.serverCfg = nil 
end

--获取商店配置
function ResourceConfig:GetCfg()
	--优先获取服务端配置，如果没有，则用本地配置
	if self.serverCfg then 
		return self.serverCfg
	else
		return self.localCfg
	end
end

--根据KEY值获取商店配置
function ResourceConfig:GetCfgByKey(key)
	local cfg = self:GetCfg()
	return cfg[key]
end

--根据KEY值设置商店配置
function ResourceConfig:SetCfgByKey(key,value)
	local cfg = self:GetCfg()
	cfg[key] = value
end

--初始化配置
function ResourceConfig:InitCfg()
	if not self.localCfg then 
		self:InitLocalCfg()
	end 
	if not self.serverCfg then 
		self:InitServerCfg()
	end 
end

--重置配置
function ResourceConfig:ResetCfg()
	self.localCfg = nil 
	self.serverCfg = nil 
	self:InitCfg()
end

--初始化本地配置
function ResourceConfig:InitLocalCfg()
	self.localCfg = {}
	--资源标签
	self.localCfg.resourceTags = 
	{
		{
			id = 1,name = GetS(16102),tags =  --模型（资源类型）
			{
				{
					id = 1,name = GetS(16279),tags =  --物品（标签类型）
					{
						{id = 1,name = GetS(16282)},	--武器
						{id = 2,name = GetS(16283)},	--枪械
						{id = 3,name = GetS(16284)},	--工具
						{id = 4,name = GetS(16285)},	--装备
						{id = 5,name = GetS(16286)},	--玩具
						{id = 6,name = GetS(16287)},	--食物
						{id = 7,name = GetS(16288)},	--杂物
						{id = 16,name = GetS(16297)},	--家具
						{id = 17,name = GetS(16298)},	--载具
						{id = 19,name = GetS(16380)},	--像素画
					}
				},
				{
					id = 2,name = GetS(16280),tags =  --形象（标签类型）
					{
						{id = 8,name = GetS(16289)},	--人物
						{id = 9,name = GetS(16290)},	--动物
						{id = 10,name = GetS(16291)},	--怪物
						{id = 11,name = GetS(16292)},	--机器人
						{id = 20,name = GetS(16381)},	--男性
						{id = 21,name = GetS(16382)},	--女性
						{id = 22,name = GetS(16383)},	--伙伴
						{id = 23,name = GetS(16384)},	--战士
						{id = 24,name = GetS(16385)},	--法师
						{id = 25,name = GetS(16386)},	--牧师
						{id = 26,name = GetS(16387)},	--射手
						{id = 27,name = GetS(16388)},	--二次元
					}
				},
				{
					id = 3,name = GetS(16281),tags =  --场景（标签类型）
					{
						{id = 12,name = GetS(16293)},	--建筑
						{id = 13,name = GetS(16294)},	--方块
						{id = 14,name = GetS(16295)},	--植物
						{id = 15,name = GetS(16296)},	--装饰物
						{id = 18,name = GetS(16299)},	--机械
						{id = 28,name = GetS(16389)},	--环境
						{id = 29,name = GetS(16390)},	--自动化
						{id = 30,name = GetS(16391)},	--生活
						{id = 31,name = GetS(16392)},	--娱乐
					}
				},
				{
					id = 4,name = GetS(16379),tags =  --功能（标签类型）
					{
						{id = 32,name = GetS(16393)},	--便携
						{id = 33,name = GetS(16394)},	--动画
						{id = 34,name = GetS(16395)},	--文字
						{id = 35,name = GetS(16396)},	--声音
						{id = 36,name = GetS(16397)},	--学习
						{id = 37,name = GetS(16398)},	--采集
						{id = 38,name = GetS(16399)},	--战斗
						{id = 39,name = GetS(16400)},	--生产
						{id = 40,name = GetS(16401)},	--魔法
						{id = 41,name = GetS(16402)},	--陷阱
						{id = 42,name = GetS(16403)},	--材质
					}
				}
			}
		},
		{
			id = 2,name = GetS(4058),tags =  --插件包（资源类型）
			{
				{
					id = 1,name = GetS(16279),tags =  --物品（标签类型）
					{
						{id = 1,name = GetS(16282)},	--武器
						{id = 2,name = GetS(16283)},	--枪械
						{id = 3,name = GetS(16284)},	--工具
						{id = 4,name = GetS(16285)},	--装备
						{id = 5,name = GetS(16286)},	--玩具
						{id = 6,name = GetS(16287)},	--食物
						{id = 7,name = GetS(16288)},	--杂物
						{id = 16,name = GetS(16297)},	--家具
						{id = 17,name = GetS(16298)},	--载具
						{id = 19,name = GetS(16380)},	--像素画
					}
				},
				{
					id = 2,name = GetS(16280),tags =  --形象（标签类型）
					{
						{id = 8,name = GetS(16289)},	--人物
						{id = 9,name = GetS(16290)},	--动物
						{id = 10,name = GetS(16291)},	--怪物
						{id = 11,name = GetS(16292)},	--机器人
						{id = 20,name = GetS(16381)},	--男性
						{id = 21,name = GetS(16382)},	--女性
						{id = 22,name = GetS(16383)},	--伙伴
						{id = 23,name = GetS(16384)},	--战士
						{id = 24,name = GetS(16385)},	--法师
						{id = 25,name = GetS(16386)},	--牧师
						{id = 26,name = GetS(16387)},	--射手
						{id = 27,name = GetS(16388)},	--二次元
					}
				},
				{
					id = 3,name = GetS(16281),tags =  --场景（标签类型）
					{
						{id = 12,name = GetS(16293)},	--建筑
						{id = 13,name = GetS(16294)},	--方块
						{id = 14,name = GetS(16295)},	--植物
						{id = 15,name = GetS(16296)},	--装饰物
						{id = 18,name = GetS(16299)},	--机械
						{id = 28,name = GetS(16389)},	--环境
						{id = 29,name = GetS(16390)},	--自动化
						{id = 30,name = GetS(16391)},	--生活
						{id = 31,name = GetS(16392)},	--娱乐
					}
				},
				{
					id = 4,name = GetS(16379),tags =  --功能（标签类型）
					{
						{id = 32,name = GetS(16393)},	--便携
						{id = 33,name = GetS(16394)},	--动画
						{id = 34,name = GetS(16395)},	--文字
						{id = 35,name = GetS(16396)},	--声音
						{id = 36,name = GetS(16397)},	--学习
						{id = 37,name = GetS(16398)},	--采集
						{id = 38,name = GetS(16399)},	--战斗
						{id = 39,name = GetS(16400)},	--生产
						{id = 40,name = GetS(16401)},	--魔法
						{id = 41,name = GetS(16402)},	--陷阱
						{id = 42,name = GetS(16403)},	--材质
					}
				}
			}
		},
		{
			id = 3,name = GetS(16103),tags = --蓝图（资源类型）
			{
				{
					id = 1,name = "生物",tags =
				{
					{id = 19,name = "生物标签11"},
					{id = 20,name = "生物标签12"},
					{id = 21,name = "生物标签13"},
					{id = 22,name = "生物标签14"},
					{id = 23,name = "生物标签15"},
				}
				},
				{
					id = 2,name = "道具",tags =
				{
					{id = 24,name = "道具标签16"},
					{id = 25,name = "道具标签17"},
					{id = 26,name = "道具标签18"},
					{id = 27,name = "道具标签19"},
					{id = 28,name = "道具标签20"},
				}
				}
			}
		},
	}
	--商店坑位价格
	self.localCfg.shopSeatCosts = 
	{
		{id = 1, costType = 4,cost = 50},
		{id = 2, costType = 4,cost = 50},
		{id = 3, costType = 4,cost = 50},
		{id = 4, costType = 4,cost = 50},
		{id = 5, costType = 4,cost = 50},
		{id = 6, costType = 2,cost = 100},
		{id = 7, costType = 2,cost = 100},
		{id = 8, costType = 2,cost = 100},
		{id = 9, costType = 2,cost = 100},	
		{id = 10,costType = 2,cost = 100},	
	}

	--商店首页轮播图
	self.localCfg.shopFirstPageLoopPics =
	{
		{type = 1,	id = 48,	name = "跳转专题",		picUrl = "http://miniclient.mini1.cn/huale01.png",		picId = 1},
		{type = 2,	action = 24,	action_url = "www.baidu.com",	name = "跳转连接",		picUrl = "http://miniclient.mini1.cn/jiujiu02.png",		picId = 2},
		{type = 2,	action = 2,	name = "跳转ui",	picUrl = "http://miniclient.mini1.cn/zhognqiu03.png",	picId = 3},

		--示例:
		--[[
		跳转专题
		{type = 1,	id = 48,	name = "华乐",		picUrl = "http://miniclient.mini1.cn/huale01.png",		picId = 1},
		跳转ui(商城装扮)
		{type = 2,	action = 2,	name = "中秋喜乐",	picUrl = "http://miniclient.mini1.cn/zhognqiu03.png",	picId = 3}
		跳转url
		{type = 2,	action = 24,action_url = "www.baidu.com"	name = "中秋喜乐",	picUrl = "http://miniclient.mini1.cn/zhognqiu03.png",	picId = 3}
		跳转商品
		{type = 3,	id = 222_222,	name = "中秋喜乐",	picUrl = "http://miniclient.mini1.cn/zhognqiu03.png",	picId = 3}
		]]
	}

	--固定广告位图片
	self.localCfg.shopFirstPageChangelessPics = {
		{type = 1,	id = 2003092,	name = "华乐1",		picUrl = "http://miniclient.mini1.cn/huale01.png",		picId = 1},
		{type = 1,	id = 2003093,	name = "华乐2",		picUrl = "http://miniclient.mini1.cn/jiujiu02.png",		picId = 2},
		{type = 1,	id = 48,		name = "华乐3",		picUrl = "http://miniclient.mini1.cn/zhognqiu03.png",	picId = 3},
		{type = 1,	id = 48,		name = "华乐4",		picUrl = "http://miniclient.mini1.cn/huale01.png",		picId = 4},
	}

	--商店分类筛选里除了resourceTags以外的标签
	self.localCfg.otherTags = 
	{
		{
			{id = 0,name = GetS(3820)},
		},
		{
			{id = 1,name = GetS(3820)},
			{id = 2,name = GetS(3816)},
			{id = 3,name = GetS(3817)},
			{id = 4,name = GetS(6032)},
		},
		{
			{id = 1,name = GetS(3820)},
			{id = 2,name = GetS(362)},
		}
	}
end

--初始化服务器配置
function ResourceConfig:InitServerCfg()
	self.serverCfg = {}

	--临时测试用
	self.serverCfg = self.localCfg
end

function ResourceConfig:GetKindFilterConf(kind)
	local tags = self:GetCfgByKey("resourceTags") or {}
	local taglist, taglist1, taglist2, taglist3 = {}, {}, {}, {}
	table.insert(taglist1, self.localCfg.otherTags[1][1])
	for i=1,#tags do
		if tags[i].id == kind then
			local tags1 = tags[i].tags or {}
			for j=1,#tags1 do
				local tags2 = tags1[j].tags or {}
				for k=1,#tags2 do
					table.insert(taglist1, tags2[k])
				end
			end
			break
		end
	end

	table.insert(taglist, taglist1)
	table.insert(taglist, self.localCfg.otherTags[2])
	table.insert(taglist, self.localCfg.otherTags[3])

	return taglist
end

--根据标签ID获取标签名
function ResourceConfig:GetTagNameById(tagId)
	local tags = self:GetCfgByKey("resourceTags") 
	for i = 1,#tags do 
		for j = 1,#tags[i].tags do 
			local aTags = tags[i].tags[j].tags 
			for k = 1,#aTags do 
				if aTags[k].id == tagId then 
					return aTags[k].name 
				end 
			end 
		end 
	end 
end