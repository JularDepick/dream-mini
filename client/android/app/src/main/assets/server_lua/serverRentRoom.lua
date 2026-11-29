
-----------server rent room---------
ns_SRR = {
	rent_config = {},    --原始配置文件

	room_run_stat = 0,   --0:初始化  1:初始化空房间成功
	last_tick = 0,       --最后心跳时间
	auth_key  = "",      --计算鉴权的key值

	------config
	uin       = 0,         --房间服归属uin(默认)
	room_id   = 0,         --房间服
	password  = 0,

	ip        = "",
	port      = 0,
	wid       = 0,

	playernum = 0,         --最大玩家数
	label     = 0,         --maptag=label
	owindex   = 0,

	player_count = 0,      --人数
	member_list  = "",     --玩家列表


	RENT_ROOM_STAT = {   --租赁服房间状态 ( 指示状态 / 游戏状态 )
		INIT      = 0,   --空

		--终点状态
		SERVER_RUNNING = 1,    --打开 ( 玩家配置 + gs运行状态 )
		SERVER_CLOSE   = 2,    --关闭 ( 玩家配置 + gs运行状态 )


		--中间状态
		NODE_CALL_STARTING  = 11,     --node拉起游戏进程
		NODE_ROOM_STARTING  = 12,     --游戏进程 开始启动
		NODE_DOWNLOAD_MAP   = 13,     --下载地图
		NODE_LOAD_MAP       = 14,     --加载地图

		NODE_CALL_CLOSING   = 21,     --node关闭游戏
	},

	--account=1166209 password=123 ip=120.24.64.132 toloadmapid=64673678457638
	--port=8770 playernum=11 maptag=1 owindex=0 room_id=1

	--rent_room_url     --租赁节点服的地址
};


function RentPrint(...)
	LuaInterface:log(...)
end


---租赁服务器 初始化
function RentRoomInit()
	Log("call RentRoomInit")

	--- _G.print_ren_bak = _G.print   ---备份
	--- _G.print =  RentPrint

	function do_()

		local rent_config_file_  = ClientMgr:getEnterParam("rent_config");

		--获得uin和room_id
		ns_SRR.uin       = tonumber(ClientMgr:getEnterParam("account")) or 0
		ns_SRR.room_id   = tonumber(ClientMgr:getEnterParam("room_id")) or 0
		ns_SRR.password  = ClientMgr:getEnterParam("password")

		ns_SRR.ip        = ClientMgr:getEnterParam("ip")
		ns_SRR.port      = tonumber(ClientMgr:getEnterParam("port")) or 0
		ns_SRR.wid       = tonumber(ClientMgr:getEnterParam("toloadmapid")) or 0

		ns_SRR.playernum = tonumber(ClientMgr:getEnterParam("playernum")) or 0
		ns_SRR.label     = tonumber(ClientMgr:getEnterParam("maptag")) or 0
		ns_SRR.owindex   = tonumber(ClientMgr:getEnterParam("owindex")) or 0


		if  rent_config_file_ and #rent_config_file_ >= 0 then    --xxx.lua	
			Log("rent_config_file=" .. rent_config_file_ .. ".lua" )
			local ff = io.open(rent_config_file_ .. ".lua", 'r')
			if ff then 
				local s_ = ff:read('*a')
				ff:close()
				local t_ = table_loadstring(s_);
				var_dump(t_)
				if  t_ and t_.url then
					ns_SRR.rent_room_url = t_.url
					ns_SRR.auth_key      = t_.auth_key

					---ns_version.proxy_url
					ns_version.proxy_url = t_.proxy_url

					--发送一个游戏启动消息
					local ver_   = ClientMgr:clientVersionToStr(ClientMgr:clientVersion()) or "nil"				
					local params = { op="room_start", cmd="beats", wid=ns_SRR.wid, 
									 playernum=ns_SRR.playernum, ver=ver_, port=ns_SRR.port,
									 room_run_stat=ns_SRR.RENT_ROOM_STAT.NODE_ROOM_STARTING,  ---host开始运行
									}

					local function cb_( ret_ )
						var_dump( ret_ )
						if  ret_ and ret_.ret == 0 then
							Log( "sendRentRoomHeatBeat room_start ok" )
							room_start_callback()
						else
							--没有连接到地图节点服或者返回出错
							Log("error: send start to rent_node fail")
						end
					end

					ns_SRR.room_run_stat = params.room_run_stat
					sendRentRoomHeatBeat( params, cb_ )
				end
			end
		end

		if  not ns_version then
			ns_version = {}
		end
		ns_version.s7 = 0

		if  PermitsMgr then
			PermitsMgr:setSpamPreventionMinutes(5)
			Log( "call setSpamPreventionMinutes=5 ok" )
		else
			Log( "call setSpamPreventionMinutes=5 fail" )
		end

        -- 云服主机初始ConstAtLua定义的参数
        local cloudServerHostLoad = loadwwwcache('cloudServerInitConst')
        if cloudServerHostLoad then
            cloudServerHostLoad()
        else
            print('loadwwwcache loadpackage cloudServerInitConst error')
        end
	end

	local ok, msg = pcall( do_ )
	if  not ok then
		Log( "ERROR " .. msg )
		return 1
	else
		return 0  --成功 非0失败不启动	
	end

