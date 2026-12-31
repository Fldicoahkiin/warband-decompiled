// FUN_1007e3540  macOS 0x1007e3540

void FUN_1007e3540(long param_1,undefined8 *param_2)

{
  int iVar1;
  
  param_2[2] = param_1 + 0x20;
  *(undefined4 *)(param_2 + 3) = 0x20;
  param_2[1] = 0;
  *param_2 = 0;
  *(undefined4 *)((long)param_2 + 4) = 0x20;
  iVar1 = *(int *)(param_1 + 0x48) * 6;
  *(uint *)((long)param_2 + 4) = *(int *)(param_1 + 0x48) * 0x534 + 0x73U & 0xfffffff0;
  *(int *)(param_2 + 1) = iVar1;
  *(int *)((long)param_2 + 0xc) = iVar1;
  return;
}

