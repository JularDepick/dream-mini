// class: physx::PxDefaultFileInputData
#include "gen/physics/physx_PxDefaultFileInputData.h"

physx::PxDefaultFileInputData::PxDefaultFileInputData()
{
  mFile = 0;
  mLength = 0;
}

// ---- PxDefaultFileInputData @ 0x014232c8
// 打开失败时对象仍然构造完成 (mLength=0), 调用方用 isValid() 判断;
// 原库打开失败分支会走 Foundation 错误回调, 这里省略仅影响错误日志.
physx::PxDefaultFileInputData::PxDefaultFileInputData(char const* param_1)
{
  mFile = 0;
  mLength = 0;

  mFile = ::fopen(param_1, "rb");
  if (mFile == 0)
  {
    return;
  }

  ::fseek(mFile, 0, SEEK_END);
  mLength = (unsigned int)::ftell(mFile);
  ::fseek(mFile, 0, SEEK_SET);
}

// ---- ~PxDefaultFileInputData @ 0x01422eb8
physx::PxDefaultFileInputData::~PxDefaultFileInputData()
{
  if (mFile != 0)
  {
    ::fclose(mFile);
  }
}

// ---- getLength @ 0x01422e50
undefined4 physx::PxDefaultFileInputData::getLength()
{
  return mLength;
}

// ---- seek @ 0x01422f78
void physx::PxDefaultFileInputData::seek(unsigned int param_1)
{
  ::fseek(mFile, (long)param_1, SEEK_SET);
}

// ---- tell @ 0x01422f84
undefined4 physx::PxDefaultFileInputData::tell()
{
  return (undefined4)::ftell(mFile);
}

// ---- read @ 0x01422f8c
uint physx::PxDefaultFileInputData::read(void* param_1, unsigned int param_2)
{
  return (uint)::fread(param_1, 1, param_2, mFile);
}

// ---- isValid @ 0x01423358
bool physx::PxDefaultFileInputData::isValid()
{
  return mFile != 0;
}

static_assert(sizeof(physx::physx_PxDefaultFileInputData_layout32) == 12, "sizeof mismatch");
static_assert(offsetof(physx::physx_PxDefaultFileInputData_layout32, mFile) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_PxDefaultFileInputData_layout32, mLength) == 8, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::physx_PxDefaultFileInputData_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_PxDefaultFileInputData_layout32, mFile) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_PxDefaultFileInputData_layout32, mLength) == 8, "offset mismatch");
static_assert(sizeof(physx::physx_PxDefaultFileInputData_layout32) == 12, "sizeof mismatch");
