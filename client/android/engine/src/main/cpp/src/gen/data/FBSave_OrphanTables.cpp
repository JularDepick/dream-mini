// class: BoneModelData
// FBSave 孤儿表类集合实现 (与 FBSave_OrphanTables.h 配对).
// 每个 Verify 都没有独立符号: 函数体由宿主类 Verify 的内联元素
// 校验循环体或 flatbuffers::Verifier 模板实例化体内联体逐条反推,
// 来源写在各函数前的注释里.
#include "gen/data/FBSave_OrphanTables.h"
#include "gen/data/FBSave_RainforestArchitectures.h"
#include "gen/data/FBSave_CreatingGodTemple.h"
#include "gen/data/FBSave_PlayerSetterData.h"
#include "gen/data/FBSave_AvatarModelData.h"
#include "gen/data/FBSave_OrphanTables.h"
#include "gen/data/FBSave_RoleInfo.h"

// FBSave::ContainerActorModel::Verify @0x0099bb08 / FBSave::CustomActorModelData::Verify @0x0073c414 的表向量元素内联体反推 (参照 CreateBoneModelData @0x0073dfd4)
// ---- Verify @ 0x0099bb08 (FBSave::BoneModelData::Verify)
bool FBSave::BoneModelData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4 (0x4): 字符串
  if (!VerifySubVectorOfTables<FBSave::AvatarModelData>(verifier, 6)) return false;  // voffset 6 (0x6): 表向量 AvatarModelData
  verifier.EndTable();
  return true;
}

// FBSave::HomelandData::Verify @0x00b06ab0 的表向量元素内联体反推
// ---- Verify @ 0x00b06ab0 (FBSave::OnePetData::Verify)
bool FBSave::OnePetData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8 (0x8): 字符串
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节
  verifier.EndTable();
  return true;
}

// FBSave::UpServerRecords::Verify @0x00a0c46c 的表向量元素内联体反推
// ---- Verify @ 0x00a0c46c (FBSave::UpServerWDesc::Verify)
bool FBSave::UpServerWDesc::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6 (0x6): 1 字节
  verifier.EndTable();
  return true;
}

// FBSave::LivingTool::Verify @0x00b12ffc 的表向量元素内联体反推 (参照 CreateLivingToolData @0x00b13e24)
// ---- Verify @ 0x00b12ffc (FBSave::LivingToolData::Verify)
bool FBSave::LivingToolData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned long long>(verifier, 8)) return false;  // voffset 8 (0x8): 8 字节
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10 (0xa): 字符串
  if (!VerifyField<unsigned short>(verifier, 12)) return false;  // voffset 12 (0xc): 2 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 14)) return false;  // voffset 14 (0xe): 12 字节内联结构 (Coord3)
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16 (0x10): 字符串
  verifier.EndTable();
  return true;
}

// FBSave::WorldLangContent::Verify @0x009f0964 的表向量元素内联体反推 (参照 CreateLangDesc @0x009f0f60)
// ---- Verify @ 0x009f0964 (FBSave::LangDesc::Verify)
bool FBSave::LangDesc::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4 (0x4): 字符串
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6 (0x6): 字符串
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::KeyFrameData> @0x007500d0 内联体反推
// ---- Verify @ 0x007500d0 (FBSave::KeyFrameData::Verify)
bool FBSave::KeyFrameData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_000e = uintptr_t(0) + 0xe; (void)_pad_000e;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::MotionData> @0x00750298 内联体反推
// ---- Verify @ 0x00750298 (FBSave::MotionData::Verify)
bool FBSave::MotionData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned short>(verifier, 6)) return false;  // voffset 6 (0x6): 2 字节
  if (!VerifySubVectorOfTables<FBSave::KeyFrameData>(verifier, 8)) return false;  // voffset 8 (0x8): 表向量 KeyFrameData
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::CustomModelForwardDir> @0x007507c8 内联体反推
// ---- Verify @ 0x007507c8 (FBSave::CustomModelForwardDir::Verify)
bool FBSave::CustomModelForwardDir::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_007c = uintptr_t(0) + 0x7c; (void)_pad_007c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4 (0x4): 字符串
  if (!VerifyField<unsigned short>(verifier, 6)) return false;  // voffset 6 (0x6): 2 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::OneBoneCustomMotion> @0x00774530 内联体反推
