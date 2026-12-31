// hkpCharacterMotion::applyTorque(float, hkVector4f const&)  Linux 0x12841c0

/* hkpCharacterMotion::applyTorque(float, hkVector4f const&) */

void __thiscall
hkpCharacterMotion::applyTorque(hkpCharacterMotion *this,float param_1,hkVector4f *param_2)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = param_1 * *(float *)param_2;
  fStack_14 = param_1 * *(float *)(param_2 + 4);
  fStack_10 = param_1 * *(float *)(param_2 + 8);
  fStack_c = param_1 * *(float *)(param_2 + 0xc);
  (**(code **)(*(long *)this + 0xd0))(this,&local_18);
  return;
}

