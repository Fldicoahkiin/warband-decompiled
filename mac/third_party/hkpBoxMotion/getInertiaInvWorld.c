// hkpBoxMotion::getInertiaInvWorld(hkMatrix3f&) const  macOS 0x1007e9950

void FUN_1007e9950(long param_1,undefined8 param_2)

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
  
  fStack_2c = *(float *)(param_1 + 0xd0);
  local_38 = *(float *)(param_1 + 0x20) * fStack_2c;
  fStack_34 = *(float *)(param_1 + 0x24) * fStack_2c;
  fStack_30 = *(float *)(param_1 + 0x28) * fStack_2c;
  fStack_2c = *(float *)(param_1 + 0x2c) * fStack_2c;
  fStack_1c = *(float *)(param_1 + 0xd4);
  local_28 = fStack_1c * *(float *)(param_1 + 0x30);
  fStack_24 = fStack_1c * *(float *)(param_1 + 0x34);
  fStack_20 = fStack_1c * *(float *)(param_1 + 0x38);
  fStack_1c = fStack_1c * *(float *)(param_1 + 0x3c);
  fStack_c = *(float *)(param_1 + 0xd8);
  local_18 = fStack_c * *(float *)(param_1 + 0x40);
  fStack_14 = fStack_c * *(float *)(param_1 + 0x44);
  fStack_10 = fStack_c * *(float *)(param_1 + 0x48);
  fStack_c = fStack_c * *(float *)(param_1 + 0x4c);
  FUN_1007fffb0(param_2,&local_38,param_1 + 0x20);
  return;
}

