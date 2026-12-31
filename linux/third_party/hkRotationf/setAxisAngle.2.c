// hkRotationf::setAxisAngle(hkVector4f const&, hkSimdFloat32 const&)  Linux 0x10fdb00

/* hkRotationf::setAxisAngle(hkVector4f const&, hkSimdFloat32 const&) */

void __thiscall
hkRotationf::setAxisAngle(hkRotationf *this,hkVector4f *param_1,hkSimdFloat32 *param_2)

{
  hkQuaternionf ahStack_18 [16];
  
  hkQuaternionf::setAxisAngle(ahStack_18,param_1,param_2);
  set(this,ahStack_18);
  return;
}

