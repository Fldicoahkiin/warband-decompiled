// hkSweptTransformUtil::lerp2(hkSweptTransformf const&, float, hkTransformf&)  Linux 0x138f770

/* hkSweptTransformUtil::lerp2(hkSweptTransformf const&, float, hkTransformf&) */

void hkSweptTransformUtil::lerp2(hkSweptTransformf *param_1,float param_2,hkTransformf *param_3)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = param_2;
  fStack_14 = param_2;
  fStack_10 = param_2;
  fStack_c = param_2;
  lerp2(param_1,(hkSimdFloat32 *)&local_18,param_3);
  return;
}

