// 物理子系统原库全局槽定义, 见 phys_globals.h.
#include "phys_globals.h"

// 原库 0x01e8141c g_WorldMgr (WorldManager 全局实例).
// 写方是 WorldManager 的构造/装载序列, 不在本批范围; 先以空指针接入.
// 唯一引用点 PhysicsLocoMotion 的 worldMgrPhysicsParams() 开头就判空, 命中不到时
// 物理参数按 0 返回, 不会解引用空指针.
void *g_WorldMgr = 0;
