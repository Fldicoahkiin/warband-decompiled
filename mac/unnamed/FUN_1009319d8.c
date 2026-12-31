// FUN_1009319d8  macOS 0x1009319d8

long FUN_1009319d8(long param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc4) + 1;
  FUN_100ab15ea(param_1 + 0xb0,iVar1);
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc4)) = *param_2;
  *(int *)(param_1 + 0xc4) = iVar1;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar1) = 0;
  return param_1;
}

