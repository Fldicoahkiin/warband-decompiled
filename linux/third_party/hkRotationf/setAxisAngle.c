// hkRotationf::setAxisAngle(hkVector4f const&, float)  Linux 0x10fdad0

/* hkRotationf::setAxisAngle(hkVector4f const&, float) */

void __thiscall hkRotationf::setAxisAngle(hkRotationf *this,hkVector4f *param_1,float param_2)

{
  hkQuaternionf ahStack_18 [16];
  
  hkQuaternionf::setAxisAngle(ahStack_18,param_1,param_2);
  set(this,ahStack_18);
  return;
}

