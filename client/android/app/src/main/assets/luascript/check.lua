local ret =  ''
local check = function ()
    if AccountManager and AccountManager.origin then 
        local origin = AccountManager.origin
        if type(origin) == 'userdata' and origin.getAccountData then 
            local acc = origin:getAccountData()
            if type(acc) == 'userdata' then 
                --print('acc', acc, ' getGenuisLv ', acc.getGenuisLv)
                local Model = origin:getRoleModel()
                local GenuisLV = acc:getGenuisLv(Model)
                local SkinID = origin:getRoleSkinModel()
                --print('Model', Model, ' GenuisLV', GenuisLV, ' SkinID', SkinID)


                return {GenuisLV, Model, SkinID}
            end 
        end 
    end 
    return {0,0,0}
end 
return check()

