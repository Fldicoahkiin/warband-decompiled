// hkInertiaTensorComputer::shiftInertiaFromCom(hkVector4f const&, hkSimdFloat32 const&, hkMatrix3f&)  Linux 0x13ab9e0

/* hkInertiaTensorComputer::shiftInertiaFromCom(hkVector4f const&, hkSimdFloat32 const&,
   hkMatrix3f&) */

void hkInertiaTensorComputer::shiftInertiaFromCom
               (hkVector4f *param_1,hkSimdFloat32 *param_2,hkMatrix3f *param_3)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = 0.0 - *(float *)param_2;
  fStack_14 = 0.0 - *(float *)(param_2 + 4);
  fStack_10 = 0.0 - *(float *)(param_2 + 8);
  fStack_c = 0.0 - *(float *)(param_2 + 0xc);
  shiftInertiaToCom(param_1,(hkSimdFloat32 *)&local_18,param_3);
  return;
}

