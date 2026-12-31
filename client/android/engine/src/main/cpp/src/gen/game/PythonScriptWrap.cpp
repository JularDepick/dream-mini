/* class: PythonScriptWrap */
#include "gen/game/PythonScriptWrap.h"
#include "gen/th_abi.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreDataStream.h"

PythonScriptWrap::PythonScriptWrap()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

PythonScriptWrap::~PythonScriptWrap()
{
}

// ---- send @ 00f8ccbc
bool PythonScriptWrap::send(char const* arg1)
{
  return (arg1 != 0);
}

int PythonScriptWrap::call(char const*, char const*, char const*)
{
  return (int)0;
}

// ---- on_msg @ 00f8ccc4
void PythonScriptWrap::on_msg(char const* arg1)
{
  return;
  return;
}

// ---- trigger @ 00f8ccc8
void PythonScriptWrap::trigger(char const* arg1, char const* arg2)
{
  return;
  return;
}

// ---- CPy_CallScript @ 0x00f8cd84 ----
undefined4 PythonScriptWrap::CPy_CallScript(char const* arg1)
{
  uintptr_t cb = (uintptr_t)f0010_ptr;
  if (arg1 == 0 || cb == 0) {
    return 0;
  }
  return ((undefined4 (*)(char const *))cb)(arg1);
}

// ---- CPy_Start @ 00f8cd74
undefined4 PythonScriptWrap::CPy_Start()
{
  return 0;
}

// ---- CPy_Stop @ 0x00f8cd78
void PythonScriptWrap::CPy_Stop()
{
  /* 原库 0x00f8cd78: ldr r3,[r0,0xc]; cmp; blx r3, 无实参. */
  uintptr_t cb = (uintptr_t)f000c_ptr;
  if (cb != 0) {
    ((void (*)())cb)();
  }
  return;
}

undefined4 PythonScriptWrap::CPy_Task2Python(char const*, char const*)
{
  return (undefined4)0;
}

// ---- LoadPythonFile @ 00f8cd9c
// 原库经 FileManager::openFile 读整文件到新分配的 NUL 终止缓冲, 关闭后把缓冲交给
// CPy_CallScript 并释放; 原库把 CPy_CallScript 的返回值留在 r0, 头签名为 void, 此处丢弃.
void PythonScriptWrap::LoadPythonFile(char const* arg1)
{
  Ogre::DataStream *stream = Ogre::FileManager::getSingleton().openFile(arg1, true);
  if (stream == 0) {
    return;
  }
  size_t len = stream->size();
  char *buf = new char[len + 1];
  stream->read(buf, len);
  buf[len] = 0;
  stream->close();
  CPy_CallScript(buf);
  delete[] buf;
}

// ---- LoadPythonFileDef @ 0x00f8cdf8 ----
void PythonScriptWrap::LoadPythonFileDef()
{
  /* 原库 0x00f8cdf8: 只把常量串 "luascript/scriptsupport/python/base.py" 转给 LoadPythonFile. */
  LoadPythonFile("luascript/scriptsupport/python/base.py");
}

// ---- Update @ 0x00f8cd70 ----
void PythonScriptWrap::Update(double param_2)
{
  return;
  return;
}

static_assert(sizeof(PythonScriptWrap_layout32) == 32, "sizeof mismatch for PythonScriptWrap");
static_assert(offsetof(PythonScriptWrap_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PythonScriptWrap_layout32, f001c_u32) == 28, "offset mismatch");
