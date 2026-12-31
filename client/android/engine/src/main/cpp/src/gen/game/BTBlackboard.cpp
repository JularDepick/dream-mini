/* class: BTBlackboard */
#include "gen/game/BTBlackboard.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"
#include "gen/lua/BTLuaDataGroup.h"
#include "gen/render/Ogre_ScriptVM.h"



static int32_t iRam00fbac6c = 0;
static int32_t iRam00fbac70 = 0;
  static int32_t iRam00fbaca4 = 0;

BTBlackboard::BTBlackboard()
{
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

BTBlackboard::~BTBlackboard()
{
}

undefined4 BTBlackboard::CreateData(char const *name, BTLuaData const *data)
{
  undefined4 result = 0;
  if (name != 0 && *name != '\0' && data != 0) {
    result = (undefined4)reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->Insert(name, data);
  }
  return result;
}

// ---- DestroyAllData @ 0x00fbac44 ----
void BTBlackboard::DestroyAllData()
{
  reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->Clear();
  return;
}

undefined4 BTBlackboard::DestroyData(char const *name)
{
  undefined4 result = 0;
  if (name != 0 && *name != '\0') {
    result = (undefined4)reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->Erase(name);
  }
  return result;
}

// ---- GetDataLua @ 0x00fbac88 ----
void BTBlackboard::GetDataLua(char const* name, BTLuaData*& out)
{
  if (out == 0) {
    out = (BTLuaData *)((uintptr_t)((uintptr_t)iRam00fbaca4));
  }
  reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->GetData(name, out);
  return;
}

int BTBlackboard::GetData_Number(char const*, double&)
{
  return (int)0;
}

int BTBlackboard::GetData_Number(char const*, int&)
{
  return (int)0;
}

int BTBlackboard::GetData_Number(char const*, long long&)
{
  return (int)0;
}

int BTBlackboard::GetData_Object(char const* name, long long& out)
{
  BTLuaData *data = 0;
  undefined4 const rc = reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->GetData(name, data);
  if (rc == 0 || data == 0 || data->f0000_type != 6) return 0;
  int32_t const *const v = reinterpret_cast<int32_t const *>(data->GetValue_Object());
  if (v == 0) return 0;
  *reinterpret_cast<uint32_t *>(&out) = (uint32_t)v[0];
  *reinterpret_cast<uint32_t *>((char *)&out + 4) = (uint32_t)v[1];
  return (int)rc;
}

int BTBlackboard::GetData_Vector3(char const* name, Ogre::Vector3& out)
{
  BTLuaData *data = 0;
  undefined4 const rc = reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->GetData(name, data);
  if (rc == 0 || data == 0 || data->f0000_type != 4) return 0;
  float const *const v = reinterpret_cast<float const *>(data->GetValue_Vector3());
  if (v == 0) return 0;
  out.x = v[0];
  out.y = v[1];
  out.z = v[2];
  return (int)rc;
}

undefined1 BTBlackboard::Init(char const*)
{
  return (undefined1)0;
}

// ---- Release @ 0x00fbac50 ----
void BTBlackboard::Release()
{
  DestroyAllData();
  Ogre::ScriptVM *vm = reinterpret_cast<Ogre::ScriptVM *>(*thAt<0x18, uintptr_t>(this));
  vm->callFunction((char const *)(uintptr_t)((uintptr_t)iRam00fbac6c),
                   (char const *)(uintptr_t)((uintptr_t)iRam00fbac70),
                   *thAt<0x4, uint32_t>(this));
  return;
}

undefined4 BTBlackboard::SetDataLua(char const *name, BTLuaData const *data)
{
  undefined4 result = 0;
  if (data != 0) {
    result = (undefined4)reinterpret_cast<BTLuaDataGroup *>((char *)thAt<0x1c>(this))->SetData(name, data);
  }
  return result;
}

unsigned int BTBlackboard::ms_luaData = 0;

static_assert(sizeof(BTBlackboard_layout32) == 52, "sizeof mismatch for BTBlackboard");
static_assert(offsetof(BTBlackboard_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(BTBlackboard_layout32, _pad_001c) == 28, "offset mismatch");
