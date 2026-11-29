// GL 状态保存/恢复. 依据 工程文档 里
// Java_org_appplay_lib_AppPlayNatives_nativeEnterGLStateGuard (0x0066AA94) 与
// nativeLeaveGLStateGuard (0x0066ABBC) 逐条还原, 常量取自原库字面量池.
// 嵌套计数: 进入加一, 离开减一, 只在 0 -> 1 与 1 -> 0 时真正保存/恢复.
#ifndef ENGINE_PLATFORM_GLSTATEGUARD_H
#define ENGINE_PLATFORM_GLSTATEGUARD_H

namespace platform {

// 原库进入/离开的成对入口, 对应两个 JNI native.
void EnterGLStateGuard();
void LeaveGLStateGuard();

}  // namespace platform

#endif
