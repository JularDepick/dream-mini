// class: Ogre::ModelMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__ModelMotion.c 逐函数落地.
// 依赖口径:
//   - Update/Stop/DelayStop/PlayMotion/PlayFlashChain/PlayForcePE 对动作对象的
//     虚调用走 Ogre_ObjectMotion.h 的声明槽, 对其 LifeCtrl 的调用走
//     Ogre_MotionObjLife.h 的声明槽; 原库"虚函数 == 最终实现则直读成员"的
//     去虚化优化统一还原为普通虚调用(语义等价).
//   - CreateObjMotionFromSrc / LoadFromSource / LoadFromName / LoadAvatarEffect
//     依赖 MotionElementData 的 0x14 起字段(0x14 类型, 0x18 名字, 0x1c/0x20 参数,
//     0x24 子元素表, 0x58..0x84 扩展数据)与 Ogre::ResourceManager 的加载入口,
//     该数据模型与加载面不在本批范围, 先按未加载返回(与原库 openFile 失败同形),
//     并在函数体注释里记录所需字段清单.
//   - PlayFlashChain/PlayForcePE 对动作对象 0x14..0x34 的参数写入属于
//     BindOjbect2Motion 的扩展字段(其头文件不在本批范围), 对应写段留注释.
#include "gen/render/Ogre_ModelMotion.h"
#include "gen/render/Ogre_ObjectMotion.h"
#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/Ogre_ModelMotion_Player.h"
#include "gen/render/Ogre_ModelMotion_FlashChainPlayer.h"
#include "gen/render/Ogre_ModelMotion_ForcePEPlayer.h"
#include "gen/render/Ogre_Vector3.h"

namespace {

// 原库 dtor 里对动作对象走 vt+0x44(slot17, 删除析构)逐个 delete;
// 对 0x3c 播放器走 vt+4(slot1, 删除析构)delete.
inline Ogre::MotionObjLife* life_of(Ogre::ObjectMotion* motion)
{
  return (Ogre::MotionObjLife*)(uintptr_t)motion->GetLifeCtrl();
}

inline bool lod_pass(Ogre::ObjectMotion* motion, int lodLevel)
{
  return (int)motion->f0038_u32 <= lodLevel;
}

// Entity 真类与生成期占位指针的边界转换(虚槽声明用占位, 本类签名按原库符号用真名)
inline _cg_ns_Ogre_Entity* ent_arg(Ogre::Entity* e)
{
  return reinterpret_cast<_cg_ns_Ogre_Entity*>(e);
}

}  // namespace

