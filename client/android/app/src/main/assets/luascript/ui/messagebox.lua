-- *messagebox.lua* 
if not loadwwwcache then return end 
local class = loadwwwcache('class')
loadwwwcache('ui.base')
--作为一个公共组件, 本类不应该有任何业务相关的逻辑
class.define('StoreMsgboxFrame', {
    --[[
    Clear = function (self)
        --因为我们c++的资源是不释放的.. 所以,用完一个资源后,把所有的状态重置
        --这样每次用的时候, 起始状态都是一样的....
        --{{{
        self:refresh({
            --{{{
            Text = {
                visible = false,
            },
            Title = {
                visible = false,
            },
            Title2 = {
                visible = false,
            },
            TitleIcon = {
                visible = false,
            },
            TitleIconText = {
                visible = false,
            },
            --}}}
            --{{{
            CenterBtn = {
                visible = false,
            },
            LeftBtn = {
                visible = false,
            },
            RightBtn = {
                --{{{
                visible = false,
                Name1 = {
                    visible = false,
                },
                Name2 = {
                    visible = false,
                },
                Icon = {
                    visible = false,
                },
                --}}}
            },
            --}}}
        })
        --}}}
    end,]]
    OnInit = function (self)
        --{{{
        self:refresh({
            --{{{
            CenterBtn = { 
                OnClick = function (this)
                    print('CenterBtn OnClick')
                    self:Destroy('ok')
                end,
            },
            LeftBtn = { 
                OnClick = function (this)
                    --取消
                    print('LeftBtn OnClick')
                    self:Destroy('cancel')
                end,
            },
            RightBtn = { 
                OnClick = function (this)
                    --激活
                    print('RightBtn OnClick')
                    self:Destroy('ok')
                end,
            },
            --}}}
        })
        self:hook('StoreMsgboxFrameLeftBtn_OnClick();', 'LeftBtn.OnClick')
        self:hook('StoreMsgboxFrameRightBtn_OnClick();', 'RightBtn.OnClick')
        self:hook('StoreMsgboxFrameCenterBtn_OnClick();', 'CenterBtn.OnClick')
        --}}}
        print('MessageBox UI OnInit ok')
    end,
    --保持原有接口不变 , 只是改成伪同步的 
    StoreMsgBox = function (self, type, note, title, titleId, costNum, needNum, replaceId)
        print('Hook StoreMsgBox , Using WaitClose', debug.traceback())
        StoreMsgBox(type, note, title, titleId, costNum, needNum, replaceId)
        --[[{{{
        if titleId == -1 and not NoHideLockMiniCoinHideFrame() then
            --{{{
            self:Hide();
            ShowGameTips(GetS(456), 3);
            return
            --}}}
        end

		print('new StoreMsgBox', type, note, title, titleId, costNum, needNum, replaceId)

        local ctx = self:ctx('MessageBox')
        local t_storeMsgType = ctx.t_storeMsgType
        if type > #t_storeMsgType then return; end

        self:refresh({
            --{{{
            Title = { text = (titleId ~= -4) and title or '', },
			Title2 = { text = (titleId == -4) and title or '', },

            TitleIcon = (titleId == -4) and {
                visible = false,
            } or (titleId == -1 or titleId == -3) and {
                xml = 'ui/mobile/texture2/common_icon.xml',
				uv = 'icon_coin.png',
            } or (titleId == -2) and {
                xml = 'ui/mobile/texture2/common_icon.xml',
				uv = 'icon_xingxing.png',
            } or {
                item = titleId,
            },

            TitleIconText = (titleId == -4) and {
                visible = false
            } or (titleId == -1 or titleId == -3) and {
                text = { AccountManager:getAccountData():getMiniCoin() .. '/' .. needNum, 243, 70, 16 },
            } or (titleId == -2) and {
                text = { math.floor(MainPlayerAttrib:getExp()/EXP_STAR_RATIO) ..'/'..needNum, 243, 70, 16},
            } or {
                text = { AccountManager:getAccountData():getAccountItemNum(titleId) .. '/' .. needNum, 243, 70, 16 }
            },

            Text = { text = {note, 143, 90, 54}, },

            CenterBtn = (type == 9 and {visible = true}) or {visible = false},
            LeftBtn = (type == 9 and {visible = false}) or {
                visible = true,
                Name = { text = GetS(t_storeMsgType[type].leftNameId), },
            },
			print("t_storeMsgType", t_storeMsgType[type].iconPath, t_storeMsgType[type].uv);
            RightBtn = (type == 9 and {visible = false}) or {
                visible = true,
                Name1 = t_storeMsgType[type].needIcon and {
                    visible = false,
                } or {
                    visible = true,
                    text = GetS(t_storeMsgType[type].rightNameId),
                },
                Name2 = t_storeMsgType[type].needIcon and {
                    visible = true,
                    text = {"×"..costNum..GetS(t_storeMsgType[type].rightNameId), 255, 255, 255},
                } or {
                    visible = false,
                },
                Icon = t_storeMsgType[type].needIcon and (replaceId and {
                    visible = true,
                    item = replaceId,
                } or {
                    visible = true,
                    xml = t_storeMsgType[type].iconPath,
                    uv = t_storeMsgType[type].uv					
                }) or {
                    visible = false,
                }
            },
            --}}}
        })

        --print('self = ', self)

		--StoreMsgBox(type, note, title, titleId, costNum, needNum, replaceId);
        --}}}]]
        return self:Open():WaitClose()
    end,

	--充值迷你币
	Charge = function (self, cost)
		--{{{
		if AccountManager:getAccountData():isPaying() then
			ShowGameTips(GetS(534), 3);
		else
			local payId = tostring(GetPayCostId(cost));
			local miniDef = DefMgr:getMiniCoinDef(payId);
			if miniDef ~= nil then
				payMiniCoinNum = miniDef.Num;
				ChargeMiniCoins(miniDef.Name, cost, payId);
			end
		end
		--}}}
	end,
}, class.BaseUI)

class.define('MessageBoxFrame', {
    OnInit = function (self)
        --{{{
        self:refresh({
            --{{{
            CenterBtn = { 
                OnClick = function (this)
                    print('======== MessageBox CenterBtn OnClick =======')
                    self:Destroy('center')
                end,
            },
            LeftBtn = { 
                OnClick = function (this)
                    --取消
                    print('======== MessageBox LeftBtn OnClick =======')
                    self:Destroy('left')
                end,
            },
            RightBtn = { 
                OnClick = function (this)
                    --激活
                    print('======== MessageBox RightBtn OnClick =======')
                    self:Destroy('right')
                end,
            },
            --}}}
        })

        self:hook('MessageBoxFrameLeftBtn_OnClick();', 'LeftBtn.OnClick')
        self:hook('MessageBoxFrameRightBtn_OnClick();', 'RightBtn.OnClick')
        self:hook('MessageBoxFrameCenterBtn_OnClick();', 'CenterBtn.OnClick')
        --}}}
    end,
    OnRefresh = function (self)
    end,
    OnDestroy = function (self)
        --{{{
        self:refresh({
            Desc = {text = {'', 98, 65, 48}},
            Desc1 = {text = {'', 98, 65, 48}},
        })
        --}}}
    end,
}, class.BaseUI)