// ---- Verify @ 0x00774530 (FBSave::OneBoneCustomMotion::Verify)
bool FBSave::OneBoneCustomMotion::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  volatile uintptr_t _pad_00c8 = uintptr_t(0) + 0xc8; (void)_pad_00c8;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4 (0x4): 字符串
  if (!VerifySubVectorOfTables<FBSave::KeyFrameData>(verifier, 6)) return false;  // voffset 6 (0x6): 表向量 KeyFrameData
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::ItemIndexGrid> @0x00946dd0 内联体反推
// ---- Verify @ 0x00946dd0 (FBSave::ItemIndexGrid::Verify)
bool FBSave::ItemIndexGrid::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8 (0x8): 2 字节
  if (!VerifyField<unsigned short>(verifier, 10)) return false;  // voffset 10 (0xa): 2 字节
  if (!VerifySubVector<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节元素向量
  if (!VerifyField<unsigned short>(verifier, 14)) return false;  // voffset 14 (0xe): 2 字节
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16 (0x10): 字符串
  if (!VerifySubString(verifier, 18)) return false;  // voffset 18 (0x12): 字符串
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::Achievement> @0x00946ff8 内联体反推 (参照 CreateAchievement @0x00a12000)
// ---- Verify @ 0x00946ff8 (FBSave::Achievement::Verify)
bool FBSave::Achievement::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10 (0xa): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::AccountHorseData> @0x00947164 内联体反推
// ---- Verify @ 0x00947164 (FBSave::AccountHorseData::Verify)
bool FBSave::AccountHorseData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned short>(verifier, 10)) return false;  // voffset 10 (0xa): 2 字节
  if (!VerifyField<unsigned short>(verifier, 12)) return false;  // voffset 12 (0xc): 2 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::SkillCDData> @0x009472ec 内联体反推
