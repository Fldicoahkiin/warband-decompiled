// FUN_10089f1d0  macOS 0x10089f1d0

void FUN_10089f1d0(long param_1,float *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined8 *)(param_1 + 0x20);
  _uStack_10 = CONCAT44(0x3f000000,(int)*(undefined8 *)(param_1 + 0x28));
  local_28 = *(undefined8 *)(param_1 + 0x30);
  _uStack_20 = CONCAT44(0x3f000010,(int)*(undefined8 *)(param_1 + 0x38));
  bVar1 = 0.0 <= (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28)) * param_2[2] +
                 (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24)) * param_2[1] +
                 (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20)) * *param_2;
  puVar2 = &local_18;
  if (bVar1) {
    puVar2 = &local_28;
  }
  *param_3 = *(undefined4 *)puVar2;
  puVar2 = &local_18;
  if (bVar1) {
    puVar2 = &local_28;
  }
  param_3[1] = *(undefined4 *)((ulong)puVar2 | 4);
  puVar2 = &local_18;
  if (bVar1) {
    puVar2 = &local_28;
  }
  param_3[2] = *(undefined4 *)((ulong)puVar2 | 8);
  puVar2 = &local_18;
  if (bVar1) {
    puVar2 = &local_28;
  }
  param_3[3] = *(undefined4 *)((ulong)puVar2 | 0xc);
  return;
}

