// class: physx::PxDefaultFileOutputStream
#include "gen/physics/physx_PxDefaultFileOutputStream.h"

physx::PxDefaultFileOutputStream::PxDefaultFileOutputStream()
{
  mFile = 0;
}

// ---- PxDefaultFileOutputStream @ 0x01423214
// 打开失败时对象仍然构造完成 (mFile=0), 调用方用 isValid() 判断;
// 原库打开失败分支会走 Foundation 错误回调, 这里省略仅影响错误日志.
physx::PxDefaultFileOutputStream::PxDefaultFileOutputStream(char const* param_1)
{
  mFile = 0;
  mFile = ::fopen(param_1, "wb");
}

// ---- ~PxDefaultFileOutputStream @ 0x01422f08
physx::PxDefaultFileOutputStream::~PxDefaultFileOutputStream()
{
  if (mFile != 0)
  {
    ::fclose(mFile);
  }
}

// ---- isValid @ 0x01422e40
bool physx::PxDefaultFileOutputStream::isValid()
{
  return mFile != 0;
}

// ---- write @ 0x01422f58
undefined4 physx::PxDefaultFileOutputStream::write(void const* param_1, unsigned int param_2)
{
  if (mFile == 0)
  {
    return 0;
  }
  return (undefined4)::fwrite(param_1, 1, param_2, mFile);
}

static_assert(sizeof(physx::physx_PxDefaultFileOutputStream_layout32) == 8, "sizeof mismatch");
static_assert(offsetof(physx::physx_PxDefaultFileOutputStream_layout32, mFile) == 4, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::physx_PxDefaultFileOutputStream_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_PxDefaultFileOutputStream_layout32, mFile) == 4, "offset mismatch");
static_assert(sizeof(physx::physx_PxDefaultFileOutputStream_layout32) == 8, "sizeof mismatch");