end


---房间启动成功后，首次上报心跳"room_start"的回调
function room_start_callback()
	Log( "room_start_callback" )

	--初始化权限数据
	WorldAuthorityMgr:Init()
end


--计算鉴权
function getRendServerToken( cmd_ )
	local  time_  = os.time()
	local  token_ = gFunc_getmd5( ns_SRR.uin .. ns_SRR.auth_key .. time_ .. '#' .. cmd_ .. '#')
	local  full_auth = "&uin=" .. ns_SRR.uin .. "&time=" .. time_ .. "&token=" .. token_ .. "&room_id=" .. ns_SRR.room_id
	return full_auth
end


---向租赁服务器发送心跳消息
function  sendRentRoomHeatBeat( pp_, cb_ )
	local url_ = ns_SRR.rent_room_url
	for k, v in pairs( pp_ ) do
		url_ = url_ .. "&" .. k .. "=" .. v
	end
	url_ = url_ .. getRendServerToken( "beats" )

	local function rpc_string_raw_cb_( content_ )
		--Log( content_ )
		local ret_ = safe_string2table( content_ )   --这里返回是string
		if  cb_ then cb_(ret_) end
	end
	ns_http.func.rpc_string_raw(url_, rpc_string_raw_cb_)
end



--向node服发送心跳(游戏内) (加载地图已经完成)
function __rent_room_keep_alive__( player_count_, player_max_, last_cost_ )
	Log( "__rent_room_keep_alive__ = " .. last_cost_ )
	ns_SRR.last_tick = sec

    if  player_max_ <= 0 then
        player_max_ = ns_SRR.playernum or 0
    end

	function do_()
		--发送心跳向node同步状态
		local data_ = { cmd="beats", 
						op=0,
						room_run_stat = ns_SRR.room_run_stat,
						port          = ns_SRR.port,
						player_count  = player_count_,
						player_max    = player_max_,
						cost_time     = last_cost_,
						}

		if  ns_SRR.player_count ~= player_count_ then		
			---人数有变化， 同步最新在线人员
			data_.member_list = ns_SRR.member_list
			ns_SRR.player_count = player_count_
		end

		sendRentRoomHeatBeat( data_, checkHeatBeatEvent )	
	end

	local ok, msg = pcall( do_ )
	if  not ok then
		Log( "ERROR " .. msg )
	end
end


--租赁服c++层通知一个事件
function rentLuaEvent( event_, params_ )
	Log( "call rentLuaEvent " .. event_ .. " = " .. (params_ or 'nil') )

	function do_()
		if  ns_SRR.room_run_stat == 0 then
			return   --未启动
		end

		if      event_ ==  "member_list" then
			ns_SRR.member_list = params_
			return
		elseif  event_ ==  "begin_load_map" then
			ns_SRR.room_run_stat = ns_SRR.RENT_ROOM_STAT.NODE_LOAD_MAP
		elseif  event_ ==  "begin_download_map" then
			ns_SRR.room_run_stat = ns_SRR.RENT_ROOM_STAT.NODE_DOWNLOAD_MAP
		elseif  event_ ==  "load_map_ok" then
			ns_SRR.room_run_stat = ns_SRR.RENT_ROOM_STAT.SERVER_RUNNING

		elseif  event_ == "set_thumbnail" then
			if  params_ and #params_ > 0 then
				ns_SRR.thumbnail = params_
			end
			return
		elseif  event_ == "set_roomMods" then
			if  params_ and #params_ > 0 then
				ns_SRR.roomMods = params_
			end
			return
		elseif  event_ == "new_player" then
			---同步信息给server
			local data_ = { cmd="beats", op="new_player", op_uin=params_ }
			sendRentRoomHeatBeat( data_, check_new_player )
		elseif  event_ == "room_info" then
			---同步信息给server
			local data_ = { cmd="beats", op="room_info", }
			data_.thumbnail = ns_SRR.thumbnail
			data_.roomMods  = ns_SRR.roomMods
			sendRentRoomHeatBeat( data_, checkHeatBeatEvent )
			return
		else
			Log("error event")
			return
		end

		--发送心跳向node同步状态
		local data_ = { cmd="beats", op="stat",	room_run_stat = ns_SRR.room_run_stat, }
		sendRentRoomHeatBeat( data_, checkHeatBeatEvent )
	end

	local ok, msg = pcall( do_ )
	if  not ok then
		Log( "ERROR " .. msg )
	end
	
