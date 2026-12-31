// hkMassProperties::scaleToDensity(hkSimdFloat32 const&)  Linux 0x13aeea0

/* hkMassProperties::scaleToDensity(hkSimdFloat32 const&) */

void __thiscall hkMassProperties::scaleToDensity(hkMassProperties *this,hkSimdFloat32 *param_1)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fStack_c = *(float *)this;
  local_18 = *(float *)param_1 * fStack_c;
  fStack_14 = *(float *)(param_1 + 4) * fStack_c;
  fStack_10 = *(float *)(param_1 + 8) * fStack_c;
  fStack_c = *(float *)(param_1 + 0xc) * fStack_c;
  scaleToMass(this,(hkSimdFloat32 *)&local_18);
  return;
}

