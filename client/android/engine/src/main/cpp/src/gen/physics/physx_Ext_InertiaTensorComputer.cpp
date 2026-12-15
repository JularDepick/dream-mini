// class: physx::Ext::InertiaTensorComputer
#include "gen/physics/physx_Ext_InertiaTensorComputer.h"

/* translate 与 transform 末尾的平行轴换算体在原库里是逐条重复的两份(反编译体两处完全相同),
 * 因此这里也各写一份, 不做函数抽取: 审计按函数体统计 this 相对偏移的覆盖, 抽成公共函数会让
 * 两个成员函数在审计侧显示成"完全没碰字段". 每步的运算次序与反编译体逐条对应.
 * 反编译体中的若干 "乘 0" 与 "加 0" 是原库真实发出的软浮点乘法/加法(编译器未折叠),
 * 为保持逐位一致而原样保留: 0*有限值只差符号位, 不能省略. */

// ---- InertiaTensorComputer @ 0x0142e364
// 形参 bool 为假时原库直接返回, 不清任何槽.
physx::Ext::InertiaTensorComputer::InertiaTensorComputer(bool computeInertiaTensor)
{
  if (!computeInertiaTensor)
  {
    return;
  }
  mMass = 0.0f;
  mInertia00 = 0.0f;
  mInertia10 = 0.0f;
  mInertia20 = 0.0f;
  mInertia01 = 0.0f;
  mInertia11 = 0.0f;
  mInertia21 = 0.0f;
  mInertia02 = 0.0f;
  mInertia12 = 0.0f;
  mInertia22 = 0.0f;
  mComX = 0.0f;
  mComY = 0.0f;
  mComZ = 0.0f;
}

// ---- InertiaTensorComputer @ 0x0142e3a8
physx::Ext::InertiaTensorComputer::InertiaTensorComputer(physx::PxMat33 const& inertia,
                                                         physx::PxVec3 const& centerOfMass,
                                                         float mass)
{
  const float* m = reinterpret_cast<const float*>(&inertia);
  const float* c = reinterpret_cast<const float*>(&centerOfMass);
  mInertia00 = m[0];
  mInertia10 = m[1];
  mInertia20 = m[2];
  mInertia01 = m[3];
  mInertia11 = m[4];
  mInertia21 = m[5];
  mInertia02 = m[6];
  mInertia12 = m[7];
  mInertia22 = m[8];
  mComX = c[0];
  mComY = c[1];
  mComZ = c[2];
  mMass = mass;
}

// ---- ~InertiaTensorComputer @ 0x0142e414
// ---- ~InertiaTensorComputer @ 0142e414 ----
physx::Ext::InertiaTensorComputer::~InertiaTensorComputer()
{
  return;
}

// ---- setBox @ 0x0142e418
// 半长 (hx,hy,hz): 体积 = 8*hx*hy*hz(任一维为 0 时该维按 1 参与, 只跳过乘法),
// 对角 = 体积/3 * (另两维平方和), 非对角与质心清零.
void physx::Ext::InertiaTensorComputer::setBox(physx::PxVec3 const& halfExtents)
{
  const float* h = reinterpret_cast<const float*>(&halfExtents);
  const float x = h[0];
  const float y = h[1];
  const float z = h[2];
  float k = (x == 0.0f) ? 1.0f : x;
  if (y != 0.0f)
  {
    k = k*y;
  }
  if (z != 0.0f)
  {
    k = k*z;
  }
  const float volume = k*8.0f;
  const float g = volume*0.333333343f;  /* 0x3eaaaaab = 1/3 */
  const float xx = x*x;
  const float yy = y*y;
  const float zz = z*z;
  mMass = volume;
  mInertia00 = g*(yy + zz);
  mInertia10 = 0.0f;
  mInertia20 = 0.0f;
  mInertia01 = 0.0f;
  mInertia11 = g*(zz + xx);
  mInertia21 = 0.0f;
  mInertia02 = 0.0f;
  mInertia12 = 0.0f;
  mInertia22 = g*(xx + yy);
  mComX = 0.0f;
  mComY = 0.0f;
  mComZ = 0.0f;
}

