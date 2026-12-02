// class: RakThread
// 还原: RakNet::RakThread::Create (0x01024530).
// 反编译序列: pthread_attr_init -> setschedparam(优先级) -> setstacksize(2MB)
// -> setdetachstate(JOINABLE) -> pthread_create(入口, 参数). 线程句柄是局部量,
// 原库也没有写回对象体.
#include <pthread.h>
#include <sched.h>
#include "gen/net/RakNet_RakThread.h"
#include "gen/net/netrt.h"

RakNet::RakThread::RakThread()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

typedef void *(*RakThreadEntry)(void *);

// ---- Create @ 01024530
void RakNet::RakThread::Create(void * p1, void* p2, int n3)
{
  pthread_attr_t attr;
  sched_param param;
  param.sched_priority = n3;
  pthread_attr_init(&attr);
  pthread_attr_setschedparam(&attr, &param);
  pthread_attr_setstacksize(&attr, 0x200000);
  pthread_attr_setdetachstate(&attr, 1);
  pthread_t handle;
  int rc = pthread_create(&handle, &attr, reinterpret_cast<RakThreadEntry>(p1), p2);
  pthread_attr_destroy(&attr);
  // 句柄在原库里没有落地成员; 失败时保持对象体不变.
  (__nf<uint32_t>(this, 0x0) = rc == 0 ? (uint32_t)handle : 0u);
}
