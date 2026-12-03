// class: Ogre::DummyMaterialManager
// 逐函数对照 temp/trials/decompile-all/out/Ogre__DummyMaterialManager.c
//   0x00e75ebc newShaderTechImpl -> return 0
//   0x00eb169c newCompiledShader -> return 0
// 原库符号表里没有该类的 _ZTV (grep _ZTV.*DummyMaterialManager = 0 命中), 非多态,
// 虚表核对不适用; 两个函数是"哑"占位实现, 只返回空指针.
#include "gen/render/Ogre_DummyMaterialManager.h"

namespace Ogre {

// ---- 生成器补齐的默认构造 (原库无对应体)
DummyMaterialManager::DummyMaterialManager()
{
}

// ---- newShaderTechImpl @ 00e75ebc
// ---- newShaderTechImpl @ 0x00e75ebc ----
undefined4 DummyMaterialManager::newShaderTechImpl()
{
  return 0;
}

// ---- newCompiledShader @ 00eb169c
// ---- newCompiledShader @ 0x00eb169c ----
undefined4 DummyMaterialManager::newCompiledShader(Ogre::COMPILED_TYPE a1)
{
  return 0;
}

}