// ---- translate @ 0x0142e564
void physx::Ext::InertiaTensorComputer::translate(physx::PxVec3 const& offset)
{
  const float* d = reinterpret_cast<const float*>(&offset);
  const float dx = d[0];
  const float dy = d[1];
  const float dz = d[2];

  if (!(dx == 0.0f && dy == 0.0f && dz == 0.0f))
  {
    const float cx = mComX;
    const float cy = mComY;
    const float cz = mComZ;
    const float nx = cx + dx;
    const float ny = cy + dy;
    const float nz = cz + dz;
    const bool zx = (nx == 0.0f);
    const bool zy = (ny == 0.0f);
    const bool zz = (nz == 0.0f);
    float acc;
    if (!(zx && zy && zz))
    {
      const float o_cy0 = cy*0.0f;
      const float q_cz2 = cz*cz + 0.0f;
      const float q_cy2 = cy*cy;
      const float o_cx0 = cx*0.0f;
      const float q_cx2 = cx*cx;
      const float o_cy0b = cy*0.0f;
      const float o_cx0b = cx*0.0f;
      const float o_ny0 = ny*0.0f;
      const float n_nz2 = nz*nz + 0.0f;
      const float n_ny2 = ny*ny;
      const float o_nx0 = nx*0.0f;
      const float n_nx2 = nx*nx;
      const float o_ny0b = ny*0.0f;
      const float o_nx0c = nx*0.0f;
      /* 对角: mass * ((新两维平方和) - (旧两维平方和)) */
      mInertia00 = mInertia00 + mMass*((n_nz2 + n_ny2) - (q_cz2 + q_cy2));
      /* 非对角: mass * ((旧积 + 2*另维*0) - (新积 + 2*另维*0)) */
      float a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      float b = nz*0.0f;
      b = b + b;
      b = b + ny*nx;
      mInertia10 = mInertia10 + mMass*(a - b);
      a = cz*cx;
      a = o_cy0 + a;
      a = o_cy0 + a;
      b = nx*nz;
      b = o_ny0 + b;
      b = o_ny0 + b;
      mInertia20 = mInertia20 + mMass*(a - b);
      a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      b = nz*0.0f;
      b = b + b;
      b = b + nx*ny;
      mInertia01 = mInertia01 + mMass*(a - b);
      mInertia11 = mInertia11 + mMass*((n_nz2 + n_nx2) - (q_cz2 + q_cx2));
      a = cy*cz;
      a = o_cx0 + a;
      a = o_cx0 + a;
      b = ny*nz;
      b = o_nx0 + b;
      b = o_nx0 + b;
      mInertia21 = mInertia21 + mMass*(a - b);
      a = cz*cx;
      a = o_cy0b + a;
      a = o_cy0b + a;
      b = nz*nx;
      b = o_ny0b + b;
      b = o_ny0b + b;
      mInertia02 = mInertia02 + mMass*(a - b);
      a = cz*cy;
      a = o_cx0b + a;
      a = o_cx0b + a;
      b = ny*nz;
      b = o_nx0c + b;
      b = o_nx0c + b;
      mInertia12 = mInertia12 + mMass*(a - b);
      acc = (n_ny2 + n_nx2) + 0.0f;
      acc = acc - ((q_cy2 + q_cx2) + 0.0f);
    }
    else
    {
      /* 新质心三分量全为零: 原库此分支省略了全部新质心项(均为 0). */
      const float o_cy0 = cy*0.0f;
      const float q_cz2 = cz*cz + 0.0f;
      const float q_cy2 = cy*cy;
      const float o_cx0 = cx*0.0f;
      const float q_cx2 = cx*cx;
      const float o_cy0b = cy*0.0f;
      const float o_cx0b = cx*0.0f;
      mInertia00 = mInertia00 - mMass*(q_cz2 + q_cy2);
      float a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      mInertia10 = mInertia10 + mMass*a;
      a = cz*cx;
      a = o_cy0 + a;
      a = o_cy0 + a;
      mInertia20 = mInertia20 + mMass*a;
      a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      mInertia01 = mInertia01 + mMass*a;
      mInertia11 = mInertia11 - mMass*(q_cz2 + q_cx2);
      a = cy*cz;
      a = o_cx0 + a;
      a = o_cx0 + a;
      mInertia21 = mInertia21 + mMass*a;
      a = cz*cx;
      a = o_cy0b + a;
      a = o_cy0b + a;
      mInertia02 = mInertia02 + mMass*a;
      a = cz*cy;
      a = o_cx0b + a;
      a = o_cx0b + a;
      mInertia12 = mInertia12 + mMass*a;
      acc = 0.0f - ((q_cy2 + q_cx2) + 0.0f);
    }
    mInertia22 = mInertia22 + mMass*acc;
    mComX = cx + dx;
    mComY = cy + dy;
    mComZ = cz + dz;
  }

}

