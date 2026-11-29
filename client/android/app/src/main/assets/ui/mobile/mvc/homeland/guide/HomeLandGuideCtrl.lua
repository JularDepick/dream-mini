--声明
local HomeLandGuideCtrl = Class("HomeLandGuideCtrl",ClassList["UIBaseCtrl"])

--创建
function HomeLandGuideCtrl:Create(param)
	return ClassList["HomeLandGuideCtrl"].new(param)
end

--初始化
function HomeLandGuideCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.guideIndex = 1
	--具体显示步骤
	self.define.guideSteps = {
		--1
		{
			bkg = {}, 
			-- thumb = {framelevel = 7005},
			mask = {framelevel = 7002},
			tips = {
				size = {width = 582, height = 277},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=41, y=-30},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 268}},
				title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 2} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=43, y=101}, size = {width = 493, height = 110}, str=GetS(40853) },
				-- icon = {anchor = {point="center", relativePoint="center", relativeTo="", x=0, y=21}, size = {width = 582, height = 277}, imgpath="" },
				arrow = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=-23, y=123}, size = {width = 32, height = 20}, rotateAngle = 90 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameTips", x=-5, y=6}, size = {width = 400, height = 22}, str=GetS(40852), color={r=255,g=255,b=255}, FontSize=20},
			},
			role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=-336, y=40},	size = {width = 280, height = 345}}
		},
		--2
		{
			bkg = {}, 
			thumb = {framelevel = 7005},
			mask = {framelevel = 7002},
			tips = {
				size = {width = 644, height = 141},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=-10, y=-224},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 112}},
				-- title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				-- line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 4} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=32, y=24}, size = {width = 582, height = 90}, str=GetS(40854) },
				-- icon = {anchor = {point="center", relativePoint="center", relativeTo="", x=0, y=21}, size = {width = 582, height = 277}, imgpath="" },
				arrow = {anchor = {point="top", relativePoint="bottom", relativeTo="HomeLandGuideFrameTips", x=0, y=-7}, size = {width = 32, height = 20}, rotateAngle = 0 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameThumbIcon", x=-8, y=21}, size = {width = 400, height = 22}, str=GetS(40852), color={r=255,g=255,b=255}, FontSize=20},
			},
			role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=6, y=-43},	size = {width = 228, height = 283}}
		},
		--3
		{
			bkg = {}, 
			thumb = {framelevel = 7005},
			mask = {framelevel = 7006},
			tips = {
				size = {width = 644, height = 121},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=-10, y=-224},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 112}},
				-- title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				-- line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 4} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=32, y=24}, size = {width = 582, height = 70}, str=GetS(40855) },
				icon = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameThumbIcon", x=203, y=131}, size = {width = 177, height = 83}, imgpath="ui/mobile/texture2/bigtex/bg_mapintro_home1.png" },
				arrow = {anchor = {point="top", relativePoint="bottom", relativeTo="HomeLandGuideFrameTips", x=0, y=-7}, size = {width = 32, height = 20}, rotateAngle = 0 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameThumbIcon", x=-8, y=21}, size = {width = 400, height = 22}, str=GetS(40852), color={r=255,g=255,b=255}, FontSize=20 },
			},
			-- role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=6, y=-61},	size = {width = 228, height = 283}}
		},
		--4
		{
			bkg = {}, 
			thumb = {framelevel = 7005},
			mask = {framelevel = 7006},
			tips = {
				size = {width = 644, height = 208},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=-97, y=-162},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 148}},
				-- title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				-- line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 4} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=32, y=24}, size = {width = 582, height = 161}, str=GetS(40856) },
				icon = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameThumbIcon", x=112, y=115}, size = {width = 100, height = 134}, imgpath="ui/mobile/texture2/bigtex/bg_mapintro_home2.png" },
				arrow = {anchor = {point="top", relativePoint="bottom", relativeTo="HomeLandGuideFrameTips", x=0, y=-7}, size = {width = 32, height = 20}, rotateAngle = 0 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameThumbIcon", x=-8, y=21}, size = {width = 400, height = 22}, str=GetS(40852), color={r=255,g=255,b=255}, FontSize=20 },
			},
			-- role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=6, y=-61},	size = {width = 228, height = 283}}
		},
		--5
		{
			bkg = {}, 
			thumb = {framelevel = 7005},
			mask = {framelevel = 7006},
			tips = {
				size = {width = 644, height = 157},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=7, y=-205},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 148}},
				-- title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				-- line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 4} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=32, y=24}, size = {width = 582, height = 110}, str=GetS(40857) },
				icon = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameThumbIcon", x=163, y=16}, size = {width = 259, height = 164}, imgpath="ui/mobile/texture2/bigtex/bg_mapintro_home3.png" },
				arrow = {anchor = {point="top", relativePoint="bottom", relativeTo="HomeLandGuideFrameTips", x=0, y=-7}, size = {width = 32, height = 20}, rotateAngle = 0 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameThumbIcon", x=-8, y=21}, size = {width = 400, height = 22}, str=GetS(40852), color={r=255,g=255,b=255}, FontSize=20 },
			},
			-- role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=6, y=-61},	size = {width = 228, height = 283}}
		},
		--6
		{
			bkg = {}, 
			thumb = {framelevel = 7005},
			mask = {framelevel = 7002},
			tips = {
				size = {width = 644, height = 121},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=-128, y=-223},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 112}},
				-- title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				-- line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 4} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=32, y=24}, size = {width = 582, height = 70}, str=GetS(40858) },
				-- icon = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameThumbIcon", x=163, y=16}, size = {width = 259, height = 164}, imgpath="ui/mobile/texture2/bigtex/bg_mapintro_home3.png" },
				arrow = {anchor = {point="top", relativePoint="bottom", relativeTo="HomeLandGuideFrameTips", x=-210, y=-7}, size = {width = 32, height = 20}, rotateAngle = 0 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameThumbIcon", x=-8, y=21}, size = {width = 400, height = 22}, str=GetS(40852), color={r=255,g=255,b=255}, FontSize=20 },
			},
			role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=-340, y=5},	size = {width = 228, height = 283}}
		},
		--7
		{
			-- bkg = {}, 
			-- thumb = {framelevel = 7005},
			mask = {framelevel = 7002},
			tips = {
				size = {width = 578, height = 134},
				anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuide", x=41, y=234},
				mask = {anchor = {point="right", relativePoint="right", relativeTo="HomeLandGuideFrameTips", x=-3, y=0}, size={width = 233, height = 125}},
				-- title = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=21}, size = {width = 500, height = 32}, str=GetS(40851) },
				-- line = {anchor = {point="top", relativePoint="top", relativeTo="HomeLandGuideFrameTips", x=0, y=65}, size = {width = 500, height = 4} },
				desc = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameTips", x=66, y=17}, size = {width = 478, height = 90}, str=GetS(40859) },
				-- icon = {anchor = {point="topleft", relativePoint="topleft", relativeTo="HomeLandGuideFrameThumbIcon", x=163, y=16}, size = {width = 259, height = 164}, imgpath="ui/mobile/texture2/bigtex/bg_mapintro_home3.png" },
				-- arrow = {anchor = {point="top", relativePoint="bottom", relativeTo="HomeLandGuideFrameTips", x=-210, y=-7}, size = {width = 32, height = 20}, rotateAngle = 0 },
				clicktip = {anchor = {point="topright", relativePoint="bottomright", relativeTo="HomeLandGuideFrameTips", x=-21, y=-29}, size = {width = 400, height = 22}, str=GetS(40852), color={r=111,g=145,b=150}, FontSize=18 },
			},
			role = {anchor = {point="center", relativePoint="center", relativeTo="HomeLandGuideFrameRole", x=-336, y=184},	size = {width = 280, height = 345}}
		},

	}
