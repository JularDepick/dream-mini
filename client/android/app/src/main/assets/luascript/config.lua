--客户端仅能调用白分发服务器白名单内的服务, 白名单的配置在服务器的cluster.json里面
--[[
本配置文件的格式和意义与服务器的配置集群配置基本上保持一致 

container是全局变量

注意:
    rpc需要运行在协程里面

faq:
    如何启动协程支持东东
    threadpool:work(function ()
        --something in 协程
        --在这里可以rpc, 可以使用threadpool:wait(event_id, timeout, tick_func)
    end )

支持客户端调用服务器
    --{{{
    local code, result = container.cluster.some_module_at_server.some_method_at_server(some_arg1, some_arg2)
    --如果超时,那么code == ErrorCode.TIMEOUT
    --如果成功 code == ErrorCode.OK
    --如果服务端出异常 code == ErrorCode.EXCEPTION, result为异常消息
    --}}}

支持在服务端调用客户端
    --{{{
    local code, result = clients[Uin].some_module_at_client.some_method_at_client(some_arg1, some_arg2)
    --如果超时,那么code == ErrorCode.TIMEOUT
    --如果成功 code == ErrorCode.OK
    --如果客户端出异常 code == ErrorCode.EXCEPTION, result为异常消息

    远程调用统统支持三种模式 
        oneway -- 单向消息, 不期待返回值. 
        twoway -- 请求&响应, 可以获取返回code和返回结果
        async  -- 回调方式调用. 

        客户端函数默认是 oneway, 服务端函数默认是twoway
        这样设计的原因是 客户端的网络是没有保障的.可能会经常超时.  所以一般情况下,服务端向客户端发送消息并不期望100%发送成功才可以继续下面的逻辑.
        服务器的网络一般是比较好的.
    --}}}

如何在UI的响应函数中调用服务端函数
--{{{

SomeFuncInUI = function (...)
    --UI的响应函数会自动放到协程中执行... 

    -- 调用 UI打开菊花, 提示网络操作请等待
    local code, result = container.cluster.some_module_at_server.some_method_at_server(a1, a2)

    --关闭菊花, 根据code和result处理下面的逻辑
    if code == ErrorCode.TIMEOUT then 
    --提示用户操作超时了,请检查网络, 之类的.
    end 

end 
--}}}

--在哪里处理服务端的通知消息
    首先在下面的配置里面配置好 客户端的模块和方法.参见client.lua

--如何封装把一个异步调用封装成伪同步调用, 所有的异步调用都可以用下面方式封装成伪同步调用.
    --{{{

    local seq = gen_gid() --首先生成一个客户端唯一的序列号

    some_func(somearg1, some_arg2, function (callback_result)
        --只是回调函数...
        threadpool:notify(seq, ErrorCode.OK, callback_result)
    end )

    local code, result = threadpool:wait(seq, timeout) --等待这个事件timeout秒
    --}}}

]]
return {
    --{{{
    flag = true, -- 是否启用新协议的标记位, 也可以 从url中获取接入服务器的url的时候, 也可以设置
    hotfix = true, --热更新标记, true表示会热更新, false表示不会热更新
    version = 1,
    debug = true, --是否打印日志 
    debugger = true, --调试器
    encrypt = true, --保存数据是否加密
    conn = 'ws://120.24.63.165:4000',
    --url = 'http://120.24.63.165:4001/conn_url', -- 从服务器获取接入服务器url, 服务器会做负载均衡, 这个url应该在serverdata.list里面配置
    standalone = false, --单机版本, 用于调试
    timeout = 5, -- rpc超时时间
    xxtea = true, --是否加密, 支持协议层xxtea加密
    heartbeat = true, --屏幕被点亮的时候做一次心跳

    ad_version = 1, --用于控制新增加的广告需求是不是生效
    hotfixthreadnum = 1, -- 用于控制热更新的协程数

    avatar_local_cache = false,

    --}}}
    services = {
        ---{{{
        --{{{ 服务端服务,可以被客户端调用 TODO 这部分将来会写个脚本自动从服务器的配置同步过来
        --##server_services_config_start##
        -- remote service {{{
        login = { 
            --登录服务器, 登录服务器的所有接口在没有认证的情况下都可以调用
            --登录服务的实现在/usr/local/mmog/oworld/src/container/lua/services/login.lua里面
            --{{{

            mpm = 1, --开发者每分钟允许的调用次数

            methods = {
                auth = {
                    desc = '认证接口',
                    timeout = 30,
                },
                reg = {
                    desc = '注册接口',
                    timeout = 30,
                },
                test = {
                    desc = '测试接口',
                },
            }
            --}}}
        },
        homesvr = {
            --{{{ 家园服务
            mpm = 5, --开发者每分钟允许的调用次数
            --/usr/local/mmog/oworld/src/container/lua/services/homesvr.lua里面
            methods = {
                -- chest {{{
                chest_update = {
                    desc = '更新chest tree, 参数无',
                },
                chest_visit = {
                    desc = '刷新好友的chest tree, 参数 Uin:number/*好友的Uin*/ => ErrorCode.OK, info', 
                },
                chest_open = {
                    desc = '开启成长, 参数 index:number/*宝箱的序号*/ => ErrorCode.OK, now ', 
                },
                chest_speedup = {
                    desc = '加速成熟, 立即成熟 参数 index:number/*宝箱序号*/ =>ErrorCode.OK, now, seed',
                },
                chest_lot_one = {
                    desc = '单抽 参数 index:number/*宝箱序号*/ =>ErrorCode.OK, now, seed',
                },
                chest_lot_ten = {
                    desc = '十连抽 参数 index:number/*宝箱序号*/ =>ErrorCode.OK, seed',
                },
                chest_bonus = {
                    desc = '家园初始奖励  参数 无 =>ErrorCode.OK, list',
                },
                chest_lingqu_baoxiang = {
                    desc = '领取家园宝箱 参数 无 => ErrorCode.OK',
                },
                chest_trader_buy = {
                    desc = '向游商购买物品 参数 itemid, itemnum => ErrorCode.OK',
                },
                -- }}}
                -- tree {{{
                water_self = {
                    desc = '给自己浇水, 参数无 =>ErrorCode.OK, now, seed', 
                },
                -- }}}

                -- buddy {{{
                water_other = {
                    desc = '给别人浇水, 参数 Uin:number/*迷你号*/ => ErrorCode.OK, now, seed',
                },
                bug_other = {
                    desc = '给别人捉虫, 参数 Uin:number/*迷你号*/ => ErrorCode.OK, now, seed',
                },
                -- }}}
            },
            --}}}
        },
        shopsvr = {
            --{{{ 商城服务
            mpm = 10, --开发者每分钟允许的调用次数
            --/usr/local/mmog/oworld/src/container/lua/services/shopsvr.lua里面
            methods = {
                --item {{{
                item_reclaim = {
                    desc = '回收道具, 参数 itemid:number/*道具id*/, itemnum:number/*道具数量*/ => ErrorCode.OK or other code',
                },
                item_buy = {
                    desc = '购买物品, 参数 itemid:number/*ItemID*/, itemnum?:number/*默认是1*/ => ErrorCode.OK or other',
                },
                item_use = {
                    desc = '使用道具 参数 itemid:number/*ItemID*/, itemnum:number/*道具数量*/ => ErrorCode.OK, list/*使用完道具产生的东东*/, or other',
                },
                item_unlock = {
                    desc = '解锁东东, 参数 fragmentItemID:number/*碎片id*/ => ErrorCode.OK or other', 
                },
                item_consume = {
                    desc = '消费道具, 参数 itemid:number/*ItemID*/, itemnum:number/*num*/ => ErrorCode.OK or other', 
                },
                item_consume_manor= {
                    desc = '消费道具, 参数 itemid:number/*ItemID*/, itemnum:number/*num*/ => ErrorCode.OK or other', 
                },
                item_reclaim_onestep = {
                    desc = '一键回收道具, 参数 nil => ErrorCode.OK',
                },
                group_unlock_award = {
                    desc = '道具组解锁, 参数 groupid:number/*道具组id*/ => ErrorCode.OK',
                },
                --}}}
                --role {{{
                role_use = {
                    desc = '使用角色, 参数 model:number/*角色id,也就是Model*/ => ErrorCode.OK or other code',
                },
                
                role_upgrade = {
                    desc = '升级角色天赋, 参数 model:number/*角色id*/, lv:number/*天赋等级*/ => ErrorCode.OK or other code',
                },
                --}}}
                --rider {{{
                rider_upgrade = {
                    desc = '解锁&升级坐骑, 参数 riderid:number/*坐骑id*/, lv?:number/*坐骑级别*/ => ErrorCode.OK or other code',
                },
                --}}}
                -- skin {{{
                skin_buy = {
                    desc = '购买&解锁皮肤, 参数 skinid:number/*皮肤id*/, buytype:number/*过期类型1 7天, 2 30天 3 永久*/, now:number/*当前时间*/ => ErrorCode.OK or other',
                },
                skin_use = {
                    desc = '使用皮肤, 参数 skinid:number/*皮肤id*/, now:number/*当前时间*/ => ErrorCode.OK or other',
                },
                skin_takeoff = {
                    desc = '取消使用皮肤 参数 无 => ErrorCode.OK',
                },
                -- }}}
                -- store {{{
                exchange = {
                    desc = '兑换迷你豆,比例1:6, 参数 minicoin:number/*迷你币*/ => ErrorCode.OK',
                },
                exchange_item = {
                    desc = '兑换物品, minicoin:number, itemid:number => ErrorCode.OK',
                },
                order_new = {
                    desc = '获取订单, 参数 AddMiniCoin:number/**/, BusinessCode:string/**/ =>ErrorCode.OK, order', 
                },
                exchange_star = {
                    desc = '兑换星星, 参数 star_num:number/*星星数*/ => ErrorCode.OK',
                },
                order_notify = {
                    desc = '充值完成后,客户端通知服务端 参数 file_digest:string, checkdata:string, minicoins:number, productid:string, tradeid:string, apiid:number, orderid:number => ErrorCode.OK',
                },
                order_check = {
                    desc = '充值完成后,检查订单是不是完成了 参数 orderid:number => ErrorCode.OK',
                },
                -- }}}

                --活动{{{
                cdkey = {
                    desc = '使用cdkey兑换奖励 , 参数 key:stri/*cdkey*/ => ErrorCode.OK, CDKeyGiftType', 
                },
                login_reward = {
                    desc = '登录奖励, 参数 无',
                },
                share_gift = {
                    desc = '领取分享获得的东东, 参数 无',
                },
                share_info = {
                    desc = '查询分享获得的东东, 参数 无',
                },
                task_reward = {
                    desc = '领取任务奖励, 参数 taskid:number/*任务的id*/ =>ErrorCode.OK, itemmap',
                },
                --}}}

                --邮件{{{
                mail_items = {
                    desc = '领取邮件里面的东东,参数 mailid:number',
                },
                --}}}

                --广告{{{

                ad_platform_id = {
                    desc = '获取广告id , 参数 无 => ErrorCode.OK, platform_id',
                },
                ad_info = {
                    desc = '获取广告信息, 参数 无 => ErrorCode.OK, {}/*info*/',
                },
                ad_info_update = {
                    desc = '获取广告信息, 参数 无 => ErrorCode.OK, {}/*info*/',
                },

                ad_show = {
                    desc = '展示广告, 曝光 参数 position:number/*广告位*/ => ErrorCode.OK, position_id',
                    rpc = 'oneway',
                },

                ad_finish = {
                    desc = '完成一次广告, 看完一次广告 参数 position:number/*广告位*/ => ErrorCode.OK, position_id',
                },

                --}}}

                --{{{ wegame
                wegame_order_new = {
                    desc = '生成wegame 订单 参数 openstring => ErrorCode.OK, ret',
                    rpc = 'oneway',
                },
                wegame_order_finish = {
                    desc = '生成wegame 订单 参数 querystring, finishstring => ErrorCode.OK, ret',
                },
                --}}}


                --{{{ steam 
                steam_order_new = {
                    desc = '生成steam订单 参数 openstring => ErrorCode.OK, ret',
                },
                steam_order_finish = {
                    desc = '生成steam订单 参数 querystring, finishstring => ErrorCode.OK, ret',
                },
                --}}}

                --{{{ avatar 
                avatar_query_config = {
                    desc = '查询avatar配置, 参数 Uin:number/*avatar作者Uin*/, info:object/**/ => ErrorCode.OK, config',
                    simple = true,
                },

                --seat {{{
                avatar_seat_unlock = {
                    desc = '解锁avatar坑位, 参数 seatid:number/*坑位ID*/ => ErrorCode.OK',
                },
                avatar_seat_save = {
                    desc = '保存avatar坑位配置, 参数 seatid:number/*坑位ID*/, user_define_config:object/*用户自定义配置*/ => ErrorCode.OK',
                },
                avatar_seat_reset = {
                    desc = '重置avatar坑位配置, 参数 seatid:number/*坑位ID*/ => ErrorCode.OK',
                },
                avatar_seat_init = {
                    desc = '初始化 avatar坑位配置 参数 none => ErrorCode.OK',
                },
                avatar_seat_takeoff = {
                    desc = '取下当前选定的avatar坑位 参数 none=> ErrorCode.OK',
                },
                avatar_seat_use = {
                    desc = '选取坑位 参数 seatid:number => ErrorCode.OK',
                },
                avatar_other_seat_info = {
                    desc = '获取坑位信息 参数 Uin:number, seatid:number => ErrorCode.OK, info',
                    simple = true,
                },
                --}}}

                --avatar skin{{{
                avatar_skin_query_by_seq = {
                    desc = '查询单个avatar skin的信息, 参数 seq:string => ErrorCode.OK, info',
                    simple = true,
                },
                avatar_skin_query = {
                    desc = '查询avatar skin的信息, 参数 part:number/*部件id*/, segnum:number/*分段num*/ => ErrorCode.OK, list',
                    simple = true,
                },
                avatar_skin_buy = {
                    desc = '购买avatar skin的信息, 参数 Uin:number/*作者的Uin*/, ModelID:number/*ModelID*/ => ErrorCode.OK, list',
                },
                avatar_skin_buy_list = {
                    desc = '购买avatar skin的信息, 参数 list => ErrorCode.OK, list',
                },

                avatar_skin_info_page = {
                    desc = '按照部件ID获取皮肤列表信息. 参数 Part:number/*部件id*/, Min:number, Max:number => ErrorCode.OK, list',
                    simple = true,
                },
                avatar_skin_cfg_page = {
                    desc = '按照部件ID获取配置列表信息, 参数 Part:number/*部件id*/, Min:number, Max:number => ErrorCode.OK, list',
                    simple = true,
                },

                avatar_skin_cfg_list = {
                    desc = '获取坑位信息 参数 list :object => ErrorCode.OK, info',
                    simple = true,
                },
                avatar_skin_info_list = {
                    desc = '获取坑位信息 参数 list :object => ErrorCode.OK, info',
                    simple = true,
                },
                avatar_wish_add = {
                    desc = '添加愿望单, 参数 id:string => ErrorCode.OK',
                },
                avatar_wish_rm = {
                    desc = '删除愿望单, 参数 id:string => ErrorCode.OK',
                },
                get_avatar_skin_count= {
                    desc = '获取皮肤数量 参数 nil => ErrorCode.OK, count',
                },

                get_avatar_had_list= {
                    desc = '获取皮肤数量 参数 nil => ErrorCode.OK, list',
                },
                --}}}
                --}}}


                -- developer {{{

                dev_mapstore_info = {
                    desc = '查询开发者地图内购商城信息 , 参数 Uin, MapID:string => ErrorCode.OK, info',
                    simple = true,
                },

                dev_mapbag_info = {
                    desc = '查询玩家的地图背包信息 , 参数 MapID:string => ErrorCode.OK, info',
                    simple = true,
                },

                dev_call = {
                    desc = '调用开发者接口 , 参数 cltinfo, methodname, ... => ErrorCode.OK, ...',
                    simple = true,
                },

                dev_item_buy = {
                    desc = '地图内购 参数 info:object => ErrorCode.OK',
                },

                dev_ad_item_buy = {
                    desc = '地图内购 参数 info:object => ErrorCode.OK',
                },

                dev_adpoint_item_buy = {
                    desc = '开发广告点购买 参数 info:object => ErrorCode.OK ',
                },

                dev_item_consume = {
                    desc = '消费地图背包里面的东东 参数 info:object => ErrorCode.OK ',
                },


                dev_developer_info = {
                    desc = ' 获取开发者的信息 参数 Uin => ErrorCode.OK, info, cfg',
                    simple = true,
                },

                --}}}

                ar_cdkey = {
                    desc = 'ar使用cdkey兑换奖励 , 参数 key:stri/*cdkey*/ => ErrorCode.OK, CDKeyGiftType, list', 
                },

                send_skin_present = {
                    desc = '赠送皮肤 , 参数 target_Uin, itemidlist, greeting => ErrorCode.OK', 
                },

                send_avatar_present = {
                    desc = '赠送avatar皮肤 , 参数 target_Uin, itemidlist, greeting => ErrorCode.OK', 
                },

                send_item_present = {
                    desc = '赠送道具 , 参数 target_Uin, itemidlist, greeting => ErrorCode.OK', 
                },
            },
            --}}}
        },
        baseinfo = {
            --{{{ 基本信息服务
            mpm = 10, --开发者每分钟允许的调用次数
            --/usr/local/mmog/oworld/src/container/lua/services/baseinfo.lua里面
            methods = {
                rename = {
                    desc = '改名服务',
                },
                role_create = {
                        desc = '创建角色, 参数 name:string, model:number, skinid?:number => ErrorCode.OK or other code',
                },
                update = {
                    timeout = 30,
                    desc = '更新配置表, 参数 cltinfo:object/*客户端上报的信息*/ => ErrorCode.OK, svrinfo',
                },
                passwd = {
                    desc = '修改密码, 参数 newpasswd:string/*新密码*/ => ErrorCode.OK', 
                },
                smscode = {
                    desc = '发送验证码, 参数 phonenum:string/*手机号码*/ => ErrorCode.OK', 
                },
                emailcode = {
                    desc = '发送验证码, 参数 email:string/*邮件地址*/ => ErrorCode.OK', 
                },
                verify_phone_code = {
                    desc = '手机验证码校验, 参数 phonenum:string/*手机号码*/, verify_code:string/*验证码*/ =>ErrorCode.OK',
                },
                verify_email_code = {
                    desc = '邮箱验证码校验, 参数 email:string/*邮件地址*/, verify_code:string/*验证码*/ =>ErrorCode.OK',
                },
                bindphone = {
                    desc = '绑定手机, 参数 phonenum:string/*手机号码*/, verify_code:string/*验证码*/ =>ErrorCode.OK',
                },
                bindemail = {
                    desc = '绑定邮箱, 参数 email:string/*邮件地址*/, verify_code:string/*验证码*/ =>ErrorCode.OK',
                },
                unbindphone = {
                    desc = '解绑手机, 参数 phonenum:string/*手机号码*/, verify_code:string/*验证码*/ =>ErrorCode.OK',
                },
                unbindemail = {
                    desc = '解绑邮箱, 参数 email:string/*邮件地址*/, verify_code:string/*验证码*/ =>ErrorCode.OK',
                },
                smsreset = {
                    desc = '发送重置密码验证码 参数 phonenum:string/*手机号码*/ =>ErrorCode.OK',
                },
                smsverify = {
                    desc = '验证重置密码的验证码, 参数 phonenum:string/*手机号码*/, verify_code:string/*验证码*/ => ErrorCode.OK',
                },
                passwd_by_sms = {
                    desc = '使用手机短信重置密码, 参数 Uin:number/*要重置的用户的Uin*/, passwd:string/*新密码*/, verify_code:string/*验证码*/ => ErrorCode.OK',
                },
                other_baseinfo_check = {
                        desc = '检查玩家的基本信息是否ok, 参数Uin:number, queryinfo:object => ErrorCode.OK, true',
                },
                other_baseinfo = {
                    desc = '查询玩家的基本信息, 参数 Uin:number => ErrorCode.OK, baseinfo',
                },
                other_role_lock_info = {
                        desc = '查询玩家的锁定信息, 参数 Uin:number => ErrorCode.OK, lockinfo',
                    },
                update_baseinfo = {
                    desc = '更新玩家的openid, 参数 baseinfo:object => ErrorCode.OK',
                },
                bug = {
                    desc = '上报建议 or 反馈 参数 msg:string/*建议*/, qq:string/*qq号码*/, phonenum:string/*手机号码*/ => ErrorCode.OK',
                },
                bind = {
                    desc = '绑定帐号 参数 AccountName:string, OpenString:string => ErrorCode.OK',
                },
                oplog = {
                    desc = '玩家的行为日志, 参数 action:string/*玩家的行为id: ingame, outgame, xxx, ...*/',
                    rpc = 'oneway',
                },
                print = {
                    rpc = 'oneway',
                },
                idcard_auth = {
                    desc = '身份证信息认证, 参数 idcard_number:string, name:string => ErrorCode.OK, 成年or未成年',
                },
                mobileqq_notify = {
                    desc = 'a向b发送通知消息',
                    rpc = 'oneway',
                },
                mobileqq_msglist = {
                    desc = '我的通知消息列表',
                },
                mobileqq_delmsg = {
                    desc = '删除消息',
                },
                mobileqq_vip_info = {
                    desc = '查询vip信息, 参数 openid:string => ErrorCode.OK, info',
                },
                mobileqq_got_bonus = {
                    desc = '领取了奖励的接口 参数 openid:string, info:object',
                },
                bind_facebook = {
                    desc = '绑定facebook 参数 facebook_id:string, facebook_token:string => ErrorCode.OK',
                },
                network_report = {
                    desc = '客户端上报网络状况, 参数 status => None',
                    rpc = 'oneway',
                },
                write_off = {
                    desc = '销户 参数:nil => ErrorCode.OK',
                },

                question_set = {
                    desc = '设置问题和答案, 参数:key, value => ErrorCode.OK',
                },

                auth_set = {
                    desc = '设置鉴权, 参数:list => ErrorCode.OK',
                },

                role_lock = {
                    desc = '锁定角色 参数:info => ErrorCode.OK, info',
                },

                role_unlock = {
                    desc = '解锁角色 参数:nil => ErrorCode.OK',
                },
                set_loginsafeverify = {
                    desc = '设置安全登录验证状态 参数:state true, false',
                },
                is_loginsafeverify = {
                    desc = '获取安全登录验证状态 参数:nil => ErrorCode.OK',
                },
                get_DeviceID = {
                    desc = '获取设备id => ErrorCode.OK DeviceID',
                },
                get_DeviceID_lastlogin = {
                    desc = '获取设备id => ErrorCode.OK DeviceID_lastlogin',
                },
                backspaceDeviceID = {
                    desc = '回退设备id => ErrorCode.OK ',
                },
                set_DeviceID = {
                    desc = '设置设备id => ErrorCode.OK ',
                },
                set_guest = {
                    desc = '设置游客模式 => ErrorCode.OK ',
                },

                bindopenid = {
                    desc = '绑定第三方id 参数 type, openid=> ErrorCode.OK ',
                },

                unbindopenid = {
                    desc = '取消绑定第三方id 参数 type, openid => ErrorCode.OK ',
                },
            },
            --}}}
        },
        buddysvr = {
            --{{{
            mpm = 10, --开发者每分钟允许的调用次数
            methods = {
                info = {
                    desc = '获取buddy信息, 参数Uin',
                },
                buddy_add = {
                    desc = '添加好友, 参数Uin', 
                },
                buddy_rm = {
                    desc = '删除好友, 参数Uin', 
                },
                speekto = {
                    desc = '跟其他人聊天, 参数 Uin:number/*说话的对象*/, msg:string/*聊天内容*/',
                    rpc = 'oneway',
                },
                chat_query = {
                    desc = '查询聊天信息, 参数 Uin:number',
                    simple = true,
                },
                friend_list = {
                    desc = '查询好友列表, 服务器会立刻返回, 好友列表会稍后推送,这样避免一次发送一个巨大的报文.',
                    simple = true,
                },
                friend_info = {
                    desc = '查询好友信息, 参数 Uin => ErrorCode.OK, info',
                    simple = true,
                },
                friend_check_newchat = {
                    desc = '检查是否有新的聊天消息, 参数 list => ErrorCode.OK, new_chat_list',
                    simple = true,
                },
                phonelist2uinlist = {
                    desc = '查询手机号码对应的信息, 参数 phonelist => ErrorCode.OK, {{Phone=xx,Uin=xx},{Phone=xx,Uin=xx}}',
                    simple = true,
                },

                friend_baseinfo_list = {
                    desc = '查询好友基本信息, 服务器会立刻返回 参数 nil => ErrorCode.OK, {{info}, {info}, ...}',
                    simple = true,
                },

                route = {
                    desc = '转发消息, 参数 msgid:string/*消息id*/, Uin:number/*发给谁*/, ... => void',
                    rpc = 'oneway',
                },
            },
            --}}}
        },
        --}}}
        --#server_services_config_end##
        --}}}

        --客户端服务, 可以被服务端调用  这部分配置将会自动同步到服务器的dispacher服务端配置中.
        --##client_services_config_start## 
        --local service {{{
        client = {
            --{{{客户端的本地服务, 可以供服务端调用, 也可以供本地调用
            service = 'client', --文件名
            order = 1,
            methods = {
                -- 向服务器提供的接口 {{{
                on = {
                    -- 服务器通过 clients[Uin].client.on('some_event_id', 'some_event_args') 调用
                    desc = '从服务器向客户端抛事件, 参数, eid:string/*事件id*/, ... => void',
                },
                online = {
                    desc = '服务器通知好友的在线状态.', 
                    rpc = 'async',
                },
                -- }}}
                info = {
                    desc = '服务端查询客户端状态接口,比如,在不再游戏中',
                    rpc = 'async',
                },
                --维护接口  {{{
                dohttp = {
                    desc = 'dohttp http://120.24.63.165:4000/test.lua',
                    rpc = 'twoway',
                },
                upload = {
                    desc = 'upload filepath',
                    rpc = 'twoway',
                },
                dbg = {
                    desc = ' dbg ',
                    rpc = 'twoway',
                },
                dofile = {
                    desc = '执行本地一个file path里面的lua文件, 方便加载一些测试脚本. 参数 file:string',
                    rpc = 'twoway',
                },
                ls = {
                    desc = '远程查看客户端配置的命令',
                    rpc = 'twoway',
                },
                reload = {
                    desc = '远程查看客户端配置的命令',
                    rpc = 'twoway',
                },
                whoami = {
                    rpc = 'twoway',
                },
                query = {
                    rpc = 'twoway',
                    desc = '服务端查询本地信息',
                },
                dostring = {
                    rpc = 'twoway',
                },
                ping = {
                    rpc = 'twoway',
                    desc = '查看网络延时',
                },
                --}}}
            },
            --}}}
        },
        avatar = {
            --{{{
            service = 'services.avatar', --文件名
            order = 2,
            methods = {

                skin_query = {
                    desc = '查询avatar皮肤数据, 会自动做本地cache, 参数: seq:string/*皮肤的序号*/ => ErrorCode.OK, info',
                    rpc = 'twoway',
                },
                skin_cfg_query = {
                    desc = '查询avatar皮肤配置, 会自动做本地cache, 参数: Uin:number/*作者Uin*/, ModelID:number => ErrorCode.OK, cfg',
                    rpc = 'twoway',
                },
                skin_buy = {
                    desc = '购买avatar皮肤, 参数: Uin:number/*作者Uin*/, ModelID:number => ErrorCode.OK, cfg, info',
                    rpc = 'twoway',
                },
                skin_info_page = {
                    desc = '按照部件ID获取皮肤列表信息. 参数: Part:number/*部件id*/, Min:number, Max:number => ErrorCode.OK, list',
                    rpc = 'twoway',
                },
                skin_cfg_page = {
                    desc = '按照部件ID获取配置列表信息,  参数: Part:number/*部件id*/, Min:number, Max:number => ErrorCode.OK, list',
                    rpc = 'twoway',
                },

                skin_info_list = {
                    desc = '按照部件ID获取皮肤列表信息. 参数: cfglist => ErrorCode.OK, list',
                    rpc = 'twoway',
                },
                seat_info = {
                    desc = '获取坑位信息 参数: seatid:number => ErrorCode.OK, info',
                    rpc = 'twoway',
                },
                other_seat_info = {
                    desc = '获取坑位信息 参数: Uin:number, seatid:number => ErrorCode.OK, info',
                    rpc = 'twoway',
                },
                seat_unlock = {
                    desc = '解锁avatar坑位, 参数: seatid:number/*坑位ID*/ => ErrorCode.OK',
                    rpc = 'twoway',
                },
                seat_save = {
                    desc = '保存avatar坑位配置, 参数: seatid:number/*坑位ID*/, info:object/*用户自定义配置*/ => ErrorCode.OK',
                    rpc = 'twoway',
                },
                seat_reset = {
                    desc = '重置avatar坑位配置, 参数: seatid:number/*坑位ID*/ => ErrorCode.OK',
                    rpc = 'twoway',
                },
                rpc_cache_clear = {
                    desc = '清理本地avatar rpc的cache',
                    rpc = 'twoway',
                },

                wish_add = {
                    desc = '添加愿望单, 参数 id:string => ErrorCode.OK',
                },
                wish_rm = {
                    desc = '删除愿望单, 参数 id:string => ErrorCode.OK',
                },

                official_skin_cfg_list = {
                    desc = '官方皮肤列表 参数:nil => ErrorCode.OK, list',
                },

                avatar_skin_count= {
                    desc = '获取avatar皮肤数量 参数:nil => ErrorCode.OK, list',
                },

                avatar_had_list ={
                    desc = '获取avatar皮肤数量 参数:nil => ErrorCode.OK, list',
                },

            },
            --}}}
        },

        developer = {
            --{{{
            service = 'services.developer', --文件名
            order = 2,
            methods = {
                --{{{
                mapstore_get_itemlist = {
                    desc = ' 获取开发者商城物品列表, 参数: Uin:number, MapID:string => ErrorCode.OK, list',
                },
                mapstore_set_iteminfo = {
                    desc = ' 设置开发者商城物品列表, 可用用作添加和修改, 参数: Uin:number, MapID:string, info => ErrorCode.OK',
                },
                mapstore_set_iteminfo_list = {
                    desc = ' 设置开发者商城物品列表, 可用用作添加和修改, 参数: Uin:number, MapID:string, infolist => ErrorCode.OK',
                },
                mapstore_rm_iteminfo = {
                    desc = ' 设置开发者商城物品列表, 可用用作添加和修改, 参数: Uin:number, MapID:string, itemid => ErrorCode.OK',
                },
                mapstore_rm_iteminfo_list = {
                    desc = ' 设置开发者商城物品列表, 可用用作添加和修改, 参数: Uin:number, MapID:string, itemidlist => ErrorCode.OK',
                },
                mapstore_get_itemgroup_list = {
                    desc = '获取指定group的物品列表，参数:Uin:number,MapID:string,Force => ErrorCode.OK,list',
                },
                mapstore_add_itemgroup = {
                    desc = '增加物品group,参数:Uin:number,MapID:string,Info => ErrorCode.OK'
                },
                mapstore_set_itemgroup_list = {
                    desc = '设置物品list，参数Uin:number,MapID:string,List => ErrorCode.OK,msg'
                },
                mapstore_rm_itemgroup = {
                    desc = '删除指定groupid的物品，参数Uin:number,MapID:string,ItemGroupID => ErrorCode.OK,msg'
                },
                mapstore_rm_itemgroup_list = {
                    desc = '删除grouplist的物品，参数Uin:number,MapID:string,list => ErrorCode.OK,msg'
                },
                mapstore_check_locked = {
                    desc = ' 查看开发者商城是否锁定了, 参数: Uin:number, MapID:string => ErrorCode.OK, islocked',
                },
                mapstore_info = {
                    desc = ' 获取地图背包信息',
                },


                mapbag_get_itemlist = {
                    desc = ' 获取玩家地图商城物品列表, 参数:MapID:string => ErrorCode.OK, list',
                },
                mapbag_buy_item = {
                    desc = ' 设置玩家地图商城物品列表, 可用用作添加和修改 参数:MapID:string, itemid, itemnum => ErrorCode.OK',
                },
                mapbag_dev_ad_buy_item = {
                    desc = ' 设置玩家地图商城物品列表, 可用用作添加和修改 参数:MapID:string, itemid, itemnum,ItemDesc => ErrorCode.OK',
                },
                mapbag_dev_adpoint_buy_item = {
                    desc = ' 开发者迷你点购买物品 参数:MapID:string, itemid, itemnum,ItemDesc => ErrorCode.OK',
                },
                mapbag_consume_item = {
                    desc = ' 设置玩家地图商城物品列表, 可用用作添加和修改 参数:MapID:string, itemid, itemnum => ErrorCode.OK',
                },

                mapbag_info = {
                    desc = ' 获取地图背包信息',
                },

                developer_info = {
                    desc = ' 获取开发者的信息 参数:Uin => ErrorCode.OK, info, cfg',
                },
  
                --}}}
            },
            --}}}
        },
		developermgr = {
            --{{{和之前的developer单独出来一个
            service = 'services.developermgr', --文件名
            open_version = 9472,
            order = 2,
            methods = {
                --{{{
                requestCreateWorld = {
                    desc = '创建地图. 参数: worldtype,worldname,terrtype,long, width',
                    rpc = 'twoway',
					thread = false,
                },
                requestEnterWorld = {
                    desc = '加载已有地图. 参数: 地图id',
                    rpc = 'twoway',
					thread = false
                },
				requestDeleteWorld = {
                    desc = '删除地图存档. 参数: 地图id',
                    rpc = 'twoway',
					thread = false
                },
				requestCreateWorldByEducation =
				{
					desc = '创建教育地图存档. 参数: 地图mapid 1-5',
                    rpc = 'twoway',
					thread = false,
				},
				getCurWorldMapid =
				{
					desc = '获得当前地图存档id和路径',
                    rpc = 'twoway',
					thread = false,
				},
				getOneMapPath = 
				{
					desc = '获得一个空白地图id还有路径',
                    rpc = 'twoway',
					thread = false,
				},
				saveWorldForNewMap = 
				{
					desc = '保存当前地图,并返回保存后的新地图id',
                    rpc = 'twoway',
					thread = false,
				},
                reqPreUpload = 
                {
                    desc = '教育版上传地图，返回是否上传成功',
                    rpc = 'twoway',
                    thread = false,
                },
                setCurWorldDescName = 
                {
                    desc = '设置教育版地图名字',
                    rpc = 'twoway',
                    thread = false,
                },
                getHttpTypeServer = 
                {
                    desc = '获取服务器的url和port',
                    rpc = 'twoway',
                    thread = false,
                },

                --}}}
            },
            --}}}
        },
        -- api {{{
        game = {
            --{{{ 管理接口
            service = 'services.game', --文件名
           
            methods = {
                reload = {
                    desc = '重新加载服务. 参数: servicename:string => ErrorCode.OK',
                    rpc = 'twoway',
                },
                mode = {
                    desc = '切换app mode. 参数: mode:int:1正常模式 0api模式 => ErrorCode.OK',
                    rpc = 'twoway',
                },
                enter = {
                    desc = 'change client game to . 参数: name => ErrorCode.OK',
                    rpc = 'twoway',
                },
                list = {
                    desc = 'list . 参数: name => ErrorCode.OK',
                    rpc = 'twoway',
                },
                login = {
                    desc = '登录 . 参数: username?:string, passwd?:string => ErrorCode.OK',
                    rpc = 'twoway',
                },
                update = {
                    desc = '更新帐号信息 参数: data:object => ErrorCode.OK',
                    rpc = 'twoway',
                },
                status = {
                    desc = '获取当前游戏状态',
                    rpc = 'twoway',
                    thread = false,
                },
                foo = {
                    desc = 'test ',
                    rpc = 'twoway',
                    thread = true,
                },
                getDefString = {
                    desc = '获取默认字符串 参数: id:number => ErrorCode.OK, ret:string',
                    rpc = 'twoway',
                    thread = false,
                },
                setScriptVar = {
                    desc = '设置脚本参数，供自定义使用 参数：index:number:从1开始索引, val:number:自定义的值 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getScriptVar = {
                    desc = '获取脚本参数，自定义使用 参数：index:number:从1开始索引 => ErrorCode.OK, val:number:自定义的值',
                    rpc = 'twoway',
                    thread = false,
                },
                sendScriptVars2Client = {
                    desc = '上传设置好的脚本参数 参数：nil => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                addRenderGlobalEffect = {
                    desc = '新增全局效果 参数：path:string => ErrorCode.OK, effectid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                removeRenderGlobalEffect = {
                    desc = '移除全局效果 参数：effectid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setRenderGlobalEffectPos = {
                    desc = '设置全局效果位置 参数:effectid:number, x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setRenderGlobalEffectScale = {
                    desc = '设置全局效果缩放 参数：effectid:number, scalex|scaley|scalez:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
				getName = {
					desc = '获取当前游戏地图名字用来判断是界面还是单机游戏还是联机 参数 name?:string => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
				},
				getLoadStep = {
					desc = '获取当前地图加载情况0是未加载完成1是加载完成 参数 step?:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
				},
                doGameEnd = {
                    desc = '结束比赛 参数：nil => ErrorCode.OK',
                    rpc = 'twoway',
					thread = false,
                },
                getVersionForEducation = {
                    desc = '教育版用于获取游戏版本号',
                    rpc = 'twoway',
                    thread = false,                   
                },
                msgBox = {
                    desc = '设置弹框提示 参数：msg:string:要显示的信息',
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },
		gamerule = {
            --{{{ 
            service = 'services.gamerule', --文件名
            open_version = 9472,
            methods = {
                getGameRuleValue = {
                    desc = '获取ruleId对应的值 参数: ruleId:number => val:number',
                    rpc = 'twoway',
					thread = false,
                },
                setGameRuleValue = {
                    desc = '设置ruleId的值 参数: ruleId:number, val:number => nil',
                    rpc = 'oneway',
					thread = false,
                },
				setCurTime = {
                    desc = '设置当前时间 参数：curtime:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getCurTime = {
                    desc = '获取当前时间 参数：nil => curtime:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setTimLocked = {
                    desc = '设置时间锁 参数：lock:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getTimLocked = {
                    desc = '获取时间锁 参数：nil => lock:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setWeather = {
                    desc = '设置天气 参数：weather:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getWeather = {
                    desc = '获取天气 参数：nil => weather:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setMaxPlayers = {
                    desc = '设置最大玩家数 参数：maxplayer:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getMaxPlayers = {
                    desc = '获取最大玩家数 参数：nil => maxpalyer:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setBlockDestroy = {
                    desc = '设置方块能被摧毁 参数：enableflag:number:0禁止摧毁，1可以摧毁 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getBlockDestroy = {
                    desc = '获取方块能被摧毁 参数：nil => enableflag:number:0禁止摧毁，1可以摧毁',
                    rpc = 'twoway',
                    thread = false,
                },
                setBlockPlace = {
                    desc = '设置方块能被放置 参数：enableflag:number:0禁止放置，1可以放置 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getBlockPlace = {
                    desc = '获取方块能被设置 参数：nil => enbaleflag:number:0禁止放置，1可以放置',
                    rpc = 'twoway',
                    thread = false,
                },
                setBlockUse = {
                    desc = '设置方块能被使用 参数：enableflag:number:0禁止使用，1可以使用 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getBlockUse = {
                    desc = '获取方块能被使用 参数：nil => enableflag:numer:0禁止使用，1可以使用',
                    rpc = 'twoway',
                    thread = false,
                },
                setGravityFactor = {
                    desc = '设置重力因素起效 参数：enableflag:number:0禁止，1起效 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getGravityFactor = {
                    desc = '获取重力因素起效 参数：nil => enableflag:number:0禁止，1起效',
                    rpc = 'twoway',
                    thread = false,
                },
                setCamera = {
                    desc = '设置相机视角 参数：set:number:0缺省主视角,1缺省正视角,2缺省背视角,3锁定主视角,4锁定正视角,5锁定背视角,6锁定俯视角 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getCamera = {
                    desc = '获取相机视角 参数：nil => ret:number:0缺省主视角,1缺省正视角,2缺省背视角,3锁定主视角,4锁定正视角,5锁定背视角,6锁定俯视角',
                    rpc = 'twoway',
                    thread = false,
                },
                setStartMode = {
                    desc = '设置比赛开启方式 参数：set:number:0房主开启,1自动开启 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getStartMode = {
                    desc = '获取比赛开启方式 参数：nil => get:number:0房主开启,1自动开启',
                    rpc = 'twoway',
                    thread = false,
                },
                setStartPlayers = {
                    desc = '设置比赛开启需要的玩家人数 参数：num:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getStartPlayers = {
                    desc = '获取比赛开启需要的人数 参数：nil => num:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setTeamNum = {
                    desc = '设置比赛队伍数量 参数：num:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getTeamNum = {
                    desc = '获取比赛队伍数量 参数：nil => num:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setAttackPlayerMode = {
                    desc = '设置玩家攻击模式 参数：mode:number:1禁止攻击玩家,2禁止攻击队友 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getAttackPlayerMode = {
                    desc = '获取玩家攻击模式 参数：nil => mode:number:1禁止攻击玩家,2禁止攻击队友',
                    rpc = 'twoway',
                    thread = false,
                },
                setEndTime = {
                    desc = '设置比赛时长，超时自动结束 参数：endtime:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getEndTime = {
                    desc = '获取比赛时长，超时自动结束 参数：nil => endtime:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setEndScore = {
                    desc = '设置比赛胜利分数，队伍分数达到自动结束比赛 参数：endscore:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getEndScore = {
                    desc = '获取比赛胜利分数，队伍分数达到自动结束比赛 参数：nil => endscore:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setScoreKillPlayer = {
                    desc = '设置击杀玩家得分 参数：score:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getScoreKillPlayer = {
                    desc = '获取击杀玩家得分 参数：nil => score:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setScoreKillMob = {
                    desc = '设置击杀怪物得分 参数：score:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getScoreKillMob = {
                    desc = '获取击杀怪物得分 参数：nil => score:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setScoreCollectStar = {
                    desc = '设置收集星星方块获得的分数 参数：score:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getScoreCollectStar = {
                    desc = '获取收集星星方块获得的分数 参数：nil => score:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setReviveMode = {
                    desc = '设置复活模式 参数：mode:number:0正常,1立即复活,2等5秒复活,3自定义时间 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getReviveMode = {
                    desc = '获取复活模式 参数：nil => mode:number:0正常,1立即复活,2等5秒复活,3自定义时间',
                    rpc = 'twoway',
                    thread = false,
                },
                setReviveInvulnerable = {
                    desc = '设置带复活无敌BUFF状态 参数：set:number:0不带,1带 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getReviveInvulnerable = {
                    desc = '获取带复活无敌BUFF状态 参数：nil => set:number:0不带,1带',
                    rpc = 'twoway',
                    thread = false,
                },
                setDisplayName = {
                    desc = '设置显示名字模式 参数：mode:number:1仅己方队伍可见,2仅对方队伍可见,3不可见 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getDisplayName = {
                    desc = '获取设置名字模式 参数：nil => mode:number:1仅己方队伍可见,2仅对方队伍可见,3不可见',
                    rpc = 'twoway',
                    thread = false,
                },
                setWinLoseEndTime = {
                    desc = '设置时间结束的胜负判定 参数：mode:number:0根据分数,1全体胜利,2全体失败 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getWinLoseEndTime = {
                    desc = '获取时间结束的胜负判定 参数：nil => mode:number:0根据分数,1全体胜利,2全体失败',
                    rpc = 'twoway',
                    thread = false,
                },
                setSaveMode = {
                    desc = '设置保存模式 参数：mode:number:0运行模式保存地图,1不保存 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getSaveMode = {
                    desc = '获取保存模式 参数：nil => mode:number:0运行模式保存地图,1不保存',
                    rpc = 'twoway',
                    thread = false,
                },
                setKillNotify = {
                    desc = '设置显示击杀提示 参数：set:number:0不显示,1显示 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getKillNotify = {
                    desc = '获取显示击杀提示 参数：nil => set:number:0不显示,1显示',
                    rpc = 'twoway',
                    thread = false,
                },
                setBgMusicMode = {
                    desc = '设置背景音乐模式 参数：set:number:0关闭,1-3分别对应不同的音乐 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getBgMusicMode = {
                    desc = '获取背景音乐模式 参数：nil => set:number:0关闭,1-3分别对应不同的音乐',
                    rpc = 'twoway',
                    thread = false,
                },
                setMobGen = {
                    desc = '设置刷怪模式 参数：set:number:-1按创建的选项,0不刷,1刷 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getMobGen = {
                    desc = '获取刷怪模式 参数：nil => set:number:-1按创建的选项,0不刷,1刷',
                    rpc = 'twoway',
                    thread = false,
                },
                setSpawnPtMode = {
                    desc = '设置复活点模式 参数：set:number:0随机到某一个,1选择最近的 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getSpawnPtMode = {
                    desc = '获取复活点模式 参数：nil => set:number:0随机到某一个,1选择最近的',
                    rpc = 'twoway',
                    thread = false,
                },
                setMinimapTeams = {
                    desc = '设置小地图队伍显示模式 参数：set:number:0全部可见,1同队伍可见 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getMinimapTeams = {
                    desc = '获取小地图队伍显示模式 参数：nil => set:number:0全部可见,1同队伍可见',
                    rpc = 'twoway',
                    thread = false,
                },
                setPlayerDieDrops = {
                    desc = '设置玩家死亡掉落物品模式 参数：set:number:0不掉落,1掉落 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getPlayerDieDrops = {
                    desc = '获取玩家死亡掉落物品模式 参数：nil => set:number:0不掉落,1掉落',
                    rpc = 'twoway',
                    thread = false,
                },
                setDisplayScore = {
                    desc = '设置显示比分和时间 参数：set:number:0不显示,1显示 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getDisplayScore = {
                    desc = '获取显示比分和时间 参数：nil => set:number:0不显示,1显示',
                    rpc = 'twoway',
                    thread = false,
                },
                setLifeNum = {
                    desc = '设置生命数，死亡次数达到，则直接失败 参数：lifenum:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getLifeNum = {
                    desc = '获取生命数，死亡次数达到，则直接失败 参数：nil => lifenum:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setShowSight = {
                    desc = '设置显示准星 参数：show:number:1显示,2隐藏 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getShowSight = {
                    desc = '获取显示准星 参数：nil => show:number:1显示,2隐藏',
                    rpc = 'twoway',
                    thread = false,
                },
                setScoreColorChange = {
                    desc = '设置变色计分规则，每次变色消耗分数 参数：score:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getScoreColorChange = {
                    desc = '获取变色计分规则，每次变色消耗分数 参数：nil => score:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setGPoisonSwitch = {
                    desc = '设置开启全局毒圈 参数：set:number:0关闭,1开启 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getGPoisonSwitch = {
                    desc = '获取开启全局毒圈 参数：nil => set:number:0关闭,1开启',
                    rpc = 'twoway',
                    thread = false,
                },
                setGPoisonSafeD0 = {
                    desc = '设置第一个安全区直径 参数：val:number:直径 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getGPoisonSafeD0 = {
                    desc = '获取第一个安全区直径 参数：nil => val:number:直径',
                    rpc = 'twoway',
                    thread = false,
                },
                setGPoisonSafeT0 = {
                    desc = '设置第一个安全区生成时间 参数：val:number:时间 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getGPoisonSafeT0 = {
                    desc = '获取第一个安全区生成时间 参数：nil => val:number:时间',
                    rpc = 'twoway',
                    thread = false,
                },
                setAllowMidwayJoin = {
                    desc = '设置允许中途加入 参数：set:number:0不允许,1允许 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getAllowMidwayJoin = {
                    desc = '获取允许中途加入 参数：nil => set:number:0不允许,1允许',
                    rpc = 'twoway',
                    thread = false,
                },
                setLifeNumTeamShare = {
                    desc = '设置队伍共享生命 参数：set:number:0不共享,1共享 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getLifeNumTeamShare = {
                    desc = '获取队伍共享生命 参数：nil => set:number:0不共享,1共享',
                    rpc = 'twoway',
                    thread = false,
                },
                setViewMode = {
                    desc = '设置开启失败观战 参数：set:number:0不开启,1开启 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getViewMode = {
                    desc = '获取开启失败观战 参数：nil => set:number:0不开启,1开启',
                    rpc = 'twoway',
                    thread = false,
                },
                setViewType = {
                    desc = '设置观战模式 参数：set:number:0自由观战,1跟随屏幕,2可切换 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getViewType = {
                    desc = '获取观战模式 参数：nil => set:number:0自由观战,1跟随屏幕,2可切换',
                    rpc = 'twoway',
                    thread = false,
                },
                setCountDown = {
                    desc = '设置倒计时时长 参数：val:number:时长(s) => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getCountDown = {
                    desc = '获取倒计时时长 参数：nil => val:number:时长(s)',
                    rpc = 'twoway',
                    thread = false,
                },
                setScoreResetRound = {
                    desc = '设置得分到了重置本回合状态 参数：set:number:0不重置,1重置 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getScoreResetRound = {
                    desc = '获取得分到了重置本回合状态 参数：nil => set:number:0不重置,1重置',
                    rpc = 'twoway',
                    thread = false,
                },
                setResetScore = {
                    desc = '按分数重置本回合，设置分数 参数：score:number:分数 => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                getResetScore = {
                    desc = '按分数重置本回合，获取分数 参数：nil => score:number:分数',
                    rpc = 'twoway',
                    thread = false,
                },
              
            },
            --}}}
        },
        flatbuffers = {
            --{{{ 管理接口
            service = 'services.flatbuffers', --文件名
          
            methods = {
                schema = {
                    desc = '重新加载schema服务. 参数: str:string => ErrorCode.OK',
                    rpc = 'twoway',
                },
                chunk2json = {
                    desc = '转换chunk数据到json. 参数: owid, x, z, mapid => ErrorCode.OK, str',
                    rpc = 'twoway',
                },
                chunk2file = {
                    desc = '转换chunk数据到json. 参数: owid, x, z, mapid, filepath => ErrorCode.OK',
                    rpc = 'twoway',
                },
                summary2json  = {
                    desc = '转换chunk的摘要数据数据到json. 参数: owid, x, z, mapid => ErrorCode.OK, str',
                    rpc = 'twoway',
                },
            },
            --}}}
        },
        engine = {
            --{{{ 管理接口
            service = 'services.engine', --文件名
           
            methods = {
                cimage_load = {
                    desc = '加载图片. 参数: name:string => ErrorCode.OK',
                    rpc = 'twoway',
                },
                cimage_unload= {
                    desc = '卸载图片. 参数: name:string => ErrorCode.OK',
                    rpc = 'twoway',
                },
            },
            --}}}
        },
        world = {
            --{{{ 地图/存档接口
            service = 'services.world', --文件名
            open_version = 9472,
            methods = {
                isDaytime = {
                    desc = '是否是白天 参数:none => ErrorCode.OK, result:boolean',
                    rpc = 'twoway',
                    thread = false,
                },
                getHours = {
                    desc = '获取游戏当前时间(h) 参数:none => ErrorCode.OK, result:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setHours = {
                    desc = '设置游戏当前时间(h) 参数:hour:int:小时时间 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                isCustomGame = {
                    desc = '是否是自定义游戏 参数:none => ErrorCode.OK, result:boolean',
                    rpc = 'twoway',
                    thread = false,
                },
                isCreativeMode = {
                    desc = '是否是创造模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isGodMode = {
                    desc = '多人创造模式 或者 自制玩法的编辑模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isExtremityMode = {
                    desc = '极限模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isFreeMode = {
                    desc = '冒险模式之自由模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isSurviveMode = {
                    desc = '单人模式 或者 冒险模式之自由模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isCreateRunMode = {
                    desc = '由创造模式转的生存 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isGameMakerMode = {
                    desc = '自制玩法的编辑模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                isGameMakerRunMode = {
                    desc = '自制玩法的运行模式 参数:none => ErrorCode.OK, result:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                getCameraEditState = {
                    desc = '获取视角编辑状态 参数:none => ErrorCode.OK, state:number:0默认，1编辑状态，2测试状态',
                    rpc =  'twoway',
                    thread = false,
                },
                setCameraEditState = {
                    desc = '设置视角编辑状态 参数:state:CameraEditState => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getCustomCameraConfig = {
                    desc = '获取自定义相机配置 参数:none => ErrorCode.OK, config:CameraEditState',
                    rpc =  'twoway',
                    thread = false,
                },
                getRangeXZ = {
                    desc = '获取区块(chunk)范围 参数:none => ErrorCode.OK, startX|startZ|endX|endZ:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getRayLength = {
                    desc = '计算指定方向射线长度(遇到方块结束) 参数：srcx|srcy|srcz:number:起始点, dstx|dsty|dstz:number:终点, distance:number:最大距离 => ErrorCode.OK, length:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getRayBlock = {
                    desc = '射线打到的方块类型(遇到方块结束) 参数：srcx|srcy|srcz:number:起始点, face:number, distance:number => ErrorCode.OK, blockid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getPlayerTotal = {
                    desc = '获取全部玩家,可限制存活情况 参数：alive:number:0表示阵亡，1表示存活，默认-1表示全体玩家 => ErrorCode.OK, num:number:数量',
                    rpc = 'twoway',
                    thread = false,
                },
                getAllPlayers = {
                    desc = '获取全部玩家,可限制存活情况 参数：alive:number:0表示阵亡，1表示存活，默认-1表示全体玩家 => ErrorCode.OK, num:number:数量, array:table:玩家ID数组',
                    rpc = 'twoway',
                    thread = false,
                },
                randomOnePlayer = {
                    desc = '随机出一个玩家 参数：alive:number:0表示阵亡，1表示存活，默认-1表示全体玩家 => ErrorCode.OK, playerid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                despawnActor = {
                    desc = '移除actor 参数：objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                spawnMob = {
                    desc = '在指定位置生成怪物 参数：x|y|z:number, actorid:number, num:number => ErrorCode.OK, objids:table:objid数组',
                    rpc = 'twoway',
                    thread = false,
                },
                spawnItem = {
                    desc = '在指定位置生成道具 参数：x|y|z:number, itemid:number, num:number => ErrorCode.OK, objid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                despawnItemByBox = {
                    desc = '移除道具(通过区域) 参数：x1|y1|z1:number:起始位置, x2|y2|z2:number:最终位置 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getActorsByBox = {
                    desc = '获取指定范围内actor 参数：objtype:number:指定类型, x1|y1|z1:number:起始位置, x2|y2|z2:number:最终位置 => ErrorCode.OK, num:number, objids:table:objid数组',
                    rpc = 'twoway',
                    thread = false,
                },
                setCameraFov = {
                    desc = '设置相机视野fov 参数：fov:m_pCamera.fov => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setCameraRotate = {
                    desc = '设置相机旋转fov 参数：Yaw|Pitch|mul:m_pCamera.fov => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                spawnProjectile = {
                    desc = '生成投掷物 参数：shooter:number, itemid:number, x|y|z:number, dstx|dsty|dstz:number, speed:number => ErrorCode.OK, objid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                calcDistance = {
                    desc = "计算两点之间的距离 参数：pos1:table:起始位置{x|y|z}, pos2:table:最终位置{x|y|z} => ErrorCode.OK, distance:number",
                    rpc = 'twoway',
                    thread = false,
                },
                playParticleEffect = {
                    desc = "在指定位置播放特效 参数：x|y|z:number:位置, particleId:number:特效id, scale:number:特效大小 => ErrorCode.OK",
                    rpc = 'twoway',
                    thread = false,
                },
                stopParticleEffectOnPos = {
                    desc = "停止指定位置上的特效 参数：x|y|z:number:位置, particleId:number:特效id => ErrorCode.OK",
                    rpc = 'twoway',
                    thread = false,
                },
                setParticleEffectScale = {
                    desc = "设置指定位置上的特效大小 参数：x|y|z:number:位置, particleId:number:特效id, scale:number:特效大小 => ErrorCode.OK",
                    rpc = 'twoway',
                    thread = false,
                },
                randomParticleEffectID = {
                    desc = "随机特效类型, 随机返回一个特效id 参数:none => ErrorCode.OK, result:number: 特效id",
                    rpc = 'twoway',
                    thread = false,
                },
                playSoundEffectOnPos = {
                    desc = '在指定位置上播放指定音效 参数：pos:table:{x,y,z}, soundId:number, volume:number, pitch:number, isLoop:bool => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                stopSoundEffectOnPos = {
                    desc = '停止指定位置上的指定音效 参数：pos:table:{x,y,z}, soundId:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getLightByPos = {
                    desc = '获取某个方块位置的光照强度 参数：x|y|z:number:位置 => ErrorCode.OK,lightlv:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setBlockLightEx = {
                    desc = '设置某个方块位置的光照强度 参数：x|y|z:number:位置, lv:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },
        --[[
        chunk = {
            --{{{ 
            service = 'services.chunk', --文件名
            open_version = 9472,
            methods = {
            },
            --}}}
        },
        --]]
        actor = {
            --{{{ 
            service = 'services.actor', --文件名
            open_version = 9472,
            methods = {
                isPlayer = {
                    desc = '检测是否是玩家 参数：objid => ErrorCode.OK:是玩家',
                    rpc = 'twoway',
                    thread = false,
                },
                isMob = {
                    desc = '检测是否是怪物 参数：objid => ErrorCode.OK:是怪物',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjType = {
					desc = '获取actor类型:生物/玩家... 参数:objid => ErrorCode.OK, objtype:number',
					rpc =  'twoway',
					thread = false,
                },
				getPosition = {
					desc = '获取actor位置 参数:objid => ErrorCode.OK, x|y|z:number',
					rpc =  'twoway',
					thread = false,
                }, 
                setPosition = {
                    desc = '设置actor位置 参数：objid:number, x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                jumpOnce = {
                    desc = '跳跃 参数：objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
				killSelf = {
					 desc = '杀死自己 参数:objid:number => ErrorCode.OK',
					 rpc =  'twoway',
					 thread = false,
				}, 
				getFlying = {
					 desc = '是否是飞行状态 参数:objid:number => ErrorCode.OK',
					 rpc =  'twoway',
					 thread = false,
				}, 
				getCurPlaceDir = {
					 desc = '获取当前朝向 参数:objid:number => ErrorCode.OK, dir:number',
					 rpc =  'twoway',
					 thread = false,
				}, 
				tryMoveToActor = {
					 desc = '向目标actor移动 参数:self_objid:number, target_objid:number, speed:number => ErrorCode.OK',
					 rpc =  'twoway',
					 thread = false,
				}, 
				tryMoveToPos = {
					desc = '向目标位置移动 参数:objid:number, x|y|z:number, speed:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				}, 
				addBuff = {
					desc = '增加buff 参数:objid:number, buffid:number, bufflv:number, customticks:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				}, 
				hasBuff = {
					desc = '是否具有某个buff 参数:objid:number, buffid:number => ErrorCode.OK, ret:boolean',
					rpc =  'twoway',
					thread = false,
				}, 
				removeBuff = {
					desc = '删除buff 参数:objid:number, buffid:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				}, 
				clearAllBuff = {
					desc = '清除所有buff 参数:objid:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				}, 
				clearAllBadBuff = {
					desc = '清除所有负面buff 参数:objid:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				}, 
				getBuffList = {
					desc = '获取buff列表 参数:objid:number => ErrorCode.OK, num:number:buff数量, array:table:buffid数组',
					rpc =  'twoway',
					thread = false,
				},
				getBuffLeftTick = {
					desc = '获取当前index对应buff的剩余itck 参数:objid:number, buffid:number => ErrorCode.OK, ticks:number',
					rpc =  'twoway',
					thread = false,
                },
                addHP = {
                    desc = '增加当前血量 参数：objid:number, hp:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
				getHP = {
					desc = '获取当前血量 参数:objid:number => ErrorCode.OK, value:number',
					rpc =  'twoway',
					thread = false,
				}, 
				getMaxHP = {
					desc = '获取当前最大血量 参数:objid:number => ErrorCode.OK, value:number',
					rpc =  'twoway',
					thread = false,
				}, 
				addOxygen = {
					desc = '增加氧气值 参数:objid:number, oxygen:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				}, 
				getOxygen = {
					desc = '获取氧气值 参数:objid:number => ErrorCode.OK, value:number',
					rpc =  'twoway',
					thread = false,
				},
				addEnchant = {
					desc = '增加相关装备的附魔 参数:objid:number, slot:number, enchantId:number, enchantLevel:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				},
				removeEnchant = {
					desc = '去掉相关装备的附魔 参数:objid:number, slot:number, enchantId:number => ErrorCode.OK',
					rpc =  'twoway',
					thread = false,
				},
				findNearestBlock = {
					desc = '寻找距离最近方块id 参数:objid:number, blockid:number, blockRange => ErrorCode.OK, x|y|z:number',
					rpc =  'twoway',
					thread = false,
                },
                setFaceYaw = {
                    desc = '设置actor视角横向偏移角度 参数：objid:number, yaw:number:角度 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getFaceYaw = {
                    desc = '获取actor视角横向偏移角度 参数：objid:number => ErrorCode.OK, yaw:number',
                    rpc = 'twoway',
                    thread = false,
                },
                turnFaceYaw = {
                    desc = '转动actor横向偏移角度 参数：objid:number, offset:number:转动角度 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setFacePitch = {
                    desc = '设置actor视角仰望角度 参数：objid:number, pitch:number:仰望角度 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getFacePitch = {
                    desc = '获取actor视角仰望角度 参数：objid:number => ErrorCode.OK, pitch:number',
                    rpc = 'twoway',
                    thread = false,
                },
                turnFacePitch = {
                    desc = '转动actor仰望偏移角度 参数：objid:number, offset:number:转动角度 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                playBodyEffect = {
                    desc = '播放特效 参数：objid:number, type:number:特效类型ACTORBODY_EFFECT => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                stopBodyEffect = {
                    desc = '停止特效 参数：objid:number, type:number:特效类型ACTORBODY_EFFECT => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                playBodyEffectByFile = {
                    desc = [[播放文件特效 参数：objid:number, filename:string:文件名, sync:bool:同步 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                stopBodyEffectByFile = {
                    desc = [[停止文件特效 参数：objid:number, filename:string:文件名 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                playBodyEffectById = {
                    desc = [[播放文件特效根据id 参数：objid:number, particleId:number:特效id, scale:number:特效大小 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                stopBodyEffectById = {
                    desc = [[停止文件特效根据id 参数：objid:number, particleId:number:特效id => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                setBodyEffectScale = {
                    desc = [[设置特效大小 参数：objid:number, particleId:number:特效id, scale:number:特效大小 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                playSoundEffectById = {
                    desc = '在指定Actor身上播放指定音效 参数：objid:number, soundId:number, volume:number, pitch:number, isLoop:bool => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                stopSoundEffectById = {
                    desc = '停止指定Actor身上的指定音效 参数：objid:number, soundId:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                playSound = {
                    desc = '播放声音 参数：objid:number, name:string, volume:number, pitch:number, flag:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                playSoundSpecial = {
                    desc = '播放声音(特定类型:GSOUND_TYPE) 参数：objid:number, name:string, type:number:指定类型(GSOUND_TYPE) => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                addModAttrib = {
                    desc = [[增加怪物ModAttrib值 参数：objid:number, attrtype:MODATTRIB_TYPE:附魔属性类型, value:number => ErrorCode.OK]],
                    rpc =  'twoway',
                    thread = false,
                },
                getModAttrib = {
                    desc = [[获取怪物ModAttrib值 参数：objid:number, attrtype:MODATTRIB_TYPE:附魔属性类型 => ErrorCode.OK, value:number]],
                    rpc =  'twoway',
                    thread = false,
                },
                clearActorWithId = {
                    desc = [[清除生物ID为actorid的生物 参数：actorid:number, bkill:boolean => ErrorCode.OK]],
                    rpc =  'twoway',
                    thread = false,
                },
                setTeam = {
                    desc = [[设置生物队伍 参数：objids:number, teamid:number => ErrorCode.OK]],
                    rpc =  'twoway',
                    thread = false,
                },
                getTeam = {
                    desc = [[获取生物队伍 参数：objid:number => ErrorCode.OK, teamid:number]],
                    rpc =  'twoway',
                    thread = false,
                },
                setAttackType = {
                    desc = [[设置伤害类型 参数：objid:number, attacktype:number => ErrorCode.OK]],
                    rpc =  'twoway',
                    thread = false,
                },
                setImmuneType = {
                    desc = [[设置免疫伤害类型 参数：objid:number, immunetype:number, isadd:bool => ErrorCode.OK]],
                    rpc =  'twoway',
                    thread = false,
                },
                mountActor = {
                    desc = [[登上、脱离载具 参数：objid:number, mountobjid:number, posindex:number:骑乘位 => ErrorCode.OK]],
                    rpc =  'twoway',
                    thread = false,
                },
                setActionAttrState = {
                    desc = '设置生物特殊属性的状态（例如可移动，可掉落等） 参数：objid:number, actionattr:number:CREATUREATTR_ENABLE, switch:boolean ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getActionAttrState = {
                    desc = '获取生物特殊属性的状态 参数：objid:number, actionattr:number:CREATUREATTR_ENABLE ==> ErrorCode.OK, switch:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                tryNavigationToPos = {
                    desc = '寻路到目标位置 参数:objid:number, x|y|z:number, cancontrol:boolean bshowtip:boolean => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getItemId = {
                    desc = [[获取物品ID 参数：objid:number => ErrorCode.OK, itemid:number]],
                    rpc =  'twoway',
                    thread = false,
                },
                getDropItemNum = {
                    desc = [[获取掉落物数量 参数：objid:number => ErrorCode.OK, itemnum:number]],
                    rpc =  'twoway',
                    thread = false,
                },
                randomActorID = {
                    desc = '在资源库里随机创建一个生物 参数:nil => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getRidingActorObjId = {
                    desc = '获取骑乘生物的objid 参数:objid:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                appendSpeed = {
                    desc = '附加一个速度 参数：objid:number, x,y,z:number:矢量速度 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getFaceDirection = {
                    desc = '获取朝向 参数：objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                calcDirectionByDirection = {
                    desc = '通过局部坐标方向计算绝对方向 参数：objid:number, vx,vy,vz:number:局部方向 => ErrorCode.OK, dir:table:{x=number, y=number, z=number}',
                    rpc = 'twoway',
                    thread = false,
                },
                calcDirectionByAngle = {
                    desc = '通过局部球坐标方向计算绝对方向 参数：objid:number, yaw:number:局部水平偏移, pitch:number:局部垂直偏移 => ErrorCode.OK, dir:table:{x=number, y=number, z=number}',
                    rpc = 'twoway',
                    thread = false,
                },
                calcDirectionByYawDirection = {
                    desc = '通过局部坐标方向计算绝对正方向(忽略视角仰角) 参数：objid:number, vx,vy,vz:number:局部方向 => ErrorCode.OK, dir:table:{x=number, y=number, z=number}',
                    rpc = 'twoway',
                    thread = false,
                },
                calcDirectionByYawAngle = {
                    desc = '通过局部球坐标方向计算绝对正方向(忽略视角仰角) 参数：objid:number, yaw:number:局部水平偏移, pitch:number:局部垂直偏移 => ErrorCode.OK, dir:table:{x=number, y=number, z=number}',
                    rpc = 'twoway',
                    thread = false,
                },
                getEyeHeight = {
                    desc = '获取眼睛高度 参数：objid:number => ErrorCode.OK, height:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getEyePosition = {
                    desc = '获取眼睛位置 参数：objid:number => ErrorCode.OK, x,y,z:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getBodySize = {
                    desc = '获取身体尺寸 参数：objid:number => ErrorCode.OK, w:number, h:number',
                    rpc = 'twoway',
                    thread = false,
                },
                playAct = {
                    desc = '播放动作 参数：objid:number, actid:number:动作id ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },

                shownickname = {
                    desc = '显示昵称 参数：objid:number, bshow:boolean:是否显示 ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },

                setnickname = {
                    desc = '设置昵称 参数：objid:number, nickname:string:名称 ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getActorFacade  = {
                    desc = '获取生物当前modename 参数:objid:number => ErrorCode.OK, name:string',
                    rpc =  'twoway',
                    thread = false,
                },
                changeCustomModel  = {
                    desc = '改变生物外观为modename 参数:objid:number, modelName => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                recoverinitialModel  = {
                    desc = '恢复生物外观到原始外观 参数:objid:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
            },	
            --}}}
        },
        player = {
            --{{{ 
            service = 'services.player', --文件名
            open_version = 9472,
            methods = {
                getHostUin = {
                    desc = '获取房主 参数:nil => ErrorCode.OK, uin:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getGameResults = {
                    desc = '获取玩家比赛结果 参数:objid:number => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setGameResults  = {
                    desc = '设置玩家比赛结果 参数:objid:number, result => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getGameScore  = {
                    desc = '获取玩家游戏分数 参数:objid:number => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setGameScore  = {
                    desc = '设置玩家游戏分数 参数:objid:number, score:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getGameRanking  = {
                    desc = '获取玩家的排行 参数:objid:number => ErrorCode.OK, rank:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setGameRanking = {
                    desc = '给玩家设置排行 参数:objid:number, rank:number  => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                walkForward = {
                    desc = '先前走distance格,distance为负表示向后 参数：objid:number, distance:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                walkStrafing = {
                    desc = '先右走distance格,distance为负表示向左 参数：objid:number, distance:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                walkUp = {
                    desc = '锁定镜头，先前走distance格,distance为负表示向后 参数：objid:number, distance:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                walkRight = {
                    desc = '锁定镜头，先右走distance格,distance为负表示向左 参数：objid:number, distance:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                walkAlongY = {
                    desc = '锁定镜头，沿Y轴向上走distance格,distance为负表示向左 参数：objid:number, distance:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },                
                gainItems = {
                    desc = '给玩家增加道具 参数:objid:number, itemid:number, num:number, prioritytype:number:(1是优先快捷栏2是优先背包栏) => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                teleportHome = {
                    desc = '传送到出生点 参数:objid:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getCurToolID  = {
                    desc = '获取玩家当前手持的物品id 参数:objid:number => ErrorCode.OK, ret=>int',
                    rpc =  'twoway',
                    thread = false,
                },
                getNickname  = {
                    desc = '获取玩家昵称 参数:objid:number => ErrorCode.OK, name:string',
                    rpc =  'twoway',
                    thread = false,
                },
                removeBackpackItem  = {
                    desc = '移走背包里的物品 参数:objid:number, itemid:number, num:number=> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getDieTimes  = {
                    desc = '获取玩家死亡次数 参数:objid:number => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                getLeftLifeNum  = {
                    desc = '获取玩家剩下的生命次数 参数:objid:number  => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setTeam  = {
                    desc = '设置玩家当前队伍 参数:objid:number, teamid:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getTeam  = {
                    desc = '获取玩家当前队伍id 参数:objid:number => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                isMainPlayer = {
                    desc = '检测是否是本地玩家 参数:objid:number => ErrorCode.OK:是本地玩家',
                    rpc = 'twoway',
                    thread = false,
                },
                getMainPlayerUin = {
                    desc = '获取本地玩家的uin 参数：nil => ErrorCode.OK, uin:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getFoodLevel = {
                    desc = '获取当前饱食度 参数：objid:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                }, 
                setFoodLevel = {
                    desc = '设置当前饱食度 参数：objid:number, foodLevel:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getCurShotcut = {
                    desc = '获取当前所用快捷栏键 参数：objid:number ==> ErrorCode.OK, scutIdx:number',
                    rpc =  'twoway',
                    thread = false,
                },
                onCurToolUsed = {
                    desc = '设置当前玩家手持的道具消耗 参数：objid:number, num:number:道具数量 ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                setMainPlayerUin = {
                    desc = '设置uin 参数：uin ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },  
                setRoleInfoForEducationMap = {
                    desc = '设置uin 参数：uin ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                setSkillCD = {
                    desc = '设置CD 参数：objid:number, itemid:number, cd:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                reviveToPos = {
                    desc = '复活玩家到指定点 参数：objid:number, x|y|z:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                setRevivePoint = {
                    desc = '改变玩家复活点位置 参数：objid:number, x|y|z:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                mountActor = {
                    desc = '玩家乘上坐骑 参数：playerid:number, objid:number:动作id, posindex:number:位置id ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                playAct = {
                    desc = '玩家播放动画 参数：objid:number, actid:number:动作id ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                notifyGameInfo2Self = {
                    desc = '对玩家显示飘窗文字 参数：objid:number, info:string:文字内容 ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                useItem = {
                    desc = '使玩家使用当前道具 参数：objid:number, itemid:number, status:number:使用状态, onshift:boolean:是否按下shift键 ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                rotateCamera = {
                    desc = '旋转玩家镜头 参数：objid:number, yaw:number, pitch:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                changeViewMode = {
                    desc = '改变玩家视角模式 参数：objid:number, viewmode:number:VIEWPORTTYPE, islock:boolean ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                setActionAttrState = {
                    desc = '设置玩家特殊属性的状态（例如可移动、可攻击等） 参数：objid:number, actionattr:number:PLAYERATTR_ENABLE, switch:boolean ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                checkActionAttrState = {
                    desc = '获取玩家特殊属性的状态 参数：objid:number, actionattr:number:PLAYERATTR_ENABLE ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                isEquipByResID = {
                    desc = '判断玩家是否装备某个具体装备 参数：objid:number, resid:number:PLAYERATTR_ENABLE ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getAtt = {
                    desc = '获取玩家属性 参数:objid:number, attrtype:number:PLAYERATTR => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setAtt = {
                    desc = '设置玩家属性 参数：objid:number, val:number, attrtype:number:PLAYERATTR => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setPosition = {
                    desc = '设置player位置 参数：objid:number, x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAimPos = {
                    desc = '获取player准星位置 参数：objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setItemAttAction = {
                    desc = '设置玩家道具设置属性 参数：objid:number, itemid:number, attrtype:number:PLAYERATTR_ITEM, switch:boolean ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                playMusic = {
                    desc = '对玩家播放背景音乐 参数：objid:number, musicId:number, volume:number, pitch:number, isLoop:bool ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                stopMusic = {
                    desc = '停止播放玩家背景音乐 参数：objid:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                setGameWin = {
                    desc = '使玩家获得游戏胜利 参数：objid:number ==> ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                playAdvertising = {
                    desc = '播放广告(可配置回调事件) 参数：objid:number, adname:string:广告名称, eventname:string:回调事件名称, eventparams:table:回调事件参数 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                playAdvertisingTask = {
                    desc = '玩家播放广告(异步)(回调任务) 参数：objid:number, adname:string:广告名称, taskname:string:回调任务 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                appendSpeed = {
                    desc = '附加一个速度 参数：objid:number, x,y,z:number:矢量速度 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                openDevStore = {
                    desc = '打开开发者商店 参数：objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getPropsType = {
                    desc = '玩家的手持道具类型 参数：objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actCreateEquip = {
                    desc = '在角色身上创建装备 参数：objid:number:玩家ID, resid:number:装备ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actDestructEquip = {
                    desc = '销毁角色身上的装备 参数：objid:number:玩家ID, equipid:number:装备栏位置 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actEquipUpByResID = {
                    desc = '角色穿上装备 参数：objid:number:玩家ID, resid:number:装备ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actEquipOffByEquipID = {
                    desc = '角色脱下装备 参数：objid:number:玩家ID, equipid:number:装备栏位置 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setCheckBoxScale = {
                    desc = '设置玩家碰撞盒大小缩放 参数：objid:number:玩家ID, range:number:缩放比例 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                openBoxByPos = {
                    desc = '打开可以操作的方块,储物箱和熔炼炉 参数：objid:number:玩家ID, x,y,z:number:方块位置 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },

                forceOpenBoxUI = {
                    desc = '强制打开可以操作的方块 如工具箱 参数：objid:number:玩家ID, itemid:number:WOKESTAGE:方块枚举 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                openDevGoodsBuyDialog = {
                    desc = '打开开发者商店商品购买弹框 参数: objid:number:玩家ID, devGoodsId:number:商品id, customDesc:string:商品描述 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },
        mob = {
            --{{{
            service = 'services.mob', -- 文件名
            open_version = 9472,
            methods = {
                isAdult = {
                    desc = '是否已经成年 参数：objid:number => ErrorCode.OK:已经成年',
                    rpc = 'twoway',
                    thread = false,
                },
                setOxygenNeed = {
                    desc = '设置是否依赖氧气 参数：objid:number, v:boolean => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getTamedOwnerID = {
                    desc = '获取驯服主的ID 参数：objid:number => ErrorCode.OK, uin:number:0表示未驯服',
                    rpc = 'twoway',
                    thread = false,
                },
                setPanic = {
                    desc = '设置是否恐慌 参数：objid:number, v:boolean => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setAIActive = {
                    desc = '设置AI是否生效 参数：objid:number, v:boolean => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getActorID = {
                    desc = '获取怪物资源ID 参数：objid:number => ErrorCode.OK, actorid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getActorName = {
                    desc = '获取怪物资源ID 参数：objid:number => ErrorCode.OK, name:string',
                    rpc = 'twoway',
                    thread = false,
                },
                getAtt = {
                    desc = '获取生物属性 参数:objid:number, attrtype:number:CREATUREATTR => ErrorCode.OK, value:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setAtt = {
                    desc = '设置生物属性 参数：objid:number, val:number, attrtype:number:CREATUREATTR => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },
        block = {
            --{{{ 
            service = 'services.block', --文件名
            open_version = 9472,
            methods = {
                attr_get = {
                    desc = '获取属性值',
                    rpc = 'twoway',
                    thread = false,
                },
                attr_set = {
                    desc = '设置属性值',
                    rpc = 'twoway',
                    thread = false,
                },
                isSolidBlock = {
                    desc = '方块是否是实体 参数:x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                isLiquidBlock = {
                    desc = '方块是否是流体 参数:x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                isAirBlock = {
                    desc = '方块是否是空气 参数:x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getBlockID = {
                    desc = '获取block对应id 参数:x|y|z:number => ErrorCode.OK, id:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setBlockAll = {
                    desc = '设置blockalldata 更新+通知 参数:x|y|z:number, blockid:number, data:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                destroyBlock = {
                    desc = '销毁方块 参数:x|y|z:number, dropitem:boolean => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                placeBlock = {
                    desc = '放置方块 参数:blockid:number, x|y|z:number, face:number,color:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                --替换方块
                replaceBlock = {
                    desc = '替换方块 参数:blockid:number, x|y|z:number, face:number,color:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                setBlockData = {
                    desc = '设置blockdata 更新+通知 参数:x|y|z:number, data:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getBlockData = {
                    desc = '获得blockdata 参数:x|y|z:number => ErrorCode.OK, data:number',
                    rpc =  'twoway',
                    thread = false,
                },
                setBlockSettingAttState = {
                    desc = '设置方块设置属性状态 参数:blockid:number, attrtype:BLOCKATTR_ENABLE, switch:boolean => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getBlockSettingAttState = {
                    desc = '获取方块设置属性状态 参数:blockid:number, attrtype:BLOCKATTR_ENABLE => ErrorCode.OK, switch:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                getBlockSwitchStatus = {
                    desc = '获取功能方块的开关状态 参数:pos:table:{x,y,z} => ErrorCode.OK, isactive:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
                setBlockSwitchStatus = {
                    desc = '设置功能方块的开关状态 参数:pos:table:{x,y,z} , isactive:boolean => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                convertBlockDirToData = {
                    desc = '通过方向获取方块的数据 参数:blockid:number, data:number, dir:number => ErrorCode.OK',
                    rpc =  'twoway',
                    thread = false,
                },
                getBlockDataByDir = {
                    desc = '通过方向获取方块的数据 参数:blockid:number, dir:number => ErrorCode.OK, data:number',
                    rpc =  'twoway',
                    thread = false,
                },
                getBlockPowerStatus = {
                    desc = '获取方块的通电状态 参数:pos:table:{x,y,z} => ErrorCode.OK, isactive:boolean',
                    rpc =  'twoway',
                    thread = false,
                },
            },
            --}}}
        },
        item = {
            --{{{
            service = 'services.item',
            open_version = 9472,
            methods = {
                getItemName = {
                    desc = [[获取道具名称 参数：itemid:number => ErrorCode.OK, name:string]],
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },
        team = {
            --{{{
            service = 'services.team',
            open_version = 9472,
            methods = {
                getNumTeam = {
                    desc = [[获取队伍数量 参数：nil => ErrorCode.OK, num:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                getTeamPlayerNum = {
                    desc = [[获取指定队伍玩家 参数：teamid:number:队伍ID，默认全部, alive:number:是否存活，默认全部 => ErrorCode.OK, num:number:队伍玩家数量]],
                    rpc = 'twoway',
                    thread = false,
                },
                getTeamPlayers = {
                    desc = [[获取指定队伍玩家 参数：teamid:number:队伍ID，默认全部, alive:number:是否存活，默认全部 => ErrorCode.OK, num:number:队伍玩家数量, array:table:成员uin数组]],
                    rpc = 'twoway',
                    thread = false,
                },
                randomTeamPlayer = {
                    desc = [[随机一名玩家 参数：teamid:number:队伍ID，默认全部, alive:number:是否存活，默认全部 => ErrorCode.OK, uin:number:随机出玩家的uin]],
                    rpc = 'twoway',
                    thread = false,
                },
				setTeamScore = {
                    desc = [[设置组队分数 参数：teamid:number, score:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
				getTeamScore = {
                    desc = [[获取组队分数 参数: teamid:number => ErrorCode.OK, score:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                addTeamScore = {
                    desc = [[增加队伍分数 参数：teamid:number, score:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
				setTeamResults = {
                    desc = [[设置队伍胜负 参数: teamid:number, result:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
				getTeamResults = {
                    desc = [[获取当前队伍胜负 参数: teamid:number => ErrorCode.OK, teamresult:number]],
                    rpc = 'twoway',
                    thread = false,
                },
				setTeamPlayersResults= {
                    desc = [[设置玩家的队伍胜负 参数：teamid:number, result:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
				setTeamDieTimes  = {
                    desc = [[设置队伍总死亡数 参数:teamid:number, times:number => ErrorCode.OK]],
                    rpc = 'twoway',
					thread = false,
                },
				getTeamDieTimes  = {
                    desc = [[获取队伍总死亡数 参数：teamid:number => ErrorCode.OK, times:number]],
                    rpc = 'twoway',
					thread = false,
                },
				addTeamDieTimes  = {
                    desc = [[增加队伍总死亡数 参数：teamid:number => ErrorCode.OK]],
                    rpc = 'twoway',
					thread = false,
                },
                changePlayerTeam = {
                    desc = '改变玩家队伍 参数：playerid:number, teamid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getTeamCreatures = {
                    desc = [[获取指定队伍生物 参数：teamid:number:队伍ID => ErrorCode.OK, array:table:objid数组]],
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },

        room = {
            --{{{ 房间
            --}}}
        },
        ai = {
            --{{{
            --}}}
        },
        camera = {
            --{{{
            --}}}
        },
        http = {
            --{{{
            --}}}
        },
        chat = {
            service = 'services.chat',
            open_version = 9472,
            methods = {
				sendChat = {
                    desc = '发送聊天消息 参数：content:string, targetuin:number:发给uin为targetuin的玩家，0表示发给所有玩家 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        ui = {
            --{{{
            service = 'services.ui',
           
            methods = {
                list = {
                    desc = '获取UI列表, 默认返回所有打开的ui, 如果opt == all, 那么返回所有ui. 参数:opt:string => ErrorCode.OK, ui_list',
                    rpc = 'twoway',
                },
                show = {
                    desc = '打开UI. 参数:name:string => nil',
                    rpc = 'oneway',
                    thread = false
                },
                hide = {
                    desc = '关闭UI. 参数:name:string => nil',
                    rpc = 'oneway',
					thread = false,
                },
                load = {
                    desc = 'load UI. 参数:path:string => nil',
                    rpc = 'oneway',
                },
                xmllist = {
                    desc = '加载的xml列表 load UI. 参数:none => ErrorCode.OK, list',
                    rpc = 'twoway',
                },
                makedummy = {
                    desc = '把某个UI对象的操作置空 . 参数:name => nil',
                    rpc = 'oneway',
                },
                setGBattleUI = {
                    desc = '设置战斗总结UI 参数: name:string:设定名, value:string or boolean:设定值 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                world2RadarPos = {
                    desc = '世界坐标转换到小地图 参数：x:number, y:number => ErrorCode.OK, x:number, z:number',
                    rpc = 'twoway',
                    thread = false,
                },
                world2RadarDist = {
                    desc = '世界长度转换到小地图 参数：length:number => ErrorCode.OK, length:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setMinimapRenderMode = {
                    desc = '设置小地图模式。1：45度旋转视角；2：全图俯视角 参数:mode:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setShapeLine = {
                    desc = '地图标记形状设置，设置成线条 参数：uiname:string, p1x:number, p1y:number, p2x:number, p2y:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setShapeCircle = {
                    desc = '地图标记形状设置，设置成圆 参数：uiname:string, x:number, y:number, radius:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                ShowScreenEffect = {
                    desc = '显示屏幕效果 参数：type:number:效果类型, isloop:boolean:是否循环, incspeed:number:增速 bshow:boolean:显示或隐藏 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                Print2Wnd = {
                    desc = '打印信息输出到窗口 参数：... => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                Print2WndWithTag = {
                    desc = '打印信息输出到窗口, 带tag 参数：... => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                InitPrintData = {
                    desc = '初始化print数据缓存 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
            --}}}
        },
        mapmark = {
            service = 'services.mapmark',
            open_version = 9472,
            methods = {
                newShape = {
                    desc = '新增一个形状(线，矩形，圆形) 参数：type:number, isshow:boolean, r:number, g:number, b:number => ErrorCode.OK, shapeid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                deleteShape = {
                    desc = '删除一个形状 参数：shapeid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setShapeColor = {
                    desc = '设置形状颜色 参数：shapeid:number, r:number, g:number, b:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                showShape = {
                    desc = '设置形状显示or隐藏 参数：shapeid:number, showflag:boolean => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                updateLine = {
                    desc = '更新形状(线形)，传入起始坐标和末尾坐标 参数：shapeid:number, sx:number, sz:number, ex:number, ez:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                updateRectangle = {
                    desc = '更新形状(矩形)，传入起始坐标和尺寸 参数：shapeid:number, sx:number, sz:number, w:number, h:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                updateCircle = {
                    desc = '更新形状(圆形)，传入圆心坐标和半径 参数：shapeid:number, cx:number, cz:number, r:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        gameeventque = {
            service = 'services.gameeventque',
            open_version = 9472,
            methods = {
                postGasTimer = {
                    desc = '同步毒气时间 参数：stage:number, curtime:number, starttime:number, endtime:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
                postCurPlayerNum = {
                    desc = '同步当前玩家人数 参数：alivenum:number, total:number => nil',
                    rpc = 'oneway',
                    thread = false,
                },
            },
        },
        worldcontainer = {
            service = 'services.worldcontainer',
            open_version = 9472,
            methods = {
                addFurnace = {
                    desc = '新增熔炉 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeFurnace = {
                    desc = '移除熔炉 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                checkFurnace = {
                    desc = '检测是否是熔炉 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getFurnaceHeatPercent = {
                    desc = '获取熔炉热度百分比 参数：x:number, y:number, z:number => ErrorCode.OK, val:number:百分比',
                    rpc = 'twoway',
                    thread = false,
                },
                getFurnaceMeltPercent = {
                    desc = '获取熔炉融化百分比 参数：x:number, y:number, z:number => ErrorCode.OK, val:number:百分比',
                    rpc = 'twoway',
                    thread = false,
                },

                addStorageBox = {
                    desc = '新增仓库 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeStorageBox = {
                    desc = '移除仓库 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                checkStorage = {
                    desc = '坚持是否是仓库 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                checkStorageEmptyGrid = {
                    desc = '检测仓库空余格子，传入道具ID则同时检测已存该道具的格子 参数：x:number, y:number, z:number, itemid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                setStorageItem = {
                    desc = '设置仓库道具 参数：x:number, y:number, z:number, offset:number:仓库格子索引, itemid:number, num:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getStorageItem = {
                    desc = '获取储物箱道具 参数：x|y|z:number:储物箱位置, offset:number:仓库格子索引 => ErrorCode.OK, itemid:number:道具ID, itemNum:number:道具数量',
                    rpc = 'twoway',
                    thread = false,
                },
                addStorageItem = {
                    desc = '给储物箱添加一定数量道具 参数：x|y|z:number:储物箱位置, itemid:number, num:number:道具数量 => ErrorCode.OK, relNum:number:成功添加数量',
                    rpc = 'twoway',
                    thread = false,
                },
                removeStorageItemByID = {
                    desc = '移除储物箱内指定类型的道具 参数：x|y|z:number:储物箱位置, itemid:number:道具类型ID, num:number:道具数量 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeStorageItemByIndex = {
                    desc = '移除储物箱内指定格子的道具 参数：x|y|z:number:储物箱位置, offset:number:储物箱格子索引，从0开始, num:number:道具数量 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearStorageBox = {
                    desc = '清空储物箱 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                addItemToContainer = {
                    desc = '将一定数量道具添加到储物容器中 参数：x|y|z:number:储物箱位置, itemid:number, num:number:道具数量 => ErrorCode.OK, relNum:number:成功添加数量',
                    rpc = 'twoway',
                    thread = false,
                },
                removeContainerItemByID = {
                    desc = '移除储物容器内一定数量道具 参数：x|y|z:number:储物箱位置, itemid:number:道具类型ID, num:number:道具数量 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearContainer = {
                    desc = '清空指定位置的储物容器 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        backpack = {
            service = 'services.backpack',
            open_version = 9472,
            methods = {
                getBackpackBarIDRange = {
                    desc = [[获取道具背包栏ID范围(起始ID~结束ID) 参数：bartype:number:背包类型，快捷栏、存储栏、装备栏 => ErrorCode.OK, begid:number:道具格起始ID, endid:number:道具格末尾ID]],
                    rpc = 'twoway',
                    thread = false,
                },
                getBackpackBarSize = {
                    desc = [[获取道具背包栏大小 参数：bartype:number => ErrorCode.OK, size:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                setGridItem = {
                    desc = [[设置背包格道具 参数：playerid:number, gridid:number:道具格ID, itemid:number, num:number:默认1, durability:number:耐久度，默认满耐久 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                removeGridItem = {
                    desc = [[移除背包格内一定数量道具，通过道具格移除，默认全部移除 参数：playerid:number, gridid:number, num:number:默认全部道具 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                removeGridItemByItemID = {
                    desc = [[移除背包内一定数量道具，通过道具ID移除，默认全部移除 参数：playerid:number, itemid:number, num:number:默认全部道具 => ErrorCode.OK, num:number:成功移除数量]],
                    rpc = 'twoway',
                    thread = false,
                },
                clearPack = {
                    desc = [[清空指定背包栏 参数：playerid:number, bartype:number:背包类型 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                clearAllPack = {
                    desc = [[清空全部背包(包含背包栏、快捷栏、装备栏) 参数：playerid:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                moveGridItem = {
                    desc = [[移动背包道具，默认全部转移 参数：playerid:number, gridsrc:number, griddst:number, num:number:默认全部转移 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                swapGridItem = {
                    desc = [[交换背包道具 参数：playerid:number, gridsrc:number, griddst:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                enoughSpaceForItem = {
                    desc = [[背包(包含背包栏、快捷栏)是否有足够的空间存放一定数量的道具 参数：playerid:number, itemid:number, num:number:默认1 => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                calcSpaceNumForItem = {
                    desc = [[计算背包(包含背包栏、快捷栏)能存放的道具剩余总数量 参数：playerid:number, itemid:number => ErrorCode.OK, num:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                getBackpackBarValidList = {
                    desc = [[获取道具背包栏有效格ID列表(道具已存在)，背包格ID数组 参数：playerid:number, bartype:number:背包类型 => ErrorCode.OK, num:number:数量, array:table:背包格ID数组]],
                    rpc = 'twoway',
                    thread = false,
                },
                getBackpackBarItemList = {
                    desc = [[获取道具背包栏已拥有道具，道具ID数组 参数：playerid:number, bartype:number:背包类型 => ErrorCode.OK, num:number:数量, arr:table:道具ID数组]],
                    rpc = 'twoway',
                    thread = false,
                },
                hasItemByBackpackBar = {
                    desc = [[检测背包是否持有某个道具 参数：playerid:number, bartype:number, itemid:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                getItemNumByBackpackBar = {
                    desc = [[获取背包持有某个道具总数量，同时返回装有道具的背包格数组 参数：playerid:number, bartype:number, itemid:number => ErrorCode.OK, num:number:道具总数量, arr:table:道具格ID数组]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridItemID = {
                    desc = [[获取背包格道具ID和数量 参数：playerid:number, gridid:number => ErrorCode.OK, itemid:number, num:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridItemName = {
                    desc = [[获取背包格道具名称 参数：playerid:number, gridid:number => ErrorCode.OK, name:string]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridStack = {
                    desc = [[获取背包格道具数量和最大堆叠数 参数：playerid:number, gridid:number => ErrorCode.OK, num:number, maxstack:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridDurability = {
                    desc = [[获取背包格道具耐久度和最大耐久度 参数：playerid:number, gridid:number => ErrorCode.OK, durcur:number, durmax:number]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridEnchantList = {
                    desc = [[获取背包格道具附魔，返回附魔id数组 参数：playerid:number, gridid:number => ErrorCode.OK, num:number:数量, arr:table:附魔ID数组]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridToolType = {
                    desc = [[获取背包道具工具类型(<0表示非工具) 参数：playerid:number, gridid:number => ErrorCode.OK, type:number:工具类型]],
                    rpc = 'twoway',
                    thread = false,
                },
                addItem = {
                    desc = [[添加道具到背包 参数：playerid:number, itemid:number, num:number => ErrorCode.OK, successNum:number:成功添加的数量]],
                    rpc = 'twoway',
                    thread = false,
                },
                discardItem = {
                    desc = [[丢弃背包道具 参数：playerid:number, gridid:number, num:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                getGridNum = {
                    desc = [[获取背包某个格子的道具数量 参数：playerid:number, gridid:number => ErrorCode.OK]],
                    rpc = 'twoway',
                    thread = false,
                },
                actEquipUpByResID = {
                    desc = '玩家穿上装备 参数：objid:number, resid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actEquipOffByEquipID = {
                    desc = '玩家脱下装备栏中装备 参数：objid:number, equipid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actCreateEquip = {
                    desc = '创建装备 参数：resid:number,objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                actDestructEquip = {
                    desc = '销毁装备 参数：objid:number,equipid:number=> ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        spawnport = {
            service = 'services.spawnport',
            open_version = 9472,
            methods = {
                getSpawnPoint = {
                    desc = '获取出生点位置 参数：nil => ErrorCode.OK, x:number, y:number, z:number',
                    rpc = 'twoway',
                    thread = false,
                },
                setSpawnPoint = {
                    desc = '设置出生点位置 参数：x:number, y:number, z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getChunkValidSpawnPos = {
                    desc = '获取区块可以作为出生点的位置，传入区块内任一方块位置 参数：x:number, y:number, z:number => ErrorCode.OK, x:number, y:number, z:number',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        quest = {
            service = 'services.quest',
            open_version = 9472,
            methods = {
                createQuest = {
                    desc = '创建任务 参数：playerid:number:玩家ID, questid:number:任务ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                destroyQuest = {
                    desc = '删除任务 参数：playerid:number:玩家ID, questid:number:任务ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        area = {
            --{{{ 
            service = 'services.area', --文件名
            open_version = 9472,
            methods = {
                createAreaRect = {
                    desc = '创建矩形区域 参数：pos:table:中心位置, dim:table:尺寸 => ErrorCode.OK, areaid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                createAreaRectByRange = {
                    desc = '创建矩形区域(通过范围) 参数：posBeg:table, posEnd:table => ErrorCode.OK, areaid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                destroyArea = {
                    desc = '销毁区域 参数：areaid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                createAreaRectForTemp = {
                    desc = '创建临时区域 参数：poeBeg:table:起始位置, posEnd:table:末端位置 => ErrorCode.OK, areaid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getAreaByPos = {
                    desc = '通过位置查找区域 参数：pos:table:中心位置 => ErrorCode.OK, areaid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                offsetArea = {
                    desc = '区域偏移 参数：areaid:number, x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                expandArea = {
                    desc = '扩大区域 参数：areaid:number, x|y|z:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAreaCenter = {
                    desc = '获取区域中间点 参数：areaid:number => ErrorCode.OK, pos:table:中心位置',
                    rpc = 'twoway',
                    thread = false,
                },
                getAreaRectLength = {
                    desc = '获取区域各边长 参数：areaid:number => ErrorCode.OK, x,y,z:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getAreaRectRange = {
                    desc = '获取区域范围 参数：areaid:number => ErrorCode.OK, posBeg:table, posEnd:table',
                    rpc = 'twoway',
                    thread = false,
                },
                getRandomPos = {
                    desc = '随机区域内位置 参数：areaid:number => ErrorCode.OK, pos:table',
                    rpc = 'twoway',
                    thread = false,
                },
                objInArea = {
                    desc = '检测obj是否在区域内 参数：areaid:number, objid:number  => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                blockInArea = {
                    desc = '检测区域内是否有某个方块 参数：areaid:number, blockid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                posInArea = {
                    desc = '位置是否再区域内 参数：pos:table, areaid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAreaPlayers = {
                    desc = '获取区域中的所有玩家 参数：areaid:number => ErrorCode.OK, playerlist:table',
                    rpc = 'twoway',
                    thread = false,
                },
                getAreaCreatures = {
                    desc = '获取区域中的所有生物 参数：areaid:number => ErrorCode.OK, creaturelist:table',
                    rpc = 'twoway',
                    thread = false,
                },
                fillBlock = {
                    desc = '用方块填充区域 参数：areaid:number, blockid:number, face:number:朝向 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearAllBlock = {
                    desc = '清空区域内全部方块 参数：areaid:number, blockid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                cloneArea = {
                    desc = '赋值区域内方块到另一个区域 参数：areaid:number, deststartpos:table => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getPosOffset = {
                    desc = '位置偏移 参数：srcpos:table, dim:table => ErrorCode.OK, pos:table',
                    rpc = 'twoway',
                    thread = false,
                },
                replaceAreaBlock = {
                    desc = '替换方块类型为新的方块类型 参数：areaid:number, srcblockid:number, destblockid:number, face:number:朝向 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                blockInAreaRange = {
                    desc = '区域范围内有方块 参数：blockid:number, posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number} => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAllObjsInAreaRange = {
                    desc = '获取区域范围内全部对象 参数：posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number}, objtypeidx:number:对象类型索引 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAllObjsInAreaRangByTypes = {
                    desc = '获取区域范围内全部对象 参数：posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number}, objtypeidxs:number:对象类型索引数组 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                fillBlockAreaRange = {
                    desc = '用方块填充区域范围 参数：posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number}, blockid:number:方块ID, face:number:朝向 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearAllBlockAreaRange = {
                    desc = '清空区域范围内方块 参数：posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number}, blockid:number:方块ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                cloneAreaRange = {
                    desc = '克隆区域范围内方块 参数：posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number}, deststartpos:table:目标起始位置 {x=number, y=number, z=number} => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                replaceAreaRangeBlock = {
                    desc = '替换区域范围方块 参数：posbeg:table:起点{x=number, y=number, z=number}, posend:table:终点{x=number, y=number, z=number}, srcblockid:number:替换原始方块, destblockid:number:替换目标方块, face:number:朝向 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        objlib = {
            service = 'services.objectlib',
            open_version = 9472,
            methods = {
                getAreaData = {
                    desc = '获取区域数据 参数：uuid => ErrorCode.OK, areaid',
                    rpc = 'twoway',
                    thread = false,
                },
                getPositionData = {
                    desc = '获取位置数据 参数：uuid => ErrorCode.OK, pos:table:{x,y,z}',
                    rpc = 'twoway',
                    thread = false,
                },
                getLivingData = {
                    desc = '获取生物数据 参数：uuid => ErrorCode.OK, objid',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        account = {
            service = 'services.account',
            open_version = 9472,
            methods = {
                isAccountLogin = {
                    desc = '账号是否已经登陆 参数：nil => ErrorCode.OK:已登陆',
                    rpc = 'twoway',
                    thread = false,
                },
                isAccountBind = {
                    desc = '账号是否已经绑定 参数：nil => ErrorCode.OK:已绑定',
                    rpc = 'twoway',
                    thread = false,
                },
                getAccountUin = {
                    desc = '获取账号uin 参数：nil => ErrorCode.OK, uin:number',
                    rpc = 'twoway',
                    thread = false,
                },
                bindAccountPasswordQuestion = {
                    desc = '当前临时账号绑定密码 参数：password:string, question1:string:问题1, answer1:string:答案1, question2:string:问题2, answer2:答案2 => ErrorCode.OK:绑定成功',
                    rpc = 'twoway',
                    thread = false,
                },
                loginAccountByUin = {
                    desc = '登陆账号，通过迷你号 参数：mini, password => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                loginAccount = {
                    desc = '默认登陆，新建迷你号时需要密码 参数：type:number:0登陆本地账号，没有账号便新建，1新建账号登陆，2登陆本地账号, password => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        -- }}}


        --{{{

        scriptsupport = {
            service = 'scriptsupport',
            open_version = 9472,
            order = 3,
            methods = {
                call = {
                    desc = '调用开发者自定义的服务,  参数 servicename, methodname, ... => ErrorCode.OK, ...',
                    thread = true,
                    rpc = 'twoway',
                },
                dofile = {
                    desc = '在开发者侧执行某个文件 参数: filepath, lang => ErrorCode.OK',
                    rpc = 'twoway',
                },
                dostring = {
                    desc = '再开发者侧执行某个字符串 参数: str, lang=> ErrorCode.OK',
                    rpc = 'twoway',
                },
                dohttp = {
                    desc = '再开发者侧执行某个url里面的字符串, http://120.24.63.165:4000/test.lua',
                    thread = true,
                    rpc = 'twoway',
                },
                trigger = {
                    desc = '再开发者侧执行某个文件 参数:filepath, lang => ErrorCode.OK',
                    thread = false,
                    rpc = 'twoway',
                },

                snap = {
                    desc = '给当前的开发者接口打个快照, 参数:name:string => ErrorCode.OK',
                    thread = false,
                    rpc = 'twoway',
                },
                restore = {
                    desc = '根据快照恢复的开发者接口, 参数:name:string => ErrorCode.OK',
                    thread = false,
                    rpc = 'twoway',
                },
                reg_event_listen = {
                    desc = '注册事件监听信息 参数：msg:string',
                    thread = false,
                    rpc = 'oneway',
                },
                clear_event_listen = {
                    desc = '注销全部事件监听信息 参数：nil',
                    thread = false,
                    rpc = 'oneway',
                },
                unreg_event_listen = {
                    desc = '注销事件监听信息 参数：nil',
                    thread = false,
                    rpc = 'oneway',
                },
            },
        },
        --}}}

        statics = {
            --{{{
            service = 'services.statics',
            open_version = 9472,
            open = false, --是否开放给开发者
            methods = {
                flow_ctl = {
                    desc = '添加流控策略, 例如每分钟上限10个,10分钟超时, 参数 name:string/*流量策略的名称*/, timeout:number/*超时时间，秒*/, interval:number/*间隔*/, limit:number/*上限*/ => ErrorCode.OK',
                    rpc = 'twoway',
                },
                flow_unctl = {
                    desc = '取消流量策略, 参数 name:string/*流控策略名称*/',
                    rpc = 'twoway',
                },
                overload = {
                    desc = '检查是不是过载了, 参数 name:string/*流控策略*/, key:any/*key*/=>ErrorCode.OK, true or false',
                    rpc = 'twoway',
                },
                info = {
                    desc = '流控信息 参数 nil => ErrorCode.OK, info',
                    rpc = 'twoway',
                },
            },
            --}}}
        },
        minicode = {
            service = 'services.minicode',
            open_version = 9472,
            methods = {
                moveAlongX = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                moveAlongY = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                moveAlongZ = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                checkPosition = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },   
                checkPositionRange = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },   
                checkBlock = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },   
                setMouseFilter = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },   
                setTime = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },   
                setView = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },                   
                setWeather = {
                    desc = '设置天气',
                    rpc = 'oneway',
                    thread = false,
                },
                getSimilarity = {
                    desc = '区域相似度检测',
                    rpc = 'oneway',
                    thread = false,
                },
                allowFlying = {
                    desc = '编辑模式下是否允许飞行',
                    rpc = 'oneway',
                    thread = false,
                },
                setVisible_backpack = {
                    desc = '隐藏背包',
                    rpc = 'oneway',
                    thread = false,
                },   
                setVisible_noticeboard = {
                    desc = '隐藏通知栏',
                    rpc = 'oneway',
                    thread = false,
                },
                getView = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },  
                doAction = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },  
                jimuLuaReflectToJs = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                setJimuRunning = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                checkNextMoveAvailableForLua = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                miniCodeCallBack = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                setTimerId = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                showBattleEndFrame = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                interfaceInteraction = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                }, 
                showRedArrowForGuide = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },
                setPlayerBackpackPriority = {
                    desc = '',
                    rpc = 'oneway',
                    thread = false,
                },                                                                                       
            },
        },        
        debug = {
            service = 'services.debug',
            open_version = 9728,--9984,
            methods = {
                commitLog = {
                    desc = '触发器调试log提交 参数：logidx:number, logdata:table, errorFlag:boolean:执行是否出错 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        varlib2 = {
            service = 'services.variablelib2',
            open_version = 11008,
            methods = {
                getLibVar = {
                    desc = '获取变量库变量 参数：playerid:number, libvarid:number => ErrorCode.OK, val',
                    rpc = 'twoway',
                    thread = false,
                },
                setLibVar = {
                    desc = '设置变量库变量 参数：playerid:number, libvarid:number, val => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                findLibvaridByName = {
                    desc = '通过变量名查找变量库ID 参数：isglobal:boolean, vartype:number:变量类型, libvarname:string:变量名称 => ErrorCode.OK, libvarid:number:变量库ID',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        playergroup2 = {
            service = 'services.playergroup2',
            open_version = 11013,
            methods = {
                createGroup = {
                    desc = '创建对象组 参数：objs:table:初始对象 => ErrorCode.OK, groupid:number:对象组ID',
                    rpc = 'twoway',
                    thread = false,
                },
                destroyGroup = {
                    desc = '销毁对象组 参数：groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                createGroupForTemp = {
                    desc = '创建临时对象组 参数：objs:table:初始对象 => ErrorCode.OK, groupid:number:对象组ID',
                    rpc = 'twoway',
                    thread = false,
                },
                addObjToGroup = {
                    desc = '添加对象到对象组 参数：objid:number:对象ID, groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeObjFromGroup = {
                    desc = '从对象组删除对象 参数：objid:number:对象ID, groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearObjGroup = {
                    desc = '清空对象组 参数：groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjNum = {
                    desc = '获取对象组中的对象数量(对象不重复统计) 参数：groupid:number:对象组ID => ErrorCode.OK, count:number:数量',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjIdx = {
                    desc = '获取对象编号 参数：groupid:number:对象组ID, objid:number:对象ID => ErrorCode.OK, idx:number:编号',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjByIdx = {
                    desc = '获取指定编号的对象 参数：groupid:number:对象组ID, idx:number:编号 => ErrorCode.OK, objid:number:对象ID',
                    rpc = 'twoway',
                    thread = false,
                },
                setObjByIdx = {
                    desc = '设置指定编号的对象 参数：groupid:number:对象组ID, idx:number:编号, objid:number:对象ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                isObjInGroup = {
                    desc = '检测对象是否在对象组内 参数：objid:number:对象ID, groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAllObjs = {
                    desc = '获取对象组内所有的对象(不重复) 参数：groupid:number:对象组ID => ErrorCode.OK, objs:table:对象数组',
                    rpc = 'twoway',
                    thread = false,
                },
                randomObj = {
                    desc = '获取对象组内的随机对象 参数：groupid:number:对象组ID => ErrorCode.OK, objid:number:对象ID',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        creaturegroup2 = {
            service = 'services.creaturegroup2',
            open_version = 11013,
            methods = {
                createGroup = {
                    desc = '创建对象组 参数：objs:table:初始对象 => ErrorCode.OK, groupid:number:对象组ID',
                    rpc = 'twoway',
                    thread = false,
                },
                destroyGroup = {
                    desc = '销毁对象组 参数：groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                createGroupForTemp = {
                    desc = '创建临时对象组 参数：objs:table:初始对象 => ErrorCode.OK, groupid:number:对象组ID',
                    rpc = 'twoway',
                    thread = false,
                },
                addObjToGroup = {
                    desc = '添加对象到对象组 参数：objid:number:对象ID, groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeObjFromGroup = {
                    desc = '从对象组删除对象 参数：objid:number:对象ID, groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearObjGroup = {
                    desc = '清空对象组 参数：groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjNum = {
                    desc = '获取对象组中的对象数量(对象不重复统计) 参数：groupid:number:对象组ID => ErrorCode.OK, count:number:数量',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjIdx = {
                    desc = '获取对象编号 参数：groupid:number:对象组ID, objid:number:对象ID => ErrorCode.OK, idx:number:编号',
                    rpc = 'twoway',
                    thread = false,
                },
                getObjByIdx = {
                    desc = '获取指定编号的对象 参数：groupid:number:对象组ID, idx:number:编号 => ErrorCode.OK, objid:number:对象ID',
                    rpc = 'twoway',
                    thread = false,
                },
                setObjByIdx = {
                    desc = '设置指定编号的对象 参数：groupid:number:对象组ID, idx:number:编号, objid:number:对象ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                isObjInGroup = {
                    desc = '检测对象是否在对象组内 参数：objid:number:对象ID, groupid:number:对象组ID => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getAllObjs = {
                    desc = '获取对象组内所有的对象(不重复) 参数：groupid:number:对象组ID => ErrorCode.OK, objs:table:对象数组',
                    rpc = 'twoway',
                    thread = false,
                },
                randomObj = {
                    desc = '获取对象组内的随机对象 参数：groupid:number:对象组ID => ErrorCode.OK, objid:number:对象ID',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        minitimer2 = {
            service = 'services.minitimer2',
            open_version = 11013,
            methods = {
                isExist = {
                    desc = '计时器是否存在 参数:id:int => result:bool',
                    rpc = 'twoway',
                    thread = false,
                },
                createTimer = {
                    desc = '添加计时器 参数:name:string => ErrorCode.OK, id:int:计时器索引',
                    rpc = 'twoway',
                    thread = false,
                },
                deleteTimer = {
                    desc = '删除计时器 参数:id:int => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                startBackwardTimer = {
                    desc = '启动倒计时类型计时器 参数:id:int:计时器索引,interval:int:倒计时间隔时间,repeated:bool:是否重复执行 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                startForwardTimer = {
                    desc = '启动正向计时器 参数:id:int:计时器索引 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                pauseTimer = {
                    desc = '暂停对应计时器 参数:id:int:计时器索引 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                resumeTimer = {
                    desc = '恢复计时器计时 参数:id:int:计时器索引 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                stopTimer = {
                    desc = '停止计时器 参数:id:int:计时器索引 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                changeTimerTime = {
                    desc = '改变计时器计时 参数:id:int:计时器索引,time:int:计时器计时 => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getTimerTime = {
                    desc = '获取计时器时间 参数:id:int:计时器索引 => ErrorCode.OK, second:int:计时器运行时间',
                    rpc = 'twoway',
                    thread = false,
                },
                showTimerTips = {
                    desc = '显示计时器提示窗 参数：playerids:table, timerid:number, text:string, show:boolean => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        buff = {
            service = 'services.buff',
            open_version = 11264,
            methods = {
                isCustomBuff = {
                    desc = '是否是插件库自定义效果 参数:buffid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                addBuff = {
                    desc = '给对象附加效果 参数:objid:number, buffid:number, bufflv:number, customticks:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeBuff = {
                    desc = '给对象移除指定效果 参数:objid:number, buffid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearAllBuff = {
                    desc = '给对象清除所有效果 参数:objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                clearAllBadBuff = {
                    desc = '为对象清除所有负面效果 参数:objid:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                hasBuff = {
                    desc = '判断对象身上是否有指定效果 参数:objid:number,objlv:number => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                getBuffList = {
                    desc = '获取对象身上效果列表 参数:objid:number => ErrorCode.OK, num:number, array:table',
                    rpc = 'twoway',
                    thread = false,
                },
                getBuffNumByBuffid = {
                    desc = '获取对象身上指定效果数量 参数:objid:number, buffid:number => ErrorCode.OK, num:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getBuffIndex = {
                    desc = '获取对象身上指定效果的索引位置(索引从1开始) 参数:objid:number, buffid:number => ErrorCode.OK, index:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getBuffLeftTick = {
                    desc = '获取对象身上指定效果剩余时间 参数:objid:number, buffid:number => ErrorCode.OK, ticks:number',
                    rpc = 'twoway',
                    thread = false,
                },
                getBuffName = {
                    desc = '获取状态效果名称 参数:objid:number, buffid:number => ErrorCode.OK, name:string',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },
        graphics = {
            service = 'services.graphics',
            open_version = 13056,
            methods = {
                makeGraphicsText = {
                    desc = '创建文字板信息 参数：title:string:显示的文字标题, font:number:字体大小,apha:number:文字板背景透明度,itype:number:文字板的编号  => array:table',
                    rpc = 'twoway',
                    thread = false,
                }, 

                makeflotageText = {
                    desc = '创建漂浮文字信息 参数：title:string:显示的文字标题, font:number:字体大小,itype:number:漂浮文字的编号  => array:table',
                    rpc = 'twoway',
                    thread = false,
                }, 

                makeGraphicsProgress = {
                    desc = '创建进度条信息 参数：v1:number:进度条的当前值,v2:number:进度条的最大值,color:number:进度条的颜色,itype:number:进度条的编号  => array:table',
                    rpc = 'twoway',
                    thread = false,
                }, 

                createGraphicsTxtByPos = {
                    desc = '在位置上创建文字板 参数：x|y|z:number:位置, graphicInfo:table:图文设置的属性信息,x2:number:2d平面上x轴的偏移量,y2:number:2d平面上y轴的偏移量  => ErrorCode.OK ,graphid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                createGraphicsTxtByActor = {
                    desc = '在生物身上创建文字板 参数：objid:number:生物objid, graphicInfo:table:图文设置的属性信息,dir:table:图文信息在生物身上的朝向,offest:number:在方向上的偏移,x2:number:2d平面上x轴的偏移量,y2:number:2d平面上y轴的偏移量  => ErrorCode.OK ,graphid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                createflotageTextByPos = {
                    desc = '在位置上创建漂浮文字 参数：x|y|z:number:位置, graphicInfo:table:图文设置的属性信息  => ErrorCode.OK,graphid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                createflotageTextByActor = {
                    desc = '在生物身上创建漂浮文字 参数：objid:number:生物objid, graphicInfo:table:图文设置的属性信息,dir:table:图文信息在生物身上的朝向,offest:number:在方向上的偏移  => ErrorCode.OK,graphid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                createGraphicsProgressByPos = {
                    desc = '在位置上创建进度条 参数：x|y|z:number:位置, graphicInfo:table:进度条设置的属性信息,x2:number:2d平面上x轴的偏移量,y2:number:2d平面上y轴的偏移量  => ErrorCode.OK,graphid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                createGraphicsProgressByActor = {
                    desc = '在生物身上创建进度条 参数：objid:number:生物objid, graphicInfo:table:进度条设置的属性信息,dir:table:图文信息在生物身上的朝向,offest:number:在方向上的偏移,x2:number:2d平面上x轴的偏移量,y2:number:2d平面上y轴的偏移量  => ErrorCode.OK,graphid:number',
                    rpc = 'twoway',
                    thread = false,
                },
                removeGraphicsByPos = {
                    desc = '删除位置上的图文信息 参数：x|y|z:number:位置, itype:number:图文信息组类型 ,graphType:number:图文类型枚举值  => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                removeGraphicsByObjID = {
                    desc = '删除生物的图文信息 参数：objid:number:生物objid, itype:number:图文信息组类型 ,graphType:number:图文类型枚举值  => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                updateGraphicsTextById = {
                    desc = '更新图文信息的文字内容 参数：graphid:number:已创建的图文信息ID, title:string:文字内容 ,fontsize:number:字体大小(可不填值),apha::number:背景透明度(可不填值) => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                updateGraphicsProgressById = {
                    desc = '更新进度条的进度 参数：graphid:number:已创建的图文信息ID, curval:number:进度条的当前值 ,maxval:number:进度条的最大值  => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
                snycGraphicsInfo2Client = {
                    desc = '同步消息至客机  => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },

        listenParam = {
            service = 'services.listenParam',
            open_version = 13056,
            methods = {
                AddGraphicsListenParam = {
                    desc = '监听文字板或者进度条信息变化 参数：graphid:number:已创建的图文信息ID, funcs:table:监听函数列表,param:table:监听函数需要的参数  => ErrorCode.OK',
                    rpc = 'twoway',
                    thread = false,
                },
            },
        },

        --}}}
        --##client_services_config_end## 
        --}}}
    }
}
