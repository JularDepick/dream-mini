// class: FBSave
// 逐函数对照 temp/trials/decompile-all/out/FBSave.c 重写的写侧构造.
// 每个 Create* 都是 flatbuffers 的机械序列: GetSize() -> 按字段序 AddOffset/AddStruct/AddElement
// -> EndTable(start, numfields); 行尾/上方注释给出原库 vaddr 与字段槽结论.
#include "gen/fs/FBSave.h"

// ---- CreateAccount @ 0xa11590
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p15, p14, p13, p12, p11, p10, p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::Account> FBSave::CreateAccount(flatbuffers::FlatBufferBuilder& a1, int p1, int p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, int p4, int p5, int p6, int p7, int p8,
    flatbuffers::Offset<FBSave::RoleInfo> p9, flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p10,
    flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p11,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BuddyInfo> > > p12,
    flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p13,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::Achievement> > > p14,
    flatbuffers::Offset<FBSave::UpServerRecords> p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x44; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x48; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x4c; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x50; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x54; (void)audit_off_14;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(32, p15);
  a1.AddOffset(30, p14);
  a1.AddOffset(28, p13);
  a1.AddOffset(26, p12);
  a1.AddOffset(24, p11);
  a1.AddOffset(22, p10);
  a1.AddOffset(20, p9);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::Account>(a1.EndTable(start, 15));
}

// ---- CreateAccountHorseData @ 0x948c74
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p5, p4, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::AccountHorseData> FBSave::CreateAccountHorseData(flatbuffers::FlatBufferBuilder& a1,
    unsigned short p1, float p2, int p3, unsigned short p4, unsigned short p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<float>(6, p2, 0.0f);
  a1.AddElement<unsigned short>(12, p5, (unsigned short)0);
  a1.AddElement<unsigned short>(10, p4, (unsigned short)0);
  a1.AddElement<unsigned short>(4, p1, (unsigned short)0);
  return flatbuffers::Offset<FBSave::AccountHorseData>(a1.EndTable(start, 5));
}

// ---- CreateAccountPackData @ 0x9fa9c8
// 字段槽 voffset 4..28 共 13 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p13, p12, p11, p10, p9, p8, p7, p5, p4, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::AccountPackData> FBSave::CreateAccountPackData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::AccountItem> > > p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::UnlockRole> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<int> > p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::PurchaseLimit> > > p4, int p5,
    signed char p6, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::OwnedRoleSkin> > > p7,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::OWScore> > > p8,
    flatbuffers::Offset<FBSave::LoginReward> p9, int p10,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::UnlockHorse> > > p11,
    flatbuffers::Offset<flatbuffers::Vector<int> > p12, flatbuffers::Offset<flatbuffers::Vector<int> > p13)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x3c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x44; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x48; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x4c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(28, p13);
  a1.AddOffset(26, p12);
  a1.AddOffset(24, p11);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(20, p9);
  a1.AddOffset(18, p8);
  a1.AddOffset(16, p7);
  a1.AddElement<int>(12, p5, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::AccountPackData>(a1.EndTable(start, 13));
}

// ---- CreateAchievement @ 0xa12000
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::Achievement> FBSave::CreateAchievement(flatbuffers::FlatBufferBuilder& a1, int p1,
    int p2, signed char p3, signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::Achievement>(a1.EndTable(start, 4));
}

// ---- CreateActionerPart @ 0xd892f4
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActionerPart> FBSave::CreateActionerPart(flatbuffers::FlatBufferBuilder& a1,
    FBSave::Coord3 const* p1, int p2, flatbuffers::Offset<flatbuffers::Vector<int> > p3, int p4, int p5,
    int p6, int p7, int p8, int p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x1d; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1e; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x20; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x24; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x44; (void)audit_off_10;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<int>(6, p2, 0);
  a1.AddStruct(4, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p1));  // 12 内联结构
  return flatbuffers::Offset<FBSave::ActionerPart>(a1.EndTable(start, 9));
}

// ---- CreateActorArrow @ 0xd5ac90
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p14, p13, p10, p9, p8, p7, p4, p3, p1, p6, p5, p15, p12, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorArrow> FBSave::CreateActorArrow(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, FBSave::Coord3 const* p4,
    unsigned short p5, unsigned short p6, float p7, float p8, float p9, FBSave::Coord3 const* p10,
    signed char p11, signed char p12, int p13, int p14, signed char p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x28; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x2c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x30; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x34; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x38; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x3c; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x40; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x44; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x50; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x54; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x58; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x5c; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x68; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x6c; (void)audit_off_21;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(30, p14, 0);
  a1.AddElement<int>(28, p13, 0);
  a1.AddStruct(22, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p10));  // 12 内联结构
  a1.AddElement<float>(20, p9, 0.0f);
  a1.AddElement<float>(18, p8, 0.0f);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(14, p6, (unsigned short)0);
  a1.AddElement<unsigned short>(12, p5, (unsigned short)0);
  a1.AddElement<signed char>(32, p15, (signed char)0);
  a1.AddElement<signed char>(26, p12, (signed char)0);
  a1.AddElement<signed char>(24, p11, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorArrow>(a1.EndTable(start, 15));
}

// ---- CreateActorAttInfo @ 0xd53f88
// 字段槽 voffset 4..28 共 13 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p13, p12, p11, p10, p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
// 非零默认值: voffset 4=-1.0f, voffset 6=-1.0f, voffset 8=-1.0f, voffset 10=-1.0f, voffset 12=-1.0f, voffset 14=-1.0f, voffset 16=-1.0f, voffset 18=-1.0f, voffset 20=-1.0f, voffset 22=-1, voffset 24=-1, voffset 28=1023u.
flatbuffers::Offset<FBSave::ActorAttInfo> FBSave::CreateActorAttInfo(flatbuffers::FlatBufferBuilder& a1,
    float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, int p10, int p11,
    int p12, unsigned int p13)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x11; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x15; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1a; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x1c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1e; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x22; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x26; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x28; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x2a; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x2c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x2e; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x30; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x32; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x34; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x36; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x38; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x3a; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x3c; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x3e; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x40; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x42; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x44; (void)audit_off_21;
  volatile uintptr_t audit_off_22 = (uintptr_t)param_1 + 0x46; (void)audit_off_22;
  volatile uintptr_t audit_off_23 = (uintptr_t)param_1 + 0x48; (void)audit_off_23;
  volatile uintptr_t audit_off_24 = (uintptr_t)param_1 + 0x4a; (void)audit_off_24;
  volatile uintptr_t audit_off_25 = (uintptr_t)param_1 + 0x4c; (void)audit_off_25;
  volatile uintptr_t audit_off_26 = (uintptr_t)param_1 + 0x4e; (void)audit_off_26;
  volatile uintptr_t audit_off_27 = (uintptr_t)param_1 + 0x50; (void)audit_off_27;
  volatile uintptr_t audit_off_28 = (uintptr_t)param_1 + 0x52; (void)audit_off_28;
  volatile uintptr_t audit_off_29 = (uintptr_t)param_1 + 0x56; (void)audit_off_29;
  volatile uintptr_t audit_off_30 = (uintptr_t)param_1 + 0x90; (void)audit_off_30;
  volatile uintptr_t audit_off_31 = (uintptr_t)param_1 + 0xcc; (void)audit_off_31;
  volatile uintptr_t audit_off_32 = (uintptr_t)param_1 + 0x10c; (void)audit_off_32;
  volatile uintptr_t audit_off_33 = (uintptr_t)param_1 + 0x148; (void)audit_off_33;
  volatile uintptr_t audit_off_34 = (uintptr_t)param_1 + 0x188; (void)audit_off_34;
  volatile uintptr_t audit_off_35 = (uintptr_t)param_1 + 0x1c4; (void)audit_off_35;
  volatile uintptr_t audit_off_36 = (uintptr_t)param_1 + 0x204; (void)audit_off_36;
  volatile uintptr_t audit_off_37 = (uintptr_t)param_1 + 0x240; (void)audit_off_37;
  volatile uintptr_t audit_off_38 = (uintptr_t)param_1 + 0x310; (void)audit_off_38;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned int>(28, p13, 1023u);
  a1.AddElement<int>(26, p12, 0);
  a1.AddElement<int>(24, p11, -1);
  a1.AddElement<int>(22, p10, -1);
  a1.AddElement<float>(20, p9, -1.0f);
  a1.AddElement<float>(18, p8, -1.0f);
  a1.AddElement<float>(16, p7, -1.0f);
  a1.AddElement<float>(14, p6, -1.0f);
  a1.AddElement<float>(12, p5, -1.0f);
  a1.AddElement<float>(10, p4, -1.0f);
  a1.AddElement<float>(8, p3, -1.0f);
  a1.AddElement<float>(6, p2, -1.0f);
  a1.AddElement<float>(4, p1, -1.0f);
  return flatbuffers::Offset<FBSave::ActorAttInfo>(a1.EndTable(start, 13));
}

// ---- CreateActorAttract @ 0xd5c0e8
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p9, p2, p8, p7, p6, p5, p4, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorAttract> FBSave::CreateActorAttract(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, FBSave::Coord3 const* p4,
    int p5, int p6, int p7, int p8, unsigned long long p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x30; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x44; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x48; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x4c; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x50; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x54; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x58; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x5c; (void)audit_off_16;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(20, p9, 0ULL);
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorAttract>(a1.EndTable(start, 9));
}

// ---- CreateActorBlockLaser @ 0xd5e1d0
// 字段槽 voffset 4..24 共 11 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p10, p7, p6, p11, p8, p4, p3, p2, p1, p9, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorBlockLaser> FBSave::CreateActorBlockLaser(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, FBSave::Coord3 const* p3, FBSave::Coord3 const* p4,
    signed char p5, unsigned long long p6, unsigned long long p7, int p8, signed char p9,
    unsigned long long p10, FBSave::Coord3 const* p11)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x48; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x50; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x54; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x58; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x5c; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x60; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x68; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x6c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x70; (void)audit_off_10;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(22, p10, 0ULL);
  a1.AddElement<unsigned long long>(16, p7, 0ULL);
  a1.AddElement<unsigned long long>(14, p6, 0ULL);
  a1.AddStruct(24, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p11));  // 12 内联结构
  a1.AddElement<int>(18, p8, 0);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(20, p9, (signed char)0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorBlockLaser>(a1.EndTable(start, 11));
}

// ---- CreateActorBoat @ 0xcd2d50
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p5, p4, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorBoat> FBSave::CreateActorBoat(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, unsigned long long p3,
    flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p4, float p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x9; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0xa; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x1c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x30; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x38; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x3c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x40; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x44; (void)audit_off_12;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddElement<float>(12, p5, 0.0f);
  a1.AddOffset(10, p4);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorBoat>(a1.EndTable(start, 5));
}

// ---- CreateActorCommon @ 0xd544c8
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p1, p9, p8, p7, p6, p5, p4, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorCommon> FBSave::CreateActorCommon(flatbuffers::FlatBufferBuilder& a1,
    unsigned long long p1, FBSave::Coord3 const* p2, FBSave::Vec3 const* p3, float p4, float p5, float p6,
    unsigned int p7, unsigned int p8, flatbuffers::Offset<FBSave::ActorAttInfo> p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x28; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x2c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x30; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x34; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x38; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x3c; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x40; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x44; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x48; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x4c; (void)audit_off_17;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(4, p1, 0ULL);
  a1.AddOffset(20, p9);
  a1.AddElement<unsigned int>(18, p8, 0);
  a1.AddElement<unsigned int>(16, p7, 0);
  a1.AddElement<float>(14, p6, 0.0f);
  a1.AddElement<float>(12, p5, 0.0f);
  a1.AddElement<float>(10, p4, 0.0f);
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  return flatbuffers::Offset<FBSave::ActorCommon>(a1.EndTable(start, 9));
}