// ---- Verify @ 0x009472ec (FBSave::SkillCDData::Verify)
bool FBSave::SkillCDData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::ContainerPassword> @0x009473e0 内联体反推
// ---- Verify @ 0x009473e0 (FBSave::ContainerPassword::Verify)
bool FBSave::ContainerPassword::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::TaskContent> @0x00946c64 内联体反推
// ---- Verify @ 0x00946c64 (FBSave::TaskContent::Verify)
bool FBSave::TaskContent::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::TaskData> @0x00947500 内联体反推 (参照 CreateTaskData @0x009828b4)
// ---- Verify @ 0x00947500 (FBSave::TaskData::Verify)
bool FBSave::TaskData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifySubVectorOfTables<FBSave::TaskContent>(verifier, 10)) return false;  // voffset 10 (0xa): 表向量 TaskContent
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::NpcShopSkuData> @0x00947664 内联体反推
// ---- Verify @ 0x00947664 (FBSave::NpcShopSkuData::Verify)
bool FBSave::NpcShopSkuData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::NpcShopSkuData_w> @0x009af338 内联体反推 (字段与 NpcShopSkuData 完全一致, 为别名表)
// ---- Verify @ 0x009af338 (FBSave::NpcShopSkuData_w::Verify)
bool FBSave::NpcShopSkuData_w::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::RadioConnInfo> @0x0099cad4 内联体反推 (参照 CreateRadioConnInfo @0x00ddaf38)
// ---- Verify @ 0x0099cad4 (FBSave::RadioConnInfo::Verify)
bool FBSave::RadioConnInfo::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节元素向量 (Coord3)
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VehicleBlockLine> @0x0099ce38 内联体反推
// ---- Verify @ 0x0099ce38 (FBSave::VehicleBlockLine::Verify)
bool FBSave::VehicleBlockLine::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifyField<unsigned short>(verifier, 6)) return false;  // voffset 6 (0x6): 2 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::SeatKeyData> @0x0099d508 内联体反推
// ---- Verify @ 0x0099d508 (FBSave::SeatKeyData::Verify)
bool FBSave::SeatKeyData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BPBlockData> @0x0099df28 内联体反推 (参照 CreateBPBlockData @0x00e1ffd0)
// ---- Verify @ 0x0099df28 (FBSave::BPBlockData::Verify)
bool FBSave::BPBlockData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节内联结构 (Coord3)
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BPBlockDataBit> @0x00de0568 内联体反推
// ---- Verify @ 0x00de0568 (FBSave::BPBlockDataBit::Verify)
bool FBSave::BPBlockDataBit::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::WorldMapBoss> @0x009ad95c 内联体反推 (参照 CreateWorldMapBoss @0x009afaec)
// ---- Verify @ 0x009ad95c (FBSave::WorldMapBoss::Verify)
bool FBSave::WorldMapBoss::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 10)) return false;  // voffset 10 (0xa): 12 字节内联结构 (Coord3)
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameRuleMod> @0x009adaf0 内联体反推
// ---- Verify @ 0x009adaf0 (FBSave::GameRuleMod::Verify)
bool FBSave::GameRuleMod::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6 (0x6): 字符串
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameInitItem> @0x009adca4 内联体反推
// ---- Verify @ 0x009adca4 (FBSave::GameInitItem::Verify)
bool FBSave::GameInitItem::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6 (0x6): 1 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10 (0xa): 字符串
  if (!VerifySubVector<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节元素向量
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameRuleOption> @0x009ade80 内联体反推 (参照 CreateGameRuleOption @0x0079f9ec)
// ---- Verify @ 0x009ade80 (FBSave::GameRuleOption::Verify)
bool FBSave::GameRuleOption::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameTeam> @0x009adfc4 内联体反推
// ---- Verify @ 0x009adfc4 (FBSave::GameTeam::Verify)
bool FBSave::GameTeam::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节元素向量
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameBaseItem> @0x009ae224 内联体反推
// ---- Verify @ 0x009ae224 (FBSave::GameBaseItem::Verify)
bool FBSave::GameBaseItem::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifyField<unsigned short>(verifier, 6)) return false;  // voffset 6 (0x6): 2 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::GameIntroData> @0x009ae5c8 内联体反推
// ---- Verify @ 0x009ae5c8 (FBSave::GameIntroData::Verify)
bool FBSave::GameIntroData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4 (0x4): 字符串
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6 (0x6): 字符串
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8 (0x8): 字符串
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10 (0xa): 字符串
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillagerFlagData> @0x009aebd4 内联体反推
// ---- Verify @ 0x009aebd4 (FBSave::VillagerFlagData::Verify)
bool FBSave::VillagerFlagData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节元素向量 (Coord3)
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillageHelperRelationship> @0x009aed04 内联体反推 (参照 CreateVillageHelperRelationship @0x009b01f0)
// ---- Verify @ 0x009aed04 (FBSave::VillageHelperRelationship::Verify)
bool FBSave::VillageHelperRelationship::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_000b = uintptr_t(0) + 0xb; (void)_pad_000b;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6 (0x6): 8 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10 (0xa): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillageBedRelationship> @0x009aee7c 内联体反推 (参照 CreateVillageBedRelationship @0x009b03a8)
// ---- Verify @ 0x009aee7c (FBSave::VillageBedRelationship::Verify)
bool FBSave::VillageBedRelationship::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12 (0xc): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BluePrintData> @0x009af024 内联体反推
// ---- Verify @ 0x009af024 (FBSave::BluePrintData::Verify)
bool FBSave::BluePrintData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构 (Coord3)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节内联结构 (Coord3)
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8 (0x8): 字符串
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::CustomItemData> @0x009af178 内联体反推
// ---- Verify @ 0x009af178 (FBSave::CustomItemData::Verify)
bool FBSave::CustomItemData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6 (0x6): 字符串
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8 (0x8): 字符串
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10 (0xa): 1 字节
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12 (0xc): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::VillageData> @0x009af454 内联体反推 (参照 CreateVillageData @0x009b059c)
// ---- Verify @ 0x009af454 (FBSave::VillageData::Verify)
bool FBSave::VillageData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_000b = uintptr_t(0) + 0xb; (void)_pad_000b;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_01c8 = uintptr_t(0) + 0x1c8; (void)_pad_01c8;
  volatile uintptr_t _pad_021c = uintptr_t(0) + 0x21c; (void)_pad_021c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节内联结构 (Coord3)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 8)) return false;  // voffset 8 (0x8): 12 字节元素向量 (Coord3)
  if (!VerifySubVectorOfTables<FBSave::VillagerFlagData>(verifier, 10)) return false;  // voffset 10 (0xa): 表向量 VillagerFlagData
  if (!VerifySubVector<unsigned long long>(verifier, 12)) return false;  // voffset 12 (0xc): 8 字节元素向量
  if (!VerifySubVectorOfTables<FBSave::VillageHelperRelationship>(verifier, 14)) return false;  // voffset 14 (0xe): 表向量 VillageHelperRelationship
  if (!VerifySubVectorOfTables<FBSave::VillageBedRelationship>(verifier, 16)) return false;  // voffset 16 (0x10): 表向量 VillageBedRelationship
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::SpcLightValue> @0x009af7b4 内联体反推
// ---- Verify @ 0x009af7b4 (FBSave::SpcLightValue::Verify)
bool FBSave::SpcLightValue::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::PurchaseLimit> @0x009f9d8c 内联体反推
// ---- Verify @ 0x009f9d8c (FBSave::PurchaseLimit::Verify)
bool FBSave::PurchaseLimit::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::OwnedRoleSkin> @0x009f9e80 内联体反推
// ---- Verify @ 0x009f9e80 (FBSave::OwnedRoleSkin::Verify)
bool FBSave::OwnedRoleSkin::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4 (0x4): 2 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::OWScore> @0x009f9fb4 内联体反推
// ---- Verify @ 0x009f9fb4 (FBSave::OWScore::Verify)
bool FBSave::OWScore::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::UnlockHorse> @0x009fa0d4 内联体反推 (字段与 PurchaseLimit 完全一致, 为别名表)
// ---- Verify @ 0x009fa0d4 (FBSave::UnlockHorse::Verify)
bool FBSave::UnlockHorse::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::BuddyInfo> @0x00a0fe20 内联体反推 (参照 CreateBuddyInfo @0x00a113d4)
// ---- Verify @ 0x00a0fe20 (FBSave::BuddyInfo::Verify)
bool FBSave::BuddyInfo::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifySubTable<FBSave::RoleInfo>(verifier, 6)) return false;  // voffset 6 (0x6): 子表 RoleInfo
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::FriendHomeChest> @0x00a10334 内联体反推
// ---- Verify @ 0x00a10334 (FBSave::FriendHomeChest::Verify)
bool FBSave::FriendHomeChest::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::FriendChat> @0x00a10440 内联体反推 (参照 CreateFriendChat @0x00a126cc)
// ---- Verify @ 0x00a10440 (FBSave::FriendChat::Verify)
bool FBSave::FriendChat::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0005 = uintptr_t(0) + 0x5; (void)_pad_0005;
  volatile uintptr_t _pad_0007 = uintptr_t(0) + 0x7; (void)_pad_0007;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_00d0 = uintptr_t(0) + 0xd0; (void)_pad_00d0;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifySubVectorOfStrings(verifier, 6)) return false;  // voffset 6 (0x6): 字符串向量
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::FansInfo> @0x00a10624 内联体反推 (参照 CreateFansInfo @0x00a11d3c)
// ---- Verify @ 0x00a10624 (FBSave::FansInfo::Verify)
bool FBSave::FansInfo::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6 (0x6): 字符串
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10 (0xa): 1 字节
  if (!VerifySubTable<FBSave::VipInfo>(verifier, 12)) return false;  // voffset 12 (0xc): 子表 VipInfo
  verifier.EndTable();
  return true;
}

