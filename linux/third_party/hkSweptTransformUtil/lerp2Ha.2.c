// hkSweptTransformUtil::lerp2Ha(hkSweptTransformf const&, float, float, hkTransformf&)  Linux 0x138f920

/* hkSweptTransformUtil::lerp2Ha(hkSweptTransformf const&, float, float, hkTransformf&) */

void hkSweptTransformUtil::lerp2Ha
               (hkSweptTransformf *param_1,float param_2,float param_3,hkTransformf *param_4)

{
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_28 = param_2;
  fStack_24 = param_2;
  fStack_20 = param_2;
  fStack_1c = param_2;
  local_18 = param_3;
  fStack_14 = param_3;
  fStack_10 = param_3;
  fStack_c = param_3;
  lerp2Ha(param_1,(hkSimdFloat32 *)&local_28,(hkSimdFloat32 *)&local_18,param_4);
  return;
}

