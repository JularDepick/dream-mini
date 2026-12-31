/* namespace: jsonxx */
#include "gen/game/jsonxx.h"
#include "gen/data/jsonxx_Array.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/data/jsonxx_Value.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_01639514(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
extern "C" int func_0x00642658(...);
extern "C" int func_0x0064372c(...);
static uintptr_t iRam01639548 = 0;
static uintptr_t iRam0163954c = 0;
static uintptr_t iRam01639550 = 0;
static uintptr_t iRam01639554 = 0;
static uintptr_t iRam01639558 = 0;

void jsonxx::assertion(char const* arg0, int arg1, char const* arg2, bool arg3)
{
  auto_01639514((undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (int)((uintptr_t)(arg3)));
}

bool jsonxx::match(char const*, _cg_tmpl_std_basic_istream_char_std_char_traits_char&)
{
  return (bool)0;
}

void jsonxx::parse_array(_cg_tmpl_std_basic_istream_char_std_char_traits_char& s, jsonxx::Array& a)
{
  a.parse(s);
}

// ---- parse_bool @ 0163987c
void jsonxx::parse_bool(_cg_tmpl_std_basic_istream_char_std_char_traits_char& s, bool& b)
{
  if (match("true", s)) {
    b = true;
    return;
  }
  if (match("false", s)) {
    b = false;
  }
}

undefined4 jsonxx::parse_comment(_cg_tmpl_std_basic_istream_char_std_char_traits_char&)
{
  return (undefined4)0;
}

bool jsonxx::parse_identifier(_cg_tmpl_std_basic_istream_char_std_char_traits_char&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (bool)0;
}

uint jsonxx::parse_null(_cg_tmpl_std_basic_istream_char_std_char_traits_char&)
{
  return (uint)0;
}

bool jsonxx::parse_number(_cg_tmpl_std_basic_istream_char_std_char_traits_char&, long double&)
{
  return (bool)0;
}

// ---- parse_object @ 0163d3d4
void jsonxx::parse_object(_cg_tmpl_std_basic_istream_char_std_char_traits_char& s, jsonxx::Object& o)
{
  o.parse(s);
}

int jsonxx::parse_string(_cg_tmpl_std_basic_istream_char_std_char_traits_char&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return 0;
}

// ---- parse_value @ 0163d53c
void jsonxx::parse_value(_cg_tmpl_std_basic_istream_char_std_char_traits_char& s, jsonxx::Value& v)
{
  v.parse(s);
}

int * jsonxx::reformat(_cg_tmpl_std_basic_istream_char_std_char_traits_char&)
{
  return 0;
}

undefined4 jsonxx::validate(_cg_tmpl_std_basic_istream_char_std_char_traits_char&)
{
  return (undefined4)0;
}

undefined4 jsonxx::xml(_cg_tmpl_std_basic_istream_char_std_char_traits_char&, unsigned int)
{
  return (undefined4)0;
}


static void auto_01639514(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4){
  if (param_4 == 0) {
    func_0x00642658(*(int *)(iRam01639548 + 0x1639524) + 0xa8,iRam0163954c + 0x163952e,param_3,
                    param_1,param_2);
    func_0x0064372c(iRam01639550 + 0x163953c,0x1f,iRam01639554 + 0x1639540,iRam01639558 + 0x1639542)
    ;
  }
  return;
}