// FBSave::FansInfo::Verify 的 VerifyVectorOfTables<FBSave::FansInfo> @0x00a10624 内联嵌套子表体反推 (参照 CreateFansInfo 末参 VipInfo)
// ---- Verify @ 0x00a10624 (FBSave::VipInfo::Verify)
bool FBSave::VipInfo::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  verifier.EndTable();
  return true;
}

//  FBSave::ContainerDriverSeat::Verify @0x0099d614 的表向量元素内联体反推 (元素类名由 CreateContainerDriverSeat @0x006fbf0c 第 2 参确认为 SeatPartData)
// ---- Verify @ 0x0099d614 (FBSave::SeatPartData::Verify)
bool FBSave::SeatPartData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6 (0x6): 1 字节
  verifier.EndTable();
  return true;
}
// FBSave::BaseSetterData::Verify @0x009ae760 的表向量元素内联体反推 (元素类名由 CreateBaseSetterData @0x007a0a0c 第 1 参确认为 TeamSetterData)
// ---- Verify @ 0x009ae760 (FBSave::TeamSetterData::Verify)
bool FBSave::TeamSetterData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::PlayerSetterData>(verifier, 4)) return false;  // voffset 4 (0x4): 子表 PlayerSetterData
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6 (0x6): 1 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10 (0xa): 字符串
  if (!VerifySubString(verifier, 12)) return false;  // voffset 12 (0xc): 字符串
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14 (0xe): 1 字节
  verifier.EndTable();
  return true;
}
// FBSave::PlayHistory::Verify @0x00a10834 的内联子表体反推 (类名由 CreatePlayHistory @0x00a10edc 第 3 参确认为 PlaySetting)
// ---- Verify @ 0x00a10834 (FBSave::PlaySetting::Verify)
bool FBSave::PlaySetting::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<unsigned long long>(verifier, 4)) return false;  // voffset 4 (0x4): 8 字节元素向量
  verifier.EndTable();
  return true;
}