end



--游戏gs获得一个用户信号SIGUSR2
function __handle_SIGUSR2__()
	Log( "__handle_SIGUSR2__")

	function do_()
		--立即获得event并处理, 同时同步给node游戏的状态
		local data_ = { cmd="beats",
						op="room_SIGUSR2",
						room_run_stat = ns_SRR.room_run_stat,
						}
		sendRentRoomHeatBeat( data_, checkHeatBeatEvent )
	end

	local ok, msg = pcall( do_ )
	if  not ok then
		Log( "ERROR " .. msg )
	end

end


--新玩家进游戏的回调
function check_new_player(ret_)
	if  type(ret_) == 'table' then
		if  ret_.op_uin and ret_.op == 'kick_member' then
			RentKickPlayer(ret_.op_uin, 0, CS_AUTHORITY_ROOM_OWNER)
			--AccountManager:requestRoomKickPlayer( ret_.op_uin );
		end
	end
end


--检测心跳包返回的事件
function checkHeatBeatEvent(ret_)
	Log( "checkHeatBeatEvent")
	function do_()
		if  type(ret_) == 'table' then
			var_dump( ret_ )
			if  ret_.event then
				--有夹带事件通知
				if  ret_.event.op == "kick_member" then
					Log( "kick_member=" .. (ret_.event.op_uin or "nil") )
					AccountManager:sendToClientKickInfo(ret_.event.cause, ret_.event.op_uin)  ---发送请离
				elseif  ret_.event.op == "kick_member2" then
					Log( "event kick_member2")
					RentKickPlayer(ret_.event.op_uin, 0, CS_AUTHORITY_ROOM_OWNER)
					--AccountManager:requestRoomKickPlayer(ret_.event.op_uin)   ---强制踢掉 服务端
				elseif ret_.event.op == "kick_all" then
					Log( "event kick_all")
					AccountManager:requestRoomKickAll()
				elseif  ret_.event.op == "info_changed" then
					if  ret_.event.password then
						---密码变化     { op="info_changed", password = password_ }
						ClientMgr:setRentPassword( ret_.event.password or "" )
					elseif  ret_.event.notice then
						---公告变化     { op="info_changed", notice = "公告内容" }
						local notice = {
							notice = ret_.event.notice,
							name = ret_.event.pub_name,
							uin = ret_.event.pub_uin,
							room_name = ret_.event.room_name,
							time = ret_.event.pub_time
						}
						Log( "notice info_changed")
						print(ret_.event)
						RentUpdateNotice(notice)
					elseif  ret_.event.BlackPlayer then
						---黑名单变化   { op="info_changed", BlackPlayer = 1 }
						UpdateRentBlacklist(ret_.event)
					end
				elseif  ret_.event.op == "master_change" then
					---管理员uin变化
					---{ op_uin=1234567,  m=m1 m2 0, op=master_change }
					--权限管理模块更新数据
					UpdateRentMasterPlayerList(ret_.event)
				elseif  ret_.event.op == "close" then
					Log( "gotoGame exit" )
					---强制踢掉人
					AccountManager:requestRoomKickAll(true)

					threadpool:work(function()
					    threadpool:wait(1)
						ClientMgr:gotoGame("exit")   --退出进程
					end)

				elseif ret_.event.op == "none" then
					Log( "gotoGame none" )
					ClientMgr:gotoGame("none")   --退出游戏，不退出进程
				elseif  ret_.event.op == "close_count_down" then
					--退出游戏 倒计时
					local sec = ret_.event.sec
					local reason = ret_.event.reason
					Log( "close_count_downt, sec:" .. sec or "nil" )
					Log( "close_count_downt, reason:" .. reason or "nil" )
					WorldMgr:NoticeRentStatusTime(reason, sec or 0)
				else
					Log( "error_op, ignore" )
				end
			end
		end	
	end
	
	local ok, msg = pcall( do_ )
	if  not ok then
		Log( "ERROR " .. msg )
	end	
	
end


