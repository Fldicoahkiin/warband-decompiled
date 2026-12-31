// hkpCharacterMotion::applyForce(float, hkVector4f const&, hkVector4f const&)  Linux 0x12841f0

/* hkpCharacterMotion::applyForce(float, hkVector4f const&, hkVector4f const&) */

void hkpCharacterMotion::applyForce(float param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = param_1 * *(float *)param_3;
  fStack_14 = param_1 * *(float *)(param_3 + 4);
  fStack_10 = param_1 * *(float *)(param_3 + 8);
  fStack_c = param_1 * *(float *)(param_3 + 0xc);
  (**(code **)(*(long *)param_2 + 200))(param_2,&local_18);
  return;
}

