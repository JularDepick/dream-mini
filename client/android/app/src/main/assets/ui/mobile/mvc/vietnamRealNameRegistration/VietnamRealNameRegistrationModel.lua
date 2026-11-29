--声明
local VietnamRealNameRegistrationModel = Class("VietnamRealNameRegistrationModel",ClassList["UIBaseModel"])

--创建
function VietnamRealNameRegistrationModel:Create(param)
    return ClassList["VietnamRealNameRegistrationModel"].new(param)
end

--初始化
function VietnamRealNameRegistrationModel:Init(param)
    --标题
    self.define.title = GetS(16200)
    self.define.viewContents = {
        characterNameTitle = "Tên trong game",
        passWordTitle = "Mật khẩu",
        nameTitle = "Tên thật",
        birthDayTitle = "Ngày tháng năm sinh",
        idCardTitle = "Số CMTND/CCCD",
        dateOfIssueTitle = "Ngày cấp",
        placeOfIssueTitle = "Nơi cấp",
        telephoneTitle = "Số điện thoại",
        mailTitle = "Email",
        okBtnTitle = "Gửi đi",
        exitBtnTitle = "Huỷ gửi"
    }
    self.data.contents = {
        charactername = "",
        password = "",
        name = "",
        birthday = "",
        idcard = "",
        dateofissue = "",
        placeofissue = "",
        telephone = "",
        mail = ""
    }
end

--设置游戏昵称
function VietnamRealNameRegistrationModel:SetCharacterName(name)
    self.data.contents.charactername = name
end

--获得游戏昵称
function VietnamRealNameRegistrationModel:GetCharacterName()
    return self.data.contents.charactername
end

--设置UID密码
function VietnamRealNameRegistrationModel:SetPassWord(password)
    self.data.contents.password = password
end

--获取UID密码
function VietnamRealNameRegistrationModel:GetPassWord()
    return self.data.contents.password
end

--设置玩家真实名字
function VietnamRealNameRegistrationModel:SetName(name)
    self.data.contents.name = name
end

--获取玩家真实名字
function VietnamRealNameRegistrationModel:GetName()
    return self.data.contents.name
end

--设置玩家生日
function VietnamRealNameRegistrationModel:SetBirthDay(birthday)
    self.data.contents.birthday = birthday
end

--获取玩家生日
function VietnamRealNameRegistrationModel:GetBirthDay()
    return self.data.contents.birthday
end

--设置玩家身份证号
function VietnamRealNameRegistrationModel:SetIdCard(idcard)
    self.data.contents.idcard = idcard
end

--获取玩家身份证号
function VietnamRealNameRegistrationModel:GetIdCard()
    return self.data.contents.idcard
end

--设置玩家身份证签发日期
function VietnamRealNameRegistrationModel:SetIdCardDateOfIssue(date)
    self.data.contents.dateofissue = date
end

--获取玩家身份证签发日期
function VietnamRealNameRegistrationModel:GetIdCardDateOfIssue()
    return self.data.contents.dateofissue
end

--设置玩家身份证签发地
function VietnamRealNameRegistrationModel:SetIdCardPlaceOfIssue(place)
    self.data.contents.placeofissue = place
end

--获取玩家身份证签发地
function VietnamRealNameRegistrationModel:GetIdCardPlaceOfIssue()
    return self.data.contents.placeofissue
end

--设置电话
function VietnamRealNameRegistrationModel:SetTelephone(phone)
    self.data.contents.telephone = phone
end

--获取电话
function VietnamRealNameRegistrationModel:GetTelephone()
   return self.data.contents.telephone
end

--设置邮箱
function VietnamRealNameRegistrationModel:SetMailAddress(mail)
    self.data.contents.mail = mail
end

--获取邮箱
function VietnamRealNameRegistrationModel:GetMailAddress()
    return self.data.contents.mail
end