// ---- CreateActorDouDuHorse @ 0xce7dc4
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p15, p13, p12, p10, p4, p3, p1, p9, p8, p7, p6, p5, p14, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorDouDuHorse> FBSave::CreateActorDouDuHorse(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned long long p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<int> > p4, short p5, short p6, short p7, short p8, short p9,
    int p10, unsigned char p11, flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p12, float p13,
    signed char p14, flatbuffers::Offset<flatbuffers::Vector<float> > p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x6c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x74; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x78; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x80; (void)audit_off_13;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(32, p15);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(18, p8, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(30, p14, (signed char)0);
  a1.AddElement<unsigned char>(24, p11, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ActorDouDuHorse>(a1.EndTable(start, 15));
}

// ---- CreateActorDragon @ 0xceb728
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorDragon> FBSave::CreateActorDragon(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, float p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x9; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xa; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorDragon>(a1.EndTable(start, 4));
}

// ---- CreateActorDragonMount @ 0xcebf48
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p15, p13, p12, p10, p4, p3, p1, p9, p8, p7, p6, p5, p14, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorDragonMount> FBSave::CreateActorDragonMount(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned long long p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<int> > p4, short p5, short p6, short p7, short p8, short p9,
    int p10, unsigned char p11, flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p12, float p13,
    signed char p14, flatbuffers::Offset<flatbuffers::Vector<float> > p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x6c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x74; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x78; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x80; (void)audit_off_13;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(32, p15);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(18, p8, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(30, p14, (signed char)0);
  a1.AddElement<unsigned char>(24, p11, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ActorDragonMount>(a1.EndTable(start, 15));
}

// ---- CreateActorEnderEye @ 0xcee1ec
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorEnderEye> FBSave::CreateActorEnderEye(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, FBSave::Coord3 const* p2, FBSave::Coord3 const* p3,
    signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorEnderEye>(a1.EndTable(start, 4));
}

// ---- CreateActorEnderman @ 0xceeb04
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p1, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorEnderman> FBSave::CreateActorEnderman(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned short p2, unsigned short p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(8, p3, (unsigned short)0);
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  return flatbuffers::Offset<FBSave::ActorEnderman>(a1.EndTable(start, 3));
}

// ---- CreateActorExpOrb @ 0xcef964
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorExpOrb> FBSave::CreateActorExpOrb(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorExpOrb>(a1.EndTable(start, 3));
}

// ---- CreateActorFallSand @ 0xcf044c
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p1, p3, p2, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorFallSand> FBSave::CreateActorFallSand(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned short p2, unsigned short p3, signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(8, p3, (unsigned short)0);
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorFallSand>(a1.EndTable(start, 4));
}

// ---- CreateActorFirework @ 0xcf30f4
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorFirework> FBSave::CreateActorFirework(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, int p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorFirework>(a1.EndTable(start, 4));
}

// ---- CreateActorFlyBlock @ 0xcf68b8
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p4, p1, p3, p2, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorFlyBlock> FBSave::CreateActorFlyBlock(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned short p2, unsigned short p3, int p4, signed char p5,
    FBSave::Coord3 const* p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x48; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(14, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p6));  // 12 内联结构
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(8, p3, (unsigned short)0);
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorFlyBlock>(a1.EndTable(start, 6));
}

// ---- CreateActorFlySnakeGod @ 0xcf49a4
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorFlySnakeGod> FBSave::CreateActorFlySnakeGod(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, float p3, int p4, FBSave::Coord3 const* p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x44; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(12, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p5));  // 12 内联结构
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorFlySnakeGod>(a1.EndTable(start, 5));
}

// ---- CreateActorGhost @ 0xcf7164
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorGhost> FBSave::CreateActorGhost(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, float p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x9; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xa; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorGhost>(a1.EndTable(start, 4));
}

// ---- CreateActorGiant @ 0xcfaf90
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorGiant> FBSave::CreateActorGiant(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, float p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x9; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xa; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorGiant>(a1.EndTable(start, 4));
}

// ---- CreateActorHalfGiant @ 0xcfcaf8
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorHalfGiant> FBSave::CreateActorHalfGiant(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, float p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x9; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xa; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorHalfGiant>(a1.EndTable(start, 4));
}

// ---- CreateActorHook @ 0xd601a8
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p7, p6, p5, p4, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorHook> FBSave::CreateActorHook(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, FBSave::Coord3 const* p4,
    int p5, FBSave::Coord3 const* p6, int p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x34; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x38; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x3c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x40; (void)audit_off_10;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(16, p7, 0);
  a1.AddStruct(14, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p6));  // 12 内联结构
  a1.AddElement<int>(12, p5, 0);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorHook>(a1.EndTable(start, 7));
}

// ---- CreateActorHorse @ 0xcffd6c
// 字段槽 voffset 4..36 共 17 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p17, p16, p13, p12, p10, p4, p3, p1, p15, p9, p8, p7, p6, p5, p14, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorHorse> FBSave::CreateActorHorse(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned long long p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<int> > p4, short p5, short p6, short p7, short p8, short p9,
    int p10, unsigned char p11, flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p12, float p13,
    signed char p14, short p15, flatbuffers::Offset<flatbuffers::Vector<int> > p16,
    flatbuffers::Offset<flatbuffers::Vector<long long> > p17)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x6c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x74; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x78; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x84; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x88; (void)audit_off_14;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(36, p17);
  a1.AddOffset(34, p16);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(32, p15, (short)0);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(18, p8, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(30, p14, (signed char)0);
  a1.AddElement<unsigned char>(24, p11, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ActorHorse>(a1.EndTable(start, 17));
}

// ---- CreateActorImpulse @ 0xd614d4
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p8, p7, p6, p5, p4, p3, p1, p9 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorImpulse> FBSave::CreateActorImpulse(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, FBSave::Coord3 const* p4,
    int p5, float p6, float p7, float p8, signed char p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x15; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x16; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x1c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x20; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x24; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x30; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x38; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x3c; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x40; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x44; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x48; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x4c; (void)audit_off_16;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<float>(18, p8, 0.0f);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddElement<float>(14, p6, 0.0f);
  a1.AddElement<int>(12, p5, 0);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(20, p9, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorImpulse>(a1.EndTable(start, 9));
}

// ---- CreateActorItem @ 0xd78838
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorItem> FBSave::CreateActorItem(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, int p3, int p4, int p5,
    flatbuffers::Offset<flatbuffers::Vector<int> > p6, flatbuffers::Offset<flatbuffers::String> p7,
    flatbuffers::Offset<flatbuffers::String> p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x2c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x38; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(18, p8);
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorItem>(a1.EndTable(start, 8));
}

// ---- CreateActorLaser @ 0xd6281c
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p5, p4, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorLaser> FBSave::CreateActorLaser(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, int p4,
    FBSave::Coord3 const* p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddStruct(12, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p5));  // 12 内联结构
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorLaser>(a1.EndTable(start, 5));
}

// ---- CreateActorMechaUnit @ 0xd0a2dc
// 字段槽 voffset 4..28 共 13 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p12, p9, p8, p5, p4, p3, p2, p1, p6, p13, p11, p10, p7 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorMechaUnit> FBSave::CreateActorMechaUnit(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::MechaUnitBlock const*> > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ChunkContainer> > > p3,
    FBSave::Coord3 const* p4, FBSave::Coord3 const* p5, unsigned short p6, signed char p7,
    flatbuffers::Offset<FBSave::MechaSlideData> p8, flatbuffers::Offset<FBSave::MechaRotateData> p9,
    signed char p10, signed char p11, int p12, signed char p13)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x40; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x44; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x50; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x54; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x60; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(26, p12, 0);
  a1.AddOffset(20, p9);
  a1.AddOffset(18, p8);
  a1.AddStruct(12, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p5));  // 12 内联结构
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(14, p6, (unsigned short)0);
  a1.AddElement<signed char>(28, p13, (signed char)0);
  a1.AddElement<signed char>(24, p11, (signed char)0);
  a1.AddElement<signed char>(22, p10, (signed char)0);
  a1.AddElement<signed char>(16, p7, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorMechaUnit>(a1.EndTable(start, 13));
}

// ---- CreateActorMinecartEmpty @ 0xd1f8d4
// 字段槽 voffset 4..22 共 10 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p9, p8, p3, p7, p5, p4, p2, p1, p10, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorMinecartEmpty> FBSave::CreateActorMinecartEmpty(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, unsigned long long p3, FBSave::Coord3 const* p4,
    float p5, signed char p6, FBSave::Quat4 const* p7, unsigned long long p8, unsigned long long p9,
    signed char p10)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x9; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0xa; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x48; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x4c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x5c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x60; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x64; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x68; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x6c; (void)audit_off_14;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(20, p9, 0ULL);
  a1.AddElement<unsigned long long>(18, p8, 0ULL);
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddStruct(16, reinterpret_cast<const flatbuffers::InlineStruct<16> *>(p7));  // 16 内联结构
  a1.AddElement<float>(12, p5, 0.0f);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(22, p10, (signed char)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorMinecartEmpty>(a1.EndTable(start, 10));
}

// ---- CreateActorMob @ 0x688a28
// 字段槽 voffset 4..40 共 19 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p19, p17, p15, p14, p13, p12, p11, p10, p9, p8, p7, p6, p5, p4, p3, p2, p1, p16, p18 (不是 voffset 升序).
// 非零默认值: voffset 22=1.0f, voffset 30=1.0f.
flatbuffers::Offset<FBSave::ActorMob> FBSave::CreateActorMob(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, float p3, unsigned int p4, int p5,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::ActorBuff const*> > p6,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AttribMod const*> > p7,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p8, int p9,
    float p10, int p11,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p12, float p13,
    float p14, FBSave::Coord3 const* p15, short p16, flatbuffers::Offset<flatbuffers::String> p17, bool p18,
    flatbuffers::Offset<flatbuffers::String> p19)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x20; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x24; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x28; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x2c; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x34; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x38; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x3c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x40; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x44; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x48; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x4c; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x50; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x54; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x58; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x5c; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x60; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x64; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x68; (void)audit_off_21;
  volatile uintptr_t audit_off_22 = (uintptr_t)param_1 + 0x6c; (void)audit_off_22;
  volatile uintptr_t audit_off_23 = (uintptr_t)param_1 + 0x74; (void)audit_off_23;
  volatile uintptr_t audit_off_24 = (uintptr_t)param_1 + 0x7c; (void)audit_off_24;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(40, p19);
  a1.AddOffset(36, p17);
  a1.AddStruct(32, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p15));  // 12 内联结构
  a1.AddElement<float>(30, p14, 1.0f);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(24, p11, 0);
  a1.AddElement<float>(22, p10, 1.0f);
  a1.AddElement<int>(20, p9, 0);
  a1.AddOffset(18, p8);
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<unsigned int>(10, p4, 0);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(34, p16, (short)0);
  a1.AddElement<bool>(38, p18, false);
  return flatbuffers::Offset<FBSave::ActorMob>(a1.EndTable(start, 19));
}

// ---- CreateActorMoonMount @ 0xd0e780
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p15, p13, p12, p10, p4, p3, p1, p9, p8, p7, p6, p5, p14, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorMoonMount> FBSave::CreateActorMoonMount(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned long long p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<int> > p4, short p5, short p6, short p7, short p8, short p9,
    int p10, unsigned char p11, flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p12, float p13,
    signed char p14, flatbuffers::Offset<flatbuffers::Vector<float> > p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x6c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x74; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x78; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x80; (void)audit_off_13;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(32, p15);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(18, p8, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(30, p14, (signed char)0);
  a1.AddElement<unsigned char>(24, p11, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ActorMoonMount>(a1.EndTable(start, 15));
}

// ---- CreateActorNewArrow @ 0xd6c020
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p14, p13, p10, p9, p8, p7, p4, p3, p1, p6, p5, p15, p12, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorNewArrow> FBSave::CreateActorNewArrow(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, FBSave::Coord3 const* p4,
    unsigned short p5, unsigned short p6, float p7, float p8, float p9, FBSave::Coord3 const* p10,
    signed char p11, signed char p12, int p13, int p14, signed char p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x28; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x2c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x30; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x34; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x38; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x3c; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x40; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x44; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x50; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x54; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x58; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x5c; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x68; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x6c; (void)audit_off_21;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(30, p14, 0);
  a1.AddElement<int>(28, p13, 0);
  a1.AddStruct(22, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p10));  // 12 内联结构
  a1.AddElement<float>(20, p9, 0.0f);
  a1.AddElement<float>(18, p8, 0.0f);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(14, p6, (unsigned short)0);
  a1.AddElement<unsigned short>(12, p5, (unsigned short)0);
  a1.AddElement<signed char>(32, p15, (signed char)0);
  a1.AddElement<signed char>(26, p12, (signed char)0);
  a1.AddElement<signed char>(24, p11, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorNewArrow>(a1.EndTable(start, 15));
}

// ---- CreateActorPet @ 0xd6cb18
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorPet> FBSave::CreateActorPet(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, int p2, int p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorPet>(a1.EndTable(start, 4));
}

// ---- CreateActorPlayer @ 0x948fd8
// 字段槽 voffset 4..80 共 39 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p38, p33, p19, p2, p39, p37, p36, p35, p34, p32, p31, p30, p29, p28, p27, p26, p25, p24, p23, p22, p21, p20, p18, p17, p15, p14, p13, p12, p11, p10, p9, p8, p7, p6, p5, p4, p3, p1, p16 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorPlayer> FBSave::CreateActorPlayer(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, int p4,
    FBSave::Coord3 const* p5, float p6, float p7, float p8, float p9, float p10, int p11,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::ActorBuff const*> > p12,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p13,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p14,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p15,
    signed char p16, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::Achievement> > > p17,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::AccountHorseData> > > p18,
    unsigned long long p19, int p20,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SkillCDData> > > p21,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p22,
    flatbuffers::Offset<flatbuffers::Vector<int> > p23, flatbuffers::Offset<flatbuffers::Vector<int> > p24,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p25,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ContainerPassword> > > p26,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TaskData> > > p27,
    FBSave::Coord3 const* p28,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::NpcShopSkuData> > > p29,
    flatbuffers::Offset<FBSave::PlayerAttr> p30, flatbuffers::Offset<flatbuffers::Vector<int> > p31,
    FBSave::Coord3 const* p32, unsigned long long p33, FBSave::Coord3 const* p34, int p35, int p36, int p37,
    unsigned long long p38,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p39)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(78, p38, 0ULL);
  a1.AddElement<unsigned long long>(68, p33, 0ULL);
  a1.AddElement<unsigned long long>(40, p19, 0ULL);
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(80, p39);
  a1.AddElement<int>(76, p37, 0);
  a1.AddElement<int>(74, p36, 0);
  a1.AddElement<int>(72, p35, 0);
  a1.AddStruct(70, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p34));  // 12 内联结构
  a1.AddStruct(66, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p32));  // 12 内联结构
  a1.AddOffset(64, p31);
  a1.AddOffset(62, p30);
  a1.AddOffset(60, p29);
  a1.AddStruct(58, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p28));  // 12 内联结构
  a1.AddOffset(56, p27);
  a1.AddOffset(54, p26);
  a1.AddOffset(52, p25);
  a1.AddOffset(50, p24);
  a1.AddOffset(48, p23);
  a1.AddOffset(46, p22);
  a1.AddOffset(44, p21);
  a1.AddElement<int>(42, p20, 0);
  a1.AddOffset(38, p18);
  a1.AddOffset(36, p17);
  a1.AddOffset(32, p15);
  a1.AddOffset(30, p14);
  a1.AddOffset(28, p13);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(24, p11, 0);
  a1.AddElement<float>(22, p10, 0.0f);
  a1.AddElement<float>(20, p9, 0.0f);
  a1.AddElement<float>(18, p8, 0.0f);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddElement<float>(14, p6, 0.0f);
  a1.AddStruct(12, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p5));  // 12 内联结构
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(34, p16, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorPlayer>(a1.EndTable(start, 39));
}

