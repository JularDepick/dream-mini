--声明
local HomelandShopExpandCtrl = Class("HomelandShopExpandCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandShopExpandCtrl:Create(param)
	return ClassList["HomelandShopExpandCtrl"].new(param)
end

--初始化
function HomelandShopExpandCtrl:Init(param)
end

--刷新
function HomelandShopExpandCtrl:Refresh()
	-- self.define.isRefresh = true
	self.view:InitView()
	--请求扩建信息
	self:ReqHomeExpandInfo()
end

function HomelandShopExpandCtrl:Reset()
end

--显示
function HomelandShopExpandCtrl:Show()
	-- if not self.define.isRefresh then
	-- 	self.model:ManageGiftData(function()
	-- 		if self and self.InitGiftView then
	-- 			self:InitGiftView()
	-- 		end
	-- 	end)
	-- else
	-- 	self.define.isRefresh = false
	-- end
end

function HomelandShopExpandCtrl:UpdatePanel(ret)
	-- 成功返回： {ret=0, data = {
		-- 		level=xx, -- 当前自建等级 
		-- 		max_level_flag=xx, -- true:达到最大级
		-- 	}
		-- }
	local curLvData = DefMgr:getHomeBuildDefById(ret.data.level)
	local nextLvData = DefMgr:getHomeBuildDefById(ret.data.level + 1)
	local isFullLv = ret.data.max_level_flag or false
	
	self.model:SetByKey("nextLvData", nextLvData)

	self.view:UpdatePanel(curLvData, nextLvData, isFullLv)
end

--请求扩展信息
function HomelandShopExpandCtrl:ReqHomeExpandInfo()
	local function callback(ret, userdata)
		self:UpdatePanel(ret)

		--更新家园币
		GetInst("UIManager"):GetCtrl("HomelandShop"):UpdateManorCoin()
	end
	GetInst("HomeLandService"):ReqBuildingInfo(callback)
end

--item 升级
function HomelandShopExpandCtrl:UpgradeBtn_OnClick()
	local homeLv = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
	local nextLvData = self.model:GetByKey("nextLvData")
	print("HomelandShopExpandCtrl = homeLv = "..homeLv.." nextLvData.NeedHomeLv = "..nextLvData.NeedHomeLv)
	if homeLv < nextLvData.NeedHomeLv then
		ShowGameTips(GetS(41095, nextLvData.NeedHomeLv)) --需要家园等级@1
		return 
	end

	local tips = GetS(41096, GetS(nextLvData.BuildSize))
	local function cb(ret, userdata)
		self:UpdatePanel(ret)
		--ShowGameTips(GetS(41096, GetS(nextLvData.BuildSize))) --扩建成功，当前自建区域大小为@1
		
		--扩建成功 二次弹框 是否需要重新进入 --todo
		-- local tips = GetS(41096, GetS(nextLvData.BuildSize))
		-- MessageBox(5, tips, function(btn)
		-- 	if btn == 'left' then
		-- 		--重新加载地图
		-- 		EnterHomeLandInfo= { step = HomeLandInterativeStep.RELOAD_OWN_HOME_LAND }
		-- 		ExitHomeLandAndTurnToNextOperate()
		-- 	end
		-- end)
		GetInst("UIManager"):Open("SuccBox", {data = nextLvData})
	end

	GetInst("UIManager"):Open("HomelandShopExpandConfirm", {data = nextLvData, callback = cb})
end

