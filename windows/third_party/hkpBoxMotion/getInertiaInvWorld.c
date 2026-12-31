// hkpBoxMotion::getInertiaInvWorld(hkMatrix3f&) const  Windows 0x6b97e0

void __fastcall FUN_006b97e0(int param_1)

{
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_34 = *(float *)(param_1 + 0xc0);
  local_24 = *(float *)(param_1 + 0xc4);
  local_14 = *(float *)(param_1 + 200);
  local_40 = local_34 * *(float *)(param_1 + 0x10);
  local_3c = *(float *)(param_1 + 0x14) * local_34;
  local_38 = *(float *)(param_1 + 0x18) * local_34;
  local_34 = local_34 * *(float *)(param_1 + 0x1c);
  local_30 = local_24 * *(float *)(param_1 + 0x20);
  local_2c = *(float *)(param_1 + 0x24) * local_24;
  local_28 = *(float *)(param_1 + 0x28) * local_24;
  local_24 = local_24 * *(float *)(param_1 + 0x2c);
  local_20 = local_14 * *(float *)(param_1 + 0x30);
  local_1c = *(float *)(param_1 + 0x34) * local_14;
  local_18 = *(float *)(param_1 + 0x38) * local_14;
  local_14 = local_14 * *(float *)(param_1 + 0x3c);
  FUN_0064f0e0(&local_40,(float *)(param_1 + 0x10));
  return;
}