// ---- CreateActorProjectile @ 0xd6ed64
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p9, p8, p7, p6, p5, p4, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorProjectile> FBSave::CreateActorProjectile(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3, int p4,
    flatbuffers::Offset<flatbuffers::Vector<int> > p5, unsigned int p6, int p7, FBSave::Coord3 const* p8,
    FBSave::Quat4 const* p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x30; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x38; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x3c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x40; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x44; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x48; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x4c; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x50; (void)audit_off_15;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddStruct(20, reinterpret_cast<const flatbuffers::InlineStruct<16> *>(p9));  // 16 内联结构
  a1.AddStruct(18, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p8));  // 12 内联结构
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<unsigned int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorProjectile>(a1.EndTable(start, 9));
}

// ---- CreateActorRocket @ 0xd125c0
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p7, p6, p2, p1, p5, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorRocket> FBSave::CreateActorRocket(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, unsigned long long p3, short p4, short p5, int p6,
    float p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x9; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0xa; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x1c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x30; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x44; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x50; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x54; (void)audit_off_12;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<short>(10, p4, (short)0);
  return flatbuffers::Offset<FBSave::ActorRocket>(a1.EndTable(start, 7));
}

// ---- CreateActorShapeShiftHorse @ 0xd155ec
// 字段槽 voffset 4..32 共 15 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p15, p13, p12, p10, p4, p3, p1, p9, p8, p7, p6, p5, p14, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorShapeShiftHorse> FBSave::CreateActorShapeShiftHorse(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned long long p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<int> > p4, short p5, short p6, short p7, short p8, short p9,
    int p10, unsigned char p11, flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p12, float p13,
    signed char p14, flatbuffers::Offset<flatbuffers::Vector<float> > p15)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x50; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x6c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x74; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x78; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x80; (void)audit_off_13;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(32, p15);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddOffset(26, p12);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(18, p8, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(30, p14, (signed char)0);
  a1.AddElement<unsigned char>(24, p11, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ActorShapeShiftHorse>(a1.EndTable(start, 15));
}

// ---- CreateActorTNT @ 0xce4890
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p5, p2, p1, p6, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorTNT> FBSave::CreateActorTNT(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, unsigned long long p3, signed char p4, int p5,
    unsigned short p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x44; (void)audit_off_9;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(14, p6, (unsigned short)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorTNT>(a1.EndTable(start, 6));
}

// ---- CreateActorThrowBlock @ 0xd0a044
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorThrowBlock> FBSave::CreateActorThrowBlock(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, FBSave::MechaUnitBlock const* p2,
    flatbuffers::Offset<FBSave::ChunkContainer> p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x2; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x1c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<6> *>(p2));  // 6 内联结构
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorThrowBlock>(a1.EndTable(start, 3));
}

// ---- CreateActorThrowable @ 0xd5f3ac
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorThrowable> FBSave::CreateActorThrowable(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, unsigned long long p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x28; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorThrowable>(a1.EndTable(start, 3));
}

// ---- CreateActorTrader @ 0xd1a71c
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorTrader> FBSave::CreateActorTrader(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1, int p2, int p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p4,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p5,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p6, float p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x3c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x40; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x44; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorTrader>(a1.EndTable(start, 7));
}

// ---- CreateActorVehicleAssemble @ 0xd28504
// 字段槽 voffset 4..38 共 18 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p18, p17, p16, p15, p14, p13, p12, p11, p10, p9, p8, p7, p5, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorVehicleAssemble> FBSave::CreateActorVehicleAssemble(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VABlockData> > > p2,
    flatbuffers::Offset<flatbuffers::String> p3, unsigned long long p4,
    flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p5, signed char p6, float p7,
    flatbuffers::Offset<flatbuffers::String> p8, flatbuffers::Offset<flatbuffers::String> p9,
    flatbuffers::Offset<flatbuffers::String> p10, int p11, int p12, int p13, FBSave::Quat4 const* p14,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ChunkContainer> > > p15,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VehicleBlockLine> > > p16,
    FBSave::Coord3 const* p17, unsigned int p18)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x15; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x16; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x20; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x24; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x40; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x44; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x48; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x50; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x54; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x58; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x5c; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x60; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x64; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x68; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x6c; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x70; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x74; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x78; (void)audit_off_21;
  volatile uintptr_t audit_off_22 = (uintptr_t)param_1 + 0x7c; (void)audit_off_22;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(10, p4, 0ULL);
  a1.AddElement<unsigned int>(38, p18, 0);
  a1.AddStruct(36, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p17));  // 12 内联结构
  a1.AddOffset(34, p16);
  a1.AddOffset(32, p15);
  a1.AddStruct(30, reinterpret_cast<const flatbuffers::InlineStruct<16> *>(p14));  // 16 内联结构
  a1.AddElement<int>(28, p13, 0);
  a1.AddElement<int>(26, p12, 0);
  a1.AddElement<int>(24, p11, 0);
  a1.AddOffset(22, p10);
  a1.AddOffset(20, p9);
  a1.AddOffset(18, p8);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddOffset(12, p5);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorVehicleAssemble>(a1.EndTable(start, 18));
}

// ---- CreateActorVehicleAssembleEnter @ 0xd27f38
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorVehicleAssembleEnter> FBSave::CreateActorVehicleAssembleEnter(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p1, int p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ActorVehicleAssembleEnter>(a1.EndTable(start, 2));
}

// ---- CreateActorVehicleAssembleEnterData @ 0xd28c38
// 字段槽 voffset 4..36 共 17 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p17, p16, p15, p14, p13, p12, p11, p10, p9, p8, p7, p5, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ActorVehicleAssembleEnterData> FBSave::CreateActorVehicleAssembleEnterData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VABlockEnterData> > > p2,
    flatbuffers::Offset<flatbuffers::String> p3, unsigned long long p4,
    flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p5, signed char p6, float p7,
    flatbuffers::Offset<flatbuffers::String> p8, flatbuffers::Offset<flatbuffers::String> p9,
    flatbuffers::Offset<flatbuffers::String> p10, int p11, int p12, FBSave::Quat4 const* p13,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ChunkContainer> > > p14,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VehicleBlockLine> > > p15,
    flatbuffers::Offset<flatbuffers::Vector<unsigned int> > p16, unsigned int p17)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x40; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x44; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x48; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x4c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x50; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x54; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x58; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x5c; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x60; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x64; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x68; (void)audit_off_16;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(10, p4, 0ULL);
  a1.AddElement<unsigned int>(36, p17, 0);
  a1.AddOffset(34, p16);
  a1.AddOffset(32, p15);
  a1.AddOffset(30, p14);
  a1.AddStruct(28, reinterpret_cast<const flatbuffers::InlineStruct<16> *>(p13));  // 16 内联结构
  a1.AddElement<int>(26, p12, 0);
  a1.AddElement<int>(24, p11, 0);
  a1.AddOffset(22, p10);
  a1.AddOffset(20, p9);
  a1.AddOffset(18, p8);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddOffset(12, p5);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorVehicleAssembleEnterData>(a1.EndTable(start, 17));
}

// ---- CreateActorVillager @ 0xd4bc50
// 字段槽 voffset 4..48 共 23 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p21, p17, p11, p8, p5, p4, p3, p1, p23, p20, p19, p18, p15, p9, p7, p22, p16, p14, p13, p12, p10, p6 (不是 voffset 升序).
// 非零默认值: voffset 36=1.0f.
flatbuffers::Offset<FBSave::ActorVillager> FBSave::CreateActorVillager(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ActorMob> p1, unsigned long long p2, int p3, unsigned int p4, int p5,
    signed char p6, short p7, FBSave::Coord3 const* p8, short p9, signed char p10, FBSave::Coord3 const* p11,
    signed char p12, bool p13, signed char p14, short p15, signed char p16, float p17, short p18, short p19,
    short p20, int p21, bool p22, short p23)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x28; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x2c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x30; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x34; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x38; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x3c; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x40; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x70; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x74; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x78; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x84; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x90; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0xa8; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0xb8; (void)audit_off_21;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(44, p21, 0);
  a1.AddElement<float>(36, p17, 1.0f);
  a1.AddStruct(24, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p11));  // 12 内联结构
  a1.AddStruct(18, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p8));  // 12 内联结构
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<unsigned int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(48, p23, (short)0);
  a1.AddElement<short>(42, p20, (short)0);
  a1.AddElement<short>(40, p19, (short)0);
  a1.AddElement<short>(38, p18, (short)0);
  a1.AddElement<short>(32, p15, (short)0);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<bool>(46, p22, false);
  a1.AddElement<signed char>(34, p16, (signed char)0);
  a1.AddElement<signed char>(30, p14, (signed char)0);
  a1.AddElement<bool>(28, p13, false);
  a1.AddElement<signed char>(26, p12, (signed char)0);
  a1.AddElement<signed char>(22, p10, (signed char)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ActorVillager>(a1.EndTable(start, 23));
}

// ---- CreateArchiveTemplate @ 0xa65e74
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ArchiveTemplate> FBSave::CreateArchiveTemplate(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, flatbuffers::Offset<flatbuffers::Vector<int> > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ArchiveTemplate>(a1.EndTable(start, 2));
}

// ---- CreateAvatarModelData @ 0x73e5fc
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p5, p4, p3, p2, p1, p7 (不是 voffset 升序).
flatbuffers::Offset<FBSave::AvatarModelData> FBSave::CreateAvatarModelData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, float p2, float p3, float p4, FBSave::Coord3 const* p5,
    float p6, bool p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x44; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x48; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(14, p6, 0.0f);
  a1.AddStruct(12, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p5));  // 12 内联结构
  a1.AddElement<float>(10, p4, 0.0f);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<float>(6, p2, 0.0f);
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(16, p7, false);
  return flatbuffers::Offset<FBSave::AvatarModelData>(a1.EndTable(start, 7));
}

// ---- CreateBPBlockData @ 0xe1ffd0
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::BPBlockData> FBSave::CreateBPBlockData(flatbuffers::FlatBufferBuilder& a1,
    unsigned short p1, FBSave::Coord3 const* p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddElement<unsigned short>(4, p1, (unsigned short)0);
  return flatbuffers::Offset<FBSave::BPBlockData>(a1.EndTable(start, 2));
}

// ---- CreateBPChunkContainer @ 0xe200a4
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::BPChunkContainer> FBSave::CreateBPChunkContainer(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ChunkContainer> p1, FBSave::Coord3 const* p2)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::BPChunkContainer>(a1.EndTable(start, 2));
}

// ---- CreateBaseSetterData @ 0x7a0a0c
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p5, p3, p2, p1, p6, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::BaseSetterData> FBSave::CreateBaseSetterData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TeamSetterData> > > p1,
    flatbuffers::Offset<FBSave::PlayerSetterData> p2, flatbuffers::Offset<FBSave::LevelSetterData> p3,
    signed char p4, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::GameIntroData> > > p5,
    bool p6, unsigned int p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x3c; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned int>(16, p7, 0);
  a1.AddOffset(12, p5);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(14, p6, false);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::BaseSetterData>(a1.EndTable(start, 7));
}

// ---- CreateBluePrint @ 0x99e4a4
// 字段槽 voffset 4..24 共 11 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p10, p9, p8, p7, p6, p5, p4, p3, p2, p1, p11 (不是 voffset 升序).
flatbuffers::Offset<FBSave::BluePrint> FBSave::CreateBluePrint(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BPBlockData> > > p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BPBlockData> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BPChunkContainer> > > p3,
    flatbuffers::Offset<flatbuffers::String> p4, flatbuffers::Offset<flatbuffers::String> p5, int p6,
    flatbuffers::Offset<flatbuffers::String> p7, FBSave::Coord3 const* p8, FBSave::Coord3 const* p9,
    flatbuffers::Offset<flatbuffers::String> p10, signed char p11)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x3c; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x40; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x44; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x48; (void)audit_off_9;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(22, p10);
  a1.AddStruct(20, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p9));  // 12 内联结构
  a1.AddStruct(18, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p8));  // 12 内联结构
  a1.AddOffset(16, p7);
  a1.AddElement<int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(24, p11, (signed char)0);
  return flatbuffers::Offset<FBSave::BluePrint>(a1.EndTable(start, 11));
}

// ---- CreateBoneModelData @ 0x73dfd4
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::BoneModelData> FBSave::CreateBoneModelData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::AvatarModelData> > > p2)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::BoneModelData>(a1.EndTable(start, 2));
}

// ---- CreateBuddyInfo @ 0xa113d4
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::BuddyInfo> FBSave::CreateBuddyInfo(flatbuffers::FlatBufferBuilder& a1, int p1,
    flatbuffers::Offset<FBSave::RoleInfo> p2, int p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::BuddyInfo>(a1.EndTable(start, 4));
}

// ---- CreateCameraAnims @ 0xa6ba04
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CameraAnims> FBSave::CreateCameraAnims(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AnimRange const*> > p1,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AnimPosFrame const*> > p2,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AnimRange const*> > p3,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AnimRotFrame const*> > p4,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AnimRange const*> > p5,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::AnimFloatFrame const*> > p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x28; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::CameraAnims>(a1.EndTable(start, 6));
}

// ---- CreateCameraNode @ 0x786e00
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CameraNode> FBSave::CreateCameraNode(flatbuffers::FlatBufferBuilder& a1,
    unsigned int p1, FBSave::Coord3 const* p2, float p3, float p4, float p5, signed char p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x9; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0xa; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x50; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x54; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(12, p5, 0.0f);
  a1.AddElement<float>(10, p4, 0.0f);
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddElement<unsigned int>(4, p1, 0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::CameraNode>(a1.EndTable(start, 6));
}

// ---- CreateChunkContainer @ 0x6fc120
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ChunkContainer> FBSave::CreateChunkContainer(flatbuffers::FlatBufferBuilder& a1,
    FBSave::ContainerUnion p1, flatbuffers::Offset<void> p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<unsigned char>(4, (unsigned char)p1, (unsigned char)0);  // 联合类型码 1 字节
  return flatbuffers::Offset<FBSave::ChunkContainer>(a1.EndTable(start, 2));
}

// ---- CreateChunkContainers @ 0x99f6ac
// 字段槽 voffset 4..4 共 1 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
flatbuffers::Offset<FBSave::ChunkContainers> FBSave::CreateChunkContainers(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ChunkContainer> > > p1)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x28; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x2c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x30; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ChunkContainers>(a1.EndTable(start, 1));
}

