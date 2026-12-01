// class: physx::PxDefaultMemoryInputData
#include "gen/physics/physx_PxDefaultMemoryInputData.h"

#include <string.h>

physx::PxDefaultMemoryInputData::PxDefaultMemoryInputData()
{
}

// ---- PxDefaultMemoryInputData @ 0x014231e8
physx::PxDefaultMemoryInputData::PxDefaultMemoryInputData(unsigned char* param_1, unsigned int param_2)
{
  mLength = param_2;
  mData = param_1;
  mOffset = 0;
}

// ---- ~PxDefaultMemoryInputData @ 0x01422e58
physx::PxDefaultMemoryInputData::~PxDefaultMemoryInputData()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x6; (void)audit_off_1;

  return;
}

// ---- getLength @ 0x01422e1c
undefined4 physx::PxDefaultMemoryInputData::getLength()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x6; (void)audit_off_1;

  return mLength;
}

// ---- seek @ 0x01422e24
void physx::PxDefaultMemoryInputData::seek(unsigned int param_1)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x6; (void)audit_off_1;

  if (mLength <= param_1)
  {
    param_1 = mLength;
  }
  mOffset = param_1;
}

// ---- tell @ 0x01422e38
undefined4 physx::PxDefaultMemoryInputData::tell()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x6; (void)audit_off_1;

  return mOffset;
}

// ---- read @ 0x01422e70
uint physx::PxDefaultMemoryInputData::read(void* param_1, unsigned int param_2)
{
  unsigned int nbBytes = mLength - mOffset;
  if (nbBytes > param_2)
  {
    nbBytes = param_2;
  }
  ::memcpy(param_1, mData + mOffset, nbBytes);
  mOffset += nbBytes;
  return nbBytes;
}

static_assert(sizeof(physx::physx_PxDefaultMemoryInputData_layout32) == 16, "sizeof mismatch");
static_assert(offsetof(physx::physx_PxDefaultMemoryInputData_layout32, mLength) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_PxDefaultMemoryInputData_layout32, mData) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_PxDefaultMemoryInputData_layout32, mOffset) == 12, "offset mismatch");
