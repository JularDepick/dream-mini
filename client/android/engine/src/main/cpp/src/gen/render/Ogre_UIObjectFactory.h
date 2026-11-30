// class: Ogre::UIObjectFactory (UI 对象工厂, 静态类: 无实例、无虚表、无 RTTI)
// 依据: temp/trials/decompile-all/out/Ogre__UIObjectFactory.c
//       (registerClass @ 0x0067ab60, createObject @ 0x00f17ae4)
//       与 temp/trials/ghidra/symbols.tsv 的签名:
//         registerClass(std::string, void* (*)())
//         createObject(std::string const&)
// 原库状态: 一个 __cxa_guard 保护的全局 std::map<std::string, 工厂函数>,
//   节点 +0x14 存工厂指针; registerClass 同名覆盖, createObject 查表调用.
// 重建口径: 静态成员 + 原生 std::map(std::string 键), 行为等价, 不承诺 32 位
//   节点逐字节布局(本类对象为全局单例, 无差分假对象).
#ifndef CODEGEN_OGRE_UIOBJECTFACTORY_H
#define CODEGEN_OGRE_UIOBJECTFACTORY_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>

namespace Ogre {

class UIObjectFactory
{
public:
  typedef void* (*Factory)();

  // ---- registerClass @ 0067ab60 (静态成员, 原库无 this)
  static void registerClass(std::string name, Factory factory);
  // ---- createObject @ 00f17ae4 (静态成员; 未注册返回 0)
  static void* createObject(const std::string& name);

private:
  // 原库 0x00a379a8/0x01841314 初始化的全局注册表(__cxa_guard 保护),
  // 重建用函数级静态的 std::map 承接.
  static std::map<std::string, Factory>& registry();
};

}

#endif
