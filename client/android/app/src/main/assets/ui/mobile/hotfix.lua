
---------热更新模块---------

ns_hotfix = {
	config = {},

	patch_download_root  = nil,   --下载目录
	index_content        = nil,   --index文件内容
	patchIndexMd5        = nil,   --当前版本使用的index md5
	patching_info        = nil,   --当前正在解析的patch信息

	download_info        = {},    --本次更新下载的内容

	checked = false,              --只检测一次
	checked_version2 = false,     --只检测一次
};


ns_hotfix.get_download_root = function()
	if  not ns_hotfix.patch_download_root then
		ns_hotfix.patch_download_root = "data/http/update/" .. ClientMgr:clientVersionStr() .. "/";
	end
	return ns_hotfix.patch_download_root
end


--检查热更新
ns_hotfix.check_patch = function()
	if  ns_hotfix.checked then
		return  --checked
	end
	ns_hotfix.checked = true

	local patch_info_

	--是否有该版本的更新包
	local ver_ = ClientMgr:clientVersionStr();
	for i=1, #ns_version.patch do
		if  ns_version.patch[i] and ns_version.patch[i].ver_list then

			if  ns_version.patch[i].ver_list == "all" then
				--全版本
				patch_info_ = ns_version.patch[i]
				break;
			else		
				local finder_ = ' ' .. ver_ .. ' ';
				local ret     = string.find( ' ' .. ns_version.patch[i].ver_list .. ' ', finder_ );
				Log( "version to match =" .. finder_ .. " | " ..  ns_version.patch[i].ver_list );
				if  ret then
					--匹配
					--ns_hotfix.WWW_download_index( ns_version.patch[i] )  --开始下载
					patch_info_ = ns_version.patch[i]
					break;
				end
			end
		end
	end

	--是否已经在使用该patch了
	if  patch_info_ then

		--检测condition
		if  check_apiid_ver_conditions( patch_info_ ) then
			--ok
		else
			Log("hf check_apiid_ver_conditions fail")
			return
		end

		--检测uin白名单
		if  patch_info_.uin_list then

			local function check_uin_list_()
				local uin_search_list_ = ',' .. patch_info_.uin_list .. ','
				local list_ = AccountManager:get_account_list()
				if  list_ and type(list_)=='table' then
					for k, v in pairs( list_ ) do
						if  v and type(v)=='number' then
							if  v >= 1000 then
								local pos_  = string.find( uin_search_list_, ',' .. v .. ',' )
								if  pos_ then
									return 1   --ok
								end
							end
						end
					end
				end
				return 0   --fail
			end

			local pret_, ret_ = pcall(check_uin_list_)
			if  pret_ and ret_ == 1 then
				--匹配成功
				Log("in uin_list, check ok.")
			else
				Log("not in uin_list, check fail.")
				return
			end
		end

		local cb_download_index_ = function( btn )
			Log( "cb_download_index_ " .. btn )
			if  btn == 'left' then
				ns_hotfix.WWW_download_index( patch_info_ )  --开始下载
			end
		end

		--down_type: 0=偷偷下载  1=提示下载
		if   patch_info_.down_type == 1 then
			if  ns_hotfix.getPatchIndexMd5() == patch_info_.fn then
				--已经在使用了，直接开始
				Log( "down_type==1, but same index md5" )
				cb_download_index_( "left" )
			else
				--提示下载
				Log( "down_type==1, not same index md5" )
				MessageBox(5, GetS(1360), cb_download_index_ );
			end

		else
			--偷偷下载 强制下载
			cb_download_index_( "left" )
		end

	end

end


--开始下载 index
ns_hotfix.WWW_download_index = function( patch_info_ )

	Log( "call WWW_download_index" )

	if  patch_info_.url and patch_info_.fn then

		ns_hotfix.patching_info = patch_info_

		ns_hotfix.root_url = patch_info_.url
		local url_         = ns_hotfix.root_url .. patch_info_.fn
		local patch_dir_   = ns_hotfix.get_download_root()        --存储目录

		--建立目录
		if  not gFunc_isStdioDirExist( patch_dir_ ) then
			gFunc_makeStdioDir( patch_dir_)
		end

		ns_http.func.downloadLuaConfig( url_, patch_dir_ .. patch_info_.fn, patch_info_.fn,  ns_hotfix.WWW_download_index_call_back  );
	else
		Log( "patch_info config error." )
	end
end


