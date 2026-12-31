// FUN_00754c50  Windows 0x754c50

void __thiscall FUN_00754c50(int param_1,float param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = *(int *)(param_3 + 0x18);
  local_1c = *(float *)(iVar2 + 0x1c4);
  local_20 = *(float *)(iVar2 + 0x1c0);
  local_18 = *(float *)(iVar2 + 0x1c8);
  if (local_18 * local_18 + local_20 * local_20 + local_1c * local_1c <=
      *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10)) {
    fVar1 = *(float *)(param_1 + 8);
  }
  else {
    fVar1 = *(float *)(param_1 + 0xc);
  }
  local_14 = 1.0 - fVar1 * param_2;
  if (local_14 < 0.0) {
    local_14 = 0.0;
  }
  local_20 = local_14 * local_20;
  local_1c = local_14 * local_1c;
  local_18 = local_18 * local_14;
  local_14 = local_14 * *(float *)(iVar2 + 0x1cc);
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar2 + 0xe0) + 0x44))(&local_20);
  return;
}

