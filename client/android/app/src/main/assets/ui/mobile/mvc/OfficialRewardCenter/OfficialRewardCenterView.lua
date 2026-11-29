--声明
local OfficialRewardCenterView = Class("OfficialRewardCenterView",ClassList["UIBaseView"])

--创建
function OfficialRewardCenterView:Create(param)
	return ClassList["OfficialRewardCenterView"].new(param)
end

--初始化
function OfficialRewardCenterView:Init()
	local title = self:GetChild("Title")
	self:GetChild("Name",title):SetText(GetS(24000))
	self.PreDeveloperServerGift = self:GetChild("ContentBox")
	self.PreDeveloperServerGift:Hide()
end

--刷新左侧标签栏
function OfficialRewardCenterView:FreshLeftLables(allData,curSelectedIndex,everyDayGiftTitle,miniBoxTitle,developerTitle)
	local start_pos = 31;
	local cell_height = 100;
	for i=1, 3 do
		local item = getglobal("OfficialRewardCenterFrameFuli" .. i)
		item:Show()
		if ClientMgr:isApple() then
			if i == 3 then
				item:Hide()
				break
			end
		end
		if i == 1 then
			self:GetChild("Title",item):SetText(everyDayGiftTitle)
		elseif i == 2 then
			self:GetChild("Title",item):SetText(miniBoxTitle)
		else
			self:GetChild("Title",item):SetText(developerTitle)
		end
		if i ~= 3 then
			local redFlag = self:FreshRedTags(allData[i])
			if redFlag == 1 then
				self:GetChild("RedTag",item):Show()
			else
				self:GetChild("RedTag",item):Hide()
			end
		end
		if i == curSelectedIndex then
			--item:Disable(false);
		else
			item:SetChecked(false);
			--item:Enable(false);
		end
		item:SetPoint("topleft", self:GetChild("FuliSliderBox"):GetName() .. "PlaneFuli", "topleft", 9, start_pos+(i-1)*cell_height);
		item:Show()
	end
end

