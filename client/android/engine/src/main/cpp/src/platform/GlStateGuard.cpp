#include <GLES2/gl2.h>
#include <android/log.h>
#include <string.h>

#include "platform/GlStateGuard.h"

namespace platform {

namespace {

// 原库保存的 GL 状态: 视口 4 个整数 + 当前纹理单元 + 4 个纹理单元的绑定 + 当前程序
// + 混合开关与混合因子.
struct GLState {
    GLint viewport[4];      // +0x00 GL_VIEWPORT
    GLint activeTexture;    // +0x10 GL_ACTIVE_TEXTURE
    GLint texture0;         // +0x14 GL_TEXTURE_BINDING_2D @ TEXTURE0
    GLint texture1;         // +0x18 TEXTURE1
    GLint texture2;         // +0x1c TEXTURE2
    GLint texture3;         // +0x20 TEXTURE3
    GLint blendSrc;         // +0x24 GL_BLEND_SRC_RGB
    GLint blendDst;         // +0x28 GL_BLEND_DST_RGB
    GLint program;          // +0x2c GL_CURRENT_PROGRAM
    GLboolean blendEnabled; // +0x30 GL_BLEND
};

int g_depth = 0;
GLState g_state;
GLenum g_lastError = 0;

const char* const kTag = "appplay.lib";

// 原库字面量池里的 GL 常量, 与 GLES2 头文件取值一致.
const GLenum kViewport = 0x0BA2;
const GLenum kActiveTexture = 0x84E0;
const GLenum kTexture0 = 0x84C0;
const GLenum kTexture1 = 0x84C1;
const GLenum kTexture2 = 0x84C2;
const GLenum kTexture3 = 0x84C3;
const GLenum kTextureBinding2D = 0x8069;
const GLenum kTexture2D = 0x0DE1;
const GLenum kCurrentProgram = 0x8B8D;
const GLenum kBlend = 0x0BE2;
const GLenum kBlendSrcRgb = 0x80CB;
const GLenum kBlendDstRgb = 0x80CA;

void CheckGlError(const char* stage)
{
    GLenum err = glGetError();
    if (err != 0) {
        __android_log_print(ANDROID_LOG_INFO, kTag, "after %s() glError (0x%x)", stage,
                            static_cast<unsigned int>(err));
    }
    g_lastError = err;
}

}  // namespace

// orig: 0x0066AA94
void EnterGLStateGuard()
{
    if (g_depth++ >= 1) {
        return;
    }
    glGetIntegerv(kViewport, g_state.viewport);
    glGetIntegerv(kActiveTexture, &g_state.activeTexture);

    glActiveTexture(kTexture0);
    glGetIntegerv(kTextureBinding2D, &g_state.texture0);
    glActiveTexture(kTexture1);
    glGetIntegerv(kTextureBinding2D, &g_state.texture1);
    glActiveTexture(kTexture2);
    glGetIntegerv(kTextureBinding2D, &g_state.texture2);
    glActiveTexture(kTexture3);
    glGetIntegerv(kTextureBinding2D, &g_state.texture3);

    glGetIntegerv(kCurrentProgram, &g_state.program);
    CheckGlError("GLGUARD1");

    glGetBooleanv(kBlend, &g_state.blendEnabled);
    glGetIntegerv(kBlendSrcRgb, &g_state.blendSrc);
    glGetIntegerv(kBlendDstRgb, &g_state.blendDst);
    CheckGlError("GLGUARD2");
}

// orig: 0x0066ABBC
void LeaveGLStateGuard()
{
    if (--g_depth >= 1) {
        return;
    }
    GLint current[4] = { 0, 0, 0, 0 };
    glGetIntegerv(kViewport, current);
    if (memcmp(current, g_state.viewport, sizeof(current)) != 0) {
        glViewport(g_state.viewport[0], g_state.viewport[1], g_state.viewport[2],
                   g_state.viewport[3]);
    }

    GLint bound = 0;
    glActiveTexture(kTexture0);
    glGetIntegerv(kTextureBinding2D, &bound);
    if (g_state.texture0 != bound) {
        glBindTexture(kTexture2D, g_state.texture0);
    }
    glActiveTexture(kTexture1);
    glGetIntegerv(kTextureBinding2D, &bound);
    if (g_state.texture1 != bound) {
        glBindTexture(kTexture2D, g_state.texture1);
    }
    glActiveTexture(kTexture2);
    glGetIntegerv(kTextureBinding2D, &bound);
    if (g_state.texture2 != bound) {
        glBindTexture(kTexture2D, g_state.texture2);
    }
    glActiveTexture(kTexture3);
    glGetIntegerv(kTextureBinding2D, &bound);
    if (g_state.texture3 != bound) {
        glBindTexture(kTexture2D, g_state.texture3);
    }

    glActiveTexture(g_state.activeTexture);
    glUseProgram(g_state.program);

    // 原库只在进入时 glGetError 为 0 的情况下恢复混合状态.
    if (g_lastError == 0) {
        if (g_state.blendEnabled) {
            glEnable(kBlend);
        } else {
            glDisable(kBlend);
        }
        glBlendFunc(g_state.blendSrc, g_state.blendDst);
    }
}

}  // namespace platform
