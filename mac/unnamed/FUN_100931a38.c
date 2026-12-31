// FUN_100931a38  macOS 0x100931a38

long FUN_100931a38(long param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc4) + 4;
  FUN_100ab15ea(param_1 + 0xb0,iVar1);
  *(undefined4 *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc4)) = *param_2;
  *(int *)(param_1 + 0xc4) = iVar1;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar1) = 0;
  return param_1;
}