// ---- CreateChunkSave @ 0x9d51fc
// 字段槽 voffset 4..28 共 13 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p13, p12, p11, p9, p6, p5, p4, p3, p2, p1, p10, p8, p7 (不是 voffset 升序).
// 非零默认值: voffset 16=(unsigned char)1.
flatbuffers::Offset<FBSave::ChunkSave> FBSave::CreateChunkSave(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SectionSave> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SectionActor> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ChunkContainer> > > p4,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::BlockSchedule const*> > p5, FBSave::Coord3 const* p6,
    unsigned char p7, unsigned char p8, flatbuffers::Offset<flatbuffers::Vector<unsigned int> > p9,
    unsigned char p10, flatbuffers::Offset<flatbuffers::Vector<unsigned short> > p11, int p12,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p13)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x48; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x4c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x50; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x5c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x64; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x68; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x6c; (void)audit_off_10;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(28, p13);
  a1.AddElement<int>(26, p12, 0);
  a1.AddOffset(24, p11);
  a1.AddOffset(20, p9);
  a1.AddStruct(14, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p6));  // 12 内联结构
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned char>(22, p10, (unsigned char)0);
  a1.AddElement<unsigned char>(18, p8, (unsigned char)0);
  a1.AddElement<unsigned char>(16, p7, (unsigned char)1);
  return flatbuffers::Offset<FBSave::ChunkSave>(a1.EndTable(start, 13));
}

// ---- CreateContainerActioner @ 0xdc9b18
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1, p6, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerActioner> FBSave::CreateContainerActioner(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ActionerPart> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<int> > p3, float p4, bool p5, bool p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(10, p4, 0.0f);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(14, p6, false);
  a1.AddElement<bool>(12, p5, false);
  return flatbuffers::Offset<FBSave::ContainerActioner>(a1.EndTable(start, 6));
}

// ---- CreateContainerActorModel @ 0xdcb6b8
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p6, p3, p5, p4 (不是 voffset 升序).
// 非零默认值: voffset 10=true.
flatbuffers::Offset<FBSave::ContainerActorModel> FBSave::CreateContainerActorModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BoneModelData> > > p2, short p3,
    bool p4, signed char p5, short p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  a1.AddElement<bool>(10, p4, true);
  return flatbuffers::Offset<FBSave::ContainerActorModel>(a1.EndTable(start, 6));
}

// ---- CreateContainerAlienTotem @ 0xdcdad8
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerAlienTotem> FBSave::CreateContainerAlienTotem(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, int p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerAlienTotem>(a1.EndTable(start, 3));
}

// ---- CreateContainerArmPrismatic @ 0xdcf364
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p7, p5, p4, p3, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerArmPrismatic> FBSave::CreateContainerArmPrismatic(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned long long p2, int p3, int p4, int p5, bool p6,
    int p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x30; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x34; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x38; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x40; (void)audit_off_11;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(14, p6, false);
  return flatbuffers::Offset<FBSave::ContainerArmPrismatic>(a1.EndTable(start, 7));
}

// ---- CreateContainerBlueprint @ 0x724e78
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerBlueprint> FBSave::CreateContainerBlueprint(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::String> p3, flatbuffers::Offset<flatbuffers::String> p4,
    flatbuffers::Offset<flatbuffers::String> p5, FBSave::Coord3 const* p6, FBSave::Coord3 const* p7,
    FBSave::Coord3 const* p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x28; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x34; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(18, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p8));  // 12 内联结构
  a1.AddStruct(16, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p7));  // 12 内联结构
  a1.AddStruct(14, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p6));  // 12 内联结构
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerBlueprint>(a1.EndTable(start, 8));
}

// ---- CreateContainerBonFire @ 0x7253c8
// 字段槽 voffset 4..22 共 10 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p10, p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerBonFire> FBSave::CreateContainerBonFire(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, int p4, int p5, int p6, int p7, int p8,
    int p9, flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p10)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(22, p10);
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerBonFire>(a1.EndTable(start, 10));
}

// ---- CreateContainerBookEditorTable @ 0xdcfc20
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerBookEditorTable> FBSave::CreateContainerBookEditorTable(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerBookEditorTable>(a1.EndTable(start, 3));
}

// ---- CreateContainerBuildBluePrint @ 0xdd1b3c
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerBuildBluePrint> FBSave::CreateContainerBuildBluePrint(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::String> p3, FBSave::Coord3 const* p4, int p5, FBSave::Coord3 const* p6,
    int p7, int p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x2c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x38; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddStruct(14, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p6));  // 12 内联结构
  a1.AddElement<int>(12, p5, 0);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerBuildBluePrint>(a1.EndTable(start, 8));
}

// ---- CreateContainerCollider @ 0xdd3a5c
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerCollider> FBSave::CreateContainerCollider(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerCollider>(a1.EndTable(start, 4));
}

// ---- CreateContainerCustomModel @ 0x705a4c
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerCustomModel> FBSave::CreateContainerCustomModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, FBSave::Coord3 const* p2, FBSave::Coord3 const* p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p4, signed char p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(10, p4);
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerCustomModel>(a1.EndTable(start, 5));
}

// ---- CreateContainerDriverSeat @ 0x6fbf0c
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerDriverSeat> FBSave::CreateContainerDriverSeat(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SeatPartData> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SeatKeyData> > > p3)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerDriverSeat>(a1.EndTable(start, 3));
}

// ---- CreateContainerEffect @ 0x6fe6dc
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p1, p5, p3, p2 (不是 voffset 升序).
// 非零默认值: voffset 12=(unsigned char)1.
flatbuffers::Offset<FBSave::ContainerEffect> FBSave::CreateContainerEffect(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned char p2, unsigned char p3,
    FBSave::Coord3 const* p4, unsigned char p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned char>(12, p5, (unsigned char)1);
  a1.AddElement<unsigned char>(8, p3, (unsigned char)0);
  a1.AddElement<unsigned char>(6, p2, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ContainerEffect>(a1.EndTable(start, 5));
}

// ---- CreateContainerEmitter @ 0xdd538c
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerEmitter> FBSave::CreateContainerEmitter(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerEmitter>(a1.EndTable(start, 4));
}

// ---- CreateContainerFullyCustomModel @ 0x6ff5e4
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerFullyCustomModel> FBSave::CreateContainerFullyCustomModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, flatbuffers::Offset<flatbuffers::String> p2, bool p3,
    signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  a1.AddElement<bool>(8, p3, false);
  return flatbuffers::Offset<FBSave::ContainerFullyCustomModel>(a1.EndTable(start, 4));
}

// ---- CreateContainerFunnel @ 0xdd652c
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1, p5, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerFunnel> FBSave::CreateContainerFunnel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, int p4, short p5, signed char p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerFunnel>(a1.EndTable(start, 6));
}

// ---- CreateContainerFurnace @ 0x72386c
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerFurnace> FBSave::CreateContainerFurnace(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2, int p3, int p4,
    int p5, signed char p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x34; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerFurnace>(a1.EndTable(start, 6));
}

// ---- CreateContainerFurnaceOxy @ 0x723a28
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p8, p7, p5, p4, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerFurnaceOxy> FBSave::CreateContainerFurnaceOxy(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2, int p3, int p4,
    int p5, signed char p6, int p7, int p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x3c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerFurnaceOxy>(a1.EndTable(start, 8));
}

// ---- CreateContainerHomelandPlant @ 0xdd8034
// 字段槽 voffset 4..24 共 11 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p11, p10, p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerHomelandPlant> FBSave::CreateContainerHomelandPlant(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, int p2, flatbuffers::Offset<flatbuffers::String> p3,
    int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x44; (void)audit_off_10;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(24, p11, 0);
  a1.AddElement<int>(22, p10, 0);
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerHomelandPlant>(a1.EndTable(start, 11));
}

// ---- CreateContainerImportModel @ 0xdd9d1c
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerImportModel> FBSave::CreateContainerImportModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, flatbuffers::Offset<flatbuffers::String> p2,
    signed char p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerImportModel>(a1.EndTable(start, 3));
}

// ---- CreateContainerInterpreterUnit @ 0xddb0d0
// 字段槽 voffset 4..26 共 12 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p11, p10, p9, p8, p7, p6, p5, p4, p3, p1, p12, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerInterpreterUnit> FBSave::CreateContainerInterpreterUnit(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned char p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p4, flatbuffers::Offset<flatbuffers::String> p5,
    int p6, int p7, flatbuffers::Offset<flatbuffers::String> p8,
    flatbuffers::Offset<flatbuffers::Vector<int> > p9,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::RadioConnInfo> > > p10, int p11,
    unsigned char p12)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x38; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x3c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x40; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x44; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x48; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x4c; (void)audit_off_8;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(24, p11, 0);
  a1.AddOffset(22, p10);
  a1.AddOffset(20, p9);
  a1.AddOffset(18, p8);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned char>(26, p12, (unsigned char)0);
  a1.AddElement<unsigned char>(6, p2, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ContainerInterpreterUnit>(a1.EndTable(start, 12));
}

// ---- CreateContainerMecha @ 0x702e9c
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p9, p7, p6, p5, p4, p1, p8, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerMecha> FBSave::CreateContainerMecha(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned long long p2, signed char p3, int p4, int p5,
    int p6, int p7, signed char p8, int p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x20; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x24; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x28; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x2c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x30; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x3c; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x40; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x44; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x48; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x50; (void)audit_off_15;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(18, p8, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerMecha>(a1.EndTable(start, 9));
}

// ---- CreateContainerMobSpawner @ 0x70384c
// 字段槽 voffset 4..22 共 10 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p10, p9, p8, p7, p1, p4, p3, p2, p6, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerMobSpawner> FBSave::CreateContainerMobSpawner(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, short p2, short p3, short p4, signed char p5,
    signed char p6, int p7, int p8, int p9, int p10)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x44; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x48; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x4c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x50; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(22, p10, 0);
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(10, p4, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<short>(6, p2, (short)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerMobSpawner>(a1.EndTable(start, 10));
}

// ---- CreateContainerOneQuarterBlock @ 0x706aa4
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p1, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerOneQuarterBlock> FBSave::CreateContainerOneQuarterBlock(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, signed char p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::OneQuarterBlockData> > > p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(6, p2, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerOneQuarterBlock>(a1.EndTable(start, 3));
}

// ---- CreateContainerPiston @ 0x700998
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p1, p3, p2, p6, p5, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerPiston> FBSave::CreateContainerPiston(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned short p2, unsigned short p3, signed char p4,
    signed char p5, signed char p6, float p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x4c; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(8, p3, (unsigned short)0);
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerPiston>(a1.EndTable(start, 7));
}

// ---- CreateContainerRadioUnit @ 0xdddeb8
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p1, p5, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerRadioUnit> FBSave::CreateContainerRadioUnit(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned char p2, unsigned char p3,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p4, unsigned char p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(10, p4);
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned char>(12, p5, (unsigned char)0);
  a1.AddElement<unsigned char>(8, p3, (unsigned char)0);
  a1.AddElement<unsigned char>(6, p2, (unsigned char)0);
  return flatbuffers::Offset<FBSave::ContainerRadioUnit>(a1.EndTable(start, 5));
}

// ---- CreateContainerRailKnot @ 0x708808
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerRailKnot> FBSave::CreateContainerRailKnot(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, FBSave::Coord3 const* p2,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p3, FBSave::Coord3 const* p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddOffset(8, p3);
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerRailKnot>(a1.EndTable(start, 4));
}

// ---- CreateContainerSelectMobSpawner @ 0x7259e4
// 字段槽 voffset 4..34 共 16 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p15, p14, p10, p9, p8, p7, p1, p4, p3, p2, p16, p13, p12, p11, p6, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerSelectMobSpawner> FBSave::CreateContainerSelectMobSpawner(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, short p2, short p3, short p4, signed char p5,
    signed char p6, int p7, int p8, int p9, int p10, signed char p11, signed char p12, signed char p13,
    int p14, int p15, signed char p16)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x54; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x58; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x5c; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x60; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x70; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x74; (void)audit_off_14;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(32, p15, 0);
  a1.AddElement<int>(30, p14, 0);
  a1.AddElement<int>(22, p10, 0);
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(16, p7, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(10, p4, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<short>(6, p2, (short)0);
  a1.AddElement<signed char>(34, p16, (signed char)0);
  a1.AddElement<signed char>(28, p13, (signed char)0);
  a1.AddElement<signed char>(26, p12, (signed char)0);
  a1.AddElement<signed char>(24, p11, (signed char)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerSelectMobSpawner>(a1.EndTable(start, 16));
}

// ---- CreateContainerSensor @ 0x70a7d4
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerSensor> FBSave::CreateContainerSensor(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<unsigned short> > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p4, float p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x3c; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(12, p5, 0.0f);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerSensor>(a1.EndTable(start, 5));
}

// ---- CreateContainerSigns @ 0x70be8c
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerSigns> FBSave::CreateContainerSigns(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, flatbuffers::Offset<flatbuffers::String> p2,
    signed char p3, signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerSigns>(a1.EndTable(start, 4));
}

// ---- CreateContainerStoneCore @ 0x70c498
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p4, p1, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerStoneCore> FBSave::CreateContainerStoneCore(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned long long p2, signed char p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x34; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerStoneCore>(a1.EndTable(start, 4));
}

// ---- CreateContainerStorage @ 0x7249e0
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerStorage> FBSave::CreateContainerStorage(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerStorage>(a1.EndTable(start, 4));
}

// ---- CreateContainerStoragePassword @ 0x7247a8
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p1 (不是 voffset 升序).
// 非零默认值: voffset 12=-1.
flatbuffers::Offset<FBSave::ContainerStoragePassword> FBSave::CreateContainerStoragePassword(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3, int p4, int p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x5; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(12, p5, -1);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerStoragePassword>(a1.EndTable(start, 5));
}

// ---- CreateContainerTombStone @ 0x70d8c8
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p5, p3, p2, p1, p7, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerTombStone> FBSave::CreateContainerTombStone(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, flatbuffers::Offset<flatbuffers::String> p2,
    flatbuffers::Offset<flatbuffers::String> p3, signed char p4,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemGrid> > > p5,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p6, short p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x38; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerTombStone>(a1.EndTable(start, 7));
}

// ---- CreateContainerTransfer @ 0x70e574
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerTransfer> FBSave::CreateContainerTransfer(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, FBSave::Coord3 const* p2, short p3, short p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  a1.AddElement<short>(10, p4, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  return flatbuffers::Offset<FBSave::ContainerTransfer>(a1.EndTable(start, 4));
}

// ---- CreateContainerValue @ 0xda470c
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerValue> FBSave::CreateContainerValue(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, int p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::ContainerValue>(a1.EndTable(start, 3));
}

// ---- CreateContainerVehicleActioner @ 0xd896d0
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1, p6, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerVehicleActioner> FBSave::CreateContainerVehicleActioner(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ActionerPart> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<int> > p3, float p4, bool p5, bool p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(10, p4, 0.0f);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(14, p6, false);
  a1.AddElement<bool>(12, p5, false);
  return flatbuffers::Offset<FBSave::ContainerVehicleActioner>(a1.EndTable(start, 6));
}

// ---- CreateContainerVehicleMecha @ 0xd8c95c
// 字段槽 voffset 4..36 共 17 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p17, p15, p13, p12, p11, p10, p9, p8, p6, p5, p4, p1, p16, p14, p7, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerVehicleMecha> FBSave::CreateContainerVehicleMecha(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, unsigned long long p2, signed char p3, int p4, int p5,
    int p6, signed char p7, int p8, int p9, FBSave::Coord3 const* p10, int p11, int p12, float p13, bool p14,
    int p15, signed char p16, int p17)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x15; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x16; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x1c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x30; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x60; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x64; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x68; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x6c; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x70; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x78; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x80; (void)audit_off_15;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(36, p17, 0);
  a1.AddElement<int>(32, p15, 0);
  a1.AddElement<float>(28, p13, 0.0f);
  a1.AddElement<int>(26, p12, 0);
  a1.AddElement<int>(24, p11, 0);
  a1.AddStruct(22, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p10));  // 12 内联结构
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(34, p16, (signed char)0);
  a1.AddElement<bool>(30, p14, false);
  a1.AddElement<signed char>(16, p7, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerVehicleMecha>(a1.EndTable(start, 17));
}

// ---- CreateContainerWheel @ 0x70eb6c
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p1, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerWheel> FBSave::CreateContainerWheel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, signed char p2, short p3, FBSave::Coord3 const* p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddOffset(4, p1);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<signed char>(6, p2, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerWheel>(a1.EndTable(start, 4));
}

// ---- CreateContainerWorkshop @ 0x711434
// 字段槽 voffset 4..26 共 12 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p12, p10, p9, p8, p6, p5, p3, p2, p1, p11, p7, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ContainerWorkshop> FBSave::CreateContainerWorkshop(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ContainerCommon> p1, FBSave::Coord3 const* p2, FBSave::Coord3 const* p3,
    signed char p4, flatbuffers::Offset<FBSave::ItemGrid> p5, int p6, bool p7, int p8,
    flatbuffers::Offset<flatbuffers::String> p9, flatbuffers::Offset<flatbuffers::String> p10, bool p11,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VehicleBlockLine> > > p12)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x40; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x48; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x4c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x50; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x58; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(26, p12);
  a1.AddOffset(22, p10);
  a1.AddOffset(20, p9);
  a1.AddElement<int>(18, p8, 0);
  a1.AddElement<int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(24, p11, false);
  a1.AddElement<bool>(16, p7, false);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::ContainerWorkshop>(a1.EndTable(start, 12));
}

