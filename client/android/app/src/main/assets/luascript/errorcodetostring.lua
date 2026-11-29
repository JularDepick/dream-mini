local ErrorCode = _G.ErrorCode
if not ErrorCode then return end 

_G.t_ErrorCodeToString = {
	[ErrorCode.NETWORK_ERROR] = 771,
	--数据错误 
	[ErrorCode.PRECHECK_ERROR] = 759,
	[ErrorCode.PRECHECK_TYPE_ERROR] = 759,
	[ErrorCode.PRECHECK_OUT_OF_RANGE] = 759,
	[ErrorCode.PRECHECK_ACCOUNT_DEF_NOT_GET] = 759,
	[ErrorCode.PRECHECK_CAN_NOT_GET_CFG_BY_ITEMID] = 759,
	[ErrorCode.PRECHECK_ITEM_NOT_ENOUGH] = 759,
	[ErrorCode.PRECHECK_CFG_NOT_FOUND] = 759,
	[ErrorCode.PRECHECK_UPGRADE_ROLE_GENUIS_LV_NOT_OK] = 759,
	[ErrorCode.PRECHECK_UPGRADE_ROLE_NOT_UNLOCKED] = 759,
	[ErrorCode.PRECHECK_TIME_NOT_VALID] = 759,
	[ErrorCode.PRECHECK_DO_NOT_HAS_THIS_SKIN] = 759,
	[ErrorCode.PRECHECK_UNKNOW_COSTTYPE_OF_ITEMUNLOCKDEF] = 759,
	[ErrorCode.ACCOUNT_RSA_ERROR] = 759,
	[ErrorCode.PRECHECK_NO_DEF_FOUND] = 759,
	

	[ErrorCode.PRECHECK_MINICOIN_NOT_ENOUGH] = 456,
	[ErrorCode.PRECHECK_UNLOCKROLEINFO_REACH_MAX] = 3879,
	[ErrorCode.PRECHECK_NO_NEED_TO_UNLOCK] = 3880,
	[ErrorCode.PRECHECK_SKIN_OFF_SELL] = 3881,
	[ErrorCode.PRECHECK_ALREADY_HAS_THIS_SKIN] = 3882,
	[ErrorCode.PRECHECK_SKIN_OUTDATE] = 3883,
	[ErrorCode.PRECHECK_ITEM_IS_ALREADY_UNLOCKED] = 3884,
	[ErrorCode.PRECHECK_MINIBEAN_NOT_ENOUGH] = 385,
	[ErrorCode.PRECHECK_ITEMINFO_IS_FULL] = 3885,
	[ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED] = 762,
	[ErrorCode.PRECHECK_ACCOUNT_BIND_ALREADY] = 6565,
	[ErrorCode.PRECHECK_APIID_NOT_OK] = 357,

	[ErrorCode.ACCOUNT_ROLE_MODEL_NOT_UNLOCK] = 3886,
	[ErrorCode.ACCOUNT_ROLE_HAS_BEEN_CREATE] = 3887,

	[ErrorCode.ACCOUNT_PASSWD_NOT_OK] = 3115,
    [ErrorCode.PRECHECK_SMS_PHONENUM_HAS_ALREADY_BEAN_BOUND] = 3429,
    [ErrorCode.PRECHECK_SMS_VERIFY_CODE_TIMEOUT] = 3440,
    [ErrorCode.PRECHECK_SMS_PHONENUM_NOT_BOUND] = 3577,
    [ErrorCode.PRECHECK_SMS_VERIFY_CODE_MISMATCH] = 3421,
    [ErrorCode.PRECHECK_EMAIL_NOT_BOUND] = 6088,
    [ErrorCode.PRECHECK_EMAIL_HAS_ALREADY_BEAN_BOUND] = 3429,
    [ErrorCode.PRECHECK_EMAIL_VERIFY_CODE_TIMEOUT] = 3440,
    [ErrorCode.PRECHECK_EMAIL_VERIFY_CODE_MISMATCH] = 6089,
	
	[ErrorCode.PRECHECK_WATER_SELF_REACH_LIMIT] = 3308,
	[ErrorCode.PRECHECK_SHARE_GIFT_REACH_DAYMAX] = 756,
	[ErrorCode.PRECHECK_SHARE_GIFT_REACH_WEEKMAX] = 757,
	[ErrorCode.PRECHECK_MAIL_ATTACH_NOT_EXSIT] = 3289,

	[ErrorCode.PRECHECK_UNLOCKRIDERINFO_REACH_MAX or 'none'] = 7310,
	[ErrorCode.PRECHECK_UNLOCKROLEINFO_REACH_MAX or 'none'] = 7311,
	[ErrorCode.PRECHECK_SKIN_REACH_MAX or 'none'] = 7312,
	--[ErrorCode.PRECHECK_UNLOCKMAPINFO_REACH_MAX] = 7313,

	[ErrorCode.ACCOUNT_NICK_DUPLICATE] = 20664,

	[ErrorCode.TIMEOUT] = 3752,


	[ErrorCode.CDKEY_NOT_EXSIT or 'none'] = 4908,
	[ErrorCode.CDKEY_APIID_NOT_OK or 'none'] = 4909,
	[ErrorCode.CDKEY_CLTVERSION_NOT_OK or 'none'] = 4910,
	[ErrorCode.CDKEY_USE_REACH_LIMIT or 'none'] = 4921,
	[ErrorCode.CDKEY_OUTOF_DATE or 'none'] = 4912,
	[ErrorCode.CDKEY_REACH_LIMIT_GROUP or 'none'] = 4921,

	[ErrorCode.GIFT_OUTOF_DATE or 'none'] =4913,
	[ErrorCode.GIFT_REACH_LIMIT_PERDAY_PERUIN or 'none'] = 4914,
	[ErrorCode.GIFT_REACH_LIMIT_TOTAL_PERUIN or 'none'] = 4915,
	[ErrorCode.GIFT_REACH_LIMIT_PERDAY or 'none'] = 4916,
	[ErrorCode.GIFT_REACH_LIMIT_TOTAL or 'none'] =4917,
	[ErrorCode.GIFT_APIID_NOT_OK or 'none'] = 4918,
	[ErrorCode.GIFT_CLTVERSION_NOT_OK or 'none'] = 4919,

	[ErrorCode.CDKEY_REACH_LIMIT_PERDAY_PERUIN or 'none'] = 4920,
	[ErrorCode.CDKEY_REACH_LIMIT_TOTAL_PERUIN or 'none'] = 4921,
	[ErrorCode.CDKEY_REACH_LIMIT_PERDAY or 'none'] =4922,
	[ErrorCode.CDKEY_REACH_LIMIT_TOTAL or 'none'] = 4925,

	[ErrorCode.PRECHECK_INVALID_CDKEY or 'none'] = 4924,
	[ErrorCode.PRECHECK_CDKEY_ALREADY_BE_USED or 'none'] = 4925,
	[ErrorCode.PRECHECK_APIID_MISMATCH or 'none'] =4926,
	[ErrorCode.PRECHECK_CDKEY_REACH_MAX or 'none'] = 4927,

	[ErrorCode.PRECHECK_IDCARD_NOT_VALID or 'none'] = 4993,
	[ErrorCode.PRECHECK_IDCARD_NAME_NOT_VALID or 'none'] = 4992,
	[ErrorCode.PRECHECK_IDCARD_AUTH_REACH_MAX_PER_USER or 'none'] = 5998,
	[ErrorCode.PRECHECK_IDCARD_AUTH_REACH_MAX or 'none'] = 5999,
	[ErrorCode.IDCARD_NOT_VALID or 'none'] = 5997,
	[ErrorCode.IDCARD_AUTH_FAILED or 'none'] = 5996,
	[ErrorCode.ACCOUNT_UIN_NOT_EXIST or 'none'] = 1109,
	[ErrorCode.PRECHECK_ACCOUNT_IS_WRITTEN_OFF or 'none'] = 9219,
	

	[ErrorCode.DEV_MAP_NOT_SHARED or 'none'] = 21135,
	[ErrorCode.DEV_MAPBAG_MAP_NOT_SHARED or 'none'] = 21135,
	[ErrorCode.DEV_MAPSTORE_MAP_NOT_SHARED or 'none'] = 21140,
	[ErrorCode.DEV_DEVELOPER_LEVELDOWN or 'none'] = 21136,
	[ErrorCode.DEV_DEVELOPER_BLOCKED or 'none'] = 21136,
	[ErrorCode.DEV_MAPSTORE_LOCKED or 'none'] = 21136,
	[ErrorCode.DEV_DEVELOPER_FREEZED or 'none'] = 21136,
	[ErrorCode.DEV_MAPSTORE_ITEM_REACH_LIMIT or 'none'] = 21137,
	[ErrorCode.DEV_MAPSTORE_PRICE_REACH_LIMIT or 'none'] = 21138,
    	[ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH or 'none'] = 21139,
	[ErrorCode.PRECHECK_ACCOUNT_IS_WRONGPWD_LOCK or 'none'] = 1124,
	[ErrorCode.GM_KICK_PLAYER or 'none'] = 10591,
	[ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED_TIME or 'none'] = 10589,
	[ErrorCode.PRECHECK_FUNCTION_NOT_OPEN or 'none'] = 3995,
	[ErrorCode.DEV_MAPSTORE_NEED_REFRESH or 'none'] = 335,
	[ErrorCode.ACCOUNT_CHEST_LEVEL_NOT_ENOUGH or 'none'] = 30157,
	[ErrorCode.ACCOUNT_OP_CHEST_LEVEL_NOT_ENOUGH or 'none'] = 30155,
	[ErrorCode.ACCOUNT_NOT_5DAY_FRIEND or 'none'] = 30156,
	[ErrorCode.ACCOUNT_ROLE_MODIFY_NAME_DIRTY or 'none'] = 121,
	[ErrorCode.AD_FINISH_REACH_MAX or 'none'] = 21628,
	[ErrorCode.UNAUTHED_MSG or 'none'] = 100235,
	[ErrorCode.ACCOUNT_AUTHINFO_NOT_OK or 'none'] = 100235,
	[ErrorCode.PRECHECK_SLOWDOWN_PLEASE or 'none'] = 3306,
	[ErrorCode.PRECHECK_SMS_PHONENUM_BINDED_DIFF or 'none'] = 100233,
	[ErrorCode.PRECHECK_SMS_EMAIL_BINDED_DIFF or 'none'] = 100234,
	[ErrorCode.ACCOUNT_VISITOR_CANT_USE_MINICOIN or 'none'] = 22011,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_WID or 'none'] = 21601,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_ADD_TIME or 'none'] = 21598,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_TIME_TOO_LONG or 'none'] = 21600,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_NO_EFFECT or 'none'] = 21599,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_BUY_SELF or 'none'] = 21602,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_MAP_NS or 'none'] = 21597,
	[ErrorCode.DEV_PASSPORT_BUY_ERROR_DAY_BUY_TIME or 'none'] = 21596,
	[ErrorCode.PRECHECK_SMS_VERSION_TOO_LOW or 'none'] = 158,  --版本太低了，需要升级
	[ErrorCode.PRECHECK_SMS_EMAIL_BIND_ALREADY or 'none'] = 100240,     --账号已经绑定了邮箱
	[ErrorCode.PRECHECK_SMS_PHONE_BIND_ALREADY or 'none'] = 100241,     --账号已经绑定了手机
	[ErrorCode.PRECHECK_SMS_EMAIL_NOT_BIND_ALREADY or 'none'] = 100242,     --账号未绑定邮箱
	[ErrorCode.PRECHECK_SMS_PHONE_NOT_BIND_ALREADY or 'none'] = 100243,     --账号未已经绑定手机

	[ErrorCode.QUESTION_NOT_MATCH or 'none'] = 100235,     --文字密码登录不匹配
	[ErrorCode.FAILED or 'none'] = 4729,     			--文字密码登录不匹配
	[ErrorCode.PRECHECK_CLIENT_NEED_UPGRADE or 'none'] = 725,
	
	[ErrorCode.PRECHECK_CANT_PRESENT_MAX_TIMES] = 30175,	--好友赠送超过自身最大赠送次数
	[ErrorCode.PRECHECK_CANT_PRESENT_TARGET_MAX_TIMES] = 30176,	--超过单好友赠送最大次数
	[ErrorCode.PRECHECK_PASSWD_NOT_MATCH or 'none'] = 3995,
	[ErrorCode.ACCOUNT_AD_POINT_NOT_ENOUGH or 'none'] = 30113,

	[ErrorCode.ACCOUNT_AUTH_PWD_FAIL or 'none'] = 3271, 		-- 注销账号密码验证失败
	[ErrorCode.ACCOUNT_AUTH_QUESTION_FAIL or 'none'] = 3271,	-- 注销账号文字密码验证失败
	[ErrorCode.PRECHECK_MINICOIN_SEND_PRESENT_NOT_ENOUGH or 'none'] = 30166,	-- 迷你币物品无法赠送
	
}

setmetatable(t_ErrorCodeToString, {__index = function (t, k) 
    if k == nil   then print('k is nil ', debug.traceback()) end 
    return '@ErrorCode'..k 
end })
--setmetatable(t_ErrorCodeToString, {__index = function (t, k) return 282 end })