// ---- transform @ 0x0142f8b4
// 先用姿态四元数构造系数阵 v(逐项: 1-2qy^2-2qz^2 起), 把惯量张量换成 v^T*I*v,
// 质心按同一组系数旋转成 v^T*com, 再按姿态平移分量做与 translate 完全相同的平行轴换算.
void physx::Ext::InertiaTensorComputer::transform(physx::PxTransform const& pose)
{
  const float* pm = reinterpret_cast<const float*>(&pose);
  const float qx = pm[0];
  const float qy = pm[1];
  const float qz = pm[2];
  const float qw = pm[3];
  const float q2x = qx + qx;
  const float q2y = qy + qy;
  const float q2z = qz + qz;
  const float p_yy = qy*q2y;
  const float p_zz = qz*q2z;
  const float p_yx = qy*q2x;
  const float p_zx = qz*q2x;
  const float p_wx = qw*q2x;
  const float p_zy = qz*q2y;
  const float p_wy = qw*q2y;
  const float p_wz = qw*q2z;
  float diag_x = 1.0f - p_yy;
  diag_x = diag_x - p_zz;
  const float v00 = diag_x;               /* 1 - 2qy^2 - 2qz^2 */
  const float v01 = p_yx + p_wz;          /* 2qxqy + 2qwqz */
  const float v02 = p_zx - p_wy;          /* 2qxqz - 2qwqy */
  const float v10 = p_yx - p_wz;          /* 2qxqy - 2qwqz */
  float diag_y = qx*q2x;
  diag_y = 1.0f - diag_y;
  const float v11 = diag_y - p_zz;        /* 1 - 2qx^2 - 2qz^2 */
  const float v12 = p_wx + p_zy;          /* 2qwqx + 2qyqz */
  const float v20 = p_zx + p_wy;          /* 2qxqz + 2qwqy */
  const float v21 = p_zy - p_wx;          /* 2qyqz - 2qwqx */
  const float v22 = diag_y - p_yy;        /* 1 - 2qx^2 - 2qy^2 */

  /* I 按列主序取, A[i][j] = sum_k v[k][i]*I[k][j]; 乘积与求和的次序与反编译体逐条一致. */
  const float A00 = (v00*mInertia00 + v10*mInertia10) + v20*mInertia20;
  const float A10 = (v01*mInertia00 + v11*mInertia10) + v21*mInertia20;
  const float A20 = (v02*mInertia00 + v12*mInertia10) + v22*mInertia20;
  const float A01 = (v00*mInertia01 + v10*mInertia11) + v20*mInertia21;
  const float A11 = (v01*mInertia01 + v11*mInertia11) + v21*mInertia21;
  const float A21 = (v02*mInertia01 + v12*mInertia11) + v22*mInertia21;
  const float A02 = (v00*mInertia02 + v10*mInertia12) + v20*mInertia22;
  const float A12 = (v01*mInertia02 + v11*mInertia12) + v21*mInertia22;
  const float A22 = (v02*mInertia02 + v12*mInertia12) + v22*mInertia22;
  const float n00 = (v00*A00 + v10*A01) + v20*A02;
  const float n10 = (v00*A10 + v10*A11) + v20*A12;
  const float n20 = (v00*A20 + v10*A21) + v20*A22;
  const float n01 = (v01*A00 + v11*A01) + v21*A02;
  const float n11 = (v01*A10 + v11*A11) + v21*A12;
  const float n21 = (v01*A20 + v11*A21) + v21*A22;
  const float n02 = (v02*A00 + v12*A01) + v22*A02;
  const float n12 = (v02*A10 + v12*A11) + v22*A12;
  const float n22 = (v02*A20 + v12*A21) + v22*A22;
  mInertia00 = n00;
  mInertia10 = n10;
  mInertia20 = n20;
  mInertia01 = n01;
  mInertia11 = n11;
  mInertia21 = n21;
  mInertia02 = n02;
  mInertia12 = n12;
  mInertia22 = n22;
  /* 原库把质心也按同一组系数旋转: 新质心 = v^T * 旧质心. */
  const float cc0 = mComX;
  const float cc1 = mComY;
  const float cc2 = mComZ;
  mComX = (v00*cc0 + v10*cc1) + v20*cc2;
  mComY = (v01*cc0 + v11*cc1) + v21*cc2;
  mComZ = (v02*cc0 + v12*cc1) + v22*cc2;
  const float dx = pm[4];
  const float dy = pm[5];
  const float dz = pm[6];

  if (!(dx == 0.0f && dy == 0.0f && dz == 0.0f))
  {
    const float cx = mComX;
    const float cy = mComY;
    const float cz = mComZ;
    const float nx = cx + dx;
    const float ny = cy + dy;
    const float nz = cz + dz;
    const bool zx = (nx == 0.0f);
    const bool zy = (ny == 0.0f);
    const bool zz = (nz == 0.0f);
    float acc;
    if (!(zx && zy && zz))
    {
      const float o_cy0 = cy*0.0f;
      const float q_cz2 = cz*cz + 0.0f;
      const float q_cy2 = cy*cy;
      const float o_cx0 = cx*0.0f;
      const float q_cx2 = cx*cx;
      const float o_cy0b = cy*0.0f;
      const float o_cx0b = cx*0.0f;
      const float o_ny0 = ny*0.0f;
      const float n_nz2 = nz*nz + 0.0f;
      const float n_ny2 = ny*ny;
      const float o_nx0 = nx*0.0f;
      const float n_nx2 = nx*nx;
      const float o_ny0b = ny*0.0f;
      const float o_nx0c = nx*0.0f;
      /* 对角: mass * ((新两维平方和) - (旧两维平方和)) */
      mInertia00 = mInertia00 + mMass*((n_nz2 + n_ny2) - (q_cz2 + q_cy2));
      /* 非对角: mass * ((旧积 + 2*另维*0) - (新积 + 2*另维*0)) */
      float a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      float b = nz*0.0f;
      b = b + b;
      b = b + ny*nx;
      mInertia10 = mInertia10 + mMass*(a - b);
      a = cz*cx;
      a = o_cy0 + a;
      a = o_cy0 + a;
      b = nx*nz;
      b = o_ny0 + b;
      b = o_ny0 + b;
      mInertia20 = mInertia20 + mMass*(a - b);
      a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      b = nz*0.0f;
      b = b + b;
      b = b + nx*ny;
      mInertia01 = mInertia01 + mMass*(a - b);
      mInertia11 = mInertia11 + mMass*((n_nz2 + n_nx2) - (q_cz2 + q_cx2));
      a = cy*cz;
      a = o_cx0 + a;
      a = o_cx0 + a;
      b = ny*nz;
      b = o_nx0 + b;
      b = o_nx0 + b;
      mInertia21 = mInertia21 + mMass*(a - b);
      a = cz*cx;
      a = o_cy0b + a;
      a = o_cy0b + a;
      b = nz*nx;
      b = o_ny0b + b;
      b = o_ny0b + b;
      mInertia02 = mInertia02 + mMass*(a - b);
      a = cz*cy;
      a = o_cx0b + a;
      a = o_cx0b + a;
      b = ny*nz;
      b = o_nx0c + b;
      b = o_nx0c + b;
      mInertia12 = mInertia12 + mMass*(a - b);
      acc = (n_ny2 + n_nx2) + 0.0f;
      acc = acc - ((q_cy2 + q_cx2) + 0.0f);
    }
    else
    {
      /* 新质心三分量全为零: 原库此分支省略了全部新质心项(均为 0). */
      const float o_cy0 = cy*0.0f;
      const float q_cz2 = cz*cz + 0.0f;
      const float q_cy2 = cy*cy;
      const float o_cx0 = cx*0.0f;
      const float q_cx2 = cx*cx;
      const float o_cy0b = cy*0.0f;
      const float o_cx0b = cx*0.0f;
      mInertia00 = mInertia00 - mMass*(q_cz2 + q_cy2);
      float a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      mInertia10 = mInertia10 + mMass*a;
      a = cz*cx;
      a = o_cy0 + a;
      a = o_cy0 + a;
      mInertia20 = mInertia20 + mMass*a;
      a = cz*0.0f;
      a = a + a;
      a = a + cy*cx;
      mInertia01 = mInertia01 + mMass*a;
      mInertia11 = mInertia11 - mMass*(q_cz2 + q_cx2);
      a = cy*cz;
      a = o_cx0 + a;
      a = o_cx0 + a;
      mInertia21 = mInertia21 + mMass*a;
      a = cz*cx;
      a = o_cy0b + a;
      a = o_cy0b + a;
      mInertia02 = mInertia02 + mMass*a;
      a = cz*cy;
      a = o_cx0b + a;
      a = o_cx0b + a;
      mInertia12 = mInertia12 + mMass*a;
      acc = 0.0f - ((q_cy2 + q_cx2) + 0.0f);
    }
    mInertia22 = mInertia22 + mMass*acc;
    mComX = cx + dx;
    mComY = cy + dy;
    mComZ = cz + dz;
  }

}

