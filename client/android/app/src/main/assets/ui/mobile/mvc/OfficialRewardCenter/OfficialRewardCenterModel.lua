--声明
local OfficialRewardCenterModel = Class("OfficialRewardCenterModel",ClassList["UIBaseModel"])

--创建
function OfficialRewardCenterModel:Create(param)
	return ClassList["OfficialRewardCenterModel"].new(param)
end

--初始化
function OfficialRewardCenterModel:Init()
	self.data.reward_info = nil;
	self.data.selected_index = 1
	self.data.everyday_gift_title = nil
	self.data.minibox_title = nil
	self.data.developer_server_title = nil
end

--重置数据
function ResetGuanBanFuliData()
	if OfficialRewardCenterModel.data then
		OfficialRewardCenterModel.data.reward_info = nil
	end
end
--获取数据
function OfficialRewardCenterModel:GetData()
	local wait_count = 0;
	if self.data.reward_info == nil or (not next(self.data.reward_info)) then
		while true do
			wait_count = wait_count+1;
			if (ns_ma.server_ma_apiid1 and ns_ma.server_ma_apiid1[1] and ns_ma.reward_list and next(ns_ma.reward_list)) or wait_count > 60 then
				break;
			end
			threadpool:wait(1);
		end
	end
	self.data.reward_info = ns_ma.server_ma_apiid1
	local vtype = type(self.data.reward_info)
	if vtype == 'table' and self.data.reward_info and next(self.data.reward_info) then
		self:SetByKey("everyday_gift_title",self.data.reward_info[1].title)
		self:SetByKey("minibox_title",self.data.reward_info[2].title)
		self:SetByKey("developer_server_title",self.data.reward_info.xianqian.title)
	end
	return self.data.reward_info
end

--设置当前选中的福利分页
function OfficialRewardCenterModel:SetSelectedIndex(index)
	self.data.selected_index = index
end

--查询当前选中的福利分页
function OfficialRewardCenterModel:GetSelectedIndex()
	return self.data.selected_index
end

function OfficialRewardCenterModel:GetGiftDataByPage(index)
	if index > 2 then
		print("========error page number=======",index)
	end
	return self.data.reward_info[index]
end

--获取官版每日礼包
function OfficialRewardCenterModel:GetGuanBanEveryDayGift()
	return self.data.reward_info[1]
end

--迷你盒子福利
function OfficialRewardCenterModel:GetMiniBoxGift()
	return self.data.reward_info[2]
end

--先遣服资格获取
function OfficialRewardCenterModel:DeveloperServerAccesssRequest()
	return self.data.reward_info.xianqian
end

--根据action获取页签index
function OfficialRewardCenterModel:GetIndexByAction(action)
	if action and self.data.reward_info then
		for k, v in pairs(self.data.reward_info) do
			if v.action and v.action == action then
				if k == 'xianqian' then
					return 3
				end
				return k
			end
		end
	end
	return 1
end