--下载index回调 ( index是一个lua文件，下载出错就会解析失败 )
ns_hotfix.WWW_download_index_call_back = function( ret_ )
	Log( "call WWW_download_index_call_back" )
	if  ret_ and ret_.data then
		--先计算总数
		ns_hotfix.patch_download_count = #ret_.data
		ns_hotfix.patch_download_max   = ns_hotfix.patch_download_count


		ns_hotfix.download_info = {}

		for i=1, #ret_.data do
			local v = ret_.data[i]
			if  v.d and v.m then
				v.s = v.s or 0
				Log( "path_kv: " .. v.d .. " / " .. v.m .. " / " .. v.s )

				--记录到index内容中，准备写文件
				if  not ns_hotfix.index_content then
					ns_hotfix.index_content = ""
				end
				ns_hotfix.index_content = ns_hotfix.index_content .. v.d .. "," .. v.m .. "," .. v.s .. ","

				local url_ = ns_hotfix.root_url .. v.m
				local fn_  = ns_hotfix.get_download_root() .. v.m

				--记录下载信息，后期用来校验
				local tmp_info_ = { fn=fn_, md5=v.m, url=url_ }
				table.insert( ns_hotfix.download_info, tmp_info_ )

				ns_http.func.downloadFile(url_, fn_, v.m, ns_hotfix.patch_download_step_callback, url_, ns_hotfix.progress_callback );
			else
				Log( "ERROR path: " .. v.d .. " ignored." )
			end
		end
	end
end


--下载进度条
ns_hotfix.progress_callback = function( progress_ )
	Log( "progress_callback=" .. (progress_ or 'nil') )
end


ns_hotfix.report = function( k, v )
	local http_req_url = g_http_root.."miniw/php_cmd?act=report&"..http_getS1().."&k="..k.."&v="..v;
	ns_http.func.rpc(http_req_url, nil, nil, nil, true);  --发送http请求
end


--单步下载完成
ns_hotfix.patch_download_step_callback = function( fn_, errcode )
	errcode = errcode or 0

	if  errcode and errcode ~= 0 then
		--上报下载文件失败
		ns_hotfix.report( "patch_download_error", gFunc_urlEscape( fn_ ) )
		Log("ns_hotfix.patch_download_step_callback fn=" .. (fn_ or 'nil') .. ", err=" .. (errcode or 'nil') )

	elseif  errcode == 0 and ns_hotfix.patch_download_count then
		--下载成功
		ns_hotfix.patch_download_count = ns_hotfix.patch_download_count - 1
		Log( "ns_hotfix.patch_download_count=" .. ns_hotfix.patch_download_count .. "/" .. ns_hotfix.patch_download_max )

		local env_ = get_game_env()
		--写index对照文件，文件写两个，左右对比，文件一定不能出错
		if  ns_hotfix.patch_download_count == 0 then

			--先检测全部下载文件的md5
			for k, v in pairs( ns_hotfix.download_info) do
				if  v and v.md5 then
					local md5_ = gFunc_getBigFileMd5( v.fn )
					if  md5_ == v.md5 then
						Log( "md5 check ok:" .. v.fn )
					else
						Log( "ERROR: update stoped!!! md5 check fail:" .. v.url )
						lua_http_error_report( "download", "patch", v.url, k )
						return  --不再制作index文件
					end
				end
			end

			--写index1 和 index2
			if  ns_hotfix.index_content and #ns_hotfix.index_content > 16 then
				if  ns_hotfix.patching_info and ns_hotfix.patching_info.fn then
					--写入版本号
					ns_hotfix.index_content = ns_hotfix.index_content .. "_version_," .. ns_hotfix.patching_info.fn .. ",0,"
					local index_content_ = gFunc_readTxtFile( ns_hotfix.get_download_root() .. "index1_" .. env_ );
					if  index_content_ == ns_hotfix.index_content then
						Log( "index_content unchange" )
					else
						Log( "index_content changed, write new" )
						gFunc_writeTxtFile( ns_hotfix.get_download_root() .. "index1_" .. env_, ns_hotfix.index_content );
						gFunc_writeTxtFile( ns_hotfix.get_download_root() .. "index2_" .. env_, ns_hotfix.index_content );

						--需要转换线程
						threadpool:work(function ()
							threadpool:wait(0.2);
							ns_hotfix.showMessageBox();
						end)

					end

				else
					Log( "index_content set _version_ fail" )
				end

			end
		end
	end

end


--下载已经完成，提示玩家
ns_hotfix.showMessageBox = function()
	Log( "call showMessageBox" )

	if  ns_hotfix.patching_info then

		local cb_restart_game_ = function( btn )
			Log( "cb_download_index_ " .. btn )
			if  btn == 'left' or btn == 'center' then
				ns_hotfix.clearErrorProtectCountPatch()   --清理热更新错误计数
				ClientMgr:gameExit(true);
			end
		end

		--0=不提示    1=提示重启  2=锁UI 强制重启
		if     ns_hotfix.patching_info.info_type == 1 then
			MessageBox(5, GetS(1361), cb_restart_game_ );
		elseif ns_hotfix.patching_info.info_type == 2 then
			MessageBox(4, GetS(1362), cb_restart_game_ );
		else

		end
	end