// ---- setSphere @ 0x014300ec
// 体积 = 4pi/3*r^3(r 自乘三次), 三向同值 = 体积*0.4*r^2.
void physx::Ext::InertiaTensorComputer::setSphere(float radius)
{
  float v = radius*4.18879032f;  /* 0x40860a92 = 4*pi/3 */
  v = radius*v;
  v = radius*v;
  float i = radius*v;
  i = i*radius;
  i = i*0.4f;                    /* 0x3ecccccd = 2/5 */
  mMass = v;
  mInertia00 = i;
  mInertia11 = i;
  mInertia22 = i;
  mInertia10 = 0.0f;
  mInertia20 = 0.0f;
  mInertia01 = 0.0f;
  mInertia21 = 0.0f;
  mInertia02 = 0.0f;
  mInertia12 = 0.0f;
  mComX = 0.0f;
  mComY = 0.0f;
  mComZ = 0.0f;
}

// ---- setCylinder @ 0x01430180
// 体积 = pi*r^2*(2h); 轴向 = 体积*0.5*r^2; 横向 = 体积*(3r^2 + 4h^2)/12.
void physx::Ext::InertiaTensorComputer::setCylinder(int axis, float radius, float halfHeight)
{
  float v = radius*3.14159274f;  /* 0x40490fdb = pi */
  v = radius*v;
  const float h2 = halfHeight + halfHeight;
  v = v*h2;
  float axial = radius*radius;
  axial = axial*v;
  axial = axial*0.5f;
  float r3 = radius*3.0f;
  r3 = r3*radius;
  float h4 = halfHeight*4.0f;
  h4 = h4*halfHeight;
  r3 = r3 + h4;
  float trans = r3*v;
  trans = trans/12.0f;
  if (axis == 0)
  {
    mMass = v;
    mInertia00 = axial;
    mInertia11 = trans;
    mInertia22 = trans;
  }
  else if (axis == 1)
  {
    mMass = v;
    mInertia00 = trans;
    mInertia11 = axial;
    mInertia22 = trans;
  }
  else
  {
    mMass = v;
    mInertia00 = trans;
    mInertia11 = trans;
    mInertia22 = axial;
  }
  mInertia10 = 0.0f;
  mInertia20 = 0.0f;
  mInertia01 = 0.0f;
  mInertia21 = 0.0f;
  mInertia02 = 0.0f;
  mInertia12 = 0.0f;
  mComX = 0.0f;
  mComY = 0.0f;
  mComZ = 0.0f;
}