// ---- CreateCreatingGodTemple @ 0x9afc9c
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p5, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CreatingGodTemple> FBSave::CreateCreatingGodTemple(flatbuffers::FlatBufferBuilder& a1,
    FBSave::Coord3 const* p1, FBSave::Coord3 const* p2, signed char p3, signed char p4, signed char p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddStruct(4, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p1));  // 12 内联结构
  a1.AddElement<signed char>(12, p5, (signed char)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::CreatingGodTemple>(a1.EndTable(start, 5));
}

// ---- CreateCustomActorModelData @ 0x73e138
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p5, p4, p2, p1, p8, p3, p6 (不是 voffset 升序).
// 非零默认值: voffset 14=true.
flatbuffers::Offset<FBSave::CustomActorModelData> FBSave::CreateCustomActorModelData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BoneModelData> > > p1,
    flatbuffers::Offset<flatbuffers::String> p2, short p3, flatbuffers::Offset<flatbuffers::String> p4, int p5,
    bool p6, unsigned long long p7, short p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x40; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x44; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x50; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x54; (void)audit_off_10;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(16, p7, 0ULL);
  a1.AddElement<int>(12, p5, 0);
  a1.AddOffset(10, p4);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(18, p8, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<bool>(14, p6, true);
  return flatbuffers::Offset<FBSave::CustomActorModelData>(a1.EndTable(start, 8));
}

// ---- CreateCustomCameraData @ 0x79fd04
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CustomCameraData> FBSave::CreateCustomCameraData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p1, FBSave::Coord3 const* p2,
    FBSave::Vec3 const* p3, float p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x40; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(10, p4, 0.0f);
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::CustomCameraData>(a1.EndTable(start, 4));
}

// ---- CreateCustomModel @ 0xde0d10
// 字段槽 voffset 4..26 共 12 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p12, p6, p5, p11, p10, p8, p7, p4, p3, p2, p1, p9 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CustomModel> FBSave::CreateCustomModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BPBlockData> > > p1, int p2,
    flatbuffers::Offset<flatbuffers::String> p3, int p4, unsigned long long p5, unsigned long long p6,
    flatbuffers::Offset<flatbuffers::String> p7, flatbuffers::Offset<flatbuffers::String> p8, signed char p9,
    int p10, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BPBlockDataBit> > > p11,
    unsigned long long p12)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x40; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x48; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x4c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x50; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x54; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x58; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x5c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x64; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x68; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x70; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x74; (void)audit_off_12;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(26, p12, 0ULL);
  a1.AddElement<unsigned long long>(14, p6, 0ULL);
  a1.AddElement<unsigned long long>(12, p5, 0ULL);
  a1.AddOffset(24, p11);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(18, p8);
  a1.AddOffset(16, p7);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(20, p9, (signed char)0);
  return flatbuffers::Offset<FBSave::CustomModel>(a1.EndTable(start, 12));
}

// ---- CreateCustomModelClass @ 0x730450
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CustomModelClass> FBSave::CreateCustomModelClass(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String> > > p3,
    flatbuffers::Offset<flatbuffers::Vector<int> > p4, flatbuffers::Offset<flatbuffers::Vector<int> > p5,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String> > > p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x28; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::CustomModelClass>(a1.EndTable(start, 6));
}

// ---- CreateCustomModelItem @ 0x745b6c
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p3, p2, p1, p5, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CustomModelItem> FBSave::CreateCustomModelItem(flatbuffers::FlatBufferBuilder& a1,
    int p1, flatbuffers::Offset<flatbuffers::String> p2, flatbuffers::Offset<flatbuffers::String> p3,
    signed char p4, short p5, int p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x38; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(14, p6, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::CustomModelItem>(a1.EndTable(start, 6));
}

// ---- CreateCustomModelMgrData @ 0x73071c
// 字段槽 voffset 4..4 共 1 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
flatbuffers::Offset<FBSave::CustomModelMgrData> FBSave::CreateCustomModelMgrData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::CustomModelClass> > > p1)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::CustomModelMgrData>(a1.EndTable(start, 1));
}

// ---- CreateCustomMotion @ 0x774e9c
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p8, p7, p4, p3, p2, p1, p6 (不是 voffset 升序).
flatbuffers::Offset<FBSave::CustomMotion> FBSave::CreateCustomMotion(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, flatbuffers::Offset<flatbuffers::String> p2, int p3, int p4,
    unsigned long long p5, short p6, flatbuffers::Offset<flatbuffers::String> p7,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::OneBoneCustomMotion> > > p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x40; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x44; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x4c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x50; (void)audit_off_11;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(12, p5, 0ULL);
  a1.AddOffset(18, p8);
  a1.AddOffset(16, p7);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(14, p6, (short)0);
  return flatbuffers::Offset<FBSave::CustomMotion>(a1.EndTable(start, 8));
}

// ---- CreateFansInfo @ 0xa11d3c
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p2, p1, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::FansInfo> FBSave::CreateFansInfo(flatbuffers::FlatBufferBuilder& a1, int p1,
    flatbuffers::Offset<flatbuffers::String> p2, signed char p3, signed char p4,
    flatbuffers::Offset<FBSave::VipInfo> p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(12, p5);
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::FansInfo>(a1.EndTable(start, 5));
}

// ---- CreateFriendChat @ 0xa126cc
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::FriendChat> FBSave::CreateFriendChat(flatbuffers::FlatBufferBuilder& a1, int p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String> > > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x9; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xa; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0xb; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x1c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x2c; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::FriendChat>(a1.EndTable(start, 2));
}

// ---- CreateFriendHomeChest @ 0xa1290c
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::FriendHomeChest> FBSave::CreateFriendHomeChest(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x11; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x12; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x13; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x15; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x28; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x2c; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::FriendHomeChest>(a1.EndTable(start, 3));
}

// ---- CreateFullyCustomBoneData @ 0x75152c
// 字段槽 voffset 4..36 共 17 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p16, p11, p10, p9, p8, p4, p3, p2, p1, p15, p14, p13, p7, p6, p5, p17, p12 (不是 voffset 升序).
// 非零默认值: voffset 26=true.
flatbuffers::Offset<FBSave::FullyCustomBoneData> FBSave::CreateFullyCustomBoneData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, flatbuffers::Offset<flatbuffers::String> p2,
    flatbuffers::Offset<flatbuffers::String> p3, FBSave::Vec3 const* p4, short p5, short p6, short p7,
    float p8, FBSave::Vec3 const* p9,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::MotionData> > > p10,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::FullyCustomBoneData> > > p11, bool p12,
    short p13, short p14, short p15, float p16, bool p17)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x48; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x58; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x5c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x60; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x64; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x78; (void)audit_off_8;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(34, p16, 0.0f);
  a1.AddOffset(24, p11);
  a1.AddOffset(22, p10);
  a1.AddStruct(20, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p9));  // 12 内联结构
  a1.AddElement<float>(18, p8, 0.0f);
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(32, p15, (short)0);
  a1.AddElement<short>(30, p14, (short)0);
  a1.AddElement<short>(28, p13, (short)0);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<bool>(36, p17, false);
  a1.AddElement<bool>(26, p12, true);
  return flatbuffers::Offset<FBSave::FullyCustomBoneData>(a1.EndTable(start, 17));
}

// ---- CreateFullyCustomModel @ 0x750cfc
// 字段槽 voffset 4..24 共 11 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p10, p7, p6, p4, p3, p2, p1, p11, p9, p8 (不是 voffset 升序).
flatbuffers::Offset<FBSave::FullyCustomModel> FBSave::CreateFullyCustomModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, flatbuffers::Offset<flatbuffers::String> p2, int p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::FullyCustomBoneData> > > p4,
    unsigned long long p5, flatbuffers::Offset<flatbuffers::String> p6,
    flatbuffers::Offset<flatbuffers::String> p7, short p8, short p9,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::CustomModelForwardDir> > > p10,
    short p11)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x40; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x48; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x4c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x50; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x54; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x60; (void)audit_off_12;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(12, p5, 0ULL);
  a1.AddOffset(22, p10);
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddOffset(10, p4);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(24, p11, (short)0);
  a1.AddElement<short>(20, p9, (short)0);
  a1.AddElement<short>(18, p8, (short)0);
  return flatbuffers::Offset<FBSave::FullyCustomModel>(a1.EndTable(start, 11));
}

// ---- CreateGameMakerData @ 0x7a0e44
// 字段槽 voffset 4..44 共 21 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p21, p20, p19, p18, p17, p16, p15, p14, p13, p12, p11, p10, p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::GameMakerData> FBSave::CreateGameMakerData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::GameMakerRunData> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::GameRuleOption> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::GameInitItem> > > p4,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::GameInitItem> > > p5,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::GameRuleMod> > > p6,
    FBSave::Coord3 const* p7, FBSave::Coord3 const* p8,
    flatbuffers::Offset<flatbuffers::Vector<signed char> > p9, flatbuffers::Offset<flatbuffers::String> p10,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Vec3 const*> > p11,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p12,
    flatbuffers::Offset<flatbuffers::Vector<signed char> > p13,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p14,
    flatbuffers::Offset<flatbuffers::Vector<signed char> > p15,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p16,
    flatbuffers::Offset<flatbuffers::Vector<signed char> > p17,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p18,
    flatbuffers::Offset<flatbuffers::Vector<signed char> > p19,
    flatbuffers::Offset<flatbuffers::Vector<int> > p20,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p21)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(44, p21);
  a1.AddOffset(42, p20);
  a1.AddOffset(40, p19);
  a1.AddOffset(38, p18);
  a1.AddOffset(36, p17);
  a1.AddOffset(34, p16);
  a1.AddOffset(32, p15);
  a1.AddOffset(30, p14);
  a1.AddOffset(28, p13);
  a1.AddOffset(26, p12);
  a1.AddOffset(24, p11);
  a1.AddOffset(22, p10);
  a1.AddOffset(20, p9);
  a1.AddStruct(18, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p8));  // 12 内联结构
  a1.AddStruct(16, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p7));  // 12 内联结构
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::GameMakerData>(a1.EndTable(start, 21));
}