namespace Ogre {

// ---- ModelMotion (原库无独立构造符号, 构造点被内联, 按字段初值还原)
ModelMotion::ModelMotion()
{
  mPlaying = false;
  mPaused = false;
  mTime = 0.0f;
  mDuration = 0.0f;
  mLoopMode = 0;
  mLodLevel = 0;
  mSource = 0;
  mLoadToken = 0;
  mPlayer = 0;
}

// ---- ~ModelMotion @ 00ec79d0
ModelMotion::~ModelMotion()
{
  // 原库: 遍历动作表逐个走删除析构; 0x3c 播放器同; 令牌未清先 breakLoad;
  // 最后 FixedString::release(mName) 与 LoadWrap 基类析构.
  for (unsigned int i = 0; i < mMotions.size(); i++) {
    if (mMotions[i] != 0) {
      delete mMotions[i];
    }
  }
  mMotions.clear();
  if (mPlayer != 0) {
    delete mPlayer;
    mPlayer = 0;
  }
  if (mLoadToken != 0) {
    breakLoad(this);  // 原库传次基类子对象指针, 重建下语义相同
  }
  // 原库 FixedString::release 是空函数(0x00ea7180), 这里按同形调用后清空.
  FixedString::release(const_cast<char*>(mName.c_str()));
  mName = FixedString();
}

// ---- ResourceLoaded @ 00ec83cc
void ModelMotion::ResourceLoaded(Ogre::Resource* res, void* user)
{
  if (mLoadToken == (unsigned int)(uintptr_t)user) {
    mLoadToken = 0;
    if (res != 0) {
      LoadFromSource((Ogre::EntityMotionData*)res);
    }
    if (mPlayer != 0) {
      mPlayer->play(this);
      if (mPlayer != 0) {
        delete mPlayer;
        mPlayer = 0;
      }
    }
  }
}

// ---- Pause @ 00ec7a98
void ModelMotion::Pause(bool pause, Ogre::Entity* entity)
{
  mPaused = pause;
  for (unsigned int i = 0; i < mMotions.size(); i++) {
    Ogre::ObjectMotion* motion = mMotions[i];
    if (motion != 0) {
      motion->OnPause(mPaused, mTime, ent_arg(entity));
    }
    pause = mPaused;
  }
}

// ---- resetUpdate @ 00ec7ad0
void ModelMotion::resetUpdate(bool pause, float time, Ogre::Entity* entity)
{
  mPaused = pause;
  if (time >= 0.0f) {
    mTime = time;
  }
  for (unsigned int i = 0; i < mMotions.size(); i++) {
    Ogre::ObjectMotion* motion = mMotions[i];
    if (motion != 0) {
      motion->OnPause(mPaused, mTime, ent_arg(entity));
    }
    pause = mPaused;
  }
}

// ---- Update @ 00ec7b1c
void ModelMotion::Update(float dt, Ogre::Entity* entity)
{
  if (mPlaying == 0) {
    return;
  }
  mTime = mTime + dt;
  if (mSource == 0) {
    return;
  }
  const float duration = mDuration;
  if (mTime <= duration) {
    for (unsigned int i = 0; i < mMotions.size(); i++) {
      Ogre::ObjectMotion* motion = mMotions[i];
      if (motion != 0) {
        Ogre::MotionObjLife* life = life_of(motion);
        if (life != 0) {
          life->Update(ent_arg(entity), mTime);
        }
      }
    }
    return;
  }
  if (mLoopMode == 0) {
    for (unsigned int i = 0; i < mMotions.size(); i++) {
      Ogre::ObjectMotion* motion = mMotions[i];
      if (motion != 0) {
        Ogre::MotionObjLife* life = life_of(motion);
        if (life != 0) {
          life->OnEnd(ent_arg(entity));
        }
      }
    }
    mPlaying = false;
  } else if (mLoopMode == 1) {
    // 原库: mTime = mTime - truncf(mTime/duration)*duration (fmodf 同义)
    mTime = mTime - ((int)(mTime / duration)) * duration;
    for (unsigned int i = 0; i < mMotions.size(); i++) {
      Ogre::ObjectMotion* motion = mMotions[i];
      if (motion != 0) {
        Ogre::MotionObjLife* life = life_of(motion);
        if (life != 0) {
          life->OnRestart(ent_arg(entity), mTime);
        }
      }
    }
  }
}

// ---- Stop @ 00ec7ca8
void ModelMotion::Stop(Ogre::Entity* entity)
{
  for (unsigned int i = 0; i < mMotions.size(); i++) {
    Ogre::ObjectMotion* motion = mMotions[i];
    if (motion != 0) {
      Ogre::MotionObjLife* life = life_of(motion);
      if (life != 0) {
        life->OnStop(ent_arg(entity));
      }
    }
  }
  if (mPlayer != 0) {
    delete mPlayer;
    mPlayer = 0;
  }
  mPlaying = false;
}

// ---- DelayStop @ 00ec7d24
void ModelMotion::DelayStop(Ogre::Entity* entity, float delay)
{
  for (unsigned int i = 0; i < mMotions.size(); i++) {
    Ogre::ObjectMotion* motion = mMotions[i];
    if (motion != 0) {
      Ogre::MotionObjLife* life = life_of(motion);
      if (life != 0) {
        life->OnDelayStop(ent_arg(entity), delay);
      }
    }
  }
  if (mPlayer != 0) {
    delete mPlayer;
    mPlayer = 0;
  }
  mPlaying = false;
}

// ---- PlayMotion @ 00ec82e4
void ModelMotion::PlayMotion(Ogre::Entity* entity)
{
  if (mLoadToken != 0) {
    // 加载未完成: 原库丢弃旧播放器并挂一个即时 Player 等资源
    if (mPlayer != 0) {
      delete mPlayer;
      mPlayer = 0;
    }
    mPlayer = new ModelMotion::Player();
    mPlayer->setModel(ent_arg(entity));
    return;
  }
  if (mPlaying != 0) {
    return;
  }
  mTime = 0.0f;
  mPlaying = true;
  for (unsigned int i = 0; i < mMotions.size(); i++) {
    Ogre::ObjectMotion* motion = mMotions[i];
    if ((int)motion->f0038_u32 <= mLodLevel) {
      motion->InitObject(ent_arg(entity));
      Ogre::MotionObjLife* life = life_of(motion);
      if (life != 0) {
        life->OnPlay(ent_arg(entity));
        life->Update(ent_arg(entity), mTime);
      }
    }
  }
}

// ---- PlayFlashChain @ 00ec8438
void ModelMotion::PlayFlashChain(Ogre::Entity* entity, int id, Ogre::Vector3 pos)
{
  if (mLoadToken != 0) {
    if (mPlayer != 0) {
      delete mPlayer;
      mPlayer = 0;
    }
    mPlayer = new ModelMotion::FlashChainPlayer(id, pos);
    mPlayer->setModel(ent_arg(entity));
    return;
  }
  // 原库先给每个动作对象写 FlashChain 参数(motion+0x14/0x18/0x1c/0x20,
  // 属 BindOjbect2Motion 扩展字段, 其头文件不在本批范围, 写段留待其具名化).
  if (mPlaying == 0) {
    mTime = 0.0f;
    mPlaying = true;
    for (unsigned int i = 0; i < mMotions.size(); i++) {
      Ogre::ObjectMotion* motion = mMotions[i];
      if (id != -1) {
        // 原库把 id 写进 motion+0x10 指向的子对象 +0x30 (子对象字段不在本批范围)
      }
      if (lod_pass(motion, mLodLevel)) {
        motion->InitObject(ent_arg(entity));
        Ogre::MotionObjLife* life = life_of(motion);
        if (life != 0) {
          life->OnPlay(ent_arg(entity));
          life->Update(ent_arg(entity), mTime);
        }
      }
    }
  }
}

// ---- PlayForcePE @ 00ec85c8
void ModelMotion::PlayForcePE(Ogre::Entity* entity, Ogre::Vector3 pos, float arg)
{
  if (mLoadToken != 0) {
    if (mPlayer != 0) {
      delete mPlayer;
      mPlayer = 0;
    }
    mPlayer = new ModelMotion::ForcePEPlayer(pos, arg);
    mPlayer->setModel(ent_arg(entity));
    return;
  }
  // 原库先给每个动作对象写 ForcePE 参数(motion+0x24/0x28/0x2c/0x30/0x34,
  // 属 BindOjbect2Motion 扩展字段, 其头文件不在本批范围, 写段留待其具名化).
  if (mPlaying == 0) {
    mTime = 0.0f;
    mPlaying = true;
    for (unsigned int i = 0; i < mMotions.size(); i++) {
      Ogre::ObjectMotion* motion = mMotions[i];
      if (lod_pass(motion, mLodLevel)) {
        motion->InitObject(ent_arg(entity));
        Ogre::MotionObjLife* life = life_of(motion);
        if (life != 0) {
          life->OnPlay(ent_arg(entity));
          life->Update(ent_arg(entity), mTime);
        }
      }
    }
  }
}

// ---- CreateObjMotionFromSrc @ 00ec7d90
// 原库按 src+0x14 的类型分发构造 BindOjbect2Motion(0x4c)/ObjectMotion(0x3c/0x4c)/
// EventTriggerObjectMotion(0x48), 并从 src 的 0x16..0x21 扩展字段取参;
// MotionElementData 这些字段(0x14 起)未具名且其头文件不在本批范围, 先按未识别类型
// 返回 0(与原库未知类型的 software_udf 崩溃路径不同, 走 LoadFromSource 的空表语义).
Ogre::ObjectMotion* ModelMotion::CreateObjMotionFromSrc(Ogre::MotionElementData* src)
{
  (void)src;
  return 0;
}

// ---- LoadFromSource @ 00ec7fa8
// 原库: 存源指针并 addRef; 从源 0x14(时长)/0x18(名字)/0x1c(循环)/0x20(LOD) 取值;
// 遍历源 0x24..0x28 的子元素表逐个 CreateObjMotionFromSrc, 按子元素 0x28 的父序号
// SetParent 接线后入表. 所需字段见文件头清单, 先按空表处理.
void ModelMotion::LoadFromSource(Ogre::EntityMotionData* src)
{
  mSource = src;
  mDuration = 0.0f;
  mName = FixedString();
  mLoopMode = 0;
  mLodLevel = 0;
  mMotions.clear();
}

// ---- LoadFromName @ 00ec8120
// 原库: ResourceManager::saveMemory 决定预算, 令牌未清先 breakLoad, 组路径名后
// backgroundLoad(令牌写 0x38)或 blockLoad(同步 LoadFromSource). ResourceManager
// 加载面与 LoadWrap::backgroundLoad 的令牌返回(现声明 void)不在本批范围.
void ModelMotion::LoadFromName(Ogre::FixedString const& name, bool sync)
{
  (void)name;
  (void)sync;
  mLoadToken = 0;
}

// ---- LoadAvatarEffect @ 00ec8204
// 同 LoadFromName, 仅路径模板不同(avatar 特效).
void ModelMotion::LoadAvatarEffect(int id, bool sync)
{
  (void)id;
  (void)sync;
  mLoadToken = 0;
}

}