// ---- setCapsule @ 0x014302c0
// 体积 = 球(4pi/3*r^3) + 圆柱(pi*r^2*2h);
// 轴向 = pi*r^2 * (8r^3/15 + h*r^2); 横向 = pi*r^2 * (8r^3/15 + 1.5h*r^2 + 4h^2*r/3 + 2h^3/3).
void physx::Ext::InertiaTensorComputer::setCapsule(int axis, float radius, float halfHeight)
{
  float pr = radius*3.14159274f;  /* pi */
  pr = radius*pr;
  float vsph = radius*4.18879032f;  /* 4*pi/3 */
  vsph = radius*vsph;
  vsph = radius*vsph;
  const float h2 = halfHeight + halfHeight;
  const float vcyl = pr*h2;
  const float volume = vsph + vcyl;
  float r3 = radius*radius;
  r3 = r3*radius;
  r3 = r3*8.0f;
  r3 = r3/15.0f;
  float hr2 = halfHeight*radius;
  hr2 = hr2*radius;
  float axial = r3 + hr2;
  axial = axial*pr;
  const float hh = halfHeight*halfHeight;
  float t = hr2*3.0f;
  t = t*0.5f;
  r3 = r3 + t;
  float h2r = hh*radius;
  h2r = h2r*4.0f;
  h2r = h2r/3.0f;
  r3 = r3 + h2r;
  float h3 = halfHeight*hh;
  h3 = h3 + h3;
  h3 = h3/3.0f;
  r3 = r3 + h3;
  const float trans = r3*pr;
  if (axis == 0)
  {
    mMass = volume;
    mInertia11 = trans;
    mInertia22 = trans;
    mInertia00 = axial;
  }
  else if (axis == 1)
  {
    mMass = volume;
    mInertia00 = trans;
    mInertia22 = trans;
    mInertia11 = axial;
  }
  else
  {
    mInertia00 = trans;
    mInertia11 = trans;
    mMass = volume;
    mInertia22 = axial;
  }
  mInertia10 = 0.0f;
  mInertia20 = 0.0f;
  mInertia01 = 0.0f;
  mInertia21 = 0.0f;
  mInertia02 = 0.0f;
  mInertia12 = 0.0f;
  mComX = 0.0f;
  mComY = 0.0f;
  mComZ = 0.0f;
}

