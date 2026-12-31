/* class: DatagramHeaderFormat */
#include "gen/net/DatagramHeaderFormat.h"
#include "gen/net/netrt.h"

DatagramHeaderFormat::DatagramHeaderFormat()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- Deserialize @ 01024dc8
void DatagramHeaderFormat::Deserialize(RakNet::BitStream* p1)
{
  int8_t cVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint8_t auStack_1c[8];
  uVar4 = __nf<uint32_t>(p1, 0x8);
  if (uVar4 + 1 <= ((uint32_t)__unres())) {
  __nf<int8_t>(this, 0xe) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar5 = __nf<uint32_t>(p1, 0x8);
  uVar4 = uVar5 + 1;
  __nf<uint32_t>(p1, 0x8) = uVar4;
  if (uVar5 + 2 <= ((uint32_t)__unres())) {
  __nf<int8_t>(this, 0x8) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar5 = __nf<uint32_t>(p1, 0x8);
  uVar4 = uVar5 + 1;
  __nf<uint32_t>(p1, 0x8) = uVar4;
  if (__nf<int8_t>(this, 0x8) == '\0') {
  if (uVar5 + 2 <= ((uint32_t)__unres())) {
  __nf<int8_t>(this, 0x9) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar4 = __nf<uint32_t>(p1, 0x8) + 1;
  __nf<uint32_t>(p1, 0x8) = uVar4;
  }
  cVar1 = __nf<int8_t>(this, 0x9);
  goto joined_r0x01024e98;
  }
  goto LAB_01024e22;
  }
  }
  if (__nf<int8_t>(this, 0x8) == '\0') {
  cVar1 = __nf<int8_t>(this, 0x9);
  joined_r0x01024e98:
  if (cVar1 != '\0') {
  __nf<uint8_t>(this, 0xa) = 0;
  return;
  }
  uVar5 = ((uint32_t)__unres());
  if (uVar4 + 1 <= uVar5) {
  __nf<int8_t>(this, 0xa) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar3 = __nf<uint32_t>(p1, 0x8);
  uVar5 = ((uint32_t)__unres());
  uVar4 = uVar3 + 1;
  __nf<uint32_t>(p1, 0x8) = uVar4;
  if (uVar3 + 2 <= uVar5) {
  __nf<int8_t>(this, 0xc) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar3 = __nf<uint32_t>(p1, 0x8);
  uVar5 = ((uint32_t)__unres());
  uVar4 = uVar3 + 1;
  __nf<uint32_t>(p1, 0x8) = uVar4;
  if (uVar3 + 2 <= uVar5) {
  __nf<int8_t>(this, 0xd) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar5 = ((uint32_t)__unres());
  uVar4 = __nf<uint32_t>(p1, 0x8) + 1;
  }
  }
  }
  iVar2 = (-uVar4 & 7) + uVar4;
  uVar4 = (-iVar2 & 7U) + iVar2;
  __nf<uint32_t>(p1, 0x8) = uVar4;
  if (uVar5 < uVar4 + 0x18) {
  return;
  }
  __unres(p1,((uintptr_t)this));
  return;
  }
  LAB_01024e22:
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  uVar4 = __nf<uint32_t>(p1, 0x8);
  if (uVar4 + 1 <= ((uint32_t)__unres())) {
  __nf<int8_t>(this, 0xb) = '\x01' - ((0x80 >> (uVar4 & 7) & (uint)((uint32_t)__unres())) == 0);
  uVar4 = __nf<uint32_t>(p1, 0x8) + 1;
  }
  __nf<uint32_t>(p1, 0x8) = (-uVar4 & 7) + uVar4;
  if (__nf<int8_t>(this, 0xb) != '\0') {
  iVar2 = __unres();
  if (iVar2 == 0) {
  iVar2 = __unres(p1,((uintptr_t)auStack_1c),0x20,1);
  if (iVar2 != 0) {
  __unres(((uintptr_t)auStack_1c),((uintptr_t)((uintptr_t)this) + 4),4);
  }
  }
  else {
  __unres(p1,((uintptr_t)((uintptr_t)this) + 4),0x20,1);
  }
  }
  return;
}

// ---- Serialize @ 01024cf8
void DatagramHeaderFormat::Serialize(RakNet::BitStream* p1)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  uint8_t auStack_14[8];
  __unres(p1);
  if (__nf<int8_t>(this, 0x8) == '\0') {
  if (__nf<int8_t>(this, 0x9) == '\0') {
  __unres(p1);
  __unres(p1);
  if (__nf<int8_t>(this, 0xa) == '\0') {
  __unres(p1);
  }
  else {
  __unres();
  }
  if (__nf<int8_t>(this, 0xc) == '\0') {
  __unres(p1);
  }
  else {
  __unres();
  }
  if (__nf<int8_t>(this, 0xd) == '\0') {
  __unres(p1);
  }
  else {
  __unres();
  }
  // 未还原: *param_2 = (-*param_2 & 7U) + *param_2;
// 编译降级: __unres()<__unres()>(p1,((uintptr_t)this));
  }
  else {
  __unres(p1);
  __unres(p1);
  }
  }
  else {
  __unres(p1);
  if (__nf<int8_t>(this, 0xb) == '\0') {
  __unres();
  }
  else {
  __unres(p1);
  }
  // 未还原: *param_2 = (-*param_2 & 7U) + *param_2;
  if (__nf<int8_t>(this, 0xb) != '\0') {
  iVar1 = __unres();
  puVar2 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 4));
  if (iVar1 == 0) {
  puVar2 = ((uintptr_t)auStack_14);
  __unres((uintptr_t)(((uintptr_t)((uintptr_t)this) + 4)),puVar2,4);
  }
  __unres(p1,puVar2,0x20,1);
  }
  }
  return;
}

static_assert(sizeof(DatagramHeaderFormat_layout32) == 16, "sizeof mismatch for DatagramHeaderFormat");
static_assert(offsetof(DatagramHeaderFormat_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000b_u8) == 11, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, _pad_000f) == 15, "offset mismatch");
