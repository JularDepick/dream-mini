--this file used for patch--
--该文件只有android平台才会加载

verctrl =
{
    bLoad = false,
    bUpdate = false, --是否要做增量更新
    bUpdateApk = false, --是否要做整包更新
    apkDownloadUrl = "", --官包下载地址
    totalsize = 0,
    patchinfo = {},
	curIdx = 0,
	totalIdx = 0,
    func = {}
}

verctrl.func = 
{
    --第一个返回值是 bUpdate，第二个是 bUpdateApk
    checkIfVerUpdate = function(ret)
        if not ret then return false, false end

        --整包更新检查
        if ret.apk_version_checkdownload and type(ret.apk_version_checkdownload.lowest_ver) == 'string' then
            local lowest_ver = ClientMgr:clientVersionFromStr(ret.apk_version_checkdownload.lowest_ver)
            local now_ver = ClientMgr:clientVersion()
            if now_ver < lowest_ver then -- 这里表示要升级
                verctrl.apkDownloadUrl = ret.apk_version_checkdownload.download_url or ""
                return false, true
            end
        end

        if type(ret.ver_ctrl) == 'table' then
            --这里判断是否需要热更
            for i=1,#ret.ver_ctrl do
                local info = ret.ver_ctrl[i]
                if info and verctrl.func.checkAppids(info.apiids) and verctrl.func.checkNoAppids(info.apiids_no)
                 and verctrl.func.checkVersion(info.from_ver, info.to_ver, info.patch_from_ver, info.patch_to_ver) then
                    local patch_dir =  "data/verctrl/patch/"
                    if not gFunc_isStdioDirExist(patch_dir) then
                        gFunc_makeStdioDir(patch_dir)
                    end
                    verctrl.patchinfo = info
                    local bUpdate = verctrl.func.patchInfoToJson(info)
                    Log("has version to update")
                    return bUpdate, false
                end
            end
        else
            Log("respPatchConf ret error")
        end

        return false, false
    end,

    checkAppids = function(apiids)
        if type(apiids) == 'string' then
            local finder_ = ',' .. ClientMgr:getApiId() .. ','
            local ret = string.find(',' .. apiids .. ',', finder_)
            if not ret then
                return false
            end
        end

        return true
    end,

    checkNoAppids = function(apiids_no)
        if type(apiids_no) == 'string' then
            local finder_ = ',' .. ClientMgr:getApiId() .. ','
            local ret = string.find(',' .. apiids_no .. ',', finder_)
            if ret then
                return false
            end
        end

        return true
    end,

    checkVersion = function(from_ver, to_ver, patch_from_ver, patch_to_ver)
        if type(from_ver) ~= 'string' or type(to_ver) ~= 'string' or type(patch_from_ver) ~= 'number' or type(patch_to_ver) ~= 'number' then return false end

        local clientver = ClientMgr:clientVersion()
        local from = ClientMgr:clientVersionFromStr(from_ver)
        local to = ClientMgr:clientVersionFromStr(to_ver)

        --成立条件是当前版本与要更新的版本一致，并且要小于目标版本
        if clientver == from then
            if from < to then
                return true
            else
                local patchver = ClientMgr:patchVersion()
                if patchver == patch_from_ver and patchver < patch_to_ver then
                    return true
                end
            end
        end

        return false
    end,

    getTotalSize = function()
        local ext = "kb"
        local size = verctrl.totalsize/1024
        if size >= 1024 then
            ext = "M"
            size = size/1024
        end

        return string.format("%s%.1f%s", "检测到有新的版本需要更新，需要下载", size, ext)
    end,

    patchInfoToJson = function(info)
        if not info or not info.list or type(info.list.files) ~= 'table' then return false end
        verctrl.totalsize = info.totalsize

        local patchinfo = 
        {
            newversion = 0,
            patchlist = {}
        }

        patchinfo.newversion = ClientMgr:clientVersionFromStr(info.to_ver)

        local new_version = 
        {
            version = patchinfo.newversion,
            patchVersion = info.patch_to_ver,
            md5 = {gameso_md5=""},
        }

        local list = info.list.files
        local size = #list
        local arm_type = ClientMgr:GetAppAbi()--不同的CPU架构 armeabi为1 ；armeabi-v7a 2；arm64-v8a为3；x86为 4；
        for i=1,size do
            if not list[i].arm or list[i].arm == arm_type then
                local subinfo = {}
                subinfo.file = list[i].file

                if subinfo.file == 'libAppPlayJNI.so' then
                    new_version.md5.gameso_md5 = list[i].md5_new
                elseif subinfo.file == 'minires.zip' then
                    new_version.md5.res_md5 = list[i].md5_new
                elseif subinfo.file == 'minires_ui.zip' then
                    new_version.md5.ui_md5 = list[i].md5_new
                elseif subinfo.file == 'minires_entity.zip' then
                    new_version.md5.entity_md5 = list[i].md5_new
                elseif subinfo.file == 'minires_sounds.zip' then
                    new_version.md5.sounds_md5 = list[i].md5_new
                end

                table.insert(patchinfo.patchlist, subinfo)
            end
        end

        local str = JSON:encode(new_version)
        local sVerFile = "data/verctrl/patch/new_so_version.json"
        local wRet = gFunc_writeTxtFile(sVerFile, str)
        if wRet == 0 then--失败
            Log("enter here write newversion fail ")
            return false
        end

        local str = JSON:encode(patchinfo)
        Log("enter here patchInfoToJson str = ".. str)
        SdkManager:setPatchList(str)

        return true
    end,

    reqDownloadPatch = function(idx)
        if not verctrl.bUpdate or not verctrl.patchinfo then
            --没有版本更新
            verctrl.func.respDownloadPatch(100)
            return
        end

        if not ifNetworkStateOK() then
            --没有网络
            verctrl.func.respDownloadPatch(-1)
            return
        end

        if not verctrl.patchinfo or not verctrl.patchinfo.list or type(verctrl.patchinfo.list.files) ~= 'table' then
            --version3 配置错误
            verctrl.func.respDownloadPatch(-2)
            return
        end

        local downloadlist = verctrl.patchinfo.list.files
        if idx < 1 or idx > #downloadlist then
            --这里判断数组下标，下载完成的判断会在respDownloadPatch里做，所以这里下标出错表示传错参数
            verctrl.func.respDownloadPatch(-3)
            return
		end
		verctrl.curIdx = idx
		verctrl.totalIdx = #downloadlist

        local downloadinfo = downloadlist[idx]
        if type(downloadinfo.file) ~= 'string' or type(downloadinfo.md5) ~= 'string' then
            verctrl.func.respDownloadPatch(-2)
            return
        end

        local arm_type, ext_path = ClientMgr:GetAppAbi(), ""
        if downloadinfo.arm then
            if downloadinfo.arm == arm_type then
                if arm_type == 2 then
                    ext_path = "armv7a/"
                elseif arm_type == 3 then
                    ext_path = "armv8a/"
                elseif arm_type == 4 then
                    ext_path = "x86/"
                end
            else
                --跳过该so，继续下载
                local index = idx + 1
                verctrl.func.reqDownloadPatch(index)
                return
            end
        end

        local download_dir =  "data/verctrl/download/"
        local download_file = downloadinfo.file .. ".patch"
        local url, md5, destpath = verctrl.patchinfo.list.url_root .. ext_path .. download_file , downloadinfo.md5, download_dir .. download_file
        if not gFunc_isStdioDirExist(download_dir) then
            gFunc_makeStdioDir(download_dir)
        end

        --check md5
        if gFunc_isStdioFileExist(destpath) then
            local file_md5 = gFunc_getSmallFileMd5(destpath)
            if md5 == file_md5 then
                --文件已经存在
                verctrl.func.respDownloadPatch(0, idx)
                return
            else
                --清掉坏的文件
                gFunc_deleteStdioFile(destpath)
            end
        end

        local userdata = {
            idx = idx,
        }
        
        local callback = function(ret, errcode)
            if errcode == 0 or (ret and errcode == nil) then
                --下载成功
                verctrl.func.respDownloadPatch(0, ret.idx)
            else
                --下载失败
                verctrl.func.respDownloadPatch(-3)
            end
        end

        Log("reqDownloadPatch start download idx = "..idx)
        ns_http.func.downloadFile(url, destpath, nil, callback, userdata)
    end,

    respDownloadPatch = function(ret, idx)
        if ret ~= 0 or type(idx) ~= 'number' then
            --下载失败，中止更新
            Log("respDownloadPatch 11 fail ret = " .. ret)
            SdkManager:setPatchStatus(4)--结束
            return
        end

        if not verctrl.patchinfo or not verctrl.patchinfo.list or type(verctrl.patchinfo.list.files) ~= 'table' then
            --下载失败，中止更新
            Log("respDownloadPatch 22 fail ret = " .. ret)
            SdkManager:setPatchStatus(4)--结束
            return
        end

        local downloadlist = verctrl.patchinfo.list.files
        if type(downloadlist) ~= 'table' or idx < 1 or idx > #downloadlist then
            Log("respDownloadPatch 33 fail ret = " .. ret)
            --下载失败，中止更新
            SdkManager:setPatchStatus(4)--结束
            return
        end

        if idx == #downloadlist then
            --下载结束，进入合并状态
            Log("respDownloadPatch complete, download num = "..idx)
            SdkManager:setPatchStatus(2)--结束
        else
            --继续下载
            local index = idx + 1
            verctrl.func.reqDownloadPatch(index)
        end
    end,
}