if not class then return end
-- 账号相关功能
return class.define('SSAccount', { -- 使用 'Account' 命名会冲突

    -- 是否是本地账号玩家
	isAccountPlayer = function(self, uin)
		if uin == AccountManager:getUin() then
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

    -- 账号是否登陆
    isAccountLogin = function(self)
        if AccountManager:isLogin() then
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 账号是否绑定
    isAccountBind = function(self)
        if AccountManager:isBindAccount() then
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 获取账号uin
    getAccountUin = function(self)
        if not AccountManager:isLogin() then
            return ErrorCode.OK, 1
        else
            local uin = AccountManager:getUin()
            return ErrorCode.OK, uin
        end
    end,

    -- 当前临时账号绑定密码
    bindAccountPasswordQuestion = function(self, password, question1, answer1, question2, answer2)
        if AccountManager:isBindAccount() then
            return ErrorCode.FAILED
        end

        password = tostring(password)
        question1 = tostring(question1)
        answer1 = tostring(answer1)
        question2 = tostring(question2)
        answer2 = tostring(answer2)
        if password and question1 and answer1 and question2 and answer2 then
            if AccountManager.auth_set ~= nil then
                local info = {
                    {0, password},
                    {1, question1, answer1},
                    {2, question2, answer2},
                }
                --return AccountManager:auth_set(info) -- 成功返回:ErrorCode.OK
                local result = threadpool:work(AccountManager.auth_set, AccountManager, info)
                if result then
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 登陆账号，通过mini号
    loginAccountByUin = function(self, mini, password)
        if CheckMinihaoValid(mini) then
            mini = getLongUin(mini)
        end

        if AccountManager.setAccountPasswd ~= nil then
            --result, errorcode = AccountManager:setAccountPasswd(mini, password)
            local result = threadpool:work(AccountManager.setAccountPasswd, AccountManager, mini, password)
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 默认登陆，新建迷你号时需要密码
    loginAccount = function(self, type, password)
        type = tonumber(type) or 0
        if type == 0 then
            -- 登陆本地，没有就新建
            local current = AccountManager:load_from_file('current')
            if current then
                if AccountManager:requestEnterGame2New() then
                    local code = AccountManager:requestEnterGame()
                    if code ~= ErrorCode.OK then
                        local result = threadpool:work(AccountManager.get_account_info, AccountManager, 1)
                        local result = threadpool:work(AccountManager.requestModifyRole, AccountManager, "minicode", 2, 0)
                        local result = threadpool:work(AccountManager.login, AccountManager, 1, password)
                        return result and ErrorCode.OK or ErrorCode.FAILED
                    end
                end
            else
                local result = threadpool:work(AccountManager.get_account_info, AccountManager, 1)
                local result = threadpool:work(AccountManager.requestModifyRole, AccountManager, "minicode", 2, 0)
                local result = threadpool:work(AccountManager.login, AccountManager, 1, password)
                return result and ErrorCode.OK or ErrorCode.FAILED
            end
        elseif type == 1 then
            -- 创建新账号
            local result = threadpool:work(AccountManager.get_account_info, AccountManager, 1)
            local result = threadpool:work(AccountManager.requestModifyRole, AccountManager, "minicode", 2, 0)
            local result = threadpool:work(AccountManager.login, AccountManager, 1, password)
            return result and ErrorCode.OK or ErrorCode.FAILED
        elseif type == 2 then
            -- 只登陆本地，本地没有不创建
            if AccountManager:requestEnterGame2New() then
                local code = AccountManager:requestEnterGame()
                return code
            end
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
