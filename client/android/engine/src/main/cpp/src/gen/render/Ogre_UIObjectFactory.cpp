// class: Ogre::UIObjectFactory 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__UIObjectFactory.c:
//   registerClass @ 0x0067ab60: guard 初始化注册表; 同名已注册 -> 覆盖工厂指针,
//     未注册 -> 插入新节点再写工厂指针.
//   createObject @ 0x00f17ae4: guard 初始化; 查表, 未命中或工厂为空返回 0,
//     命中调用工厂返回对象指针.
#include "gen/render/Ogre_UIObjectFactory.h"

#include <map>
#include <string>

namespace Ogre {

// ---- registry (原库 __cxa_guard 保护的 iRam 全局 map)
std::map<std::string, UIObjectFactory::Factory>& UIObjectFactory::registry()
{
  static std::map<std::string, Factory> instance;
  return instance;
}

// ---- registerClass @ 0067ab60
void UIObjectFactory::registerClass(std::string name, Factory factory)
{
  registry()[name] = factory;
}

// ---- createObject @ 00f17ae4
void* UIObjectFactory::createObject(const std::string& name)
{
  std::map<std::string, Factory>& reg = registry();
  std::map<std::string, Factory>::const_iterator it = reg.find(name);
  if (it == reg.end() || it->second == 0) {
    return 0;
  }
  return it->second();
}

}
