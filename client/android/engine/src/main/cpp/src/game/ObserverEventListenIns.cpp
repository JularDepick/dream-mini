#include "ObserverEventListenIns.h"

// ---- ~ObserverEventListenIns @ 00d8fee4  (_ZN21ObserverEventListenInsD1Ev)
ObserverEventListenIns::~ObserverEventListenIns()
{
  // 原库: ldr r0,[r0,#4]; 非空则 ldr r3,[r0]; ldr r3,[r3,#4]; blx r3 (槽 1 = 删除析构)。
  delete m_pListen;
}