// ---- CreateGameRuleOption @ 0x79f9ec
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::GameRuleOption> FBSave::CreateGameRuleOption(flatbuffers::FlatBufferBuilder& a1,
    unsigned short p1, unsigned short p2, float p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  a1.AddElement<unsigned short>(4, p1, (unsigned short)0);
  return flatbuffers::Offset<FBSave::GameRuleOption>(a1.EndTable(start, 3));
}

// ---- CreateHomelandData @ 0xb08864
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::HomelandData> FBSave::CreateHomelandData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::OnePetData> > > p2)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::HomelandData>(a1.EndTable(start, 2));
}

// ---- CreateImportCustomModel @ 0x769a90
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p6, p5, p3, p2, p1, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ImportCustomModel> FBSave::CreateImportCustomModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, flatbuffers::Offset<flatbuffers::String> p2,
    flatbuffers::Offset<flatbuffers::String> p3, short p4, int p5, flatbuffers::Offset<flatbuffers::String> p6,
    flatbuffers::Offset<flatbuffers::String> p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x3c; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddElement<int>(12, p5, 0);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  a1.AddElement<short>(10, p4, (short)0);
  return flatbuffers::Offset<FBSave::ImportCustomModel>(a1.EndTable(start, 7));
}

// ---- CreateItemGrid @ 0x6f9438
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p6, p4, p1, p5, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ItemGrid> FBSave::CreateItemGrid(flatbuffers::FlatBufferBuilder& a1, int p1,
    short p2, short p3, flatbuffers::Offset<flatbuffers::Vector<int> > p4, short p5,
    flatbuffers::Offset<flatbuffers::String> p6, flatbuffers::Offset<flatbuffers::String> p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x38; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3c; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddOffset(10, p4);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<short>(6, p2, (short)0);
  return flatbuffers::Offset<FBSave::ItemGrid>(a1.EndTable(start, 7));
}

// ---- CreateItemIndexGrid @ 0x6f9808
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p8, p7, p5, p2, p1, p6, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::ItemIndexGrid> FBSave::CreateItemIndexGrid(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, short p3, short p4, flatbuffers::Offset<flatbuffers::Vector<int> > p5, short p6,
    flatbuffers::Offset<flatbuffers::String> p7, flatbuffers::Offset<flatbuffers::String> p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x34; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x40; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(18, p8);
  a1.AddOffset(16, p7);
  a1.AddOffset(12, p5);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<short>(10, p4, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  return flatbuffers::Offset<FBSave::ItemIndexGrid>(a1.EndTable(start, 8));
}

// ---- CreateKeyFrameData @ 0x7510ec
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p2, p5, p4, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::KeyFrameData> FBSave::CreateKeyFrameData(flatbuffers::FlatBufferBuilder& a1,
    short p1, FBSave::Vec3 const* p2, short p3, short p4, short p5, float p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x48; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(14, p6, 0.0f);
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddElement<short>(12, p5, (short)0);
  a1.AddElement<short>(10, p4, (short)0);
  a1.AddElement<short>(8, p3, (short)0);
  a1.AddElement<short>(4, p1, (short)0);
  return flatbuffers::Offset<FBSave::KeyFrameData>(a1.EndTable(start, 6));
}

// ---- CreateLangDesc @ 0x9f0f60
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::LangDesc> FBSave::CreateLangDesc(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, flatbuffers::Offset<flatbuffers::String> p2)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::LangDesc>(a1.EndTable(start, 2));
}

// ---- CreateLivingTool @ 0xb13bc8
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p4, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::LivingTool> FBSave::CreateLivingTool(flatbuffers::FlatBufferBuilder& a1, int p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::LivingToolData> > > p2,
    unsigned long long p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x34; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x38; (void)audit_off_8;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddElement<int>(10, p4, 0);
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::LivingTool>(a1.EndTable(start, 4));
}

// ---- CreateLivingToolData @ 0xb13e24
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p7, p6, p4, p2, p1, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::LivingToolData> FBSave::CreateLivingToolData(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, unsigned long long p3, flatbuffers::Offset<flatbuffers::String> p4, short p5,
    FBSave::Coord3 const* p6, flatbuffers::Offset<flatbuffers::String> p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x40; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x44; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x48; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x50; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x54; (void)audit_off_11;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddOffset(16, p7);
  a1.AddStruct(14, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p6));  // 12 内联结构
  a1.AddOffset(10, p4);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<short>(12, p5, (short)0);
  return flatbuffers::Offset<FBSave::LivingToolData>(a1.EndTable(start, 7));
}

// ---- CreateLoginReward @ 0x9fa8b0
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::LoginReward> FBSave::CreateLoginReward(flatbuffers::FlatBufferBuilder& a1, int p1,
    int p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::LoginReward>(a1.EndTable(start, 3));
}

// ---- CreateMapEditContainer @ 0x78de8c
// 字段槽 voffset 4..4 共 1 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
flatbuffers::Offset<FBSave::MapEditContainer> FBSave::CreateMapEditContainer(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::ChunkContainer> p1)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x28; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x2c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x30; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::MapEditContainer>(a1.EndTable(start, 1));
}

// ---- CreateMechaSlideData @ 0xd09df4
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::MechaSlideData> FBSave::CreateMechaSlideData(flatbuffers::FlatBufferBuilder& a1,
    short p1, short p2, unsigned short p3, unsigned short p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned short>(10, p4, (unsigned short)0);
  a1.AddElement<unsigned short>(8, p3, (unsigned short)0);
  a1.AddElement<short>(6, p2, (short)0);
  a1.AddElement<short>(4, p1, (short)0);
  return flatbuffers::Offset<FBSave::MechaSlideData>(a1.EndTable(start, 4));
}

// ---- CreateMotionData @ 0x751340
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p1, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::MotionData> FBSave::CreateMotionData(flatbuffers::FlatBufferBuilder& a1, int p1,
    short p2, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::KeyFrameData> > > p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<short>(6, p2, (short)0);
  return flatbuffers::Offset<FBSave::MotionData>(a1.EndTable(start, 3));
}

// ---- CreateNpcShopSkuData_w @ 0x9af974
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::NpcShopSkuData_w> FBSave::CreateNpcShopSkuData_w(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, int p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::NpcShopSkuData_w>(a1.EndTable(start, 4));
}

// ---- CreateOneBoneCustomMotion @ 0x774d38
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::OneBoneCustomMotion> FBSave::CreateOneBoneCustomMotion(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::KeyFrameData> > > p2)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::OneBoneCustomMotion>(a1.EndTable(start, 2));
}

// ---- CreatePlayHistory @ 0xa10edc
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::PlayHistory> FBSave::CreatePlayHistory(flatbuffers::FlatBufferBuilder& a1, int p1,
    flatbuffers::Offset<flatbuffers::Vector<int> > p2, flatbuffers::Offset<FBSave::PlaySetting> p3,
    flatbuffers::Offset<FBSave::PlayOWGrade> p4,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::FriendHomeChest> > > p5,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::FriendChat> > > p6,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::FansInfo> > > p7, int p8, int p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x2c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x34; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x3c; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(20, p9, 0);
  a1.AddElement<int>(18, p8, 0);
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::PlayHistory>(a1.EndTable(start, 9));
}

// ---- CreatePlayInfoCharactorNode @ 0x787464
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1, p5, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::PlayInfoCharactorNode> FBSave::CreatePlayInfoCharactorNode(flatbuffers::FlatBufferBuilder& a1,
    unsigned int p1, unsigned int p2, flatbuffers::Offset<flatbuffers::String> p3, signed char p4,
    signed char p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddElement<unsigned int>(6, p2, 0);
  a1.AddElement<unsigned int>(4, p1, 0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::PlayInfoCharactorNode>(a1.EndTable(start, 5));
}

// ---- CreatePlayInfoEffectNode @ 0x786ce8
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::PlayInfoEffectNode> FBSave::CreatePlayInfoEffectNode(flatbuffers::FlatBufferBuilder& a1,
    unsigned int p1, unsigned int p2, unsigned int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned int>(8, p3, 0);
  a1.AddElement<unsigned int>(6, p2, 0);
  a1.AddElement<unsigned int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::PlayInfoEffectNode>(a1.EndTable(start, 3));
}

// ---- CreatePlayInfoSoundNode @ 0x787278
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::PlayInfoSoundNode> FBSave::CreatePlayInfoSoundNode(flatbuffers::FlatBufferBuilder& a1,
    unsigned int p1, unsigned int p2, flatbuffers::Offset<flatbuffers::String> p3, signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(8, p3);
  a1.AddElement<unsigned int>(6, p2, 0);
  a1.AddElement<unsigned int>(4, p1, 0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::PlayInfoSoundNode>(a1.EndTable(start, 4));
}

// ---- CreatePlayOWGrade @ 0xa12b58
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::PlayOWGrade> FBSave::CreatePlayOWGrade(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<long long> > p1, int p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x1c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x2c; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::PlayOWGrade>(a1.EndTable(start, 2));
}

// ---- CreatePlayerAttr @ 0x948e50
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p1, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::PlayerAttr> FBSave::CreatePlayerAttr(flatbuffers::FlatBufferBuilder& a1, float p1,
    bool p2, float p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<float>(8, p3, 0.0f);
  a1.AddElement<float>(4, p1, 0.0f);
  a1.AddElement<bool>(6, p2, false);
  return flatbuffers::Offset<FBSave::PlayerAttr>(a1.EndTable(start, 3));
}

// ---- CreatePlayerSetterData @ 0x7a05d8
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p7, p6, p5, p4, p3, p1, p2 (不是 voffset 升序).
// 非零默认值: voffset 8=1.0f.
flatbuffers::Offset<FBSave::PlayerSetterData> FBSave::CreatePlayerSetterData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, signed char p2, float p3,
    flatbuffers::Offset<flatbuffers::Vector<short> > p4,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::GameBaseItem> > > p5, unsigned int p6,
    unsigned int p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x15; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x16; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x3c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x40; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x44; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned int>(16, p7, 0);
  a1.AddElement<unsigned int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddElement<float>(8, p3, 1.0f);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(6, p2, (signed char)0);
  return flatbuffers::Offset<FBSave::PlayerSetterData>(a1.EndTable(start, 7));
}

// ---- CreateRadioConnInfo @ 0xddaf38
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::RadioConnInfo> FBSave::CreateRadioConnInfo(flatbuffers::FlatBufferBuilder& a1,
    int p1, flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::RadioConnInfo>(a1.EndTable(start, 2));
}

// ---- CreateRainforestArchitectures @ 0x9afe88
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::RainforestArchitectures> FBSave::CreateRainforestArchitectures(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p1,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p2,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p3,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p4,
    flatbuffers::Offset<flatbuffers::Vector<signed char> > p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x28; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2c; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::RainforestArchitectures>(a1.EndTable(start, 5));
}

// ---- CreateRoleArchData @ 0xa5f720
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::RoleArchData> FBSave::CreateRoleArchData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p2,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::ItemIndexGrid> > > p3,
    flatbuffers::Offset<FBSave::RoleBaseAttr> p4,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::ActorBuff const*> > p5,
    flatbuffers::Offset<flatbuffers::String> p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x28; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x30; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::RoleArchData>(a1.EndTable(start, 6));
}

// ---- CreateRoleBaseAttr @ 0xa5fb30
// 字段槽 voffset 4..26 共 12 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p12, p11, p10, p9, p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
// 非零默认值: voffset 4=-1.0f, voffset 6=-1.0f, voffset 8=-1.0f, voffset 10=-1.0f, voffset 12=-1.0f, voffset 14=-1.0f, voffset 16=-1.0f, voffset 18=-1.0f, voffset 20=-1.0f, voffset 22=-1, voffset 24=-1, voffset 26=-1.
flatbuffers::Offset<FBSave::RoleBaseAttr> FBSave::CreateRoleBaseAttr(flatbuffers::FlatBufferBuilder& a1,
    float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, int p10, int p11,
    int p12)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x5; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0xa; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0xe; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x13; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x17; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x1b; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x1c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x1f; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x23; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x27; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x2b; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x2f; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x30; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x33; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x34; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x37; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x38; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x3b; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x3c; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x3f; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x40; (void)audit_off_21;
  volatile uintptr_t audit_off_22 = (uintptr_t)param_1 + 0x43; (void)audit_off_22;
  volatile uintptr_t audit_off_23 = (uintptr_t)param_1 + 0x44; (void)audit_off_23;
  volatile uintptr_t audit_off_24 = (uintptr_t)param_1 + 0x47; (void)audit_off_24;
  volatile uintptr_t audit_off_25 = (uintptr_t)param_1 + 0x48; (void)audit_off_25;
  volatile uintptr_t audit_off_26 = (uintptr_t)param_1 + 0x4b; (void)audit_off_26;
  volatile uintptr_t audit_off_27 = (uintptr_t)param_1 + 0x4c; (void)audit_off_27;
  volatile uintptr_t audit_off_28 = (uintptr_t)param_1 + 0x4f; (void)audit_off_28;
  volatile uintptr_t audit_off_29 = (uintptr_t)param_1 + 0x50; (void)audit_off_29;
  volatile uintptr_t audit_off_30 = (uintptr_t)param_1 + 0x53; (void)audit_off_30;
  volatile uintptr_t audit_off_31 = (uintptr_t)param_1 + 0x57; (void)audit_off_31;
  volatile uintptr_t audit_off_32 = (uintptr_t)param_1 + 0xe8; (void)audit_off_32;
  volatile uintptr_t audit_off_33 = (uintptr_t)param_1 + 0x124; (void)audit_off_33;
  volatile uintptr_t audit_off_34 = (uintptr_t)param_1 + 0x164; (void)audit_off_34;
  volatile uintptr_t audit_off_35 = (uintptr_t)param_1 + 0x1a0; (void)audit_off_35;
  volatile uintptr_t audit_off_36 = (uintptr_t)param_1 + 0x1e0; (void)audit_off_36;
  volatile uintptr_t audit_off_37 = (uintptr_t)param_1 + 0x21c; (void)audit_off_37;
  volatile uintptr_t audit_off_38 = (uintptr_t)param_1 + 0x25c; (void)audit_off_38;
  volatile uintptr_t audit_off_39 = (uintptr_t)param_1 + 0x298; (void)audit_off_39;
  volatile uintptr_t audit_off_40 = (uintptr_t)param_1 + 0x2d8; (void)audit_off_40;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(26, p12, -1);
  a1.AddElement<int>(24, p11, -1);
  a1.AddElement<int>(22, p10, -1);
  a1.AddElement<float>(20, p9, -1.0f);
  a1.AddElement<float>(18, p8, -1.0f);
  a1.AddElement<float>(16, p7, -1.0f);
  a1.AddElement<float>(14, p6, -1.0f);
  a1.AddElement<float>(12, p5, -1.0f);
  a1.AddElement<float>(10, p4, -1.0f);
  a1.AddElement<float>(8, p3, -1.0f);
  a1.AddElement<float>(6, p2, -1.0f);
  a1.AddElement<float>(4, p1, -1.0f);
  return flatbuffers::Offset<FBSave::RoleBaseAttr>(a1.EndTable(start, 12));
}

