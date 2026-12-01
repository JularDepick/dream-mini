// class: Ogre::ModelMotion (模型动作控制, 双基类: BaseObject 主表 + LoadWrap 次基类)
// 依据: temp/trials/decompile-all/out/Ogre__ModelMotion.c (0x00ec79d0..0x00ec870c)
//       与 temp/trials/ghidra/symbols.tsv 的成员签名逐条核对.
// 原库布局(32 位, sizeof 0x40, struct-extract 判 lower_bound):
//   0x00 BaseObject 虚表槽  0x08 LoadWrap 次基类虚表槽(原库次基类紧凑置于 +0x08,
//       重建按自然布局继承, 不承诺 32 位字节偏移)
//   0x0c 播放中  0x0d 暂停  0x14 当前时间(f32)  0x18..0x20 动作对象表
//   0x24 源时长(f32)  0x28 名字(FixedString)  0x2c 循环模式  0x30 LOD 级
//   0x34 源数据  0x38 加载令牌(与 LoadWrap 令牌同槽, 见字段注释)  0x3c 播放器
// 虚调用口径: 全部写 this->method() 形式; Update/Stop 等对动作对象的调用走
//   ObjectMotion 声明虚槽, 对其 LifeCtrl 的调用走 MotionObjLife 声明虚槽,
//   原库"虚函数 == 最终实现则直读成员"的去虚化优化统一还原为普通虚调用.
#ifndef CODEGEN_OGRE_MODELMOTION_H
#define CODEGEN_OGRE_MODELMOTION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_BaseObject.h"
#include "gen/render/Ogre_LoadWrap.h"
#include "ogre/core/OgreFixedString.h"

#include <vector>

namespace Ogre {

class Entity;
class EntityMotionData;
class Resource;

class ModelMotion : public BaseObject, public LoadWrap
{
public:
  // 播放器系列为嵌套类(原库即嵌套), 定义在各自头文件.
  class Player;
  class MotionPlayer;
  class FlashChainPlayer;
  class ForcePEPlayer;

  // 原库无独立构造符号(构造点被内联), 按字段初值还原默认构造.
  ModelMotion();
  virtual ~ModelMotion();  // 0x00ec79d0 (vt[0..1], BaseObject 主表)

  // ---- LoadWrap 次基类虚槽覆盖(原库次表槽 2, _ZThn8 thunk) ----
  virtual void ResourceLoaded(Ogre::Resource* res, void* user);  // 0x00ec83cc

  // ---- 控制面 ----
  void Pause(bool pause, Ogre::Entity* entity);                  // 0x00ec7a98
  void resetUpdate(bool pause, float time, Ogre::Entity* entity);  // 0x00ec7ad0
  void Update(float dt, Ogre::Entity* entity);                   // 0x00ec7b1c
  void Stop(Ogre::Entity* entity);                               // 0x00ec7ca8
  void DelayStop(Ogre::Entity* entity, float delay);             // 0x00ec7d24
  void PlayMotion(Ogre::Entity* entity);                         // 0x00ec82e4
  void PlayFlashChain(Ogre::Entity* entity, int id, Ogre::Vector3 pos);    // 0x00ec8438
  void PlayForcePE(Ogre::Entity* entity, Ogre::Vector3 pos, float arg);    // 0x00ec85c8

  // ---- 加载面(依赖对象见函数体注释) ----
  Ogre::ObjectMotion* CreateObjMotionFromSrc(Ogre::MotionElementData* src);  // 0x00ec7d90
  void LoadFromSource(Ogre::EntityMotionData* src);              // 0x00ec7fa8
  void LoadFromName(Ogre::FixedString const& name, bool sync);   // 0x00ec8120
  void LoadAvatarEffect(int id, bool sync);                      // 0x00ec8204

  // ---- fields (具名成员, 原库偏移见文件头) ----
  bool mPlaying;                                 // +0x0c
  bool mPaused;                                  // +0x0d
  float mTime;                                   // +0x14
  std::vector<Ogre::ObjectMotion*> mMotions;     // +0x18..0x20
  float mDuration;                               // +0x24 源时长
  Ogre::FixedString mName;                       // +0x28
  int mLoopMode;                                 // +0x2c 0=停 1=循环
  int mLodLevel;                                 // +0x30
  Ogre::EntityMotionData* mSource;               // +0x34
  unsigned int mLoadToken;                       // +0x38 加载令牌; 原库该槽就是
                                                 // LoadWrap 令牌本身(次基类 +0x30),
                                                 // LoadWrap 令牌具名化前先在本类承接
  ModelMotion::Player* mPlayer;                  // +0x3c
};

}

#endif
