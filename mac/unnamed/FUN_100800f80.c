// FUN_100800f80  macOS 0x100800f80

void FUN_100800f80(long param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = (long)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 8));
  *param_2 = lVar1;
  param_2[1] = lVar1;
  param_2[2] = lVar1;
  lVar1 = (long)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20));
  param_2[3] = lVar1;
  param_2[4] = lVar1;
  param_2[5] = (long)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8));
  return;
}