end



--清理下载错误
ns_hotfix.clearErrorProtectCountPatch = function()
	Log( "call clearErrorProtectCountPatch" );
	if  ClientMgr.clearErrorProtectCountPatch then
		ns_data.patch_hotfix_error = ClientMgr:clearErrorProtectCountPatch()
		Log("patch_clear_error=" .. ns_data.patch_hotfix_error)
	end
end


--清理热更新下载文件
ns_hotfix.clearPatchFile = function()
	Log( "call clearPatchFile" );
	local env_ = get_game_env()
	gFunc_deleteStdioFile( ns_hotfix.get_download_root() .. "index1_" .. env_ );
	gFunc_deleteStdioFile( ns_hotfix.get_download_root() .. "index2_" .. env_ );
end


--热更新是否在用
ns_hotfix.isPatchEnable = function()
	ns_hotfix:getPatchIndexMd5()
	if  #ns_hotfix.patchIndexMd5 > 8 then
		return true
	end
	return false
end


--获得热更新index md5
ns_hotfix.getPatchIndexMd5 = function()
	if  not ns_hotfix.patchIndexMd5 then
		if  ClientMgr.getPatchIndexMd5 then
			ns_hotfix.patchIndexMd5 = ClientMgr:getPatchIndexMd5() or ""
		else
			ns_hotfix.patchIndexMd5 = ""
		end
	end
	return ns_hotfix.patchIndexMd5
end


---------------------------纯lua更新-----------

ns_hotfix.check_version2 = function( ret_ )

	if  ns_hotfix.checked_version2 then
		return  --checked
	end
	ns_hotfix.checked_version2 = true

	if  ClientMgr:isPC() then
		local s_ = gFunc_readTxtFile( "win_hotfix.txt" );    ---debug bin目录下hotfix.txt 禁止使用热更新
		local t_ = table_loadstring( s_ );
		if  type(t_) == 'table' and t_.close == 1 then
			Log( "close win_hotfix" )
			return
		else
			Log( "win_hotfix continue" )
		end
	end

	Log( "call check_version2" )

	local patch_info_list_ = {}
	local ver_ = ClientMgr:clientVersionStr();

	for i=1, #ret_ do
		if  type(ret_[i]) == 'table' and type(ret_[i].install) == 'function' then
			--版本限制
			if  ret_[i].ver_list then
				if  ret_[i].ver_list == "all" then
					patch_info_list_[ #patch_info_list_ + 1 ] = ret_[i]   	    --全版本
				else
					local finder_ = ' ' .. ver_ .. ' ';
					local ret     = string.find( ' ' .. ret_[i].ver_list .. ' ', finder_ );
					Log( "version to match =" .. finder_ .. " | " ..  ret_[i].ver_list );
					if  ret then
						patch_info_list_[ #patch_info_list_ + 1 ] = ret_[i]   	--当前版本匹配
					end
				end
			end
		end
	end


	for i=1, #patch_info_list_ do
		local patch_info_ = patch_info_list_[i]
		--检测condition

		if  check_apiid_ver_conditions( patch_info_ ) then

			local checked_ = true

			--检测uin白名单
			if  patch_info_.history_uin_list then
				local function check_uin_list_()
					local uin_search_list_ = ',' .. patch_info_.history_uin_list .. ','
					local list_ = AccountManager:get_account_list()
					if  list_ and type(list_)=='table' then
						for k, v in pairs( list_ ) do
							if  v and type(v)=='number' then
								if  v >= 1000 then
									local pos_  = string.find( uin_search_list_, ',' .. v .. ',' )
									if  pos_ then
										return 1   --ok
									end
								end
							end
						end
					end
					return 0   --fail
				end

				local pret_, ret_ = pcall(check_uin_list_)
				if  pret_ and ret_ == 1 then
					--匹配成功
					Log("in uin_list, check ok.")
				else
					checked_ = false
					Log("hf not in uin_list, check fail, ignore")
				end
			end

			if  checked_ and patch_info_.install then
				Log( "call version2 install, id=" .. (patch_info_.id or 'nil')
						.. ", ver_list=" .. (patch_info_.ver_list or 'nil') )
				patch_info_.install()
			end

		else
			Log("hf check_apiid_ver_conditions fail, ignore")
		end
	end
	
end



