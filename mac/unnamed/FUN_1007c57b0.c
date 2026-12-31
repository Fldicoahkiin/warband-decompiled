// FUN_1007c57b0  macOS 0x1007c57b0

void FUN_1007c57b0(long param_1,undefined8 *param_2)

{
  int iVar1;
  
  param_2[2] = param_1 + 0x20;
  *(undefined4 *)(param_2 + 3) = 0x20;
  param_2[1] = 0;
  *param_2 = 0;
  *(undefined4 *)((long)param_2 + 4) = 0x20;
  iVar1 = *(int *)(param_1 + 0x48) * 3;
  *(uint *)((long)param_2 + 4) = *(int *)(param_1 + 0x48) * 0x134 + 99U & 0xfffffff0;
  *(int *)(param_2 + 1) = iVar1;
  *(int *)((long)param_2 + 0xc) = iVar1;
  return;
}