function OfficialRewardCenterView:FreshCommon(fresh_data)
	local PSliderFrame = self:GetChild("ContentSliderBox");
	PSliderFrame:Show()
	local high_ = 150 + #fresh_data * ns_ma.CELL_HEIGHT;
	if  high_ < 482 then
			high_ = 482
	end
	self:GetChild("Plane",PSliderFrame):SetSize(752, high_ );
	local start_pos = 0
	for i=1, 20 do
		local item = getglobal("ORCCSlideCell" .. i)
		if i <= #fresh_data then
			local itemdata = fresh_data[i]
			self:GetChild("Get",item):SetChecked(true);
			self:GetChild("Get",item):Disable();
			local getBtnName   = self:GetChild("GetText",item)
			local getBtnNormal = self:GetChild("GetNormal",item)
			--goto按钮文字和领取按钮文字
			local ordata = ns_ma.reward_list[itemdata.id]
			if itemdata.action and itemdata.action_txt then
				self:GetChild("GotoText",item):SetText(itemdata.action_txt );
				self:GetChild("Goto",item):SetClientUserData(ns_ma._GOTO_BTN_TYPE_,itemdata.action);
				self:GetChild("Goto",item):SetClientID(itemdata.id);
				self:GetChild("Goto",item):Show()
				if  itemdata.action == 99 or itemdata.action == 98 then
					local url_ = itemdata.action_url or "";
					self:GetChild("Goto",item):SetClientString( url_ );
				elseif itemdata.action == 23 then
					--23=带帖子ID跳社区   (like xxx=yy&totid=22 )
					local info_ = itemdata.action_url or "";
					self:GetChild("Goto",item):SetClientString( info_ );
				else
					if itemdata.action_url then
						self:GetChild("Goto",item):SetClientString(itemdata.action_url );
					end
				end
			else
				self:GetChild("Goto",item):Hide()
			end
			local time_out_ = false;
			local end_time_ = uu.get_time_stamp(itemdata.end_time );
			if  end_time_ < os.time() then	--过期
				getBtnName:SetText(DefMgr:getStringDef(3412) );   --已过期
				time_out_ = true;
			else
				if ordata and ordata.stat == 1 then
					self:GetChild("Get",item):SetChecked(false);
					self:GetChild("Get",item):Enable();
					if itemdata.get_txt then
						getBtnName:SetText(itemdata.get_txt );
					else
						getBtnName:SetText(DefMgr:getStringDef(3028));  --领取奖励
					end
					getBtnNormal:SetGray(false);
					self:GetChild("Get",item):SetClientUserData( ns_ma._GET_BTN_TASK_ID_,itemdata.id);
				elseif ordata and ordata.stat == 2 then
					getBtnName:SetText(DefMgr:getStringDef(3029));  --已领取
					getBtnNormal:SetGray(true);
				else
					--不能领取
					getBtnName:SetText(DefMgr:getStringDef(3703));  ---不能领取
					getBtnNormal:SetGray(true);
				end
			end
			self:GetChild("Title",item):SetText(itemdata.title)
			self:GetChild("Date",item):SetText(ns_ma.func.getTimeFormat(itemdata))
			for kk = 1,5 do
				local giftItem = self:GetChild("Reward"..kk,item)
				if kk > #itemdata.gift then
					giftItem:Hide()
				else
					local giftData = itemdata.gift[kk]
					local ItemNum = self:GetChild("Num",giftItem)
					local ItemName = self:GetChild("Name",giftItem)
					local ItemIcon = self:GetChild("Icon",giftItem)
					local ItemChip = self:GetChild("IconChip",giftItem)
					local itemDef = DefMgr:getItemDef(giftData.id);
					if itemDef then
						ItemName:SetText(itemDef.Name);
						ItemNum:SetText(giftData.num)
					end
					if itemDef and itemDef.Chip == 1 then
						ItemChip:Show();
					else
						ItemChip:Hide();
					end
					g_SetItemTexture(ItemIcon,giftData.id);
					giftItem:Show()
					giftItem:SetClientUserData(1, giftData.id)
					giftItem:SetClientUserData(2,itemdata.id);
					giftItem:SetPoint("topleft", item:GetName(), "topleft", (kk-1)*104 + 19, 56);
				end
			end
			item:SetPoint("top",self:GetChild("ContentSliderBox"):GetName() .. "Plane", "top", 0, start_pos + (i-1)*ns_ma.CELL_HEIGHT);
			item:Show();
		else
			item:Hide();
		end
	end
end

--刷新官版每日礼包
function OfficialRewardCenterView:FreshGuanBanEveryDayGift(fresh_data)
	self.PreDeveloperServerGift:Hide()
	self:FreshCommon(fresh_data);

end

--刷新迷你盒子福利
function OfficialRewardCenterView:FreshMiniBoxGift(fresh_data)
	self.PreDeveloperServerGift:Hide()
	self:FreshCommon(fresh_data);
end

--刷新先遣服资格获取
function OfficialRewardCenterView:FreshDeveloperServerAccesssRequest(fresh_data)
	self:GetChild("ContentSliderBox"):Hide()
	self.PreDeveloperServerGift:Show()
	self:GetChild("DescTitle",self.PreDeveloperServerGift):SetText(fresh_data.txt1)
	self:GetChild("Desc",self.PreDeveloperServerGift):SetText(fresh_data.txt2)
	self:GetChild("Note",self.PreDeveloperServerGift):SetText(fresh_data.txt3)
	local getBtn = self:GetChild("GetBtn",self.PreDeveloperServerGift)
	if ClientMgr:isAndroid() then
		getBtn:SetClientString(fresh_data.url_list.mb)
	end
	if ClientMgr:isPC() then
		getBtn:SetClientString(fresh_data.url_list.pc)
	end
	self:GetChild("Name",getBtn):SetText(GetS(24001))
end

function OfficialRewardCenterView:FreshRedTags(fresh_data)
	for i = 1,#fresh_data do
		local reward_item = fresh_data[i]
		local ret = self:getRewardStat(reward_item.id)
		if ret == 1 then
			return 1
		end		
	end
	return 0
end

-- 0=不能领取，1=可以领取，2=已经领取
function OfficialRewardCenterView:getRewardStat(reward_id)
	local r = ns_ma.reward_list[reward_id];
	if r~=nil and r.stat~=nil then
		Log("reward state["..reward_id.."] = "..r.stat);
		return r.stat;
	else
		return 0;
	end
end