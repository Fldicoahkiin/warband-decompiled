// hkQuaternionf::setFromEulerAngles(float, float, float)  Linux 0x111e040

/* hkQuaternionf::setFromEulerAngles(float, float, float) */

void __thiscall
hkQuaternionf::setFromEulerAngles(hkQuaternionf *this,float param_1,float param_2,float param_3)

{
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_38 = param_1;
  fStack_34 = param_1;
  fStack_30 = param_1;
  fStack_2c = param_1;
  local_28 = param_2;
  fStack_24 = param_2;
  fStack_20 = param_2;
  fStack_1c = param_2;
  local_18 = param_3;
  fStack_14 = param_3;
  fStack_10 = param_3;
  fStack_c = param_3;
  setFromEulerAngles(this,(hkSimdFloat32 *)&local_38,(hkSimdFloat32 *)&local_28,
                     (hkSimdFloat32 *)&local_18);
  return;
}

