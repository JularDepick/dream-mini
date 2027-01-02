/* class: MiniCodeHttpFileTask */
#include "gen/net/MiniCodeHttpFileTask.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "ogre/core/OgreLog.h"
#include "game/GameEventQue.h"
#include <time.h>

// ---- MiniCodeHttpFileTask @ 0101043c
MiniCodeHttpFileTask::MiniCodeHttpFileTask()
{
  __nf<uint32_t>(this, 0x0) = 0;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0xc)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x10)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x14)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x4c)));
  for (int off = 0x18; off <= 0x24; off += 4) { __nf<uint32_t>(this, off) = 0; }
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  return;
}

MiniCodeHttpFileTask::MiniCodeHttpFileTask(HTTP_TASK_TYPE n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, int n4)
{
  __nf<uint32_t>(this, 0x0) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x4) = static_cast<uint32_t>(n4);
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0xc)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x10)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x14)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x4c)));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0xc)),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x10)),
      reinterpret_cast<netrt::cow::Slot const *>(&p3));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x14)),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  for (int off = 0x18; off <= 0x24; off += 4) { __nf<uint32_t>(this, off) = 0; }
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  return;
}

// ---- ~MiniCodeHttpFileTask @ 01010510
MiniCodeHttpFileTask::~MiniCodeHttpFileTask()
{
  const int offs[5] = {0x4c, 0x48, 0x14, 0x10, 0xc};
  for (int i = 0; i < 5; ++i) {
    netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, offs[i]));
    if (*slot != 0) {
      netrt::cow::dispose_slot(slot);
    }
  }
  return;
}

// ---- getCostTime @ 01010680
undefined8 MiniCodeHttpFileTask::getCostTime()
{
  return __nf<uint64_t>(this, 0x38);
}

// ---- getHttpCode @ 0101067c
undefined4 MiniCodeHttpFileTask::getHttpCode()
{
  return __nf<uint32_t>(this, 0x34);
}

// ---- getNetSpeed @ 01010688
undefined8 MiniCodeHttpFileTask::getNetSpeed()
{
  return __nf<uint64_t>(this, 0x40);
}

// ---- getRemoteIp @ 01010690
undefined4 MiniCodeHttpFileTask::getRemoteIp()
{
  return __nf<uint32_t>(this, 0x48);
}

// ---- getRespData @ 01010f94
int MiniCodeHttpFileTask::getRespData()
{
  return ((uintptr_t)((uintptr_t)this) + 76);
}

// ---- post_download_client_event @ 01010634
void MiniCodeHttpFileTask::post_download_client_event(int n1)
{
  if (__nf<int8_t>(this, 0xa) == '\0') {
    Ogre::LogSetCurParam("", 0x71, 2);
    Ogre::LogMessage("%d", n1);
    __nf<uint32_t>(this, 0x28) = static_cast<uint32_t>(::time(0));
    GameEventQue *eq = reinterpret_cast<GameEventQue *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
    if (eq != 0) eq->postHTTPFileDownloadProgress((int)__nf<uint32_t>(this, 0x4), n1);
  }
  return;
}

// ---- post_upload_client_event @ 010105f4
void MiniCodeHttpFileTask::post_upload_client_event(int n1)
{
  if (__nf<int8_t>(this, 0xa) == '\0') {
    Ogre::LogSetCurParam("", 0x69, 2);
    Ogre::LogMessage("%d", n1);
    __nf<uint32_t>(this, 0x28) = static_cast<uint32_t>(::time(0));
    GameEventQue *eq = reinterpret_cast<GameEventQue *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
    if (eq != 0) eq->postHTTPFileUploadProgress((int)__nf<uint32_t>(this, 0x4), n1);
  }
  return;
}

// ---- release @ 01010674
void MiniCodeHttpFileTask::release()
{
  __nf<uint8_t>(this, 0xa) = 1;
  return;
}

// ---- request_stop @ 010105ec
void MiniCodeHttpFileTask::request_stop()
{
  __nf<uint8_t>(this, 0x9) = 1;
  return;
}

// ---- task_begin @ 01010f68
void MiniCodeHttpFileTask::task_begin()
{
  if (this->f000a_u8 == 0) {
    this->f0028_u32 = (uint32_t)time(0);
    if (this->f0009_u8 == 0 && __nf<uint32_t>(this, 0) == 0) {
      this->upload();
    }
    __nf<uint8_t>(this, 8) = 1;
  }
}

// ---- upload @ 01010698
void MiniCodeHttpFileTask::upload()
{
  if (__nf<int8_t>(this, 0xa) != 0 || __nf<int8_t>(this, 0x9) != 0) {
    return;
  }
  char const *path = reinterpret_cast<char const *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x14)));
  if (path == 0 || *path == 0) {
    __nf<uint32_t>(this, 0x30) = 0xfffffffd;
    post_upload_client_event(-3);
    return;
  }
  FILE *fp = ::fopen(path, "rb");
  if (fp == 0) {
    __nf<uint32_t>(this, 0x30) = 0xfffffffd;
    post_upload_client_event(-3);
    return;
  }
  ::fseek(fp, 0, SEEK_END);
  long size = ::ftell(fp);
  ::fseek(fp, 0, SEEK_SET);
  if (size < 0) {
    ::fclose(fp);
    __nf<uint32_t>(this, 0x30) = 0xfffffffc;
    post_upload_client_event(-4);
    return;
  }
  std::vector<unsigned char> data(static_cast<size_t>(size));
  size_t readBytes = size > 0 ? ::fread(data.data(), 1, data.size(), fp) : 0;
  ::fclose(fp);
  uint64_t start = static_cast<uint64_t>(::time(0));
  if (readBytes != static_cast<size_t>(size)) {
    __nf<uint32_t>(this, 0x30) = 0xfffffffc;
    post_upload_client_event(-4);
    return;
  }
  __nf<uint32_t>(this, 0x34) = 200;
  __nf<uint32_t>(this, 0x30) = 1;
  __nf<uint32_t>(this, 0x38) = static_cast<uint32_t>(start);
  __nf<uint32_t>(this, 0x40) = static_cast<uint32_t>(readBytes);
  post_upload_client_event(100);
  return;
}