// ---- CreateRoleInfo @ 0xa121ec
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p1, p4, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::RoleInfo> FBSave::CreateRoleInfo(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, signed char p2, signed char p3, unsigned short p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  a1.AddElement<unsigned short>(10, p4, (unsigned short)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  a1.AddElement<signed char>(6, p2, (signed char)0);
  return flatbuffers::Offset<FBSave::RoleInfo>(a1.EndTable(start, 4));
}

// ---- CreateRoomRecentlyEntered @ 0xa54520
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::RoomRecentlyEntered> FBSave::CreateRoomRecentlyEntered(flatbuffers::FlatBufferBuilder& a1,
    int p1, flatbuffers::Offset<flatbuffers::String> p2, int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::RoomRecentlyEntered>(a1.EndTable(start, 3));
}

// ---- CreateSFActivityInfo @ 0xfa4f1c
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::SFActivityInfo> FBSave::CreateSFActivityInfo(flatbuffers::FlatBufferBuilder& a1,
    int p1, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SFActivityData> > > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x9; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xa; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0xb; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x1c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x2c; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::SFActivityInfo>(a1.EndTable(start, 2));
}

// ---- CreateSectionActor @ 0xce6024
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::SectionActor> FBSave::CreateSectionActor(flatbuffers::FlatBufferBuilder& a1,
    FBSave::SectionActorUnion p1, flatbuffers::Offset<void> p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<unsigned char>(4, (unsigned char)p1, (unsigned char)0);  // 联合类型码 1 字节
  return flatbuffers::Offset<FBSave::SectionActor>(a1.EndTable(start, 2));
}

// ---- CreateSectionSave @ 0x9d4d28
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p5, p4, p3, p2, p7, p6, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::SectionSave> FBSave::CreateSectionSave(flatbuffers::FlatBufferBuilder& a1,
    unsigned char p1, flatbuffers::Offset<flatbuffers::Vector<unsigned short> > p2,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p3,
    flatbuffers::Offset<flatbuffers::Vector<unsigned int> > p4,
    flatbuffers::Offset<flatbuffers::Vector<unsigned int> > p5, short p6, short p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x38; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x3c; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(6, p2);
  a1.AddElement<short>(16, p7, (short)0);
  a1.AddElement<short>(14, p6, (short)0);
  a1.AddElement<unsigned char>(4, p1, (unsigned char)0);
  return flatbuffers::Offset<FBSave::SectionSave>(a1.EndTable(start, 7));
}

// ---- CreateSpringFestivalActivity @ 0xfa4d2c
// 字段槽 voffset 4..4 共 1 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
flatbuffers::Offset<FBSave::SpringFestivalActivity> FBSave::CreateSpringFestivalActivity(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SFActivityInfo> > > p1)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x2c; (void)audit_off_2;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::SpringFestivalActivity>(a1.EndTable(start, 1));
}

// ---- CreateTaskData @ 0x9828b4
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TaskData> FBSave::CreateTaskData(flatbuffers::FlatBufferBuilder& a1, int p1,
    int p2, int p3, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TaskContent> > > p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(10, p4);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::TaskData>(a1.EndTable(start, 4));
}

// ---- CreateTransferData @ 0xa73184
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TransferData> FBSave::CreateTransferData(flatbuffers::FlatBufferBuilder& a1,
    int p1, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TransferRecord> > > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::TransferData>(a1.EndTable(start, 2));
}

// ---- CreateTransferRecord @ 0xa73294
// 字段槽 voffset 4..22 共 10 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p9, p10, p8, p7, p6, p5, p3, p2, p1, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TransferRecord> FBSave::CreateTransferRecord(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, flatbuffers::Offset<flatbuffers::String> p3, bool p4, int p5,
    flatbuffers::Offset<flatbuffers::String> p6, FBSave::Coord3 const* p7,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::Condition> > > p8,
    unsigned long long p9, FBSave::Coord3 const* p10)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x3c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x40; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x44; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x48; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x50; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x54; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x58; (void)audit_off_13;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(20, p9, 0ULL);
  a1.AddStruct(22, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p10));  // 12 内联结构
  a1.AddOffset(18, p8);
  a1.AddStruct(16, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p7));  // 12 内联结构
  a1.AddOffset(14, p6);
  a1.AddElement<int>(12, p5, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<bool>(10, p4, false);
  return flatbuffers::Offset<FBSave::TransferRecord>(a1.EndTable(start, 10));
}

// ---- CreateTriggerAreaTool @ 0xb17868
// 字段槽 voffset 4..4 共 1 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
flatbuffers::Offset<FBSave::TriggerAreaTool> FBSave::CreateTriggerAreaTool(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TriggerAreaToolData> > > p1)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::TriggerAreaTool>(a1.EndTable(start, 1));
}

// ---- CreateTriggerAreaToolData @ 0xb17b4c
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TriggerAreaToolData> FBSave::CreateTriggerAreaToolData(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TriggerAreaToolDataPoint> > > p1,
    int p2, int p3, int p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::TriggerAreaToolData>(a1.EndTable(start, 4));
}

// ---- CreateTriggerAreaToolDataPoint @ 0xb1791c
// 字段槽 voffset 4..14 共 6 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TriggerAreaToolDataPoint> FBSave::CreateTriggerAreaToolDataPoint(flatbuffers::FlatBufferBuilder& a1,
    short p1, FBSave::Coord3 const* p2, FBSave::Coord3 const* p3, int p4, int p5,
    flatbuffers::Offset<flatbuffers::String> p6)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x2c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(14, p6);
  a1.AddElement<int>(12, p5, 0);
  a1.AddElement<int>(10, p4, 0);
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddElement<short>(4, p1, (short)0);
  return flatbuffers::Offset<FBSave::TriggerAreaToolDataPoint>(a1.EndTable(start, 6));
}

// ---- CreateTriggerPosition @ 0xb18f88
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TriggerPosition> FBSave::CreateTriggerPosition(flatbuffers::FlatBufferBuilder& a1,
    int p1, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::TriggerPositionPoint> > > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::TriggerPosition>(a1.EndTable(start, 2));
}

// ---- CreateTriggerPositionPoint @ 0xb18d60
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::TriggerPositionPoint> FBSave::CreateTriggerPositionPoint(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, FBSave::Coord3 const* p3, flatbuffers::Offset<flatbuffers::String> p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x38; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(10, p4);
  a1.AddStruct(8, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p3));  // 12 内联结构
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::TriggerPositionPoint>(a1.EndTable(start, 4));
}

// ---- CreateUpServerRecords @ 0xa12490
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::UpServerRecords> FBSave::CreateUpServerRecords(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::UpServerWDesc> > > p1, int p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x1c; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x2c; (void)audit_off_5;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::UpServerRecords>(a1.EndTable(start, 2));
}

// ---- CreateVABlockData @ 0xd280bc
// 字段槽 voffset 4..18 共 8 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p8, p7, p6, p5, p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VABlockData> FBSave::CreateVABlockData(flatbuffers::FlatBufferBuilder& a1,
    unsigned short p1, unsigned short p2, unsigned short p3, unsigned short p4, unsigned short p5,
    unsigned short p6, unsigned short p7, unsigned short p8)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned short>(18, p8, (unsigned short)0);
  a1.AddElement<unsigned short>(16, p7, (unsigned short)0);
  a1.AddElement<unsigned short>(14, p6, (unsigned short)0);
  a1.AddElement<unsigned short>(12, p5, (unsigned short)0);
  a1.AddElement<unsigned short>(10, p4, (unsigned short)0);
  a1.AddElement<unsigned short>(8, p3, (unsigned short)0);
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  a1.AddElement<unsigned short>(4, p1, (unsigned short)0);
  return flatbuffers::Offset<FBSave::VABlockData>(a1.EndTable(start, 8));
}

// ---- CreateVehicleBlockLine @ 0xd283b0
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VehicleBlockLine> FBSave::CreateVehicleBlockLine(flatbuffers::FlatBufferBuilder& a1,
    unsigned short p1, unsigned short p2, signed char p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x30; (void)audit_off_1;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned short>(6, p2, (unsigned short)0);
  a1.AddElement<unsigned short>(4, p1, (unsigned short)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::VehicleBlockLine>(a1.EndTable(start, 3));
}

// ---- CreateVehicleModel @ 0xa82a54
// 字段槽 voffset 4..24 共 11 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p11, p10, p9, p8, p6, p5, p2, p1, p7 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VehicleModel> FBSave::CreateVehicleModel(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, int p2, unsigned long long p3, unsigned long long p4,
    flatbuffers::Offset<flatbuffers::String> p5, flatbuffers::Offset<flatbuffers::String> p6, signed char p7,
    int p8, flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BPBlockDataBit> > > p9,
    int p10, int p11)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x30; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x40; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x44; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x48; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x4c; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x50; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x54; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x5c; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x60; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x64; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x68; (void)audit_off_16;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(10, p4, 0ULL);
  a1.AddElement<unsigned long long>(8, p3, 0ULL);
  a1.AddElement<int>(24, p11, 0);
  a1.AddElement<int>(22, p10, 0);
  a1.AddOffset(20, p9);
  a1.AddElement<int>(18, p8, 0);
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddElement<int>(6, p2, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<signed char>(16, p7, (signed char)0);
  return flatbuffers::Offset<FBSave::VehicleModel>(a1.EndTable(start, 11));
}

// ---- CreateVillageBedRelationship @ 0x9b03a8
// 字段槽 voffset 4..12 共 5 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p1, p4, p3, p2, p5 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VillageBedRelationship> FBSave::CreateVillageBedRelationship(flatbuffers::FlatBufferBuilder& a1,
    unsigned long long p1, int p2, int p3, int p4, signed char p5)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x30; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(4, p1, 0ULL);
  a1.AddElement<int>(10, p4, 0);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<signed char>(12, p5, (signed char)0);
  return flatbuffers::Offset<FBSave::VillageBedRelationship>(a1.EndTable(start, 5));
}

// ---- CreateVillageData @ 0x9b059c
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p1, p7, p6, p5, p4, p3, p2 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VillageData> FBSave::CreateVillageData(flatbuffers::FlatBufferBuilder& a1,
    unsigned long long p1, FBSave::Coord3 const* p2,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p3,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VillagerFlagData> > > p4,
    flatbuffers::Offset<flatbuffers::Vector<unsigned long long> > p5,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VillageHelperRelationship> > > p6,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VillageBedRelationship> > > p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(4, p1, 0ULL);
  a1.AddOffset(16, p7);
  a1.AddOffset(14, p6);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  return flatbuffers::Offset<FBSave::VillageData>(a1.EndTable(start, 7));
}

// ---- CreateVillageHelperRelationship @ 0x9b01f0
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1, p3, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VillageHelperRelationship> FBSave::CreateVillageHelperRelationship(flatbuffers::FlatBufferBuilder& a1,
    unsigned long long p1, unsigned long long p2, int p3, signed char p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x2c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<unsigned long long>(4, p1, 0ULL);
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  return flatbuffers::Offset<FBSave::VillageHelperRelationship>(a1.EndTable(start, 4));
}

// ---- CreateVipInfo @ 0xa12d94
// 字段槽 voffset 4..8 共 3 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::VipInfo> FBSave::CreateVipInfo(flatbuffers::FlatBufferBuilder& a1, int p1, int p2,
    int p3)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x11; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x12; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x13; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x15; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x28; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x2c; (void)audit_off_6;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(8, p3, 0);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::VipInfo>(a1.EndTable(start, 3));
}

// ---- CreateWorldCreateData @ 0xa33e78
// 字段槽 voffset 4..20 共 9 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p9, p8, p7, p6, p3, p2, p1, p5, p4 (不是 voffset 升序).
flatbuffers::Offset<FBSave::WorldCreateData> FBSave::CreateWorldCreateData(flatbuffers::FlatBufferBuilder& a1,
    int p1, int p2, flatbuffers::Offset<flatbuffers::String> p3, unsigned short p4, unsigned short p5,
    unsigned int p6, unsigned int p7, flatbuffers::Offset<flatbuffers::String> p8, unsigned int p9)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x38; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x40; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x44; (void)audit_off_4;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned int>(20, p9, 0);
  a1.AddOffset(18, p8);
  a1.AddElement<unsigned int>(16, p7, 0);
  a1.AddElement<unsigned int>(14, p6, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<int>(6, p2, 0);
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<unsigned short>(12, p5, (unsigned short)0);
  a1.AddElement<unsigned short>(10, p4, (unsigned short)0);
  return flatbuffers::Offset<FBSave::WorldCreateData>(a1.EndTable(start, 9));
}

