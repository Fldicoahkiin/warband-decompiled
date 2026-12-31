// hkQuaternionf::setAxisAngle(hkVector4f const&, float)  Linux 0x111dc50

/* hkQuaternionf::setAxisAngle(hkVector4f const&, float) */

void __thiscall hkQuaternionf::setAxisAngle(hkQuaternionf *this,hkVector4f *param_1,float param_2)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = param_2;
  fStack_14 = param_2;
  fStack_10 = param_2;
  fStack_c = param_2;
  setAxisAngle(this,param_1,(hkSimdFloat32 *)&local_18);
  return;
}