// FBSave::AccountPackData::Verify @0x009fa1c8 的表向量元素内联体反推 (类名由 CreateAccountPackData @0x009fa9c8 第 1 参确认为 AccountItem)
// ---- Verify @ 0x009fa1c8 (FBSave::AccountItem::Verify)
bool FBSave::AccountItem::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// FBSave::AccountPackData::Verify @0x009fa1c8 的表向量元素内联体反推 (类名由 CreateAccountPackData @0x009fa9c8 第 2 参确认为 UnlockRole)
// ---- Verify @ 0x009fa1c8 (FBSave::UnlockRole::Verify)
bool FBSave::UnlockRole::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}
// FBSave::WorldGlobal::Verify @0x009b2af8 的表向量元素内联体反推 (类名由 CreateWorldGlobal @0x009b0940 第 1 参确认为 WorldMap; 字段与 CreateWorldMap @0x009b18ec 签名逐参核对)
// ---- Verify @ 0x009b2af8 (FBSave::WorldMap::Verify)
bool FBSave::WorldMap::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6 (0x6): 12 字节内联结构 (Coord3)
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10 (0xa): 1 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节
  if (!VerifyField<float>(verifier, 16)) return false;  // voffset 16 (0x10): 4 字节
  if (!VerifyField<float>(verifier, 18)) return false;  // voffset 18 (0x12): 4 字节
  if (!VerifySubVectorOfTables<FBSave::WorldMapBoss>(verifier, 20)) return false;  // voffset 20 (0x14): 表向量 WorldMapBoss
  if (!VerifyField<unsigned char>(verifier, 22)) return false;  // voffset 22 (0x16): 1 字节
  if (!VerifyField<float>(verifier, 24)) return false;  // voffset 24 (0x18): 4 字节
  if (!VerifyField<unsigned int>(verifier, 26)) return false;  // voffset 26 (0x1a): 4 字节
  if (!VerifyField<unsigned short>(verifier, 28)) return false;  // voffset 28 (0x1c): 2 字节
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 30)) return false;  // voffset 30 (0x1e): 12 字节元素向量 (Coord3)
  if (!VerifySubTable<FBSave::RainforestArchitectures>(verifier, 32)) return false;  // voffset 32 (0x20): 子表 RainforestArchitectures
  if (!VerifySubTable<FBSave::CreatingGodTemple>(verifier, 34)) return false;  // voffset 34 (0x22): 子表 CreatingGodTemple
  if (!VerifyField<unsigned int>(verifier, 36)) return false;  // voffset 36 (0x24): 4 字节
  if (!VerifyField<unsigned short>(verifier, 38)) return false;  // voffset 38 (0x26): 2 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::ActionerPart> @0x0099d130 的内联元素循环体反推
