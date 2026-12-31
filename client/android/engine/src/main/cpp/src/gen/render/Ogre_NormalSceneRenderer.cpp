/* class: Ogre::NormalSceneRenderer */
#include "gen/render/Ogre_NormalSceneRenderer.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"

#include <GLES2/gl2.h>
#include <cstring>

Ogre::NormalSceneRenderer::NormalSceneRenderer()

{
}

Ogre::NormalSceneRenderer::~NormalSceneRenderer()

{
}

// ---- onLostDevice @ 00e6fda4
void Ogre::NormalSceneRenderer::onLostDevice()

{
  return;
}

// ---- onRestoreDevice @ 00e6fda8
void Ogre::NormalSceneRenderer::onRestoreDevice()

{
  return;
}

void Ogre::NormalSceneRenderer::doRender()

{
  /* 绘制管线验证: 一个覆盖全屏的渐变三角形, 用于确认顶点缓冲与着色器路径可用.
     正式场景内容待相机与资源系统落地后替换. */
  static GLuint s_program = 0;
  static GLuint s_vbo = 0;
  static GLint s_attribPos = -1;
  static GLint s_attribColor = -1;
  if (s_program == 0) {
    static const char *vs =
        "attribute vec2 aPos;\n"
        "attribute vec4 aColor;\n"
        "varying vec4 vColor;\n"
        "void main() { vColor = aColor; gl_Position = vec4(aPos, 0.0, 1.0); }\n";
    static const char *fs =
        "precision mediump float;\n"
        "varying vec4 vColor;\n"
        "void main() { gl_FragColor = vColor; }\n";
    GLuint vsId = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vsId, 1, &vs, 0);
    glCompileShader(vsId);
    GLuint fsId = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fsId, 1, &fs, 0);
    glCompileShader(fsId);
    s_program = glCreateProgram();
    glAttachShader(s_program, vsId);
    glAttachShader(s_program, fsId);
    glLinkProgram(s_program);
    glDeleteShader(vsId);
    glDeleteShader(fsId);
    s_attribPos = glGetAttribLocation(s_program, "aPos");
    s_attribColor = glGetAttribLocation(s_program, "aColor");
    static const GLfloat verts[] = {
      -1.0f, -1.0f, 1.0f, 0.2f, 0.2f, 1.0f,
       3.0f, -1.0f, 0.2f, 1.0f, 0.3f, 1.0f,
      -1.0f,  3.0f, 0.9f, 0.9f, 0.2f, 1.0f
    };
    glGenBuffers(1, &s_vbo);
    glBindBuffer(GL_ARRAY_BUFFER, s_vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(verts), verts, GL_STATIC_DRAW);
  }
  glUseProgram(s_program);
  glBindBuffer(GL_ARRAY_BUFFER, s_vbo);
  if (s_attribPos >= 0) {
    glEnableVertexAttribArray((GLuint)s_attribPos);
    glVertexAttribPointer((GLuint)s_attribPos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat), (void *)0);
  }
  if (s_attribColor >= 0) {
    glEnableVertexAttribArray((GLuint)s_attribColor);
    glVertexAttribPointer((GLuint)s_attribColor, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat),
                          (void *)(2 * sizeof(GLfloat)));
  }
  glDrawArrays(GL_TRIANGLES, 0, 3);
}


int Ogre::NormalSceneRenderer::allocCameraShakeChannel(float)

{
  return (int)0;
}

// ---- clearClipPlane @ 00e6feec
void Ogre::NormalSceneRenderer::clearClipPlane()

{
  f0280_u32 = 0;
}

// ---- freeCameraShakeChannel @ 0x00e7166c
// 原库 20 字节体: (5*i)<<2 = 20*i, 基址 0x2e8 + 8 = 0x2f0, 池字 0xbf800000(-1.0f) 写入该通道首字.
// ---- freeCameraShakeChannel_2 @ 0x00e7166c
void Ogre::NormalSceneRenderer::freeCameraShakeChannel(int index)
{
  mCameraShakeChannels[index].mShakeWeightBits = 0xbf800000u;
}

// ---- setCameraShake @ 0x00e71688 ----
// 原库: 基址 +0x2e4 起是步长 0x14 的抖动项数组, 每项 {Vector3 位置, float 频率}.
// ---- setCameraShake_2 @ 0x00e71688
void Ogre::NormalSceneRenderer::setCameraShake(int index, float rate,
                                              Ogre::Vector3 const& offset)
{
  unsigned char* entry = thAt<0x2e4, unsigned char>(this) + index * 0x14;
  *reinterpret_cast<float*>(entry) = offset.x;
  *reinterpret_cast<float*>(entry + 4) = offset.y;
  *reinterpret_cast<float*>(entry + 8) = offset.z;
  *reinterpret_cast<float*>(entry + 0xc) = rate;
}

// ---- setClipPlane @ 0x00e6fef8 ----
void Ogre::NormalSceneRenderer::setClipPlane(unsigned int index, float* plane)
{
  // 原库: mask |= 1 << (index & 0xff); dst = this + (index+0x28)*0x10 + 4,
  // 长度 0x10 的 memcpy 由 func_0x0064237c 完成.
  f0280_u32 |= 1u << (index & 0xffu);
  unsigned int off = (index + 0x28u) * 0x10u;
  std::memcpy(reinterpret_cast<unsigned char*>(this) + off + 4, plane, 0x10);
}

void Ogre::NormalSceneRenderer::shakeCamera(Ogre::Vector3 const&)

{
}

static_assert(sizeof(Ogre::Ogre_NormalSceneRenderer_layout32) == 1072, "sizeof mismatch for Ogre::NormalSceneRenderer");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0244_ptr) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0248_ptr) == 584, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f024c_ptr) == 588, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0408_u32) == 1032, "offset mismatch");
static_assert(sizeof(Ogre::NormalSceneRenderer::CameraShakeChannel) == 20, "camera shake channel stride mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0318_u32) == 792, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0354_u32) == 852, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f037c_u32) == 892, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f03b8_u32) == 952, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f03e0_u32) == 992, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f03f4_u32) == 1012, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0408_u32) == 1032, "offset mismatch");

/* 供其它编译单元按需建立普通场景渲染器, 避免把渲染类型链暴露出去. */
extern "C" void *scene_renderer_create(void) { return (void *)new Ogre::NormalSceneRenderer(); }

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_NormalSceneRenderer_layout32, f0304_u32) == 772, "offset mismatch");