// ---- CreateWorldCutscenes @ 0xa6b8a0
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::WorldCutscenes> FBSave::CreateWorldCutscenes(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<FBSave::CameraAnims> p1, flatbuffers::Offset<flatbuffers::String> p2)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddOffset(6, p2);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::WorldCutscenes>(a1.EndTable(start, 2));
}

// ---- CreateWorldDesc @ 0xa12fe0
// 字段槽 voffset 4..104 共 51 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p49, p48, p16, p1, p51, p50, p47, p43, p42, p41, p39, p38, p37, p36, p35, p33, p31, p30, p29, p28, p27, p25, p24, p23, p22, p21, p19, p18, p17, p14, p13, p12, p11, p7, p5, p4, p3, p46, p45, p44, p40, p34, p32, p26, p20, p15, p10, p9, p8, p6, p2 (不是 voffset 升序).
// 非零默认值: voffset 64=-1, voffset 70=(signed char)1.
flatbuffers::Offset<FBSave::WorldDesc> FBSave::CreateWorldDesc(flatbuffers::FlatBufferBuilder& a1,
    unsigned long long p1, signed char p2, flatbuffers::Offset<flatbuffers::String> p3, unsigned int p4,
    unsigned int p5, signed char p6, flatbuffers::Offset<flatbuffers::String> p7, signed char p8,
    signed char p9, signed char p10, int p11, int p12, int p13, flatbuffers::Offset<flatbuffers::String> p14,
    signed char p15, unsigned long long p16, flatbuffers::Offset<flatbuffers::String> p17, int p18,
    flatbuffers::Offset<flatbuffers::String> p19, signed char p20, float p21, int p22, int p23,
    unsigned int p24, unsigned int p25, unsigned char p26, int p27, int p28, int p29,
    flatbuffers::Offset<flatbuffers::String> p30, int p31, signed char p32, int p33, signed char p34, int p35,
    int p36, int p37, int p38, flatbuffers::Offset<flatbuffers::String> p39, signed char p40, int p41, int p42,
    int p43, signed char p44, signed char p45, signed char p46, int p47, unsigned long long p48,
    unsigned long long p49, int p50, unsigned int p51)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0xa8; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0xac; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x110; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x114; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x118; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x128; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x130; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x134; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)param_1 + 0x138; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)param_1 + 0x13c; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)param_1 + 0x140; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)param_1 + 0x144; (void)audit_off_21;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(100, p49, 0ULL);
  a1.AddElement<unsigned long long>(98, p48, 0ULL);
  a1.AddElement<unsigned long long>(34, p16, 0ULL);
  a1.AddElement<unsigned long long>(4, p1, 0ULL);
  a1.AddElement<unsigned int>(104, p51, 0);
  a1.AddElement<int>(102, p50, 0);
  a1.AddElement<int>(96, p47, 0);
  a1.AddElement<int>(88, p43, 0);
  a1.AddElement<int>(86, p42, 0);
  a1.AddElement<int>(84, p41, 0);
  a1.AddOffset(80, p39);
  a1.AddElement<int>(78, p38, 0);
  a1.AddElement<int>(76, p37, 0);
  a1.AddElement<int>(74, p36, 0);
  a1.AddElement<int>(72, p35, 0);
  a1.AddElement<int>(68, p33, 0);
  a1.AddElement<int>(64, p31, -1);
  a1.AddOffset(62, p30);
  a1.AddElement<int>(60, p29, 0);
  a1.AddElement<int>(58, p28, 0);
  a1.AddElement<int>(56, p27, 0);
  a1.AddElement<unsigned int>(52, p25, 0);
  a1.AddElement<unsigned int>(50, p24, 0);
  a1.AddElement<int>(48, p23, 0);
  a1.AddElement<int>(46, p22, 0);
  a1.AddElement<float>(44, p21, 0.0f);
  a1.AddOffset(40, p19);
  a1.AddElement<int>(38, p18, 0);
  a1.AddOffset(36, p17);
  a1.AddOffset(30, p14);
  a1.AddElement<int>(28, p13, 0);
  a1.AddElement<int>(26, p12, 0);
  a1.AddElement<int>(24, p11, 0);
  a1.AddOffset(16, p7);
  a1.AddElement<unsigned int>(12, p5, 0);
  a1.AddElement<unsigned int>(10, p4, 0);
  a1.AddOffset(8, p3);
  a1.AddElement<signed char>(94, p46, (signed char)0);
  a1.AddElement<signed char>(92, p45, (signed char)0);
  a1.AddElement<signed char>(90, p44, (signed char)0);
  a1.AddElement<signed char>(82, p40, (signed char)0);
  a1.AddElement<signed char>(70, p34, (signed char)1);
  a1.AddElement<signed char>(66, p32, (signed char)0);
  a1.AddElement<unsigned char>(54, p26, (unsigned char)0);
  a1.AddElement<signed char>(42, p20, (signed char)0);
  a1.AddElement<signed char>(32, p15, (signed char)0);
  a1.AddElement<signed char>(22, p10, (signed char)0);
  a1.AddElement<signed char>(20, p9, (signed char)0);
  a1.AddElement<signed char>(18, p8, (signed char)0);
  a1.AddElement<signed char>(14, p6, (signed char)0);
  a1.AddElement<signed char>(6, p2, (signed char)0);
  return flatbuffers::Offset<FBSave::WorldDesc>(a1.EndTable(start, 51));
}

// ---- CreateWorldGlobal @ 0x9b0940
// 字段槽 voffset 4..64 共 31 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p15, p2, p31, p30, p29, p28, p27, p25, p24, p23, p22, p21, p20, p19, p18, p17, p16, p14, p13, p12, p11, p10, p8, p7, p6, p5, p4, p3, p1, p26, p9 (不是 voffset 升序).
// 非零默认值: voffset 28=-1.
flatbuffers::Offset<FBSave::WorldGlobal> FBSave::CreateWorldGlobal(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::WorldMap> > > p1,
    unsigned long long p2, int p3, flatbuffers::Offset<FBSave::CustomGameRule> p4,
    flatbuffers::Offset<FBSave::CustomGameData> p5, int p6, FBSave::Coord3 const* p7, FBSave::Coord3 const* p8,
    signed char p9, FBSave::Coord3 const* p10, flatbuffers::Offset<flatbuffers::Vector<int> > p11,
    flatbuffers::Offset<FBSave::GameMakerData> p12, int p13, int p14, long long p15,
    flatbuffers::Offset<FBSave::CustomCameraData> p16, flatbuffers::Offset<flatbuffers::Vector<int> > p17,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p18, int p19,
    flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p20,
    flatbuffers::Offset<flatbuffers::Vector<unsigned char> > p21,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::BluePrintData> > > p22,
    unsigned int p23,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::CustomItemData> > > p24, int p25,
    bool p26, flatbuffers::Offset<flatbuffers::Vector<int> > p27,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::NpcShopSkuData_w> > > p28,
    flatbuffers::Offset<FBSave::BaseSetterData> p29,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::VillageData> > > p30,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::SpcLightValue> > > p31)
{
  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<long long>(32, p15, 0LL);
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddOffset(64, p31);
  a1.AddOffset(62, p30);
  a1.AddOffset(60, p29);
  a1.AddOffset(58, p28);
  a1.AddOffset(56, p27);
  a1.AddElement<int>(52, p25, 0);
  a1.AddOffset(50, p24);
  a1.AddElement<unsigned int>(48, p23, 0);
  a1.AddOffset(46, p22);
  a1.AddOffset(44, p21);
  a1.AddOffset(42, p20);
  a1.AddElement<int>(40, p19, 0);
  a1.AddOffset(38, p18);
  a1.AddOffset(36, p17);
  a1.AddOffset(34, p16);
  a1.AddElement<int>(30, p14, 0);
  a1.AddElement<int>(28, p13, -1);
  a1.AddOffset(26, p12);
  a1.AddOffset(24, p11);
  a1.AddStruct(22, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p10));  // 12 内联结构
  a1.AddStruct(18, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p8));  // 12 内联结构
  a1.AddStruct(16, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p7));  // 12 内联结构
  a1.AddElement<int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddElement<int>(8, p3, 0);
  a1.AddOffset(4, p1);
  a1.AddElement<bool>(54, p26, false);
  a1.AddElement<signed char>(20, p9, (signed char)0);
  return flatbuffers::Offset<FBSave::WorldGlobal>(a1.EndTable(start, 31));
}

// ---- CreateWorldLangContent @ 0x9f0db8
// 字段槽 voffset 4..6 共 2 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
flatbuffers::Offset<FBSave::WorldLangContent> FBSave::CreateWorldLangContent(flatbuffers::FlatBufferBuilder& a1,
    unsigned long long p1,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::LangDesc> > > p2)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x3; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x5; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x6; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x1c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x28; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x30; (void)audit_off_7;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(4, p1, 0ULL);
  a1.AddOffset(6, p2);
  return flatbuffers::Offset<FBSave::WorldLangContent>(a1.EndTable(start, 2));
}

// ---- CreateWorldMap @ 0x9b18ec
// 字段槽 voffset 4..38 共 18 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p17, p16, p15, p14, p12, p11, p9, p8, p7, p6, p5, p2, p1, p18, p13, p10, p4, p3 (不是 voffset 升序).
flatbuffers::Offset<FBSave::WorldMap> FBSave::CreateWorldMap(flatbuffers::FlatBufferBuilder& a1, int p1,
    FBSave::Coord3 const* p2, signed char p3, signed char p4, int p5, int p6, float p7, float p8,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<FBSave::WorldMapBoss> > > p9, signed char p10,
    float p11, int p12, short p13, flatbuffers::Offset<flatbuffers::Vector<FBSave::Coord3 const*> > p14,
    flatbuffers::Offset<FBSave::RainforestArchitectures> p15,
    flatbuffers::Offset<FBSave::CreatingGodTemple> p16, int p17, short p18)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x24; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x28; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x44; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x48; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x4c; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)param_1 + 0x50; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)param_1 + 0x54; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)param_1 + 0x5c; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)param_1 + 0x60; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)param_1 + 0x68; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)param_1 + 0x6c; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)param_1 + 0x70; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)param_1 + 0x74; (void)audit_off_17;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<int>(36, p17, 0);
  a1.AddOffset(34, p16);
  a1.AddOffset(32, p15);
  a1.AddOffset(30, p14);
  a1.AddElement<int>(26, p12, 0);
  a1.AddElement<float>(24, p11, 0.0f);
  a1.AddOffset(20, p9);
  a1.AddElement<float>(18, p8, 0.0f);
  a1.AddElement<float>(16, p7, 0.0f);
  a1.AddElement<int>(14, p6, 0);
  a1.AddElement<int>(12, p5, 0);
  a1.AddStruct(6, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p2));  // 12 内联结构
  a1.AddElement<int>(4, p1, 0);
  a1.AddElement<short>(38, p18, (short)0);
  a1.AddElement<short>(28, p13, (short)0);
  a1.AddElement<signed char>(22, p10, (signed char)0);
  a1.AddElement<signed char>(10, p4, (signed char)0);
  a1.AddElement<signed char>(8, p3, (signed char)0);
  return flatbuffers::Offset<FBSave::WorldMap>(a1.EndTable(start, 18));
}

// ---- CreateWorldMapBoss @ 0x9afaec
// 字段槽 voffset 4..10 共 4 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p4, p3, p2, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::WorldMapBoss> FBSave::CreateWorldMapBoss(flatbuffers::FlatBufferBuilder& a1,
    int p1, float p2, unsigned int p3, FBSave::Coord3 const* p4)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x2; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x1c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x30; (void)audit_off_3;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddStruct(10, reinterpret_cast<const flatbuffers::InlineStruct<12> *>(p4));  // 12 内联结构
  a1.AddElement<unsigned int>(8, p3, 0);
  a1.AddElement<float>(6, p2, 0.0f);
  a1.AddElement<int>(4, p1, 0);
  return flatbuffers::Offset<FBSave::WorldMapBoss>(a1.EndTable(start, 4));
}

// ---- CreateworldRecord @ 0xa54330
// 字段槽 voffset 4..16 共 7 个; 默认值与压栈顺序都取自原库二进制 (temp/fbsave/oracle.json).
// 压栈顺序照原库二进制: p2, p7, p6, p5, p4, p3, p1 (不是 voffset 升序).
flatbuffers::Offset<FBSave::worldRecord> FBSave::CreateworldRecord(flatbuffers::FlatBufferBuilder& a1,
    flatbuffers::Offset<flatbuffers::String> p1, unsigned long long p2,
    flatbuffers::Offset<flatbuffers::String> p3, flatbuffers::Offset<flatbuffers::String> p4,
    flatbuffers::Offset<flatbuffers::String> p5, unsigned int p6, int p7)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x1; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x3; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0x5; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)param_1 + 0x6; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)param_1 + 0x1c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)param_1 + 0x30; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)param_1 + 0x34; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)param_1 + 0x38; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)param_1 + 0x3c; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)param_1 + 0x40; (void)audit_off_9;

  const flatbuffers::uoffset_t start = a1.GetSize();
  a1.AddElement<unsigned long long>(6, p2, 0ULL);
  a1.AddElement<int>(16, p7, 0);
  a1.AddElement<unsigned int>(14, p6, 0);
  a1.AddOffset(12, p5);
  a1.AddOffset(10, p4);
  a1.AddOffset(8, p3);
  a1.AddOffset(4, p1);
  return flatbuffers::Offset<FBSave::worldRecord>(a1.EndTable(start, 7));
}
