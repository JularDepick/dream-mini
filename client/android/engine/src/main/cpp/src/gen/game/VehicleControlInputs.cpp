/* class: VehicleControlInputs */
#include "gen/game/VehicleControlInputs.h"
#include "gen/fullrt.h"

// ---- VehicleControlInputs @ 00d8dd00
VehicleControlInputs::VehicleControlInputs()
{
  (*(uint8_t *)((char *)this + 0x0)) = 0;
  (*(uint8_t *)((char *)this + 0x1)) = 0;
  (*(uint8_t *)((char *)this + 0x2)) = 0;
  (*(uint8_t *)((char *)this + 0x3)) = 0;
  (*(uint8_t *)((char *)this + 0x4)) = 0;
  (*(uint8_t *)((char *)this + 0x5)) = 0;
  (*(uint8_t *)((char *)this + 0x6)) = 0;
  (*(uint32_t *)((char *)this + 0x8)) = 0;
  (*(uint8_t *)((char *)this + 0xc)) = 0;
  (*(uint8_t *)((char *)this + 0xd)) = 0;
  (*(uint32_t *)((char *)this + 0x10)) = 0;
  (*(uint32_t *)((char *)this + 0x14)) = 0;
  (*(uint8_t *)((char *)this + 0x18)) = 0;
  return;
}

// ---- ~VehicleControlInputs @ 00d8dd20
VehicleControlInputs::~VehicleControlInputs()
{
    return;
}

// reset @ 00d8dd24
// ---- reset @ 0x00d8dd24
void VehicleControlInputs::reset()
{
    __m<uint8_t>(&this->_pad_0000) = 0;
    __m<uint32_t>(&this->f0001_u8) = 0;
    __m<uint32_t>(&this->f0002_u8) = 0;
    __m<uint32_t>(&this->f0003_u8) = 0;
    __m<uint32_t>(&this->f0004_u8) = 0;
    __m<uint32_t>(&this->f0005_u8) = 0;
    __m<uint32_t>(&this->f0006_u8) = 0;
    __m<uint32_t>(&this->f0008_u32) = 0;
    __m<uint32_t>(&this->f000c_u8) = 0;
    __m<uint32_t>(&this->f000d_u8) = 0;
    __m<uint32_t>(&this->f0010_u32) = 0;
    __m<uint32_t>(&this->f0014_u32) = 0;
    __m<uint32_t>(&this->f0018_u8) = 0;
    return;
}

static_assert(sizeof(VehicleControlInputs_layout32) == 28, "sizeof mismatch for VehicleControlInputs");
static_assert(offsetof(VehicleControlInputs_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(VehicleControlInputs_layout32, f0018_u8) == 24, "offset mismatch");