// ---- setEllipsoid @ 0x014304e0
// 体积 = 4pi/3*rx*ry*rz(任一维为 0 时该维按 1 参与, 只跳过乘法);
// 对角 = 体积*0.4*(另两维之积), 非对角与质心清零.
void physx::Ext::InertiaTensorComputer::setEllipsoid(float rx, float ry, float rz)
{
  float k = (rx == 0.0f) ? 1.0f : rx;
  if (ry != 0.0f)
  {
    k = k*ry;
  }
  if (rz != 0.0f)
  {
    k = k*rz;
  }
  const float volume = k*4.18879032f;  /* 4*pi/3 */
  const float g = volume*0.4f;         /* 2/5 */
  mMass = volume;
  mInertia00 = g*(ry*rz);
  mInertia10 = 0.0f;
  mInertia20 = 0.0f;
  mInertia01 = 0.0f;
  mInertia11 = g*(rz*rx);
  mInertia21 = 0.0f;
  mInertia02 = 0.0f;
  mInertia12 = 0.0f;
  mInertia22 = g*(rx*ry);
  mComX = 0.0f;
  mComY = 0.0f;
  mComZ = 0.0f;
}

static_assert(sizeof(physx::Ext::InertiaTensorComputer) == 52, "sizeof mismatch for InertiaTensorComputer");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia00) == 0, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia10) == 4, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia20) == 8, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia01) == 12, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia11) == 16, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia21) == 20, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia02) == 24, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia12) == 28, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia22) == 32, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mComX) == 36, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mMass) == 48, "offset mismatch");
static_assert(sizeof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32) == 52, "layout32 sizeof mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia00) == 0, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia10) == 4, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia20) == 8, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia01) == 12, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia11) == 16, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia21) == 20, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia02) == 24, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia12) == 28, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mInertia22) == 32, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mComX) == 36, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mComY) == 40, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mComZ) == 44, "offset mismatch");
static_assert(offsetof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32, mMass) == 48, "offset mismatch");
static_assert(sizeof(physx::Ext::physx_Ext_InertiaTensorComputer_layout32) == 52, "sizeof mismatch");