// ---- Verify @ 0x0099d130 (FBSave::ActionerPart::Verify)
bool FBSave::ActionerPart::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_00fc = uintptr_t(0) + 0xfc; (void)_pad_00fc;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4 (0x4): 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifySubVector<int>(verifier, 8)) return false;  // voffset 8 (0x8): 定长元素向量 int
  if (!VerifyField<int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  if (!VerifyField<int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<int>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节
  if (!VerifyField<int>(verifier, 16)) return false;  // voffset 16 (0x10): 4 字节
  if (!VerifyField<int>(verifier, 18)) return false;  // voffset 18 (0x12): 4 字节
  if (!VerifyField<int>(verifier, 20)) return false;  // voffset 20 (0x14): 4 字节
  verifier.EndTable();
  return true;
}

// FBSave::ContainerOneQuarterBlock::Verify @0x0099a70c 的向量循环内联体反推 (元素体 0x0099a820-0x0099a858)
// ---- Verify @ 0x0099a70c (FBSave::OneQuarterBlockData::Verify)
bool FBSave::OneQuarterBlockData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned char>(verifier, 4)) return false;  // voffset 4 (0x4): 1 字节
  verifier.EndTable();
  return true;
}

// flatbuffers::Verifier::VerifyVectorOfTables<FBSave::Condition> @0x00a72fb8 的内联元素循环体反推
// ---- Verify @ 0x00a72fb8 (FBSave::Condition::Verify)
bool FBSave::Condition::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_000e = uintptr_t(0) + 0xe; (void)_pad_000e;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节
  verifier.EndTable();
  return true;
}

// CreatePlayInfoEffectNode @0x00786ce8 的三个可缺省偏移槽 (voffset 8/6/4); 元素循环体见
// VerifyVectorOfTables<PlayInfoEffectNode> @0x00786ffc.
// ---- Verify @ 0x00786ffc (FBSave::PlayInfoEffectNode::Verify)
bool FBSave::PlayInfoEffectNode::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节
  verifier.EndTable();
  return true;
}

// saveSpringFestivalActivityFBS @0x00fa52fc 内联 EndTable(...,2) 的两个 4 字节槽
// ---- Verify @ 0x00fa52fc (FBSave::SFActivityData::Verify)
bool FBSave::SFActivityData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6 (0x6): 4 字节
  verifier.EndTable();
  return true;
}

// CreateSFActivityInfo @0x00fa4f1c: voffset 4 = int, voffset 6 = 表向量 SFActivityData
// (元素内联体在 VerifyVectorOfTables<SFActivityInfo> @0x16403184 的循环体里)
// ---- Verify @ 0x16403184 (FBSave::SFActivityInfo::Verify)
bool FBSave::SFActivityInfo::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节 int
  if (!VerifySubVectorOfTables<FBSave::SFActivityData>(verifier, 6)) return false;  // voffset 6 (0x6): 表向量 SFActivityData
  verifier.EndTable();
  return true;
}

// CreateSpringFestivalActivity @0x00fa4d2c: 单个偏移槽 voffset 4 (无 Verify 实例)
// ---- Verify @ 0x00fa4d2c (FBSave::SpringFestivalActivity::Verify)
bool FBSave::SpringFestivalActivity::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节偏移槽
  verifier.EndTable();
  return true;
}