end

--启动
function HomeLandGuideCtrl:Start()
end

--刷新
function HomeLandGuideCtrl:Refresh()
	print("每次打开界面需要处理的工作")
	local incomingparam = self.model:GetIncomingParam()
	self.define.guideIndex = incomingparam.guideIndex or 1
	self:RefreshUI()
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true)
	end
end

--重置
function HomeLandGuideCtrl:Reset()
	--将选择的页签重置
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end
end 

--消息处理
function HomeLandGuideCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击继续
function HomeLandGuideCtrl:OnClick()
	local endGuide = #self.define.guideSteps
	if self.define.guideIndex >= endGuide then
		GetInst("UIManager"):Close(self.define.uiName)
		local param = {guide = endGuide, data_field = "operation"}
		local masterData = GetInst("HomeLandDataManager"):GetMasterHomeMapData()
		if masterData and masterData.comm_data and masterData.comm_data.operation then
			masterData.comm_data.operation.guide = endGuide
		end
		GetInst("HomeLandService"):ReqSetHomeLandManorData(param)
		return 
	end
	self.define.guideIndex = self.define.guideIndex + 1
	self:RefreshUI()
end

--刷新显示
function HomeLandGuideCtrl:RefreshUI()
	if IsMiniLobbyShown() or not IsInHomeLandMap() then
		GetInst("UIManager"):Close(self.define.uiName)
		return --在首页不显示,不在家园地图也不显示
	end

	self.view:RefreshUI()
end
