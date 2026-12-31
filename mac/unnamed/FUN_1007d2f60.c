// FUN_1007d2f60  macOS 0x1007d2f60

void FUN_1007d2f60(long param_1,undefined8 *param_2)

{
  int iVar1;
  
  param_2[2] = param_1 + 0x20;
  *(undefined4 *)(param_2 + 3) = 0x20;
  param_2[1] = 0;
  *param_2 = 0;
  *(undefined4 *)((long)param_2 + 4) = 0x20;
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)((long)param_2 + 4) = iVar1 * 0x50 + 0x60;
  *(int *)(param_2 + 1) = iVar1;
  *(int *)((long)param_2 + 0xc) = iVar1;
  return;
}

